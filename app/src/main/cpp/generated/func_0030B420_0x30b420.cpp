#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: func_0030B420
// Address: 0x30b420 - 0x30b698
void func_0030B420_0x30b420(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0030B420_0x30b420");
#endif

    if (__builtin_expect(ctx->pc != 0x30b420u, 0)) {
        switch (ctx->pc) {
            case 0x30b460u: goto label_30b460;
            case 0x30b468u: goto label_30b468;
            case 0x30b470u: goto label_30b470;
            case 0x30b478u: goto label_30b478;
            case 0x30b480u: goto label_30b480;
            case 0x30b488u: goto label_30b488;
            case 0x30b49cu: goto label_30b49c;
            case 0x30b4a4u: goto label_30b4a4;
            case 0x30b4b0u: goto label_30b4b0;
            case 0x30b4bcu: goto label_30b4bc;
            case 0x30b4c8u: goto label_30b4c8;
            case 0x30b4d0u: goto label_30b4d0;
            case 0x30b4e8u: goto label_30b4e8;
            case 0x30b4f0u: goto label_30b4f0;
            case 0x30b4fcu: goto label_30b4fc;
            case 0x30b50cu: goto label_30b50c;
            case 0x30b554u: goto label_30b554;
            case 0x30b560u: goto label_30b560;
            case 0x30b568u: goto label_30b568;
            case 0x30b570u: goto label_30b570;
            case 0x30b578u: goto label_30b578;
            case 0x30b580u: goto label_30b580;
            case 0x30b588u: goto label_30b588;
            case 0x30b590u: goto label_30b590;
            case 0x30b598u: goto label_30b598;
            case 0x30b5a0u: goto label_30b5a0;
            case 0x30b5a8u: goto label_30b5a8;
            case 0x30b5b4u: goto label_30b5b4;
            case 0x30b5c0u: goto label_30b5c0;
            case 0x30b5ccu: goto label_30b5cc;
            case 0x30b5d8u: goto label_30b5d8;
            case 0x30b5e0u: goto label_30b5e0;
            case 0x30b5e8u: goto label_30b5e8;
            case 0x30b5f4u: goto label_30b5f4;
            case 0x30b608u: goto label_30b608;
            case 0x30b610u: goto label_30b610;
            case 0x30b624u: goto label_30b624;
            case 0x30b664u: goto label_30b664;
            default: break;
        }
    }

    ctx->pc = 0x30b420u;

    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x30b420: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x30b424: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x30b428: 0x7fb00090  sq          $s0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30B428u);
        // 0x30b42c: 0x248404f0  addiu       $a0, $a0, 0x4F0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1264)))));
        // 0x30b430: 0x7fb10080  sq          $s1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30B430u);
        // 0x30b434: 0x3c100075  lui         $s0, 0x75
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)117 << 16));
        // 0x30b438: 0x7fb20070  sq          $s2, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30B438u);
        // 0x30b43c: 0x7fb30060  sq          $s3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30B43Cu);
        // 0x30b440: 0x7fb40050  sq          $s4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30B440u);
        // 0x30b444: 0x7fb50040  sq          $s5, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30B444u);
        // 0x30b448: 0x7fb60030  sq          $s6, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30B448u);
        // 0x30b44c: 0x7fb70020  sq          $s7, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30B44Cu);
        // 0x30b450: 0x7fbe0010  sq          $fp, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30B450u);
        // 0x30b454: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30B454u);
        // 0x30b458: 0xc0e9a88  jal         func_3A6A20
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x30B460u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x30b45c: 0x3c11005e  lui         $s1, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)94 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A6A20_0x3a6a20, 0x3a6a20u, 0x30b460u)) {
        return;
    }
label_30b460:
    // 0x30b460: 0xc0e54e6  jal         func_395398
    SET_GPR_U32(ctx, 31, 0x30B468u);
    // 0x30b464: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x395398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395398u, 0x30B460u, 0x30B468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_30b468:
    // 0x30b468: 0xc0e54e6  jal         func_395398
    SET_GPR_U32(ctx, 31, 0x30B470u);
    // 0x30b46c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x395398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395398u, 0x30B468u, 0x30B470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_30b470:
    // 0x30b470: 0xc0c3d7c  jal         func_30F5F0
    SET_GPR_U32(ctx, 31, 0x30B478u);
    // 0x30b474: 0x3c150074  lui         $s5, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)116 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0030F5F0_0x30f5f0, 0x30f5f0u, 0x30b478u)) {
        return;
    }
