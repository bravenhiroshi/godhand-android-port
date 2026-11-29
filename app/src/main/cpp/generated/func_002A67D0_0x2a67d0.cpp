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

// Function: func_002A67D0
// Address: 0x2a67d0 - 0x2a6c18
void func_002A67D0_0x2a67d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002A67D0_0x2a67d0");
#endif

    if (__builtin_expect(ctx->pc != 0x2a67d0u, 0)) {
        switch (ctx->pc) {
            case 0x2a6840u: goto label_2a6840;
            case 0x2a6878u: goto label_2a6878;
            case 0x2a6884u: goto label_2a6884;
            case 0x2a6890u: goto label_2a6890;
            case 0x2a689cu: goto label_2a689c;
            case 0x2a68a8u: goto label_2a68a8;
            case 0x2a68fcu: goto label_2a68fc;
            case 0x2a6920u: goto label_2a6920;
            case 0x2a6930u: goto label_2a6930;
            case 0x2a693cu: goto label_2a693c;
            case 0x2a6948u: goto label_2a6948;
            case 0x2a6950u: goto label_2a6950;
            case 0x2a695cu: goto label_2a695c;
            case 0x2a6988u: goto label_2a6988;
            case 0x2a6990u: goto label_2a6990;
            case 0x2a6998u: goto label_2a6998;
            case 0x2a69a4u: goto label_2a69a4;
            case 0x2a69b0u: goto label_2a69b0;
            case 0x2a69bcu: goto label_2a69bc;
            case 0x2a69ccu: goto label_2a69cc;
            case 0x2a69d8u: goto label_2a69d8;
            case 0x2a69ecu: goto label_2a69ec;
            case 0x2a69f8u: goto label_2a69f8;
            case 0x2a6a28u: goto label_2a6a28;
            case 0x2a6a40u: goto label_2a6a40;
            case 0x2a6a4cu: goto label_2a6a4c;
            case 0x2a6a5cu: goto label_2a6a5c;
            case 0x2a6a88u: goto label_2a6a88;
            case 0x2a6a94u: goto label_2a6a94;
            case 0x2a6aa8u: goto label_2a6aa8;
            case 0x2a6ab0u: goto label_2a6ab0;
            case 0x2a6ab8u: goto label_2a6ab8;
            case 0x2a6ac0u: goto label_2a6ac0;
            case 0x2a6ac8u: goto label_2a6ac8;
            case 0x2a6ad0u: goto label_2a6ad0;
            case 0x2a6ad8u: goto label_2a6ad8;
            case 0x2a6ae0u: goto label_2a6ae0;
            default: break;
        }
    }

    ctx->pc = 0x2a67d0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2a67d0: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x2a67d4: 0x3c02005d  lui         $v0, 0x5D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)93 << 16)))));
        // 0x2a67d8: 0x7fb10080  sq          $s1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A67D8u);
        // 0x2a67dc: 0x7fb20070  sq          $s2, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A67DCu);
        // 0x2a67e0: 0x40882d  daddu       $s1, $v0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a67e4: 0x7fb00090  sq          $s0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A67E4u);
        // 0x2a67e8: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a67ec: 0x7fb30060  sq          $s3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A67ECu);
        // 0x2a67f0: 0x2442ac90  addiu       $v0, $v0, -0x5370
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294945936)))));
        // 0x2a67f4: 0x7fb40050  sq          $s4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A67F4u);
        // 0x2a67f8: 0x7fb50040  sq          $s5, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A67F8u);
        // 0x2a67fc: 0x7fb60030  sq          $s6, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A67FCu);
        // 0x2a6800: 0x7fb70020  sq          $s7, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A6800u);
        // 0x2a6804: 0x7fbe0010  sq          $fp, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A6804u);
        // 0x2a6808: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A6808u);
        // 0x2a680c: 0x90440001  lbu         $a0, 0x1($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)FAST_READ8(0x5CAC91u))));
        // 0x2a6810: 0x2c830006  sltiu       $v1, $a0, 0x6
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2a6814: 0x106000f4  beqz        $v1, . + 4 + (0xF4 << 2)
    {
        const bool branch_taken_0x2a6814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2a6818: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x2a6814) {
            ctx->pc = 0x2A6BE8u;
            goto label_2a6be8;
        }
    }
    ctx->pc = 0x2A681Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2a681c: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x2a6820: 0x2442adb0  addiu       $v0, $v0, -0x5250
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294946224)))));
        // 0x2a6824: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2a6828: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2A6828u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2a682c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A6834u: goto label_2a6834;
            case 0x2A6848u: goto label_2a6848;
            case 0x2A69C4u: goto label_2a69c4;
            case 0x2A6A00u: goto label_2a6a00;
            case 0x2A6A14u: goto label_2a6a14;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A682Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_2a6834:
    // 0x2a6834: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2a6838: 0xc0ad96c  jal         func_2B65B0
    SET_GPR_U32(ctx, 31, 0x2A6840u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6838u;
    // 0x2a683c: 0x8c442558  lw          $a0, 0x2558($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9560), 0x2a683cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cNowLoading_executeTask_0x2b65b0, 0x2b65b0u, 0x2a6840u)) {
        return;
    }
    ctx->pc = 0x2A6840u;
