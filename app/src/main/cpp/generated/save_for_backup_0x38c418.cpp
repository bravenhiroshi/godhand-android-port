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

// Function: save_for_backup
// Address: 0x38c418 - 0x38c5b8
void save_for_backup_0x38c418(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("save_for_backup_0x38c418");
#endif

    if (__builtin_expect(ctx->pc != 0x38c418u, 0)) {
        switch (ctx->pc) {
            case 0x38c440u: goto label_38c440;
            case 0x38c478u: goto label_38c478;
            case 0x38c4a4u: goto label_38c4a4;
            case 0x38c4b8u: goto label_38c4b8;
            case 0x38c4d4u: goto label_38c4d4;
            case 0x38c4e8u: goto label_38c4e8;
            case 0x38c51cu: goto label_38c51c;
            case 0x38c550u: goto label_38c550;
            case 0x38c570u: goto label_38c570;
            default: break;
        }
    }

    ctx->pc = 0x38c418u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38c418: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x38c41c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38C41Cu);
        // 0x38c420: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38c424: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38C424u);
        // 0x38c428: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38C428u);
        // 0x38c42c: 0xffbf0060  sd          $ra, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38C42Cu);
        // 0x38c430: 0xffb50050  sd          $s5, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38C430u);
        // 0x38c434: 0xffb40040  sd          $s4, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38C434u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x38c438: 0xc0e308e  jal         func_38C238
    SET_GPR_U32(ctx, 31, 0x38C440u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C438u;
    // 0x38c43c: 0xffb30030  sd          $s3, 0x30($sp) (Delay Slot)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19), 0x38c43cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_least_marker_0x38c238, 0x38c238u, 0x38c440u)) {
        return;
    }
    ctx->pc = 0x38C440u;
label_38c440:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = 0;
        uint64_t bb_r18 = 0;
        // 0x38c440: 0x8e070008  lw          $a3, 0x8($s0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x38C440u)))));
        // 0x38c444: 0x40882d  daddu       $s1, $v0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38c448: 0x8e05000c  lw          $a1, 0xC($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x38C448u)))));
        // 0x38c44c: 0x8e08002c  lw          $t0, 0x2C($s0)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x38C44Cu)))));
        // 0x38c450: 0x8e040024  lw          $a0, 0x24($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 36), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x38C450u)))));
        // 0x38c454: 0xe51823  subu        $v1, $a3, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r5))))));
        // 0x38c458: 0x719023  subu        $s2, $v1, $s1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r17))))));
        // 0x38c45c: 0x1043023  subu        $a2, $t0, $a0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r8), static_cast<uint32_t>(bb_r4))))));
        // 0x38c460: 0xd2102a  slt         $v0, $a2, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)static_cast<int64_t>(bb_r18)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x38c464: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x38c464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38c464) {
            ctx->pc = 0x38C504u;
            goto label_38c504;
        }
    }
    // 0x38c46c: 0x26440064  addiu       $a0, $s2, 0x64
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 100));
    // 0x38c470: 0xc0e9f1c  jal         func_3A7C70
    SET_GPR_U32(ctx, 31, 0x38C478u);
    // 0x38c474: 0x24150064  addiu       $s5, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A7C70_0x3a7c70, 0x3a7c70u, 0x38c478u)) {
        return;
    }
label_38c478:
    // 0x38c478: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x38c478u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38c47c: 0x12800044  beqz        $s4, . + 4 + (0x44 << 2)
    {
        const bool branch_taken_0x38c47c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        // 0x38c480: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x38c47c) {
            ctx->pc = 0x38C590u;
            goto label_38c590;
        }
    }
    // 0x38c484: 0x623000e  bgezl       $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x38c484u;
    {
        const bool branch_taken_0x38c484 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x38c484) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38C484u;
            // 0x38c488: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x38c488u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38C4C0u;
            goto label_38c4c0;
        }
    }
    ctx->pc = 0x38C48Cu;
    {
        uint64_t bb_r19 = 0;
        // 0x38c48c: 0x8e05002c  lw          $a1, 0x2C($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 44), ctx->pc = 0x38C48Cu));
        // 0x38c490: 0x26930064  addiu       $s3, $s4, 0x64
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), 100)))));
        // 0x38c494: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x38c498: 0x113023  negu        $a2, $s1
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
        // 0x38c49c: 0xc0e9452  jal         func_3A5148
        SET_GPR_U32(ctx, 31, 0x38C4A4u);
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x38c4a0: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x38c4a4u)) {
        return;
    }
    ctx->pc = 0x38C4A4u;