label_30b478:
    // 0x30b478: 0xc05401e  jal         func_150078
    SET_GPR_U32(ctx, 31, 0x30B480u);
    // 0x30b47c: 0x3c160074  lui         $s6, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)116 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00150078_0x150078, 0x150078u, 0x30b480u)) {
        return;
    }
label_30b480:
    // 0x30b480: 0xc0524b2  jal         func_1492C8
    SET_GPR_U32(ctx, 31, 0x30B488u);
    // 0x30b484: 0x3c120058  lui         $s2, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)88 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &Forward149378_1492C8_0x1492c8, 0x1492c8u, 0x30b488u)) {
        return;
    }
label_30b488:
    // 0x30b488: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b48c: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b490: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b494: 0xc0c3970  jal         func_30E5C0
    SET_GPR_U32(ctx, 31, 0x30B49Cu);
    // 0x30b498: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Set_bg_mode_0x30e5c0, 0x30e5c0u, 0x30b49cu)) {
        return;
    }
label_30b49c:
    // 0x30b49c: 0xc0b567c  jal         func_2D59F0
    SET_GPR_U32(ctx, 31, 0x30B4A4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B49Cu;
    // 0x30b4a0: 0x8e042c00  lw          $a0, 0x2C00($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 11264), 0x30b4a0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cTaskWork_kill_0x2d59f0, 0x2d59f0u, 0x30b4a4u)) {
        return;
    }
label_30b4a4:
    // 0x30b4a4: 0x8e042c00  lw          $a0, 0x2C00($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 11264), 0x30b4a4u));
    // 0x30b4a8: 0xc0b567c  jal         func_2D59F0
    SET_GPR_U32(ctx, 31, 0x30B4B0u);
    // 0x30b4ac: 0x24840058  addiu       $a0, $a0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 88));
    if (!runtime->callDirectStatic(rdram, ctx, &cTaskWork_kill_0x2d59f0, 0x2d59f0u, 0x30b4b0u)) {
        return;
    }
label_30b4b0:
    // 0x30b4b0: 0x8e042c00  lw          $a0, 0x2C00($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 11264), 0x30b4b0u));
    // 0x30b4b4: 0xc0b567c  jal         func_2D59F0
    SET_GPR_U32(ctx, 31, 0x30B4BCu);
    // 0x30b4b8: 0x248400b0  addiu       $a0, $a0, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 176));
    if (!runtime->callDirectStatic(rdram, ctx, &cTaskWork_kill_0x2d59f0, 0x2d59f0u, 0x30b4bcu)) {
        return;
    }
label_30b4bc:
    // 0x30b4bc: 0x8e042c00  lw          $a0, 0x2C00($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 11264), 0x30b4bcu));
    // 0x30b4c0: 0xc0b567c  jal         func_2D59F0
    SET_GPR_U32(ctx, 31, 0x30B4C8u);
    // 0x30b4c4: 0x24840108  addiu       $a0, $a0, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 264));
    if (!runtime->callDirectStatic(rdram, ctx, &cTaskWork_kill_0x2d59f0, 0x2d59f0u, 0x30b4c8u)) {
        return;
    }
label_30b4c8:
    // 0x30b4c8: 0xc0ad36a  jal         func_2B4DA8
    SET_GPR_U32(ctx, 31, 0x30B4D0u);
    // 0x30b4cc: 0x262479d0  addiu       $a0, $s1, 0x79D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 31184));
    if (!runtime->callDirectStatic(rdram, ctx, &cMovie_stopAllTracks_0x2b4da8, 0x2b4da8u, 0x30b4d0u)) {
        return;
    }
label_30b4d0:
    // 0x30b4d0: 0x3c100060  lui         $s0, 0x60
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)96 << 16));
    // 0x30b4d4: 0x3c17005e  lui         $s7, 0x5E
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)94 << 16));
    // 0x30b4d8: 0x3c1e005f  lui         $fp, 0x5F
    ctx->pc = 0x30b4d8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)95 << 16));
    // 0x30b4dc: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x30b4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x30b4e0: 0x3c13005f  lui         $s3, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)95 << 16));
        if (branch_taken_0x30b4dc) {
            ctx->pc = 0x30B4F0u;
            goto label_30b4f0;
        }
    }
    // 0x30b4e4: 0x0  nop
    // NOP