label_2a6840:
    // 0x2a6840: 0x10000070  b           . + 4 + (0x70 << 2)
    {
        const bool branch_taken_0x2a6840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2a6844: 0x2623ac90  addiu       $v1, $s1, -0x5370 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294945936));
        if (branch_taken_0x2a6840) {
            ctx->pc = 0x2A6A04u;
            goto label_2a6a04;
        }
    }
    ctx->pc = 0x2A6848u;
label_2a6848:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x2a6848: 0x3c040074  lui         $a0, 0x74
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x2a684c: 0x3c02fdff  lui         $v0, 0xFDFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65023 << 16)))));
        // 0x2a6850: 0x8c837a84  lw          $v1, 0x7A84($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A84u)))));
        // 0x2a6854: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x2a6858: 0x24907a84  addiu       $s0, $a0, 0x7A84
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 31364));
        // 0x2a685c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a6860: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x2a6864: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a6868: 0xac837a84  sw          $v1, 0x7A84($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 31364), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2A6868u);
        // 0x2a686c: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a6870: 0xc0c3970  jal         func_30E5C0
        SET_GPR_U32(ctx, 31, 0x2A6878u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2a6874: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Set_bg_mode_0x30e5c0, 0x30e5c0u, 0x2a6878u)) {
        return;
    }
label_2a6878:
    // 0x2a6878: 0x3c040074  lui         $a0, 0x74
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
    // 0x2a687c: 0xc0c1db8  jal         func_3076E0
    SET_GPR_U32(ctx, 31, 0x2A6884u);
    // 0x2a6880: 0x24847470  addiu       $a0, $a0, 0x7470 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29808));
    if (!runtime->callDirectStatic(rdram, ctx, &classFADE_kill_0x3076e0, 0x3076e0u, 0x2a6884u)) {
        return;
    }
label_2a6884:
    // 0x2a6884: 0x3c04005e  lui         $a0, 0x5E
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)94 << 16));
    // 0x2a6888: 0xc0ad36a  jal         func_2B4DA8
    SET_GPR_U32(ctx, 31, 0x2A6890u);
    // 0x2a688c: 0x248479d0  addiu       $a0, $a0, 0x79D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31184));
    if (!runtime->callDirectStatic(rdram, ctx, &cMovie_stopAllTracks_0x2b4da8, 0x2b4da8u, 0x2a6890u)) {
        return;
    }
label_2a6890:
    // 0x2a6890: 0x3c040074  lui         $a0, 0x74
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
    // 0x2a6894: 0xc0c16e4  jal         func_305B90
    SET_GPR_U32(ctx, 31, 0x2A689Cu);
    // 0x2a6898: 0x248419a0  addiu       $a0, $a0, 0x19A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6560));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00305B90_0x305b90, 0x305b90u, 0x2a689cu)) {
        return;
    }
label_2a689c:
    // 0x2a689c: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2a68a0: 0xc0b0e16  jal         func_2C3858
    SET_GPR_U32(ctx, 31, 0x2A68A8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A68A0u;
    // 0x2a68a4: 0x8c442f84  lw          $a0, 0x2F84($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12164), 0x2a68a4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cScenario_release_0x2c3858, 0x2c3858u, 0x2a68a8u)) {
        return;
    }
    ctx->pc = 0x2A68A8u;
