#pragma once

namespace BakedPlaces
{
    struct FPoint { float X; float Y; float Z; };
    struct FArea { const char* Name; const FPoint* Points; int Count; };

    static const FArea* Areas = nullptr;
    static const int AreaCount = 0;
    static const FArea* Routes = nullptr;
    static const int RouteCount = 0;
}