label_38c4a4:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x38c4a4: 0x8e05000c  lw          $a1, 0xC($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), ctx->pc = 0x38C4A4u));
        // 0x38c4a8: 0x2712023  subu        $a0, $s3, $s1
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
        // 0x38c4ac: 0x8e060008  lw          $a2, 0x8($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x38C4ACu));
        // 0x38c4b0: 0xc0e9452  jal         func_3A5148
        SET_GPR_U32(ctx, 31, 0x38C4B8u);
    }
    // 0x38c4b4: 0xc53023  subu        $a2, $a2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x38c4b8u)) {
        return;
    }
label_38c4b8:
    // 0x38c4b8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x38c4b8u;
    {
        const bool branch_taken_0x38c4b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C4B8u;
        // 0x38c4bc: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 36), 0x38c4bcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c4b8) {
            ctx->pc = 0x38C4D8u;
            goto label_38c4d8;
        }
    }
    ctx->pc = 0x38C4C0u;
label_38c4c0:
    {
        uint64_t bb_r19 = 0;
        // 0x38c4c0: 0x26930064  addiu       $s3, $s4, 0x64
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), 100)))));
        // 0x38c4c4: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x38c4c8: 0x240302d  daddu       $a2, $s2, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x38c4cc: 0xc0e9452  jal         func_3A5148
        SET_GPR_U32(ctx, 31, 0x38C4D4u);
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x38c4d0: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x38c4d4u)) {
        return;
    }
label_38c4d4:
    // 0x38c4d4: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x38c4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 36), 0x38c4d4u));
label_38c4d8:
    // 0x38c4d8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x38c4d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x38c4dc: 0x2721021  addu        $v0, $s3, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
        if (branch_taken_0x38c4d8) {
            ctx->pc = 0x38C4ECu;
            goto label_38c4ec;
        }
    }
    // 0x38c4e0: 0xc0e9f30  jal         func_3A7CC0
    SET_GPR_U32(ctx, 31, 0x38C4E8u);
    if (!runtime->callDirectStatic(rdram, ctx, &UpdateGlobalPtrWithParam_3A7CC0_0x3a7cc0, 0x3a7cc0u, 0x38c4e8u)) {
        return;
    }
label_38c4e8:
    // 0x38c4e8: 0x2721021  addu        $v0, $s3, $s2
    ctx->pc = 0x38c4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
label_38c4ec:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x38c4ec: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x38c4f0: 0xae02002c  sw          $v0, 0x2C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), GPR_U32(ctx, 2), ctx->pc = 0x38C4F0u);
        // 0x38c4f4: 0xae140024  sw          $s4, 0x24($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 36), static_cast<uint32_t>(bb_r20), ctx->pc = 0x38C4F4u);
        // 0x38c4f8: 0x8e070008  lw          $a3, 0x8($s0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x38C4F8u));
    }
    // 0x38c4fc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x38c4fcu;
    {
        const bool branch_taken_0x38c4fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C4FCu;
        // 0x38c500: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x38c500u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c4fc) {
            ctx->pc = 0x38C55Cu;
            goto label_38c55c;
        }
    }
    ctx->pc = 0x38C504u;