label_2a68a8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x2a68a8: 0x3c040057  lui         $a0, 0x57
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        // 0x2a68ac: 0x3c050400  lui         $a1, 0x400
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1024 << 16)))));
        // 0x2a68b0: 0x8c839b70  lw          $v1, -0x6490($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x569B70u)))));
        // 0x2a68b4: 0x8c620014  lw          $v0, 0x14($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2A68B4u)))));
        // 0x2a68b8: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r5));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2a68bc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x2a68bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2a68c0: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x2a68bc) {
            ctx->pc = 0x2A6904u;
            goto label_2a6904;
        }
    }
    ctx->pc = 0x2A68C4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x2a68c4: 0x9604ffcc  lhu         $a0, -0x34($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 4294967244), ctx->pc = 0x2A68C4u))));
        // 0x2a68c8: 0x2482ffc0  addiu       $v0, $a0, -0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967232)))));
        // 0x2a68cc: 0x2c420003  sltiu       $v0, $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2a68d0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2a68d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2a68d4: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x2a68d0) {
            ctx->pc = 0x2A68F4u;
            goto label_2a68f4;
        }
    }
    ctx->pc = 0x2A68D8u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2a68d8: 0x3084ffff  andi        $a0, $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & (uint64_t)(uint16_t)65535));
        // 0x2a68dc: 0x2402004e  addiu       $v0, $zero, 0x4E
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2a68e0: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2a68e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x2a68e4: 0x2402004f  addiu       $v0, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        if (branch_taken_0x2a68e0) {
            ctx->pc = 0x2A68F0u;
            goto label_2a68f0;
        }
    }
    ctx->pc = 0x2A68E8u;
    // 0x2a68e8: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2a68e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x2a68ec: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x2a68e8) {
            ctx->pc = 0x2A6904u;
            goto label_2a6904;
        }
    }
label_2a68f0:
    // 0x2a68f0: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
label_2a68f4:
    // 0x2a68f4: 0xc0b000e  jal         func_2C0038
    SET_GPR_U32(ctx, 31, 0x2A68FCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A68F4u;
    // 0x2a68f8: 0x8c44264c  lw          $a0, 0x264C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9804), 0x2a68f8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C0038_0x2c0038, 0x2c0038u, 0x2a68fcu)) {
        return;
    }
    ctx->pc = 0x2A68FCu;
label_2a68fc:
    // 0x2a68fc: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2a68fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2a6900: 0x3c040058  lui         $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x2a68fc) {
            ctx->pc = 0x2A6924u;
            goto label_2a6924;
        }
    }
    ctx->pc = 0x2A6904u;
label_2a6904:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x2a6904: 0x3c040400  lui         $a0, 0x400
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1024 << 16)))));
        // 0x2a6908: 0x8c437a24  lw          $v1, 0x7A24($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 31268), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2A6908u)))));
        // 0x2a690c: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2a6910: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2a6910 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2a6914: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x2a6910) {
            ctx->pc = 0x2A6920u;
            goto label_2a6920;
        }
    }
    // 0x2a6918: 0xc0afe52  jal         func_2BF948
    SET_GPR_U32(ctx, 31, 0x2A6920u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6918u;
    // 0x2a691c: 0x8c44264c  lw          $a0, 0x264C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9804), 0x2a691cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BF948_0x2bf948, 0x2bf948u, 0x2a6920u)) {
        return;
    }
label_2a6920:
    // 0x2a6920: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
label_2a6924:
    // 0x2a6924: 0x3c10003c  lui         $s0, 0x3C
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
    // 0x2a6928: 0xc0a58d4  jal         func_296350
    SET_GPR_U32(ctx, 31, 0x2A6930u);
    // 0x2a692c: 0x24846af0  addiu       $a0, $a0, 0x6AF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27376));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00296350_0x296350, 0x296350u, 0x2a6930u)) {
        return;
    }
label_2a6930:
    // 0x2a6930: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x2a6934: 0xc0b2a80  jal         func_2CAA00
    SET_GPR_U32(ctx, 31, 0x2A693Cu);
    // 0x2a6938: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002CAA00_0x2caa00, 0x2caa00u, 0x2a693cu)) {
        return;
    }
label_2a693c:
    // 0x2a693c: 0x3c04005f  lui         $a0, 0x5F
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x2a6940: 0xc0afa06  jal         func_2BE818
    SET_GPR_U32(ctx, 31, 0x2A6948u);
    // 0x2a6944: 0x24848640  addiu       $a0, $a0, -0x79C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936128));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BE818_0x2be818, 0x2be818u, 0x2a6948u)) {
        return;
    }
label_2a6948:
    // 0x2a6948: 0xc0c3e2c  jal         func_30F8B0
    SET_GPR_U32(ctx, 31, 0x2A6950u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0030F8B0_0x30f8b0, 0x30f8b0u, 0x2a6950u)) {
        return;
    }
label_2a6950:
    // 0x2a6950: 0x3c04005d  lui         $a0, 0x5D
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x2a6954: 0xc04ba00  jal         func_12E800
    SET_GPR_U32(ctx, 31, 0x2A695Cu);
    // 0x2a6958: 0x2484ae50  addiu       $a0, $a0, -0x51B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946384));
    if (!runtime->callDirectStatic(rdram, ctx, &InitZeroAndSetup_12E800_0x12e800, 0x12e800u, 0x2a695cu)) {
        return;
    }
    ctx->pc = 0x2A695Cu;