label_30b4e8:
    // 0x30b4e8: 0xc0e54e6  jal         func_395398
    SET_GPR_U32(ctx, 31, 0x30B4F0u);
    // 0x30b4ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x395398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395398u, 0x30B4E8u, 0x30B4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_30b4f0:
    // 0x30b4f0: 0x263479d0  addiu       $s4, $s1, 0x79D0
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 31184));
    // 0x30b4f4: 0xc0ad392  jal         func_2B4E48
    SET_GPR_U32(ctx, 31, 0x30B4FCu);
    // 0x30b4f8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cMovie_isIdle_0x2b4e48, 0x2b4e48u, 0x30b4fcu)) {
        return;
    }
    ctx->pc = 0x30B4FCu;
label_30b4fc:
    // 0x30b4fc: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x30b4fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x30b500: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x30b4fc) {
            ctx->pc = 0x30B4E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b4e8;
        }
    }
    // 0x30b504: 0xc0ad28c  jal         func_2B4A30
    SET_GPR_U32(ctx, 31, 0x30B50Cu);
    // 0x30b508: 0x2611ee00  addiu       $s1, $s0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B4A30_0x2b4a30, 0x2b4a30u, 0x30b50cu)) {
        return;
    }
    ctx->pc = 0x30B50Cu;
label_30b50c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x30b50c: 0x26523f20  addiu       $s2, $s2, 0x3F20
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 16160)))));
        // 0x30b510: 0x8ea37a24  lw          $v1, 0x7A24($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 31268), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x30B510u)))));
        // 0x30b514: 0x3c02fdff  lui         $v0, 0xFDFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65023 << 16)))));
        // 0x30b518: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x30b51c: 0x2404fffd  addiu       $a0, $zero, -0x3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967293)))));
        // 0x30b520: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x30b524: 0x2405fff7  addiu       $a1, $zero, -0x9
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967287)))));
        // 0x30b528: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        // 0x30b52c: 0x2406ff7f  addiu       $a2, $zero, -0x81
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967167)))));
        // 0x30b530: 0x651824  and         $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r5));
        // 0x30b534: 0x3c02f7ff  lui         $v0, 0xF7FF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63487 << 16)))));
        // 0x30b538: 0x661824  and         $v1, $v1, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r6));
        // 0x30b53c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x30b540: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x30b544: 0x26c47470  addiu       $a0, $s6, 0x7470
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), 29808)))));
        // 0x30b548: 0xaea37a24  sw          $v1, 0x7A24($s5)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 31268), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x30B548u);
        // 0x30b54c: 0xc0c1db8  jal         func_3076E0
        SET_GPR_U32(ctx, 31, 0x30B554u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x30b550: 0x26738040  addiu       $s3, $s3, -0x7FC0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294934592));
    if (!runtime->callDirectStatic(rdram, ctx, &classFADE_kill_0x3076e0, 0x3076e0u, 0x30b554u)) {
        return;
    }
label_30b554:
    // 0x30b554: 0x26b07a24  addiu       $s0, $s5, 0x7A24
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 31268));
    // 0x30b558: 0xc0b2810  jal         func_2CA040
    SET_GPR_U32(ctx, 31, 0x30B560u);
    // 0x30b55c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002CA040_0x2ca040, 0x2ca040u, 0x30b560u)) {
        return;
    }
label_30b560:
    // 0x30b560: 0xc080406  jal         func_201018
    SET_GPR_U32(ctx, 31, 0x30B568u);
    // 0x30b564: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDvd_cancelAll_0x201018, 0x201018u, 0x30b568u)) {
        return;
    }
label_30b568:
    // 0x30b568: 0xc0e54e6  jal         func_395398
    SET_GPR_U32(ctx, 31, 0x30B570u);
    // 0x30b56c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x395398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395398u, 0x30B568u, 0x30B570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_30b570:
    // 0x30b570: 0xc0e54e6  jal         func_395398
    SET_GPR_U32(ctx, 31, 0x30B578u);
    // 0x30b574: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x395398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395398u, 0x30B570u, 0x30B578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_30b578:
    // 0x30b578: 0xc0ab97a  jal         func_2AE5E8
    SET_GPR_U32(ctx, 31, 0x30B580u);
    // 0x30b57c: 0x26e46900  addiu       $a0, $s7, 0x6900 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 26880));
    if (!runtime->callDirectStatic(rdram, ctx, &cMc_DllRelease_0x2ae5e8, 0x2ae5e8u, 0x30b580u)) {
        return;
    }
