#include <iphlpapi.h>
#include <atomic>
#include <vector>
#pragma comment(lib, "iphlpapi.lib")

namespace Ready
{
    static std::atomic<DWORD> Clicked = 0;

    using FourArgs = uint64_t (*)(void*, void*, void*, void*);
    static FourArgs StartedOG = nullptr;
    static FourArgs CancelOG = nullptr;

    static uint64_t Started(void* a, void* b, void* c, void* d)
    {
        const uint64_t Result = StartedOG(a, b, c, d);
        Clicked = GetTickCount() | 1;
        return Result;
    }

    static uint64_t Cancel(void* a, void* b, void* c, void* d)
    {
        Clicked = 0;
        return CancelOG(a, b, c, d);
    }

    static uintptr_t FunctionOf(const wchar_t* Text, uintptr_t Within)
    {
        const uintptr_t Ref = (uintptr_t)Memcury::Scanner::FindStringRef(Text, false).Get();
        if (!Ref)
            return 0;

        DWORD64 Base = 0;
        auto Entry = RtlLookupFunctionEntry(Ref, &Base, nullptr);
        for (int i = 0; Entry && i < 8; i++)
        {
            auto Unwind = (const uint8_t*)(Base + Entry->UnwindData);
            if (!((Unwind[0] >> 3) & UNW_FLAG_CHAININFO))
                break;
            Entry = (PRUNTIME_FUNCTION)(Unwind + 4 + 2 * ((Unwind[2] + 1) & ~1));
        }

        const uintptr_t Start = Entry ? Base + Entry->BeginAddress : 0;
        return Start && Start < Ref && Ref - Start < Within ? Start : 0;
    }

    static bool ServerIsHere()
    {
        std::vector<uint8_t> Data;
        ULONG Size = 0;
        for (int i = 0; i < 4; i++)
        {
            const DWORD Result = GetExtendedUdpTable(Data.empty() ? nullptr : Data.data(), &Size, FALSE, 2 , UDP_TABLE_OWNER_PID, 0);
            if (Result == ERROR_INSUFFICIENT_BUFFER)
            {
                Size += 4096;
                Data.resize(Size);
                continue;
            }
            if (Result != NO_ERROR || Data.empty())
                return false;

            auto Table = (const MIB_UDPTABLE_OWNER_PID*)Data.data();
            for (DWORD k = 0; k < Table->dwNumEntries; k++)
            {
                const DWORD Net = Table->table[k].dwLocalPort;
                if ((((Net & 0xFF) << 8) | ((Net >> 8) & 0xFF)) == (DWORD)FConfiguration::Port && Table->table[k].dwOwningPid != GetCurrentProcessId())
                    return true;
            }
            return false;
        }
        return false;
    }

    static bool ShouldJoin()
    {
        static DWORD Last = 0, NextLook = 0, OpenSince = 0;
        static bool bWaited = false;

        const DWORD Click = Clicked, Now = GetTickCount();
        if (!Click)
            return false;
        if (Click != Last)
        {
            Last = Click;
            NextLook = OpenSince = 0;
            bWaited = false;
        }
        if (NextLook && int(Now - NextLook) < 0)
            return false;
        NextLook = (Now + 250) | 1;

        auto World = UWorld::GetWorld();
        if (int(Now - Click) > 90000 || (World && !World->Name.ToString().contains("Frontend")))
        {
            DWORD Expected = Click;
            Clicked.compare_exchange_strong(Expected, 0);
            return false;
        }
        if (!World || !ServerIsHere())
        {
            bWaited = true;
            OpenSince = 0;
            return false;
        }
        if (!OpenSince)
            OpenSince = Now | 1;
        if (bWaited && int(Now - OpenSince) < 2000)
            return false;

        DWORD Expected = Click;
        return Clicked.compare_exchange_strong(Expected, 0);
    }

    static void Init()
    {
        const uintptr_t Start = FunctionOf(L"[UFortMatchmakingV2::OnMatchmakingStartedInternal] Matchmaking started", 0x100);
        const uintptr_t Stop = FunctionOf(L"[UFortMatchmakingV2::CancelMatchmaking] Canceling matchmaking: %s", 0x400);
        if (!Start || !Stop)
            return;

        Hooking::Hook(Stop, Cancel, CancelOG);
        Hooking::Hook(Start, Started, StartedOG);
    }
}