label_2a695c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        // 0x2a695c: 0x3c060074  lui         $a2, 0x74
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x2a6960: 0x3c03fdff  lui         $v1, 0xFDFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65023 << 16)))));
        // 0x2a6964: 0x24c67a2c  addiu       $a2, $a2, 0x7A2C
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 31276)))));
        // 0x2a6968: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x2a696c: 0x8cc2000c  lw          $v0, 0xC($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A38u)))));
        // 0x2a6970: 0x3c040046  lui         $a0, 0x46
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x2a6974: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a6978: 0x24843050  addiu       $a0, $a0, 0x3050
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 12368)))));
        // 0x2a697c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a6980: 0xc04e350  jal         func_138D40
    SET_GPR_U32(ctx, 31, 0x2A6988u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6980u;
    // 0x2a6984: 0xacc2000c  sw          $v0, 0xC($a2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 2), 0x2a6984u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCamManager_setPlCamera_0x138d40, 0x138d40u, 0x2a6988u)) {
        return;
    }
label_2a6988:
    // 0x2a6988: 0xc050588  jal         func_141620
    SET_GPR_U32(ctx, 31, 0x2A6990u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6988u;
    // 0x2a698c: 0x8e04d6e8  lw          $a0, -0x2918($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4294956776), 0x2a698cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &NoOp_141620_0x141620, 0x141620u, 0x2a6990u)) {
        return;
    }
label_2a6990:
    // 0x2a6990: 0xc05058a  jal         func_141628
    SET_GPR_U32(ctx, 31, 0x2A6998u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6990u;
    // 0x2a6994: 0x8e04d6e8  lw          $a0, -0x2918($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4294956776), 0x2a6994u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cPlayer_resetWorkRecords_0x141628, 0x141628u, 0x2a6998u)) {
        return;
    }
label_2a6998:
    // 0x2a6998: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2a699c: 0xc0584aa  jal         func_1612A8
    SET_GPR_U32(ctx, 31, 0x2A69A4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A699Cu;
    // 0x2a69a0: 0x8c44d930  lw          $a0, -0x26D0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4294957360), 0x2a69a0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_func_0015FF10_001612A8_1612A8_0x1612a8, 0x1612a8u, 0x2a69a4u)) {
        return;
    }
label_2a69a4:
    // 0x2a69a4: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x2a69a8: 0xc0b049c  jal         func_2C1270
    SET_GPR_U32(ctx, 31, 0x2A69B0u);
    // 0x2a69ac: 0x2484ea60  addiu       $a0, $a0, -0x15A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961760));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C1270_0x2c1270, 0x2c1270u, 0x2a69b0u)) {
        return;
    }
label_2a69b0:
    // 0x2a69b0: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2a69b4: 0xc0ab442  jal         func_2AD108
    SET_GPR_U32(ctx, 31, 0x2A69BCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A69B4u;
    // 0x2a69b8: 0x8c442388  lw          $a0, 0x2388($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9096), 0x2a69b8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AD108_0x2ad108, 0x2ad108u, 0x2a69bcu)) {
        return;
    }
    ctx->pc = 0x2A69BCu;
label_2a69bc:
    // 0x2a69bc: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x2a69bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2a69c0: 0x2623ac90  addiu       $v1, $s1, -0x5370 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294945936));
        if (branch_taken_0x2a69bc) {
            ctx->pc = 0x2A6A04u;
            goto label_2a6a04;
        }
    }
label_2a69c4:
    // 0x2a69c4: 0xc0c3e2c  jal         func_30F8B0
    SET_GPR_U32(ctx, 31, 0x2A69CCu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0030F8B0_0x30f8b0, 0x30f8b0u, 0x2a69ccu)) {
        return;
    }
label_2a69cc:
    // 0x2a69cc: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x2a69d0: 0xc0b2ad6  jal         func_2CAB58
    SET_GPR_U32(ctx, 31, 0x2A69D8u);
    // 0x2a69d4: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002CAB58_0x2cab58, 0x2cab58u, 0x2a69d8u)) {
        return;
    }
