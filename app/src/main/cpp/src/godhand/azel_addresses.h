#pragma once
// ============================================================================
// Verified PS2 God Hand (USA, SLUS-21503) Addresses, Asset Layout & Bone Maps
// for Playable Azel + Azel Dodge on branch `experimental`.
//
// ZERO COPYRIGHTED ASSETS ARE INCLUDED OR BUNDLED IN GIT OR THE APK.
// Every disc resource is loaded at runtime from the user's verified SLUS-21503
// ISO via PS2CdImage (GODHAND.FST + _DATA.AFS).
// ============================================================================

#include <cstdint>

namespace godhand::azel
{
    // --- EE RDRAM Guest Memory Map -----------------------------------------
    inline constexpr uint32_t kRdramSize         = 0x02000000u; // 32 MiB
    inline constexpr uint32_t kRdramMask         = 0x01FFFFFFu;
    inline constexpr uint32_t kMinValidPtr       = 0x00100000u;

    // --- Verified GameWork Globals (SLUS_215.03) ---------------------------
    // build/god-hand-decomp/include/godhand/gameWork.h + 00123460.c + frame_patches.cpp
    inline constexpr uint32_t kGameWorkBase      = 0x007474A0u;
    inline constexpr uint32_t kAddrFrameShift    = 0x00747A04u; // GameWork + 0x564 (0=30fps, 1=60fps)
    inline constexpr uint32_t kAddrGameFlags24   = 0x00747A24u; // Boot/stage flags
    inline constexpr uint32_t kAddrGameFlags2C   = 0x00747A2Cu; // Bit 0x80000 = Infinite Tension/Roulette orb
    inline constexpr uint32_t kAddrSysFlags5E4   = 0x00747A84u; // GameWork + 0x5E4; bit 0x20000000 = Sta::kEvent (Cutscene)
    inline constexpr uint32_t kSysFlagEventMask  = 0x20000000u;
    inline constexpr uint32_t kAddrPlayerObjPtr  = 0x00747A94u; // GameWork + 0x5F4 -> pl00*

    // Player pack pointers allocated in func_0030D5C8 (0030d5c8.c:90-91) inside Heap A (D_00754200):
    inline constexpr uint32_t kAddrPlayerPack0Ptr = 0x00752C38u; // D_00752C38[0], buffer size 0x1E6800 (1,992,704 B)
    inline constexpr uint32_t kAddrPlayerPack1Ptr = 0x00752C3Cu; // D_00752C38[1], buffer size 0x019800 (  104,448 B)
    inline constexpr uint32_t kPlayerPack0BufSize = 0x001E6800u;
    inline constexpr uint32_t kPlayerPack0MaxData = 0x001E5000u; // Reserves tail 0x1800 B for guest scratch structs
    inline constexpr uint32_t kPlayerPack1BufSize = 0x00019800u;

    // Guest scratch space carved cleanly inside D_00752C38[0] tail [0x1E5000 .. 0x1E6800) so save-states stay coherent:
    inline constexpr uint32_t kScratchEffectParamOff = 0x001E6000u; // 0x80 B cEffectParam (past pl00.dat 0x1E5F60)
    inline constexpr uint32_t kScratchSeNameOff      = 0x001E6100u; // "em56\0" for cSeData_LoadFile
    inline constexpr uint32_t kScratchDvdNameOff     = 0x001E6140u; // "el/el2x.dat\0" scratch path

    // --- cCoreSave & cCoreSaveData (0x00569B70 -> 0x005686D0) --------------
    // build/god-hand-decomp/include/godhand/cCoreSave.h + cheats_engine.cpp
    inline constexpr uint32_t kAddrCoreSave       = 0x00569B70u; // cCoreSave D_00569B70 (first word = cCoreSaveData*)
    inline constexpr uint32_t kAddrDefaultSaveData= 0x005686D0u;
    inline constexpr uint32_t kSaveOffVitalMax    = 0x080u;      // int32 vitalMax
    inline constexpr uint32_t kSaveOffVital       = 0x084u;      // int32 vital
    inline constexpr uint32_t kSaveOffTension     = 0x08Cu;      // float tension / heat? (0x5CB000 also tracks heat)
    inline constexpr uint32_t kSaveOffGodItem     = 0x090u;      // Roulette orb count
    inline constexpr uint32_t kSaveOffReelSlot    = 0x098u;      // uint8_t reelSlot[10] (0x1F = empty)
    inline constexpr uint32_t kSaveOffSkill       = 0x0B0u;      // int8_t skill[0x80] (-1 = not owned; >=0 owned)
    inline constexpr uint32_t kSaveOffGodReel     = 0x130u;      // uint32_t godReel unlock bitmask
    inline constexpr uint32_t kSaveOffCostume     = 0x1AEu;      // 0x0056887E? note 0x56877E is +0xAE
    inline constexpr uint32_t kSaveOffCombo       = 0x1B0u;      // cCoreSaveCombo combo[6] (0x24 B each = 0xD8 B)
    inline constexpr uint32_t kSaveComboStride    = 0x24u;
    inline constexpr uint32_t kSaveComboCount     = 6u;
    inline constexpr uint32_t kSaveSnapshotBytes  = 0x290u;      // Covers [0x090..0x290) safely