label_38c504:
    // 0x38c504: 0x621000c  bgez        $s1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x38c504 = (GPR_S64(ctx, 17) >= 0);
        // 0x38c508: 0xd2a823  subu        $s5, $a2, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
        if (branch_taken_0x38c504) {
            ctx->pc = 0x38C538u;
            goto label_38c538;
        }
    }
    ctx->pc = 0x38C50Cu;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x38c50c: 0x952021  addu        $a0, $a0, $s5
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 21))))));
        // 0x38c510: 0x1112821  addu        $a1, $t0, $s1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 17)));
        // 0x38c514: 0xc0e947d  jal         func_3A51F4
        SET_GPR_U32(ctx, 31, 0x38C51Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x38c518: 0x113023  negu        $a2, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
    if (!runtime->callDirectStatic(rdram, ctx, &memmove_0x3a51f4, 0x3a51f4u, 0x38c51cu)) {
        return;
    }
    ctx->pc = 0x38C51Cu;
label_38c51c:
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x38c51c: 0x8e040024  lw          $a0, 0x24($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 36), ctx->pc = 0x38C51Cu)))));
        // 0x38c520: 0x8e05000c  lw          $a1, 0xC($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x38C520u));
        // 0x38c524: 0x8e060008  lw          $a2, 0x8($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x38C524u));
        // 0x38c528: 0x952021  addu        $a0, $a0, $s5
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 21))))));
        // 0x38c52c: 0x912023  subu        $a0, $a0, $s1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 17))))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x38c530: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x38c530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38c534: 0xc53023  subu        $a2, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        if (branch_taken_0x38c530) {
            ctx->pc = 0x38C548u;
            goto label_38c548;
        }
    }
    ctx->pc = 0x38C538u;
label_38c538:
    // 0x38c538: 0x1a400008  blez        $s2, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x38c538 = (GPR_S64(ctx, 18) <= 0);
        // 0x38c53c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38c538) {
            ctx->pc = 0x38C55Cu;
            goto label_38c55c;
        }
    }
    ctx->pc = 0x38C540u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x38c540: 0xb12821  addu        $a1, $a1, $s1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), GPR_U32(ctx, 17))))));
        // 0x38c544: 0x952021  addu        $a0, $a0, $s5
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 21))))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_38c548:
    // 0x38c548: 0xc0e9452  jal         func_3A5148
    SET_GPR_U32(ctx, 31, 0x38C550u);
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x38c550u)) {
        return;
    }
    ctx->pc = 0x38C550u;
label_38c550:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x38c550: 0x8e070008  lw          $a3, 0x8($s0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x38C550u));
        // 0x38c554: 0x8e05000c  lw          $a1, 0xC($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), ctx->pc = 0x38C554u));
        // 0x38c558: 0x8e040024  lw          $a0, 0x24($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 36), ctx->pc = 0x38C558u));
    }
label_38c55c:
    // 0x38c55c: 0x951021  addu        $v0, $a0, $s5
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x38c560: 0x8e060030  lw          $a2, 0x30($s0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x38c560u));
    // 0x38c564: 0xe51823  subu        $v1, $a3, $a1
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x38c568: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x38c568u;
    {
        const bool branch_taken_0x38c568 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C568u;
        // 0x38c56c: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2), 0x38c56cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c568) {
            ctx->pc = 0x38C58Cu;
            goto label_38c58c;
        }
    }
    ctx->pc = 0x38C570u;
label_38c570:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x38c570: 0x8cc20008  lw          $v0, 0x8($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), ctx->pc = 0x38C570u)))));
        // 0x38c574: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 3))))));
        // 0x38c578: 0xacc20008  sw          $v0, 0x8($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38C578u);
        // 0x38c57c: 0x8cc60000  lw          $a2, 0x0($a2)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38C57Cu)))));
        // 0x38c580: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x38c584: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x38c584 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x38c584) {
            ctx->pc = 0x38C570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38c570;
        }
    }
label_38c58c:
    // 0x38c58c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x38c58cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38c590:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38c590: 0xdfbf0060  ld          $ra, 0x60($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x38C590u));
        // 0x38c594: 0xdfb50050  ld          $s5, 0x50($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x38C594u));
        // 0x38c598: 0xdfb40040  ld          $s4, 0x40($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x38C598u));
        // 0x38c59c: 0xdfb30030  ld          $s3, 0x30($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x38C59Cu));
        // 0x38c5a0: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x38C5A0u));
        // 0x38c5a4: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x38C5A4u));
        // 0x38c5a8: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x38C5A8u));
    }
    // 0x38c5ac: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x38c5b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C5ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x38c5b4: 0x0  nop
    // NOP
    ctx->pc = 0x38c5b8u;
}