label_2a69d8:
    // 0x2a69d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2a69d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a69dc: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2a69dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x2a69e0: 0x3c040058  lui         $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x2a69dc) {
            ctx->pc = 0x2A6A00u;
            goto label_2a6a00;
        }
    }
    // 0x2a69e4: 0xc07f9d2  jal         func_1FE748
    SET_GPR_U32(ctx, 31, 0x2A69ECu);
    // 0x2a69e8: 0x24840d20  addiu       $a0, $a0, 0xD20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3360));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FE748_0x1fe748, 0x1fe748u, 0x2a69ecu)) {
        return;
    }
label_2a69ec:
    // 0x2a69ec: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x2a69f0: 0xc07f9d2  jal         func_1FE748
    SET_GPR_U32(ctx, 31, 0x2A69F8u);
    // 0x2a69f4: 0x248464e0  addiu       $a0, $a0, 0x64E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25824));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FE748_0x1fe748, 0x1fe748u, 0x2a69f8u)) {
        return;
    }
label_2a69f8:
    // 0x2a69f8: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x2a69f8u;
    {
        const bool branch_taken_0x2a69f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A69FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A69F8u;
        // 0x2a69fc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x2a69fcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a69f8) {
            ctx->pc = 0x2A6BECu;
            goto label_2a6bec;
        }
    }
label_2a6a00:
    // 0x2a6a00: 0x2623ac90  addiu       $v1, $s1, -0x5370
    ctx->pc = 0x2a6a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294945936));
label_2a6a04:
    {
        uint64_t bb_r2 = 0;
        // 0x2a6a04: 0x90620001  lbu         $v0, 0x1($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 3), 1), ctx->pc = 0x2A6A04u))));
        // 0x2a6a08: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2a6a0c: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x2a6a0cu;
    {
        const bool branch_taken_0x2a6a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6A0Cu;
        // 0x2a6a10: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2), 0x2a6a10u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6a0c) {
            ctx->pc = 0x2A6BE8u;
            goto label_2a6be8;
        }
    }
    ctx->pc = 0x2A6A14u;
label_2a6a14:
    {
        uint64_t bb_r4 = 0;
        // 0x2a6a14: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x2a6a18: 0x3c160075  lui         $s6, 0x75
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)117 << 16));
        // 0x2a6a1c: 0x24843f20  addiu       $a0, $a0, 0x3F20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 16160)))));
        // 0x2a6a20: 0xc080406  jal         func_201018
        SET_GPR_U32(ctx, 31, 0x2A6A28u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2a6a24: 0x3c150057  lui         $s5, 0x57 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)87 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &cDvd_cancelAll_0x201018, 0x201018u, 0x2a6a28u)) {
        return;
    }
    ctx->pc = 0x2A6A28u;
label_2a6a28:
    {
        uint64_t bb_r4 = 0;
        // 0x2a6a28: 0x3c14005f  lui         $s4, 0x5F
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)95 << 16));
        // 0x2a6a2c: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x2a6a30: 0x3c170060  lui         $s7, 0x60
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)96 << 16));
        // 0x2a6a34: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x2a6a38: 0xc0b2a44  jal         func_2CA910
        SET_GPR_U32(ctx, 31, 0x2A6A40u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2a6a3c: 0x3c1e0074  lui         $fp, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)116 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002CA910_0x2ca910, 0x2ca910u, 0x2a6a40u)) {
        return;
    }
label_2a6a40:
    // 0x2a6a40: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x2a6a44: 0xc07fbcc  jal         func_1FEF30
    SET_GPR_U32(ctx, 31, 0x2A6A4Cu);
    // 0x2a6a48: 0x24840d20  addiu       $a0, $a0, 0xD20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3360));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_clear_0x1fef30, 0x1fef30u, 0x2a6a4cu)) {
        return;
    }
    ctx->pc = 0x2A6A4Cu;
label_2a6a4c:
    {
        uint64_t bb_r16 = 0;
        // 0x2a6a4c: 0x3c100058  lui         $s0, 0x58
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x2a6a50: 0x261064e0  addiu       $s0, $s0, 0x64E0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 25824)))));
        // 0x2a6a54: 0xc07fbcc  jal         func_1FEF30
        SET_GPR_U32(ctx, 31, 0x2A6A5Cu);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2a6a58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_clear_0x1fef30, 0x1fef30u, 0x2a6a5cu)) {
        return;
    }