    // Heat / Tension subsystem (00123460.c)
    inline constexpr uint32_t kAddrHeatSys        = 0x005CB000u; // D_005CB000 (float maxHeat at +0x00, uint8 flag at +0x10)

    // --- pl00 Player Object Offsets (build/god-hand-decomp/include/godhand/pl00.h) ---
    inline constexpr uint32_t kPlOffMode          = 0x2F4u;      // uint8 mode
    inline constexpr uint32_t kPlOffPhase         = 0x2F5u;      // uint8 phase
    inline constexpr uint32_t kPlOffStep          = 0x2F6u;      // uint8 step
    inline constexpr uint32_t kPlOffStepArg       = 0x2F7u;      // uint8 stepArg (dodge: 0=duck,1=backflip,2=left,3=right)
    inline constexpr uint32_t kPlOffActorId       = 0x2FEu;      // uint16 eObjId
    inline constexpr uint32_t kPlOffPack          = 0x304u;      // uint32 ResPack*
    inline constexpr uint32_t kPlOffNullSpeed     = 0x330u;      // cVec (x,y,z,w)
    inline constexpr uint32_t kPlOffHitTimer      = 0x568u;      // int16
    inline constexpr uint32_t kPlOffHitFlash      = 0x54Cu;      // float hitFlash / i-frame timer (0010cd38: swc1 $f0, 0x54C($s0))
    inline constexpr uint32_t kPlOffMotionSpeed   = 0x5DCu;      // float
    inline constexpr uint32_t kPlOffComboSlot     = 0x5E0u;
    inline constexpr uint32_t kPlOffComboSet      = 0x5E2u;
    inline constexpr uint32_t kPlOffUnleashVfxSt  = 0x5F2u;      // uint16 (0=none, 1=unleash aura active, 3=normal glow)
    inline constexpr uint32_t kPlOffHeldObj       = 0x640u;      // cGameObj* held
    inline constexpr uint32_t kPlOffStepScale     = 0x15C0u;     // float stepScale (0010cd38: 1.2f sidestep, 1.0f backflip)
    inline constexpr uint32_t kPlOffFlags         = 0x15F4u;     // uint32 (0x20 = God Hand Unleash active)

    // --- cSnd Audio Subsystem (002cba48.c, 002cf600.c, 002cf760.c, 002cfd50.c, 002cdff0) ---
    inline constexpr uint32_t kAddrSndMgr         = 0x005FEE00u; // cSnd D_005FEE00
    inline constexpr uint32_t kSndOffSeTable      = 0x1F0u;      // cSndSeEntry seTable[0x34], stride 0x40
    inline constexpr uint32_t kSndSeEntryStride   = 0x40u;
    inline constexpr int32_t  kSndSlotCore        = 0;
    inline constexpr int32_t  kSndSlotPlayerPl00  = 3;           // cSnd_LoadStartupBanks loads se/pl00.ses (68 cues) into slot 3
    inline constexpr int32_t  kSndSlotAzelVoice   = 4;           // Free permanent cSeData slot (sys heap D_00754210, table D_00603310)
    inline constexpr uint32_t kSeEntryOffState    = 0x00u;       // int state / flags via cSeData_IsAlive
    inline constexpr uint32_t kAzelSesCueCount    = 38u;         // Verified se/em56.ses has 38 cues (32 ADPCM waves, 257,280 B)

    // --- Disc AFS Paths & Object IDs (GODHAND.FST, SLUS-21503) -------------
    // Verified by host_tools/snr2/snr2disc.py against user's ISO:
    inline constexpr const char* kFstFileName     = "GODHAND.FST";
    inline constexpr const char* kAfsFileName     = "_DATA.AFS";

    inline constexpr const char* kPathPl00Dat     = "pl/pl00.dat";  // 1,990,496 B, 618 slots
    inline constexpr const char* kPathPl01Dat     = "pl/pl01.dat";  //   103,968 B, Unleash arm (z_b, z_a)
    inline constexpr const char* kPathEm56Dat     = "em/em56.dat";  // 4,474,496 B, 3998 slots, Azel boss (0x256)
    inline constexpr const char* kPathSeEm56Ses   = "se/em56.ses";  //   257,280 B, Azel voice/SFX bank (38 cues)
    inline constexpr const char* kPathEl00Dat     = "el/el00.dat";  //   327,392 B (0x600 Gene cutscene body)
    inline constexpr const char* kPathEl01Dat     = "el/el01.dat";  //   304,608 B (0x601 Gene cutscene head, 33 parts)
    inline constexpr const char* kPathEl02Dat     = "el/el02.dat";  //   187,168 B (0x602 Gene cutscene hands, 34 parts)
    inline constexpr const char* kPathEl25Dat     = "el/el25.dat";  //   334,944 B (0x625 Azel cutscene body, 37 parts)
    inline constexpr const char* kPathEl26Dat     = "el/el26.dat";  //   281,888 B (0x626 Azel cutscene head, 41 parts)
    inline constexpr const char* kPathEl27Dat     = "el/el27.dat";  //   119,008 B (0x627 Azel cutscene hands, 34 parts)

