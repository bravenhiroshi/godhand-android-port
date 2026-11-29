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

// Function: cTaskManager_runTasksWithWait
// Address: 0x2d5358 - 0x2d5440
void cTaskManager_runTasksWithWait_0x2d5358(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cTaskManager_runTasksWithWait_0x2d5358");
#endif

    if (__builtin_expect(ctx->pc != 0x2d5358u, 0)) {
        switch (ctx->pc) {
            case 0x2d5390u: goto label_2d5390;
            case 0x2d53e8u: goto label_2d53e8;
            case 0x2d5404u: goto label_2d5404;
            default: break;
        }
    }

    ctx->pc = 0x2d5358u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d5358: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x2d535c: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D535Cu);
        // 0x2d5360: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D5360u);
        // 0x2d5364: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d5368: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D5368u);
        // 0x2d536c: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D536Cu);
        // 0x2d5370: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D5370u);
        // 0x2d5374: 0xa6000034  sh          $zero, 0x34($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D5374u);
        // 0x2d5378: 0x9602000c  lhu         $v0, 0xC($s0)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 12), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D5378u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2d537c: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x2d537c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2d5380: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d537c) {
            ctx->pc = 0x2D5418u;
            goto label_2d5418;
        }
    }
    ctx->pc = 0x2D5384u;
    {
        uint64_t bb_r2 = 0;
        // 0x2d5384: 0x3c020075  lui         $v0, 0x75
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x2d5388: 0x902d  daddu       $s2, $zero, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d538c: 0x24532c00  addiu       $s3, $v0, 0x2C00
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 11264));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2d5390:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2d5390: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x2D5390u)))));
        // 0x2d5394: 0x9e03002c  lwu         $v1, 0x2C($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D5394u))));
        // 0x2d5398: 0x522021  addu        $a0, $v0, $s2
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 18)));
        // 0x2d539c: 0xae110008  sw          $s1, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), GPR_U32(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2D539Cu);
        // 0x2d53a0: 0x30620001  andi        $v0, $v1, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2d53a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2d53a4u;
    {
        const bool branch_taken_0x2d53a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D53A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D53A4u;
        // 0x2d53a8: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4), 0x2d53a8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d53a4) {
            ctx->pc = 0x2D53BCu;
            goto label_2d53bc;
        }
    }
    ctx->pc = 0x2D53ACu;
    {
        uint64_t bb_r2 = 0;
        // 0x2d53ac: 0x90820050  lbu         $v0, 0x50($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 80), ctx->pc = 0x2D53ACu))));
        // 0x2d53b0: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2d53b4: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x2d53b4u;
    {
        const bool branch_taken_0x2d53b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d53b4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D53B4u;
            // 0x2d53b8: 0x9602000c  lhu         $v0, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x2d53b8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5408u;
            goto label_2d5408;
        }
    }
    ctx->pc = 0x2D53BCu;
label_2d53bc:
    {
        uint64_t bb_r2 = 0;
        // 0x2d53bc: 0x3107b  dsra        $v0, $v1, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_S64(ctx, 3) >> 1));
        // 0x2d53c0: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2d53c4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2d53c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d53c4) {
            ctx->pc = 0x2D53E0u;
            goto label_2d53e0;
        }
    }
    ctx->pc = 0x2D53CCu;
    {
        uint64_t bb_r2 = 0;
        // 0x2d53cc: 0x90820050  lbu         $v0, 0x50($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 80), ctx->pc = 0x2D53CCu))));
        // 0x2d53d0: 0x2107b  dsra        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 1));
        // 0x2d53d4: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2d53d8: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x2d53d8u;
    {
        const bool branch_taken_0x2d53d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d53d8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D53D8u;
            // 0x2d53dc: 0x9602000c  lhu         $v0, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x2d53dcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5408u;
            goto label_2d5408;
        }
    }
label_2d53e0:
    // 0x2d53e0: 0xc0b55f2  jal         func_2D57C8
    SET_GPR_U32(ctx, 31, 0x2D53E8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D53E0u;
    // 0x2d53e4: 0xa6000034  sh          $zero, 0x34($s0) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 0), 0x2d53e4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cTaskWork_step_0x2d57c8, 0x2d57c8u, 0x2d53e8u)) {
        return;
    }
label_2d53e8:
    // 0x2d53e8: 0x96020034  lhu         $v0, 0x34($s0)
    ctx->pc = 0x2d53e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 52), 0x2d53e8u));
    // 0x2d53ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2d53ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2d53f0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d53ec) {
            ctx->pc = 0x2D5404u;
            goto label_2d5404;
        }
    }
    ctx->pc = 0x2D53F4u;
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2d53f4: 0x8e640004  lw          $a0, 0x4($s3)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 4), ctx->pc = 0x2D53F4u));
        // 0x2d53f8: 0x2652ffa8  addiu       $s2, $s2, -0x58
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 4294967208)))));
        // 0x2d53fc: 0xc0b56a8  jal         func_2D5AA0
        SET_GPR_U32(ctx, 31, 0x2D5404u);
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x2d5400: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &cTaskWork_sleep_0x2d5aa0, 0x2d5aa0u, 0x2d5404u)) {
        return;
    }
label_2d5404:
    // 0x2d5404: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x2d5404u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x2d5404u));
label_2d5408:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2d5408: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x2d540c: 0x222102b  sltu        $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r17 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x2d5410: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    {
        const bool branch_taken_0x2d5410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2d5414: 0x26520058  addiu       $s2, $s2, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 88));
        if (branch_taken_0x2d5410) {
            ctx->pc = 0x2D5390u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5390;
        }
    }
    ctx->pc = 0x2D5418u;
label_2d5418:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d5418: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x2d541c: 0xae000004  sw          $zero, 0x4($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D541Cu);
        // 0x2d5420: 0xae020008  sw          $v0, 0x8($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D5420u);
        // 0x2d5424: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D5424u));
        // 0x2d5428: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D5428u));
        // 0x2d542c: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D542Cu));
        // 0x2d5430: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D5430u));
        // 0x2d5434: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D5434u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2d5438: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2d543c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D5440u;
}