label_30b580:
    // 0x30b580: 0xc0e54e6  jal         func_395398
    SET_GPR_U32(ctx, 31, 0x30B588u);
    // 0x30b584: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x395398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395398u, 0x30B580u, 0x30B588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_30b588:
    // 0x30b588: 0xc0b27d6  jal         func_2C9F58
    SET_GPR_U32(ctx, 31, 0x30B590u);
    // 0x30b58c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9F58_0x2c9f58, 0x2c9f58u, 0x30b590u)) {
        return;
    }
label_30b590:
    // 0x30b590: 0xc0802b0  jal         func_200AC0
    SET_GPR_U32(ctx, 31, 0x30B598u);
    // 0x30b594: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDvd_init_0x200ac0, 0x200ac0u, 0x30b598u)) {
        return;
    }
label_30b598:
    // 0x30b598: 0xc0ad258  jal         func_2B4960
    SET_GPR_U32(ctx, 31, 0x30B5A0u);
    // 0x30b59c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MoviePool_init_0x2b4960, 0x2b4960u, 0x30b5a0u)) {
        return;
    }
label_30b5a0:
    // 0x30b5a0: 0xc0afa06  jal         func_2BE818
    SET_GPR_U32(ctx, 31, 0x30B5A8u);
    // 0x30b5a4: 0x27c48640  addiu       $a0, $fp, -0x79C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294936128));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BE818_0x2be818, 0x2be818u, 0x30b5a8u)) {
        return;
    }
label_30b5a8:
    // 0x30b5a8: 0x3c020058  lui         $v0, 0x58
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x30b5ac: 0xc0a58bc  jal         func_2962F0
    SET_GPR_U32(ctx, 31, 0x30B5B4u);
    // 0x30b5b0: 0x24446af0  addiu       $a0, $v0, 0x6AF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 27376));
    if (!runtime->callDirectStatic(rdram, ctx, &cEvent_freeData_0x2962f0, 0x2962f0u, 0x30b5b4u)) {
        return;
    }
label_30b5b4:
    // 0x30b5b4: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x30b5b8: 0xc0b0cb0  jal         func_2C32C0
    SET_GPR_U32(ctx, 31, 0x30B5C0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B5B8u;
    // 0x30b5bc: 0x8c442f84  lw          $a0, 0x2F84($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12164), 0x30b5bcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ClearActorList_2C32C0_0x2c32c0, 0x2c32c0u, 0x30b5c0u)) {
        return;
    }
label_30b5c0:
    // 0x30b5c0: 0x3c02005d  lui         $v0, 0x5D
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x30b5c4: 0xc04ba00  jal         func_12E800
    SET_GPR_U32(ctx, 31, 0x30B5CCu);
    // 0x30b5c8: 0x2444ae50  addiu       $a0, $v0, -0x51B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946384));
    if (!runtime->callDirectStatic(rdram, ctx, &InitZeroAndSetup_12E800_0x12e800, 0x12e800u, 0x30b5ccu)) {
        return;
    }
label_30b5cc:
    // 0x30b5cc: 0x3c020057  lui         $v0, 0x57
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x30b5d0: 0xc07f7ea  jal         func_1FDFA8
    SET_GPR_U32(ctx, 31, 0x30B5D8u);
    // 0x30b5d4: 0x24444380  addiu       $a0, $v0, 0x4380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 17280));
    if (!runtime->callDirectStatic(rdram, ctx, &InitPools_1FDFA8_0x1fdfa8, 0x1fdfa8u, 0x30b5d8u)) {
        return;
    }
label_30b5d8:
    // 0x30b5d8: 0xc0a9c7c  jal         func_2A71F0
    SET_GPR_U32(ctx, 31, 0x30B5E0u);
    // 0x30b5dc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A71F0_0x2a71f0, 0x2a71f0u, 0x30b5e0u)) {
        return;
    }
label_30b5e0:
    // 0x30b5e0: 0xc0a9ca0  jal         func_2A7280
    SET_GPR_U32(ctx, 31, 0x30B5E8u);
    // 0x30b5e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &arrayFree_0x2a7280, 0x2a7280u, 0x30b5e8u)) {
        return;
    }
label_30b5e8:
    // 0x30b5e8: 0x3c020060  lui         $v0, 0x60
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x30b5ec: 0xc0b5cf8  jal         func_2D73E0
    SET_GPR_U32(ctx, 31, 0x30B5F4u);
    // 0x30b5f0: 0x24444700  addiu       $a0, $v0, 0x4700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 18176));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D73E0_0x2d73e0, 0x2d73e0u, 0x30b5f4u)) {
        return;
    }
    ctx->pc = 0x30B5F4u;
