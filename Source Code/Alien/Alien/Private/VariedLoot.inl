struct FVariedArm { EVaried Kind; int InChests, InLateGame; bool bBots; const wchar_t* Path; const UFortItemDefinition* Item; int Rarity; };
static FVariedArm VariedArms[] = {
    { Arm_Pump, 10, 10, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_Standard_Athena_Common.WID_Shotgun_Standard_Athena_Common" },
    { Arm_Pump, 10, 10, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_Standard_Athena_UC_Ore_T03.WID_Shotgun_Standard_Athena_UC_Ore_T03" },
    { Arm_Pump, 10, 10, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_Standard_Athena_VR_Ore_T03.WID_Shotgun_Standard_Athena_VR_Ore_T03" },
    { Arm_Pump, 10, 10, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_Standard_Athena_SR_Ore_T03.WID_Shotgun_Standard_Athena_SR_Ore_T03" },
    { Arm_Pump, 9, 0, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_SemiAuto_Athena_UC_Ore_T03.WID_Shotgun_SemiAuto_Athena_UC_Ore_T03" },
    { Arm_Pump, 9, 0, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_SemiAuto_Athena_R_Ore_T03.WID_Shotgun_SemiAuto_Athena_R_Ore_T03" },
    { Arm_Pump, 9, 0, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_SemiAuto_Athena_VR_Ore_T03.WID_Shotgun_SemiAuto_Athena_VR_Ore_T03" },
    { Arm_Pump, 6, 6, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_HighSemiAuto_Athena_VR_Ore_T03.WID_Shotgun_HighSemiAuto_Athena_VR_Ore_T03" },
    { Arm_Pump, 6, 6, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_HighSemiAuto_Athena_SR_Ore_T03.WID_Shotgun_HighSemiAuto_Athena_SR_Ore_T03" },
    { Arm_Pump, 6, 6, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_Combat_Athena_R_Ore_T03.WID_Shotgun_Combat_Athena_R_Ore_T03" },
    { Arm_Pump, 6, 6, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_Combat_Athena_VR_Ore_T03.WID_Shotgun_Combat_Athena_VR_Ore_T03" },
    { Arm_Pump, 6, 6, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_Combat_Athena_SR_Ore_T03.WID_Shotgun_Combat_Athena_SR_Ore_T03" },
    { Arm_Pump, 6, 6, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_SlugFire_Athena_R.WID_Shotgun_SlugFire_Athena_R" },
    { Arm_Pump, 6, 6, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_SlugFire_Athena_VR.WID_Shotgun_SlugFire_Athena_VR" },
    { Arm_Pump, 6, 6, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_SlugFire_Athena_SR.WID_Shotgun_SlugFire_Athena_SR" },
    { Arm_Pump, 5, 5, false, L"/Game/Athena/Items/Weapons/WID_Shotgun_Charge_Athena_C_Ore_T03.WID_Shotgun_Charge_Athena_C_Ore_T03" },
    { Arm_Pump, 5, 5, false, L"/Game/Athena/Items/Weapons/WID_Shotgun_Charge_Athena_UC_Ore_T03.WID_Shotgun_Charge_Athena_UC_Ore_T03" },
    { Arm_Pump, 5, 5, false, L"/Game/Athena/Items/Weapons/WID_Shotgun_Charge_Athena_R_Ore_T03.WID_Shotgun_Charge_Athena_R_Ore_T03" },
    { Arm_Pump, 5, 5, false, L"/Game/Athena/Items/Weapons/WID_Shotgun_Charge_Athena_VR_Ore_T03.WID_Shotgun_Charge_Athena_VR_Ore_T03" },
    { Arm_Pump, 5, 5, false, L"/Game/Athena/Items/Weapons/WID_Shotgun_Charge_Athena_SR_Ore_T03.WID_Shotgun_Charge_Athena_SR_Ore_T03" },
    { Arm_Pump, 6, 7, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_Swing_Athena_C.WID_Shotgun_Swing_Athena_C" },
    { Arm_Pump, 6, 7, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_Swing_Athena_UC.WID_Shotgun_Swing_Athena_UC" },
    { Arm_Pump, 6, 7, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_Swing_Athena_R.WID_Shotgun_Swing_Athena_R" },
    { Arm_Pump, 6, 7, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_Swing_Athena_VR.WID_Shotgun_Swing_Athena_VR" },
    { Arm_Pump, 6, 7, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_Swing_Athena_SR.WID_Shotgun_Swing_Athena_SR" },
    { Arm_Pump, 5, 0, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_AutoDrum_Athena_C_Ore_T03.WID_Shotgun_AutoDrum_Athena_C_Ore_T03" },
    { Arm_Pump, 5, 0, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_AutoDrum_Athena_UC_Ore_T03.WID_Shotgun_AutoDrum_Athena_UC_Ore_T03" },
    { Arm_Pump, 5, 0, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_AutoDrum_Athena_R_Ore_T03.WID_Shotgun_AutoDrum_Athena_R_Ore_T03" },
    { Arm_Pump, 4, 4, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_BreakBarrel_Athena_VR_Ore_T03.WID_Shotgun_BreakBarrel_Athena_VR_Ore_T03" },
    { Arm_Pump, 4, 4, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_BreakBarrel_Athena_SR_Ore_T03.WID_Shotgun_BreakBarrel_Athena_SR_Ore_T03" },
    { Arm_Pump, 2, 3, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_BreakBarrel_Dragon_Athena_VR_Ore_T03.WID_Shotgun_BreakBarrel_Dragon_Athena_VR_Ore_T03" },
    { Arm_Pump, 2, 3, true, L"/Game/Athena/Items/Weapons/WID_Shotgun_BreakBarrel_Dragon_Athena_SR_Ore_T03.WID_Shotgun_BreakBarrel_Dragon_Athena_SR_Ore_T03" },
    { Arm_Rifle, 10, 0, true, L"/Game/Athena/Items/Weapons/WID_Assault_Auto_Athena_C_Ore_T02.WID_Assault_Auto_Athena_C_Ore_T02" },
    { Arm_Rifle, 10, 0, true, L"/Game/Athena/Items/Weapons/WID_Assault_Auto_Athena_UC_Ore_T03.WID_Assault_Auto_Athena_UC_Ore_T03" },
    { Arm_Rifle, 10, 0, true, L"/Game/Athena/Items/Weapons/WID_Assault_Auto_Athena_R_Ore_T03.WID_Assault_Auto_Athena_R_Ore_T03" },
    { Arm_Rifle, 10, 10, true, L"/Game/Athena/Items/Weapons/WID_Assault_AutoHigh_Athena_VR_Ore_T03.WID_Assault_AutoHigh_Athena_VR_Ore_T03" },
    { Arm_Rifle, 10, 10, true, L"/Game/Athena/Items/Weapons/WID_Assault_AutoHigh_Athena_SR_Ore_T03.WID_Assault_AutoHigh_Athena_SR_Ore_T03" },
    { Arm_Rifle, 8, 6, true, L"/Game/Athena/Items/Weapons/WID_Assault_SemiAuto_Athena_C_Ore_T02.WID_Assault_SemiAuto_Athena_C_Ore_T02" },
    { Arm_Rifle, 8, 6, true, L"/Game/Athena/Items/Weapons/WID_Assault_SemiAuto_Athena_UC_Ore_T03.WID_Assault_SemiAuto_Athena_UC_Ore_T03" },
    { Arm_Rifle, 8, 6, true, L"/Game/Athena/Items/Weapons/WID_Assault_SemiAuto_Athena_R_Ore_T03.WID_Assault_SemiAuto_Athena_R_Ore_T03" },
    { Arm_Rifle, 8, 6, true, L"/Game/Athena/Items/Weapons/WID_Assault_SemiAuto_Athena_VR_Ore_T03.WID_Assault_SemiAuto_Athena_VR_Ore_T03" },
    { Arm_Rifle, 8, 6, true, L"/Game/Athena/Items/Weapons/WID_Assault_SemiAuto_Athena_SR_Ore_T03.WID_Assault_SemiAuto_Athena_SR_Ore_T03" },
    { Arm_Rifle, 7, 8, true, L"/Game/Athena/Items/Weapons/WID_Assault_Heavy_Athena_C_Ore_T03.WID_Assault_Heavy_Athena_C_Ore_T03" },
    { Arm_Rifle, 7, 8, true, L"/Game/Athena/Items/Weapons/WID_Assault_Heavy_Athena_UC_Ore_T03.WID_Assault_Heavy_Athena_UC_Ore_T03" },
    { Arm_Rifle, 7, 8, true, L"/Game/Athena/Items/Weapons/WID_Assault_Heavy_Athena_R_Ore_T03.WID_Assault_Heavy_Athena_R_Ore_T03" },
    { Arm_Rifle, 7, 8, true, L"/Game/Athena/Items/Weapons/WID_Assault_Heavy_Athena_VR_Ore_T03.WID_Assault_Heavy_Athena_VR_Ore_T03" },
    { Arm_Rifle, 7, 8, true, L"/Game/Athena/Items/Weapons/WID_Assault_Heavy_Athena_SR_Ore_T03.WID_Assault_Heavy_Athena_SR_Ore_T03" },
    { Arm_Rifle, 6, 6, true, L"/Game/Athena/Items/Weapons/WID_Assault_Infantry_Athena_C.WID_Assault_Infantry_Athena_C" },
    { Arm_Rifle, 6, 6, true, L"/Game/Athena/Items/Weapons/WID_Assault_Infantry_Athena_UC.WID_Assault_Infantry_Athena_UC" },
    { Arm_Rifle, 6, 6, true, L"/Game/Athena/Items/Weapons/WID_Assault_Infantry_Athena_R.WID_Assault_Infantry_Athena_R" },
    { Arm_Rifle, 6, 6, true, L"/Game/Athena/Items/Weapons/WID_Assault_Infantry_Athena_VR.WID_Assault_Infantry_Athena_VR" },
    { Arm_Rifle, 6, 6, true, L"/Game/Athena/Items/Weapons/WID_Assault_Infantry_Athena_SR.WID_Assault_Infantry_Athena_SR" },
    { Arm_Rifle, 5, 6, true, L"/Game/Athena/Items/Weapons/WID_Assault_Suppressed_Athena_R_Ore_T03.WID_Assault_Suppressed_Athena_R_Ore_T03" },
    { Arm_Rifle, 5, 6, true, L"/Game/Athena/Items/Weapons/WID_Assault_Suppressed_Athena_VR_Ore_T03.WID_Assault_Suppressed_Athena_VR_Ore_T03" },
    { Arm_Rifle, 5, 6, true, L"/Game/Athena/Items/Weapons/WID_Assault_Suppressed_Athena_SR_Ore_T03.WID_Assault_Suppressed_Athena_SR_Ore_T03" },
    { Arm_Rifle, 5, 5, true, L"/Game/Athena/Items/Weapons/WID_Assault_Surgical_Athena_UC_Ore_T03.WID_Assault_Surgical_Athena_UC_Ore_T03" },
    { Arm_Rifle, 5, 5, true, L"/Game/Athena/Items/Weapons/WID_Assault_Surgical_Athena_R_Ore_T03.WID_Assault_Surgical_Athena_R_Ore_T03" },
    { Arm_Rifle, 5, 5, true, L"/Game/Athena/Items/Weapons/WID_Assault_Surgical_Athena_VR_Ore_T03.WID_Assault_Surgical_Athena_VR_Ore_T03" },
    { Arm_Rifle, 5, 5, true, L"/Game/Athena/Items/Weapons/WID_Assault_Surgical_Athena_SR_Ore_T03.WID_Assault_Surgical_Athena_SR_Ore_T03" },
    { Arm_Rifle, 3, 3, true, L"/Game/Athena/Items/Weapons/WID_Assault_Surgical_Thermal_Athena_VR_Ore_T03.WID_Assault_Surgical_Thermal_Athena_VR_Ore_T03" },
    { Arm_Rifle, 3, 3, true, L"/Game/Athena/Items/Weapons/WID_Assault_Surgical_Thermal_Athena_SR_Ore_T03.WID_Assault_Surgical_Thermal_Athena_SR_Ore_T03" },
    { Arm_Rifle, 5, 5, true, L"/Game/Athena/Items/Weapons/WID_Assault_PistolCaliber_AR_Athena_R_Ore_T03.WID_Assault_PistolCaliber_AR_Athena_R_Ore_T03" },
    { Arm_Rifle, 5, 5, true, L"/Game/Athena/Items/Weapons/WID_Assault_PistolCaliber_AR_Athena_VR_Ore_T03.WID_Assault_PistolCaliber_AR_Athena_VR_Ore_T03" },
    { Arm_Rifle, 5, 5, true, L"/Game/Athena/Items/Weapons/WID_Assault_PistolCaliber_AR_Athena_SR_Ore_T03.WID_Assault_PistolCaliber_AR_Athena_SR_Ore_T03" },
    { Arm_Rifle, 6, 7, true, L"/MotherGameplay/Items/Exotics/PastaRipper/WID_Assault_PastaRipper_Athena_R_Ore_T03.WID_Assault_PastaRipper_Athena_R_Ore_T03" },
    { Arm_Rifle, 6, 7, true, L"/MotherGameplay/Items/Exotics/PastaRipper/WID_Assault_PastaRipper_Athena_VR_Ore_T03.WID_Assault_PastaRipper_Athena_VR_Ore_T03" },
    { Arm_Rifle, 6, 7, true, L"/MotherGameplay/Items/Exotics/PastaRipper/WID_Assault_PastaRipper_Athena_SR_Ore_T03.WID_Assault_PastaRipper_Athena_SR_Ore_T03" },
    { Arm_Rifle, 4, 0, true, L"/Game/Athena/Items/Weapons/WID_Assault_AutoDrum_Athena_UC_Ore_T03.WID_Assault_AutoDrum_Athena_UC_Ore_T03" },
    { Arm_Rifle, 4, 0, true, L"/Game/Athena/Items/Weapons/WID_Assault_AutoDrum_Athena_R_Ore_T03.WID_Assault_AutoDrum_Athena_R_Ore_T03" },
    { Arm_Rifle, 4, 4, true, L"/Game/Athena/Items/Weapons/WID_Assault_LMGSAW_Athena_R_Ore_T03.WID_Assault_LMGSAW_Athena_R_Ore_T03" },
    { Arm_Rifle, 4, 4, true, L"/Game/Athena/Items/Weapons/WID_Assault_LMGSAW_Athena_VR_Ore_T03.WID_Assault_LMGSAW_Athena_VR_Ore_T03" },
    { Arm_Smg, 8, 8, true, L"/Game/Athena/Items/Weapons/WID_Pistol_AutoHeavyPDW_Athena_C_Ore_T03.WID_Pistol_AutoHeavyPDW_Athena_C_Ore_T03" },
    { Arm_Smg, 8, 8, true, L"/Game/Athena/Items/Weapons/WID_Pistol_AutoHeavyPDW_Athena_UC_Ore_T03.WID_Pistol_AutoHeavyPDW_Athena_UC_Ore_T03" },
    { Arm_Smg, 8, 8, true, L"/Game/Athena/Items/Weapons/WID_Pistol_AutoHeavyPDW_Athena_R_Ore_T03.WID_Pistol_AutoHeavyPDW_Athena_R_Ore_T03" },
    { Arm_Smg, 8, 8, true, L"/Game/Athena/Items/Weapons/WID_Pistol_AutoHeavyPDW_Athena_VR_Ore_T03.WID_Pistol_AutoHeavyPDW_Athena_VR_Ore_T03" },
    { Arm_Smg, 8, 8, true, L"/Game/Athena/Items/Weapons/WID_Pistol_AutoHeavyPDW_Athena_SR_Ore_T03.WID_Pistol_AutoHeavyPDW_Athena_SR_Ore_T03" },
    { Arm_Smg, 7, 6, true, L"/Game/Athena/Items/Weapons/WID_Pistol_AutoHeavySuppressed_Athena_C_Ore_T02.WID_Pistol_AutoHeavySuppressed_Athena_C_Ore_T02" },
    { Arm_Smg, 7, 6, true, L"/Game/Athena/Items/Weapons/WID_Pistol_AutoHeavySuppressed_Athena_UC_Ore_T03.WID_Pistol_AutoHeavySuppressed_Athena_UC_Ore_T03" },
    { Arm_Smg, 7, 6, true, L"/Game/Athena/Items/Weapons/WID_Pistol_AutoHeavySuppressed_Athena_R_Ore_T03.WID_Pistol_AutoHeavySuppressed_Athena_R_Ore_T03" },
    { Arm_Smg, 7, 6, true, L"/Game/Athena/Items/Weapons/WID_Pistol_AutoHeavySuppressed_Athena_VR_Ore_T03.WID_Pistol_AutoHeavySuppressed_Athena_VR_Ore_T03" },
    { Arm_Smg, 7, 6, true, L"/Game/Athena/Items/Weapons/WID_Pistol_AutoHeavySuppressed_Athena_SR_Ore_T03.WID_Pistol_AutoHeavySuppressed_Athena_SR_Ore_T03" },
    { Arm_Smg, 6, 7, true, L"/Game/Athena/Items/Weapons/WID_Pistol_RapidFireSMG_Athena_C_Ore_T03.WID_Pistol_RapidFireSMG_Athena_C_Ore_T03" },
    { Arm_Smg, 6, 7, true, L"/Game/Athena/Items/Weapons/WID_Pistol_RapidFireSMG_Athena_UC_Ore_T03.WID_Pistol_RapidFireSMG_Athena_UC_Ore_T03" },
    { Arm_Smg, 6, 7, true, L"/Game/Athena/Items/Weapons/WID_Pistol_RapidFireSMG_Athena_R_Ore_T03.WID_Pistol_RapidFireSMG_Athena_R_Ore_T03" },
    { Arm_Smg, 6, 7, true, L"/Game/Athena/Items/Weapons/WID_Pistol_RapidFireSMG_Athena_VR_Ore_T03.WID_Pistol_RapidFireSMG_Athena_VR_Ore_T03" },
    { Arm_Smg, 6, 7, true, L"/Game/Athena/Items/Weapons/WID_Pistol_RapidFireSMG_Athena_SR_Ore_T03.WID_Pistol_RapidFireSMG_Athena_SR_Ore_T03" },
    { Arm_Smg, 5, 0, true, L"/Game/Athena/Items/Weapons/WID_Pistol_BurstFireSMG_Athena_C_Ore_T03.WID_Pistol_BurstFireSMG_Athena_C_Ore_T03" },
    { Arm_Smg, 5, 0, true, L"/Game/Athena/Items/Weapons/WID_Pistol_BurstFireSMG_Athena_UC_Ore_T03.WID_Pistol_BurstFireSMG_Athena_UC_Ore_T03" },
    { Arm_Smg, 5, 0, true, L"/Game/Athena/Items/Weapons/WID_Pistol_BurstFireSMG_Athena_R_Ore_T03.WID_Pistol_BurstFireSMG_Athena_R_Ore_T03" },
    { Arm_Smg, 4, 0, true, L"/Game/Athena/Items/Weapons/WID_Pistol_AutoHeavy_Athena_C_Ore_T02.WID_Pistol_AutoHeavy_Athena_C_Ore_T02" },
    { Arm_Smg, 4, 0, true, L"/Game/Athena/Items/Weapons/WID_Pistol_AutoHeavy_Athena_UC_Ore_T03.WID_Pistol_AutoHeavy_Athena_UC_Ore_T03" },
    { Arm_Smg, 4, 0, true, L"/Game/Athena/Items/Weapons/WID_Pistol_AutoHeavy_Athena_R_Ore_T03.WID_Pistol_AutoHeavy_Athena_R_Ore_T03" },
    { Arm_Smg, 5, 7, true, L"/Game/Athena/Items/Weapons/WID_Pistol_Scavenger_Athena_UC_Ore_T03.WID_Pistol_Scavenger_Athena_UC_Ore_T03" },
    { Arm_Smg, 5, 7, true, L"/Game/Athena/Items/Weapons/WID_Pistol_Scavenger_Athena_R_Ore_T03.WID_Pistol_Scavenger_Athena_R_Ore_T03" },
    { Arm_Smg, 5, 7, true, L"/Game/Athena/Items/Weapons/WID_Pistol_Scavenger_Athena_VR_Ore_T03.WID_Pistol_Scavenger_Athena_VR_Ore_T03" },
    { Arm_Smg, 5, 7, true, L"/Game/Athena/Items/Weapons/WID_Pistol_Scavenger_Athena_SR_Ore_T03.WID_Pistol_Scavenger_Athena_SR_Ore_T03" },
    { Arm_Pistol, 5, 0, true, L"/Game/Athena/Items/Weapons/WID_Pistol_SemiAuto_Athena_C_Ore_T02.WID_Pistol_SemiAuto_Athena_C_Ore_T02" },
    { Arm_Pistol, 5, 0, true, L"/Game/Athena/Items/Weapons/WID_Pistol_SemiAuto_Athena_UC_Ore_T03.WID_Pistol_SemiAuto_Athena_UC_Ore_T03" },
    { Arm_Pistol, 5, 0, true, L"/Game/Athena/Items/Weapons/WID_Pistol_SemiAuto_Athena_R_Ore_T03.WID_Pistol_SemiAuto_Athena_R_Ore_T03" },
    { Arm_Pistol, 5, 0, true, L"/Game/Athena/Items/Weapons/WID_Pistol_SemiAuto_Athena_VR_Ore_T03.WID_Pistol_SemiAuto_Athena_VR_Ore_T03" },
    { Arm_Pistol, 5, 0, true, L"/Game/Athena/Items/Weapons/WID_Pistol_SemiAuto_Athena_SR_Ore_T03.WID_Pistol_SemiAuto_Athena_SR_Ore_T03" },
    { Arm_Pistol, 5, 3, true, L"/Game/Athena/Items/Weapons/WID_Pistol_SixShooter_Athena_C_Ore_T02.WID_Pistol_SixShooter_Athena_C_Ore_T02" },
    { Arm_Pistol, 5, 3, true, L"/Game/Athena/Items/Weapons/WID_Pistol_SixShooter_Athena_UC_Ore_T03.WID_Pistol_SixShooter_Athena_UC_Ore_T03" },
    { Arm_Pistol, 5, 3, true, L"/Game/Athena/Items/Weapons/WID_Pistol_SixShooter_Athena_R_Ore_T03.WID_Pistol_SixShooter_Athena_R_Ore_T03" },
    { Arm_Pistol, 5, 3, true, L"/Game/Athena/Items/Weapons/WID_Pistol_SixShooter_Athena_VR_Ore_T03.WID_Pistol_SixShooter_Athena_VR_Ore_T03" },
    { Arm_Pistol, 5, 3, true, L"/Game/Athena/Items/Weapons/WID_Pistol_Sixshooter_Athena_SR_Ore_T03.WID_Pistol_Sixshooter_Athena_SR_Ore_T03" },
    { Arm_Pistol, 5, 5, true, L"/Game/Athena/Items/Weapons/WID_Pistol_HandCannon_Athena_R_Ore_T03.WID_Pistol_HandCannon_Athena_R_Ore_T03" },
    { Arm_Pistol, 5, 5, true, L"/Game/Athena/Items/Weapons/WID_Pistol_HandCannon_Athena_VR_Ore_T03.WID_Pistol_HandCannon_Athena_VR_Ore_T03" },
    { Arm_Pistol, 5, 5, true, L"/Game/Athena/Items/Weapons/WID_Pistol_HandCannon_Athena_SR_Ore_T03.WID_Pistol_HandCannon_Athena_SR_Ore_T03" },
    { Arm_Pistol, 4, 0, true, L"/Game/Athena/Items/Weapons/WID_Pistol_Revolver_SingleAction_Athena_UC.WID_Pistol_Revolver_SingleAction_Athena_UC" },
    { Arm_Pistol, 4, 0, true, L"/Game/Athena/Items/Weapons/WID_Pistol_Revolver_SingleAction_Athena_R.WID_Pistol_Revolver_SingleAction_Athena_R" },
    { Arm_Pistol, 4, 0, true, L"/Game/Athena/Items/Weapons/WID_Pistol_Revolver_SingleAction_Athena_VR.WID_Pistol_Revolver_SingleAction_Athena_VR" },
    { Arm_Pistol, 3, 3, true, L"/Game/Athena/Items/Weapons/WID_Pistol_Scoped_Athena_VR_Ore_T03.WID_Pistol_Scoped_Athena_VR_Ore_T03" },
    { Arm_Pistol, 3, 3, true, L"/Game/Athena/Items/Weapons/WID_Pistol_Scoped_Athena_SR_Ore_T03.WID_Pistol_Scoped_Athena_SR_Ore_T03" },
    { Arm_Pistol, 4, 4, true, L"/Game/Athena/Items/Weapons/WID_DualPistol_SemiAuto_Athena_VR_Ore_T03.WID_DualPistol_SemiAuto_Athena_VR_Ore_T03" },
    { Arm_Pistol, 4, 4, true, L"/Game/Athena/Items/Weapons/WID_DualPistol_SemiAuto_Athena_SR_Ore_T03.WID_DualPistol_SemiAuto_Athena_SR_Ore_T03" },
    { Arm_Pistol, 3, 0, false, L"/Game/Athena/Items/Weapons/WID_Pistol_Flintlock_Athena_C.WID_Pistol_Flintlock_Athena_C" },
    { Arm_Pistol, 3, 0, false, L"/Game/Athena/Items/Weapons/WID_Pistol_Flintlock_Athena_UC.WID_Pistol_Flintlock_Athena_UC" },
    { Arm_Sniper, 7, 8, true, L"/Game/Athena/Items/Weapons/WID_Sniper_BoltAction_Scope_Athena_C_Ore_T03.WID_Sniper_BoltAction_Scope_Athena_C_Ore_T03" },
    { Arm_Sniper, 7, 8, true, L"/Game/Athena/Items/Weapons/WID_Sniper_BoltAction_Scope_Athena_UC_Ore_T03.WID_Sniper_BoltAction_Scope_Athena_UC_Ore_T03" },
    { Arm_Sniper, 7, 8, true, L"/Game/Athena/Items/Weapons/WID_Sniper_BoltAction_Scope_Athena_R_Ore_T03.WID_Sniper_BoltAction_Scope_Athena_R_Ore_T03" },
    { Arm_Sniper, 7, 8, true, L"/Game/Athena/Items/Weapons/WID_Sniper_BoltAction_Scope_Athena_VR_Ore_T03.WID_Sniper_BoltAction_Scope_Athena_VR_Ore_T03" },
    { Arm_Sniper, 7, 8, true, L"/Game/Athena/Items/Weapons/WID_Sniper_BoltAction_Scope_Athena_SR_Ore_T03.WID_Sniper_BoltAction_Scope_Athena_SR_Ore_T03" },
    { Arm_Sniper, 5, 6, true, L"/Game/Athena/Items/Weapons/WID_Sniper_Heavy_Athena_R_Ore_T03.WID_Sniper_Heavy_Athena_R_Ore_T03" },
    { Arm_Sniper, 5, 6, true, L"/Game/Athena/Items/Weapons/WID_Sniper_Heavy_Athena_VR_Ore_T03.WID_Sniper_Heavy_Athena_VR_Ore_T03" },
    { Arm_Sniper, 5, 6, true, L"/Game/Athena/Items/Weapons/WID_Sniper_Heavy_Athena_SR_Ore_T03.WID_Sniper_Heavy_Athena_SR_Ore_T03" },
    { Arm_Sniper, 5, 5, true, L"/Game/Athena/Items/Weapons/WID_Sniper_NoScope_Athena_UC_Ore_T03.WID_Sniper_NoScope_Athena_UC_Ore_T03" },
    { Arm_Sniper, 5, 5, true, L"/Game/Athena/Items/Weapons/WID_Sniper_NoScope_Athena_R_Ore_T03.WID_Sniper_NoScope_Athena_R_Ore_T03" },
    { Arm_Sniper, 5, 5, true, L"/Game/Athena/Items/Weapons/LTM/WID_Sniper_NoScope_Athena_VR_Ore_T03.WID_Sniper_NoScope_Athena_VR_Ore_T03" },
    { Arm_Sniper, 5, 5, true, L"/Game/Athena/Items/Weapons/LTM/WID_Sniper_NoScope_Athena_SR_Ore_T03.WID_Sniper_NoScope_Athena_SR_Ore_T03" },
    { Arm_Sniper, 5, 5, true, L"/Game/Athena/Items/Weapons/WID_Sniper_Suppressed_Scope_Athena_R_Ore_T03.WID_Sniper_Suppressed_Scope_Athena_R_Ore_T03" },
    { Arm_Sniper, 5, 5, true, L"/Game/Athena/Items/Weapons/WID_Sniper_Suppressed_Scope_Athena_VR_Ore_T03.WID_Sniper_Suppressed_Scope_Athena_VR_Ore_T03" },
    { Arm_Sniper, 5, 5, true, L"/Game/Athena/Items/Weapons/WID_Sniper_Suppressed_Scope_Athena_SR_Ore_T03.WID_Sniper_Suppressed_Scope_Athena_SR_Ore_T03" },
    { Arm_Sniper, 4, 4, true, L"/Game/Athena/Items/Weapons/WID_Sniper_Auto_Suppressed_Scope_Athena_UC.WID_Sniper_Auto_Suppressed_Scope_Athena_UC" },
    { Arm_Sniper, 4, 4, true, L"/Game/Athena/Items/Weapons/WID_Sniper_Auto_Suppressed_Scope_Athena_R.WID_Sniper_Auto_Suppressed_Scope_Athena_R" },
    { Arm_Sniper, 4, 4, true, L"/Game/Athena/Items/Weapons/WID_Sniper_Auto_Suppressed_Scope_Athena_VR.WID_Sniper_Auto_Suppressed_Scope_Athena_VR" },
    { Arm_Sniper, 4, 4, true, L"/Game/Athena/Items/Weapons/WID_Sniper_Auto_Suppressed_Scope_Athena_SR.WID_Sniper_Auto_Suppressed_Scope_Athena_SR" },
    { Arm_Sniper, 4, 4, true, L"/Game/Athena/Items/Weapons/WID_Sniper_Standard_Scope_Athena_VR_Ore_T03.WID_Sniper_Standard_Scope_Athena_VR_Ore_T03" },
    { Arm_Sniper, 4, 4, true, L"/Game/Athena/Items/Weapons/WID_Sniper_Standard_Scope_Athena_SR_Ore_T03.WID_Sniper_Standard_Scope_Athena_SR_Ore_T03" },
    { Arm_Sniper, 4, 4, true, L"/Game/Athena/Items/Weapons/WID_Sniper_Cowboy_Athena_UC.WID_Sniper_Cowboy_Athena_UC" },
    { Arm_Sniper, 4, 4, true, L"/Game/Athena/Items/Weapons/WID_Sniper_Cowboy_Athena_R.WID_Sniper_Cowboy_Athena_R" },
    { Arm_Sniper, 4, 4, true, L"/Game/Athena/Items/Weapons/WID_Sniper_Cowboy_Athena_VR.WID_Sniper_Cowboy_Athena_VR" },
    { Arm_Sniper, 4, 4, true, L"/Game/Athena/Items/Weapons/WID_Sniper_Cowboy_Athena_SR.WID_Sniper_Cowboy_Athena_SR" },
    { Arm_Sniper, 2, 3, true, L"/Game/Athena/Items/Weapons/WID_Sniper_Weather_Athena_VR.WID_Sniper_Weather_Athena_VR" },
    { Arm_Sniper, 2, 3, true, L"/Game/Athena/Items/Weapons/WID_Sniper_Weather_Athena_SR.WID_Sniper_Weather_Athena_SR" },
    { Arm_Sniper, 3, 2, false, L"/Game/Athena/Items/Weapons/WID_Sniper_Crossbow_Athena_R_Ore_T03.WID_Sniper_Crossbow_Athena_R_Ore_T03" },
    { Arm_Sniper, 3, 2, false, L"/Game/Athena/Items/Weapons/WID_Sniper_Crossbow_Athena_VR_Ore_T03.WID_Sniper_Crossbow_Athena_VR_Ore_T03" },
    { Arm_Launcher, 4, 2, false, L"/Game/Athena/Items/Weapons/WID_Launcher_Rocket_Athena_C_Ore_T03.WID_Launcher_Rocket_Athena_C_Ore_T03" },
    { Arm_Launcher, 4, 2, false, L"/Game/Athena/Items/Weapons/WID_Launcher_Rocket_Athena_UC_Ore_T03.WID_Launcher_Rocket_Athena_UC_Ore_T03" },
    { Arm_Launcher, 4, 2, false, L"/Game/Athena/Items/Weapons/WID_Launcher_Rocket_Athena_R_Ore_T03.WID_Launcher_Rocket_Athena_R_Ore_T03" },
    { Arm_Launcher, 4, 2, false, L"/Game/Athena/Items/Weapons/WID_Launcher_Rocket_Athena_VR_Ore_T03.WID_Launcher_Rocket_Athena_VR_Ore_T03" },
    { Arm_Launcher, 4, 2, false, L"/Game/Athena/Items/Weapons/WID_Launcher_Rocket_Athena_SR_Ore_T03.WID_Launcher_Rocket_Athena_SR_Ore_T03" },
    { Arm_Launcher, 4, 2, false, L"/Game/Athena/Items/Weapons/WID_Launcher_Grenade_Athena_R_Ore_T03.WID_Launcher_Grenade_Athena_R_Ore_T03" },
    { Arm_Launcher, 4, 2, false, L"/Game/Athena/Items/Weapons/WID_Launcher_Grenade_Athena_VR_Ore_T03.WID_Launcher_Grenade_Athena_VR_Ore_T03" },
    { Arm_Launcher, 4, 2, false, L"/Game/Athena/Items/Weapons/WID_Launcher_Grenade_Athena_SR_Ore_T03.WID_Launcher_Grenade_Athena_SR_Ore_T03" },
    { Arm_Launcher, 3, 2, false, L"/Game/Athena/Items/Weapons/WID_GrenadeLauncher_Prox_Athena_VR.WID_GrenadeLauncher_Prox_Athena_VR" },
    { Arm_Launcher, 3, 2, false, L"/Game/Athena/Items/Weapons/WID_GrenadeLauncher_Prox_Athena_SR.WID_GrenadeLauncher_Prox_Athena_SR" },
    { Arm_Launcher, 2, 1, false, L"/Game/Athena/Items/Weapons/WID_Launcher_Military_Athena_VR_Ore_T03.WID_Launcher_Military_Athena_VR_Ore_T03" },
    { Arm_Launcher, 2, 1, false, L"/Game/Athena/Items/Weapons/WID_Launcher_Military_Athena_SR_Ore_T03.WID_Launcher_Military_Athena_SR_Ore_T03" },
};

struct FExtra { int Count, Weight; const wchar_t* Path; const UFortItemDefinition* Item; };
static FExtra Extras[] = {
    { 3, 8, L"/Game/Athena/Items/Consumables/KnockGrenade/Athena_KnockGrenade.Athena_KnockGrenade" },
    { 2, 6, L"/Game/Athena/Items/Consumables/ShockwaveGrenade/Athena_ShockGrenade.Athena_ShockGrenade" },
    { 2, 6, L"/Game/Athena/Items/Consumables/AppleSun/WID_Athena_AppleSun.WID_Athena_AppleSun" },
    { 1, 3, L"/Game/Athena/Items/Consumables/RiftItem/Athena_Rift_Item.Athena_Rift_Item" },
    { 1, 5, L"/Game/Athena/Items/Consumables/DanceGrenade/Athena_DanceGrenade.Athena_DanceGrenade" },
    { 3, 8, L"/Game/Athena/Items/Consumables/Grenade/Athena_Grenade.Athena_Grenade" },
    { 3, 6, L"/Game/Athena/Items/Consumables/StickyGrenade/Athena_StickyGrenade.Athena_StickyGrenade" },
    { 2, 5, L"/Game/Athena/Items/Consumables/MolotovCocktail/WID_Athena_Grenade_Molotov.WID_Athena_Grenade_Molotov" },
    { 3, 5, L"/Game/Athena/Items/Consumables/GasGrenade/Athena_GasGrenade.Athena_GasGrenade" },
    { 1, 6, L"/Game/Athena/Items/Consumables/TowerGrenade/Athena_TowerGrenade.Athena_TowerGrenade" },
    { 1, 2, L"/Game/Athena/Items/Consumables/SuperTowerGrenade/Levels/PortAFort_A/Athena_SuperTowerGrenade_A.Athena_SuperTowerGrenade_A" },
    { 3, 5, L"/Game/Athena/Items/Consumables/C4/Athena_C4.Athena_C4" },
    { 1, 4, L"/Game/Athena/Items/Consumables/Bush/Athena_Bush.Athena_Bush" },
    { 1, 3, L"/Game/Athena/Items/Consumables/ZippyTrout/Athena_ZippyTrout.Athena_ZippyTrout" },
    { 3, 4, L"/Game/Athena/Items/Consumables/ThrownConsumables/IceGrenade/Athena_IceGrenade.Athena_IceGrenade" },
    { 1, 2, L"/Game/Athena/Items/Consumables/DeployableStorm/Athena_DogSweater.Athena_DogSweater" },
    { 3, 3, L"/Game/Athena/Items/Consumables/SmokeGrenade/Athena_SmokeGrenade.Athena_SmokeGrenade" },
    { 2, 4, L"/Game/Athena/Items/Consumables/TNT/Athena_TNT.Athena_TNT" },
};

static bool RulesChoose() { return FConfiguration::OneGunOnly() || FConfiguration::SolidGold(); }
static bool HasVariety() { return FConfiguration::bVariedLoot && std::floor(VersionInfo.FortniteVersion) == 17; }
static bool Roll(float Share) { return (float)rand() / 32768.f < Share; }

void LateGame::Prepare()
{
    static bool bDone = false;
    if (bDone || !HasVariety())
        return;
    bDone = true;
    int Weapons = 0, Others = 0;
    for (auto& Arm : VariedArms)
    {
        auto Def = FindObject<UFortItemDefinition>(Arm.Path);
        auto Weapon = Def ? Def->Cast<UFortWeaponItemDefinition>() : nullptr;
        auto Numbers = Weapon ? AFortInventory::GetStats(Weapon) : nullptr;
        if (!Numbers || Numbers->ClipSize <= 0)
        {
            printf("[Loot] Left out, not usable here: %ls\n", Arm.Path);
            continue;
        }
        Def->AddToRoot();
        Arm.Item = Def;
        Arm.Rarity = (int)Def->Rarity;
        Weapons++;
    }
    for (auto& Extra : Extras)
        if (auto Def = FindObject<UFortItemDefinition>(Extra.Path))
        {
            Def->AddToRoot();
            Extra.Item = Def;
            Others++;
        }
        else
            printf("[Loot] Left out, not usable here: %ls\n", Extra.Path);
    printf("[Loot] Varied loot: %d of %d weapons and %d of %d other items ready.\n", Weapons, (int)(sizeof(VariedArms) / sizeof(VariedArms[0])), Others, (int)(sizeof(Extras) / sizeof(Extras[0])));
}

const UFortItemDefinition* LateGame::GetArm(int Kinds, int MinRarity, int MaxRarity, EArmFor For)
{
    if (!HasVariety())
        return nullptr;
    Prepare();
    auto WeightOf = [&](const FVariedArm& Arm)
    {
        if (!Arm.Item || !(Arm.Kind & Kinds) || Arm.Rarity < MinRarity || Arm.Rarity > MaxRarity || (For == EArmFor::Bots && !Arm.bBots))
            return 0;
        return For == EArmFor::LateGame ? Arm.InLateGame : Arm.InChests;
    };
    int Total = 0;
    for (auto& Arm : VariedArms)
        Total += WeightOf(Arm);
    if (Total <= 0)
        return nullptr;
    int Pick = rand() % Total;
    for (auto& Arm : VariedArms)
        if ((Pick -= WeightOf(Arm)) < 0)
            return Arm.Item;
    return nullptr;
}

static int AmmoWith(const UFortItemDefinition* Ammo)
{
    const std::string Name = Ammo->Name.ToString().c_str();
    return Name.find("Rocket") != std::string::npos ? 4 : Name.find("Heavy") != std::string::npos ? 8 : Name.find("Shells") != std::string::npos ? 10 : 30;
}

void LateGame::VaryLoot(TArray<FFortItemEntry*>& Drops, const std::string& Group)
{
    const bool bChest = Group.find("Treasure") != std::string::npos;
    if (!HasVariety() || RulesChoose() || (!bChest && Group.find("FloorLoot") == std::string::npos))
        return;
    auto AmmoOf = [](const UFortItemDefinition* Def) -> const UFortItemDefinition*
    {
        auto World = Def->Cast<UFortWorldItemDefinition>();
        return World ? (const UFortItemDefinition*)World->GetAmmoWorldItemDefinition_BP() : nullptr;
    };
    static int Said = 0;
    for (int i = 0; i < Drops.Num(); i++)
    {
        auto Old = Drops[i]->ItemDefinition;
        if (!Old || !Old->IsA<UFortWeaponItemDefinition>() || !Roll(FConfiguration::VariedWeaponShare))
            continue;
        const std::string Name = Old->Name.ToString().c_str();
        auto Has = [&](const char* Text) { return Name.find(Text) != std::string::npos; };
        const int Kinds = Has("WID_Shotgun_") ? Arm_Pump : Has("WID_Assault_") ? Arm_Rifle : Has("WID_Pistol_") || Has("WID_DualPistol_") ? Arm_Smg | Arm_Pistol : Has("WID_Sniper_") ? Arm_Sniper : 0;
        if (!Kinds || Has("LlamaRoaster") || Has("ReactorGrade") || Has("Boss") || (int)Old->Rarity > 4)
            continue;
        auto New = GetArm(Roll(0.12f) ? Arm_Sniper | Arm_Launcher | Arm_Pistol : Kinds, (int)Old->Rarity, (int)Old->Rarity, EArmFor::Chests);
        if (!New || New == Old)
            continue;
        auto OldAmmo = AmmoOf(Old), NewAmmo = AmmoOf(New);
        free(Drops[i]);
        Drops[i] = AFortInventory::MakeItemEntry(New, 1, 0);
        if (OldAmmo && NewAmmo && OldAmmo != NewAmmo && NewAmmo->Name.ToString().find("Infinite") == std::string::npos)
            for (int j = 0; j < Drops.Num(); j++)
                if (Drops[j]->ItemDefinition == OldAmmo)
                {
                    free(Drops[j]);
                    Drops[j] = AFortInventory::MakeItemEntry(NewAmmo, AmmoWith(NewAmmo), 0);
                    break;
                }
        if (++Said <= 25)
            printf("[Loot] %s: %s instead of %s.\n", Group.c_str(), New->Name.ToString().c_str(), Name.c_str());
    }
    if (!bChest || !Roll(FConfiguration::ChestExtraChance))
        return;
    FLateGameItem More{ 0, nullptr };
    if (Roll(0.35f))
    {
        More = GetHeal();
        More.Count = (std::max)(1u, More.Count / 2);
    }
    else
    {
        int Total = 0;
        for (auto& Extra : Extras)
            Total += Extra.Item ? Extra.Weight : 0;
        int Pick = Total > 0 ? rand() % Total : 0;
        for (auto& Extra : Extras)
            if (Extra.Item && (Pick -= Extra.Weight) < 0)
            {
                More = { (uint32)Extra.Count, Extra.Item };
                break;
            }
    }
    if (More.Item)
        Drops.Add(AFortInventory::MakeItemEntry(More.Item, (int)More.Count, 0));
}