    // Verified eObjId Cutscene & Gameplay IDs:
    inline constexpr uint32_t kObjIdGeneBody      = 0x600u;
    inline constexpr uint32_t kObjIdGeneHead      = 0x601u;
    inline constexpr uint32_t kObjIdGeneHands     = 0x602u;
    inline constexpr uint32_t kObjIdAzelBody      = 0x625u;
    inline constexpr uint32_t kObjIdAzelHead      = 0x626u;
    inline constexpr uint32_t kObjIdAzelHands     = 0x627u;

    // --- Skeleton & Facial Lip-Sync Map (Verified byte-for-byte from MDB) ---
    // Gameplay: pl/pl00.dat parts [0..28] == em/em56.dat parts [0..28] (exact rest XYZ, mirror, parent).
    //           em56 adds cloth/scarf/coat bones [29..36] (parent = 4).
    // Cutscene Head: el01.dat (33 parts) vs el26.dat (41 parts):
    //           Parts [0..31] are 1:1 IDENTICAL facial rig bones (jaw/chin/lips/cheeks/eyes/brows/lids).
    //           el01[32] is a dummy bone, whereas el26[32..37] are Azel hair locks (MUST guard track->part >= 32!).
    inline constexpr uint32_t kCutsceneFacialSharedBones = 32u;

    // --- VFX IDs (00123460.c, 0010cd38.c, 00129578.c, 00129630.c, SetEffect_0x306528) ---
    inline constexpr int32_t kVfxDodgeRight       = 0x15;
    inline constexpr int32_t kVfxDodgeLeft        = 0x16;
    inline constexpr int32_t kVfxDodgeDuck        = 0x17;
    inline constexpr int32_t kVfxDodgeBackflip    = 0x18;
    inline constexpr int32_t kVfxUnleashBurstEndNormal   = 0x19;
    inline constexpr int32_t kVfxArmGlowNormal    = 0x21;
    inline constexpr int32_t kVfxUnleashAuraNormal= 0x25;
    inline constexpr int32_t kVfxUnleashBurstStartNormal = 0x2E;
    inline constexpr int32_t kVfxArmGlowDevil     = 0x72;
    inline constexpr int32_t kVfxUnleashAuraDevil = 0x73;
    inline constexpr int32_t kVfxUnleashBurstStartDevil  = 0x74;
    inline constexpr int32_t kVfxUnleashBurstEndDevil    = 0x75;

    // --- Verified Boot ELF Function Hook Addresses (generated_unity/) ------
    inline constexpr uint32_t kFnPlayerModelSetup = 0x00100378u; // func_00100378
    inline constexpr uint32_t kFnSetupPlayerCloth = 0x00100870u; // func_00100870
    inline constexpr uint32_t kFnPlayerInit       = 0x00101EB8u; // func_00101EB8
    inline constexpr uint32_t kFnPlayerDodgeStep  = 0x0010CD38u; // func_0010CD38
    inline constexpr uint32_t kFnPlayerUnleash    = 0x001142E0u; // func_001142E0
    inline constexpr uint32_t kFnPlayerAuraTick   = 0x00123460u; // func_00123460
    inline constexpr uint32_t kFnPlayerPackAlloc  = 0x0030D5C8u; // func_0030D5C8
    inline constexpr uint32_t kFnPlayerPackLoad   = 0x0030D8E0u; // func_0030D8E0
    inline constexpr uint32_t kFnModelSetup       = 0x00149738u; // cModel_setupModel
    inline constexpr uint32_t kFnModelMeshDisplay = 0x0014A338u; // cModel_setMeshDisplay
    inline constexpr uint32_t kFnMoveMotion       = 0x00157C18u; // moveMotion
    inline constexpr uint32_t kFnDvdReadToBuffer  = 0x00200B88u; // cDvd_ReadToBuffer
    inline constexpr uint32_t kFnDvdReadAlloc     = 0x00200CB0u; // cDvd_ReadAlloc
    inline constexpr uint32_t kFnDvdReadAllocSized= 0x00200DF8u; // cDvd_ReadAllocSized
    inline constexpr uint32_t kFnSndSeLoadFile    = 0x002CB638u; // cSnd_SeLoadFile
    inline constexpr uint32_t kFnSndSeCall2Cba48  = 0x002CBA48u; // cSnd_SeCall_2CBA48
    inline constexpr uint32_t kFnSndSeVoiceSetup  = 0x002CDFF0u; // cSndSeVoice_Setup
    inline constexpr uint32_t kFnSndSeDataLoadFile= 0x002CF600u; // cSeData_LoadFile
    inline constexpr uint32_t kFnSetEffect        = 0x00306528u; // SetEffect
} // namespace godhand::azel