label_30b5f4:
    {
        uint64_t bb_r2 = 0;
        // 0x30b5f4: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x30b5f8: 0x24450508  addiu       $a1, $v0, 0x508
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1288));
        // 0x30b5fc: 0x3c020058  lui         $v0, 0x58
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x30b600: 0xc07fefc  jal         func_1FFBF0
        SET_GPR_U32(ctx, 31, 0x30B608u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x30b604: 0x24440d40  addiu       $a0, $v0, 0xD40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 3392));
    if (!runtime->callDirectStatic(rdram, ctx, &LoadAndWaitReady_1FFBF0_0x1ffbf0, 0x1ffbf0u, 0x30b608u)) {
        return;
    }
label_30b608:
    // 0x30b608: 0xc0c3b3e  jal         func_30ECF8
    SET_GPR_U32(ctx, 31, 0x30B610u);
    // 0x30b60c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0030ECF8_0x30ecf8, 0x30ecf8u, 0x30b610u)) {
        return;
    }
label_30b610:
    // 0x30b610: 0x3c020075  lui         $v0, 0x75
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
    // 0x30b614: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b618: 0xac403d80  sw          $zero, 0x3D80($v0)
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x753D80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x753D80u, _value); } while (0);
    // 0x30b61c: 0xc0e54e6  jal         func_395398
    SET_GPR_U32(ctx, 31, 0x30B624u);
    ctx->pc = 0x395398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395398u, 0x30B61Cu, 0x30B624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B624u;
label_30b624:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x30b624: 0x8ea47a24  lw          $a0, 0x7A24($s5)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 31268), ctx->pc = 0x30B624u)))));
        // 0x30b628: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x30b62c: 0x34427fff  ori         $v0, $v0, 0x7FFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32767));
        // 0x30b630: 0x8e050004  lw          $a1, 0x4($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x30B630u)))));
        // 0x30b634: 0x822024  and         $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & bb_r2));
        // 0x30b638: 0x2606fa7c  addiu       $a2, $s0, -0x584
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294965884)))));
        // 0x30b63c: 0xaea47a24  sw          $a0, 0x7A24($s5)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 31268), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x30B63Cu);
        // 0x30b640: 0x3c030080  lui         $v1, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)128 << 16)))));
        // 0x30b644: 0x24020020  addiu       $v0, $zero, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 32)))));
        // 0x30b648: 0xa32825  or          $a1, $a1, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | bb_r3));
        // 0x30b64c: 0xa4c205b0  sh          $v0, 0x5B0($a2)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 1456), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x30B64Cu);
        // 0x30b650: 0xae050004  sw          $a1, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x30B650u);
        // 0x30b654: 0x3c02005f  lui         $v0, 0x5F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)95 << 16)))));
        // 0x30b658: 0x24448140  addiu       $a0, $v0, -0x7EC0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294934848)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x30b65c: 0xc0af880  jal         func_2BE200
    SET_GPR_U32(ctx, 31, 0x30B664u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B65Cu;
    // 0x30b660: 0xacc005a0  sw          $zero, 0x5A0($a2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 6), 1440), GPR_U32(ctx, 0), 0x30b660u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BE200_0x2be200, 0x2be200u, 0x30b664u)) {
        return;
    }
    ctx->pc = 0x30B664u;
label_30b664:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x30b664: 0x7bb00090  lq          $s0, 0x90($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x30B664u));
        // 0x30b668: 0x7bb10080  lq          $s1, 0x80($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x30B668u));
        // 0x30b66c: 0x7bb20070  lq          $s2, 0x70($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x30B66Cu));
        // 0x30b670: 0x7bb30060  lq          $s3, 0x60($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x30B670u));
        // 0x30b674: 0x7bb40050  lq          $s4, 0x50($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x30B674u));
        // 0x30b678: 0x7bb50040  lq          $s5, 0x40($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x30B678u));
        // 0x30b67c: 0x7bb60030  lq          $s6, 0x30($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x30B67Cu));
        // 0x30b680: 0x7bb70020  lq          $s7, 0x20($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x30B680u));
        // 0x30b684: 0x7bbe0010  lq          $fp, 0x10($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x30B684u));
        // 0x30b688: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x30B688u));
    }
    // 0x30b68c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x30b690: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B68Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x30b694: 0x0  nop
    // NOP
    ctx->pc = 0x30b698u;
}