label_2a6a5c:
    // 0x2a6a5c: 0x8e040008  lw          $a0, 0x8($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x2a6a5cu));
    // 0x2a6a60: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x2a6a60u;
    {
        const bool branch_taken_0x2a6a60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6A60u;
        // 0x2a6a64: 0x8e110004  lw          $s1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x2a6a64u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6a60) {
            ctx->pc = 0x2A6AA0u;
            goto label_2a6aa0;
        }
    }
    ctx->pc = 0x2A6A68u;
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2a6a68: 0x2631ffff  addiu       $s1, $s1, -0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294967295)))));
        // 0x2a6a6c: 0x2402ffff  addiu       $v0, $zero, -0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x2a6a70: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x2a6a70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        // 0x2a6a74: 0x2402005c  addiu       $v0, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        if (branch_taken_0x2a6a70) {
            ctx->pc = 0x2A6AA0u;
            goto label_2a6aa0;
        }
    }
    ctx->pc = 0x2A6A78u;
    {
        uint64_t bb_r3 = 0;
        // 0x2a6a78: 0x2413ffff  addiu       $s3, $zero, -0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x2a6a7c: 0x2221818  mult        $v1, $s1, $v0
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x2a6a80: 0x648021  addu        $s0, $v1, $a0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 4)));
        // 0x2a6a84: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2a6a88:
    // 0x2a6a88: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6a8c: 0xc07fc0a  jal         func_1FF028
    SET_GPR_U32(ctx, 31, 0x2A6A94u);
    // 0x2a6a90: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataHolder_systemInit_0x1ff028, 0x1ff028u, 0x2a6a94u)) {
        return;
    }
label_2a6a94:
    // 0x2a6a94: 0x0  nop
    ctx->pc = 0x2a6a94u;
    // NOP
    // 0x2a6a98: 0x1633fffb  bne         $s1, $s3, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2a6a98 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        // 0x2a6a9c: 0x2610ffa4  addiu       $s0, $s0, -0x5C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967204));
        if (branch_taken_0x2a6a98) {
            ctx->pc = 0x2A6A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a6a88;
        }
    }
label_2a6aa0:
    // 0x2a6aa0: 0xc0c3d7c  jal         func_30F5F0
    SET_GPR_U32(ctx, 31, 0x2A6AA8u);
    // 0x2a6aa4: 0x26908040  addiu       $s0, $s4, -0x7FC0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294934592));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0030F5F0_0x30f5f0, 0x30f5f0u, 0x2a6aa8u)) {
        return;
    }
label_2a6aa8:
    // 0x2a6aa8: 0xc05401e  jal         func_150078
    SET_GPR_U32(ctx, 31, 0x2A6AB0u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00150078_0x150078, 0x150078u, 0x2a6ab0u)) {
        return;
    }
label_2a6ab0:
    // 0x2a6ab0: 0xc0524b2  jal         func_1492C8
    SET_GPR_U32(ctx, 31, 0x2A6AB8u);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward149378_1492C8_0x1492c8, 0x1492c8u, 0x2a6ab8u)) {
        return;
    }
label_2a6ab8:
    // 0x2a6ab8: 0xc0aa54a  jal         func_2A9528
    SET_GPR_U32(ctx, 31, 0x2A6AC0u);
    // 0x2a6abc: 0x26c44240  addiu       $a0, $s6, 0x4240 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 16960));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A9528_0x2a9528, 0x2a9528u, 0x2a6ac0u)) {
        return;
    }
label_2a6ac0:
    // 0x2a6ac0: 0xc07f7ea  jal         func_1FDFA8
    SET_GPR_U32(ctx, 31, 0x2A6AC8u);
    // 0x2a6ac4: 0x26a44380  addiu       $a0, $s5, 0x4380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 17280));
    if (!runtime->callDirectStatic(rdram, ctx, &InitPools_1FDFA8_0x1fdfa8, 0x1fdfa8u, 0x2a6ac8u)) {
        return;
    }
label_2a6ac8:
    // 0x2a6ac8: 0xc0a9c7c  jal         func_2A71F0
    SET_GPR_U32(ctx, 31, 0x2A6AD0u);
    // 0x2a6acc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A71F0_0x2a71f0, 0x2a71f0u, 0x2a6ad0u)) {
        return;
    }
label_2a6ad0:
    // 0x2a6ad0: 0xc0a9ca0  jal         func_2A7280
    SET_GPR_U32(ctx, 31, 0x2A6AD8u);
    // 0x2a6ad4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &arrayFree_0x2a7280, 0x2a7280u, 0x2a6ad8u)) {
        return;
    }
label_2a6ad8:
    // 0x2a6ad8: 0xc0b5cf8  jal         func_2D73E0
    SET_GPR_U32(ctx, 31, 0x2A6AE0u);
    // 0x2a6adc: 0x26e44700  addiu       $a0, $s7, 0x4700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 18176));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D73E0_0x2d73e0, 0x2d73e0u, 0x2a6ae0u)) {
        return;
    }
    ctx->pc = 0x2A6AE0u;
label_2a6ae0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x2a6ae0: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x2a6ae4: 0x27c374a0  addiu       $v1, $fp, 0x74A0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 30), 29856)))));
        // 0x2a6ae8: 0x8c479b70  lw          $a3, -0x6490($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x569B70u)))));
        // 0x2a6aec: 0x3c060400  lui         $a2, 0x400
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1024 << 16)))));
        // 0x2a6af0: 0x946405b0  lhu         $a0, 0x5B0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1456), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2A6AF0u))));
        // 0x2a6af4: 0x906505b9  lbu         $a1, 0x5B9($v1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1465), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2A6AF4u))));
        // 0x2a6af8: 0x906205ba  lbu         $v0, 0x5BA($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1466), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2A6AF8u))));
        // 0x2a6afc: 0x946805b4  lhu         $t0, 0x5B4($v1)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1460), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2A6AFCu))));
        // 0x2a6b00: 0xa46405b6  sh          $a0, 0x5B6($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1462), (uint16_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x2A6B00u);
        // 0x2a6b04: 0xa06205b9  sb          $v0, 0x5B9($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1465), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x2A6B04u);
        // 0x2a6b08: 0xa06505bb  sb          $a1, 0x5BB($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1467), (uint8_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x2A6B08u);
        // 0x2a6b0c: 0xa46805b0  sh          $t0, 0x5B0($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1456), (uint16_t)static_cast<uint32_t>(bb_r8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x2A6B0Cu);
        // 0x2a6b10: 0x8ce20014  lw          $v0, 0x14($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x2A6B10u)))));
        // 0x2a6b14: 0x461024  and         $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r6));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x2a6b18: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2a6b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2a6b1c: 0x3102ffff  andi        $v0, $t0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
        if (branch_taken_0x2a6b18) {
            ctx->pc = 0x2A6B38u;
            goto label_2a6b38;
        }
    }
    ctx->pc = 0x2A6B20u;
    // 0x2a6b20: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2a6b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2a6b24: 0x27c474a0  addiu       $a0, $fp, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 29856));
        if (branch_taken_0x2a6b20) {
            ctx->pc = 0x2A6B3Cu;
            goto label_2a6b3c;
        }
    }
    // 0x2a6b28: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a6b2c: 0xa2400003  sb          $zero, 0x3($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 0), 0x2a6b2cu);
    // 0x2a6b30: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2a6b30u;
    {
        const bool branch_taken_0x2a6b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6B30u;
        // 0x2a6b34: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2), 0x2a6b34u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6b30) {
            ctx->pc = 0x2A6BE0u;
            goto label_2a6be0;
        }
    }
label_2a6b38:
    // 0x2a6b38: 0x27c474a0  addiu       $a0, $fp, 0x74A0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 29856));
label_2a6b3c:
    // 0x2a6b3c: 0x24030020  addiu       $v1, $zero, 0x20
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2a6b40: 0x948205b0  lhu         $v0, 0x5B0($a0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 1456), 0x2a6b40u));
    // 0x2a6b44: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2a6b44u;
    {
        const bool branch_taken_0x2a6b44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2a6b44) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A6B44u;
            // 0x2a6b48: 0x8c820598  lw          $v0, 0x598($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 1432), 0x2a6b48u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A6B5Cu;
            goto label_2a6b5c;
        }
    }
    ctx->pc = 0x2A6B4Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x2a6b4c: 0x8c820584  lw          $v0, 0x584($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 1412), ctx->pc = 0x2A6B4Cu)))));
        // 0x2a6b50: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2a6b54: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2a6b54u;
    {
        const bool branch_taken_0x2a6b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6B54u;
        // 0x2a6b58: 0xac820584  sw          $v0, 0x584($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 1412), GPR_U32(ctx, 2), 0x2a6b58u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6b54) {
            ctx->pc = 0x2A6BE8u;
            goto label_2a6be8;
        }
    }
    ctx->pc = 0x2A6B5Cu;
label_2a6b5c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2a6b5c: 0x211ba  dsrl        $v0, $v0, 6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 6));
        // 0x2a6b60: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2a6b64: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x2a6b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2a6b68: 0x3c030057  lui         $v1, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x2a6b64) {
            ctx->pc = 0x2A6B9Cu;
            goto label_2a6b9c;
        }
    }
    ctx->pc = 0x2A6B6Cu;
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2a6b6c: 0x908205b1  lbu         $v0, 0x5B1($a0)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1457), ctx->pc = 0x2A6B6Cu));
        // 0x2a6b70: 0x908305b7  lbu         $v1, 0x5B7($a0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1463), ctx->pc = 0x2A6B70u));
    }
    // 0x2a6b74: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2a6b74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a6b74) {
            // 0x2a6b78: 0x3c030057  lui         $v1, 0x57 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
            ctx->pc = 0x2A6B9Cu;
            goto label_2a6b9c;
        }
    }
    ctx->pc = 0x2A6B7Cu;
    // 0x2a6b7c: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2a6b7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a6b7c) {
            // 0x2a6b80: 0x3c030057  lui         $v1, 0x57 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
            ctx->pc = 0x2A6B9Cu;
            goto label_2a6b9c;
        }
    }
    ctx->pc = 0x2A6B84u;
    // 0x2a6b84: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2a6b84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2a6b88: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x2a6b84) {
            ctx->pc = 0x2A6B98u;
            goto label_2a6b98;
        }
    }
    // 0x2a6b8c: 0xa2400003  sb          $zero, 0x3($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 0), 0x2a6b8cu);
    // 0x2a6b90: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2a6b90u;
    {
        const bool branch_taken_0x2a6b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6B90u;
        // 0x2a6b94: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2), 0x2a6b94u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6b90) {
            ctx->pc = 0x2A6BE0u;
            goto label_2a6be0;
        }
    }
label_2a6b98:
    // 0x2a6b98: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2a6b98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_2a6b9c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2a6b9c: 0x24040001  addiu       $a0, $zero, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2a6ba0: 0x8c629b70  lw          $v0, -0x6490($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4294941552), ctx->pc = 0x2A6BA0u)))));
        // 0x2a6ba4: 0x9c430b8c  lwu         $v1, 0xB8C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2956), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2A6BA4u))));
        // 0x2a6ba8: 0x30630001  andi        $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2a6bac: 0x1464000a  bne         $v1, $a0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x2a6bac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x2a6bb0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x2a6bac) {
            ctx->pc = 0x2A6BD8u;
            goto label_2a6bd8;
        }
    }
    ctx->pc = 0x2A6BB4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x2a6bb4: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x2a6bb8: 0x2404fffe  addiu       $a0, $zero, -0x2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967294)))));
        // 0x2a6bbc: 0xa2420000  sb          $v0, 0x0($s2)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2A6BBCu);
        // 0x2a6bc0: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x2a6bc4: 0x8c439b70  lw          $v1, -0x6490($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x569B70u)))));
        // 0x2a6bc8: 0x8c620b8c  lw          $v0, 0xB8C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 2956), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2A6BC8u)))));
        // 0x2a6bcc: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2a6bd0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2a6bd0u;
    {
        const bool branch_taken_0x2a6bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6BD0u;
        // 0x2a6bd4: 0xac620b8c  sw          $v0, 0xB8C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 2956), GPR_U32(ctx, 2), 0x2a6bd4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6bd0) {
            ctx->pc = 0x2A6BDCu;
            goto label_2a6bdc;
        }
    }
label_2a6bd8:
    // 0x2a6bd8: 0xa2420000  sb          $v0, 0x0($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2), 0x2a6bd8u);
label_2a6bdc:
    // 0x2a6bdc: 0xa2400003  sb          $zero, 0x3($s2)
    ctx->pc = 0x2a6bdcu;
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 0), 0x2a6bdcu);
label_2a6be0:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2a6be0: 0xa2400001  sb          $zero, 0x1($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x2A6BE0u);
        // 0x2a6be4: 0xa2400002  sb          $zero, 0x2($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 2), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x2A6BE4u);
    }
label_2a6be8:
    // 0x2a6be8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2a6be8u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x2a6be8u));
label_2a6bec:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2a6bec: 0x7bb10080  lq          $s1, 0x80($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x2A6BECu));
        // 0x2a6bf0: 0x7bb20070  lq          $s2, 0x70($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x2A6BF0u));
        // 0x2a6bf4: 0x7bb30060  lq          $s3, 0x60($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2A6BF4u));
        // 0x2a6bf8: 0x7bb40050  lq          $s4, 0x50($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2A6BF8u));
        // 0x2a6bfc: 0x7bb50040  lq          $s5, 0x40($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2A6BFCu));
        // 0x2a6c00: 0x7bb60030  lq          $s6, 0x30($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2A6C00u));
        // 0x2a6c04: 0x7bb70020  lq          $s7, 0x20($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2A6C04u));
        // 0x2a6c08: 0x7bbe0010  lq          $fp, 0x10($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2A6C08u));
        // 0x2a6c0c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2A6C0Cu));
    }
    // 0x2a6c10: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2a6c14: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A6C18u;
}