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

// Function: cTaskManager_runAllMatching
// Address: 0x2d52a0 - 0x2d5358
void cTaskManager_runAllMatching_0x2d52a0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cTaskManager_runAllMatching_0x2d52a0");
#endif

    if (__builtin_expect(ctx->pc != 0x2d52a0u, 0)) {
        switch (ctx->pc) {
            case 0x2d52c8u: goto label_2d52c8;
            case 0x2d5320u: goto label_2d5320;
            default: break;
        }
    }

    ctx->pc = 0x2d52a0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d52a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x2d52a4: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D52A4u);
        // 0x2d52a8: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D52A8u);
        // 0x2d52ac: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d52b0: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D52B0u);
        // 0x2d52b4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D52B4u);
        // 0x2d52b8: 0x9602000c  lhu         $v0, 0xC($s0)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 12), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D52B8u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2d52bc: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x2d52bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2d52c0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d52bc) {
            ctx->pc = 0x2D5334u;
            goto label_2d5334;
        }
    }
    // 0x2d52c4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d52c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d52c8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2d52c8: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x2D52C8u)))));
        // 0x2d52cc: 0x9e03002c  lwu         $v1, 0x2C($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D52CCu))));
        // 0x2d52d0: 0x522021  addu        $a0, $v0, $s2
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 18)));
        // 0x2d52d4: 0xae110008  sw          $s1, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), GPR_U32(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2D52D4u);
        // 0x2d52d8: 0x30620001  andi        $v0, $v1, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2d52dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2d52dcu;
    {
        const bool branch_taken_0x2d52dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D52E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D52DCu;
        // 0x2d52e0: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4), 0x2d52e0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d52dc) {
            ctx->pc = 0x2D52F4u;
            goto label_2d52f4;
        }
    }
    ctx->pc = 0x2D52E4u;
    {
        uint64_t bb_r2 = 0;
        // 0x2d52e4: 0x90820050  lbu         $v0, 0x50($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 80), ctx->pc = 0x2D52E4u))));
        // 0x2d52e8: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2d52ec: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2d52ecu;
    {
        const bool branch_taken_0x2d52ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d52ec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D52ECu;
            // 0x2d52f0: 0x9602000c  lhu         $v0, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x2d52f0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5324u;
            goto label_2d5324;
        }
    }
    ctx->pc = 0x2D52F4u;
label_2d52f4:
    {
        uint64_t bb_r2 = 0;
        // 0x2d52f4: 0x3107b  dsra        $v0, $v1, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_S64(ctx, 3) >> 1));
        // 0x2d52f8: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2d52fc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2d52fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d52fc) {
            ctx->pc = 0x2D5318u;
            goto label_2d5318;
        }
    }
    ctx->pc = 0x2D5304u;
    {
        uint64_t bb_r2 = 0;
        // 0x2d5304: 0x90820050  lbu         $v0, 0x50($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 80), ctx->pc = 0x2D5304u))));
        // 0x2d5308: 0x2107b  dsra        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 1));
        // 0x2d530c: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2d5310: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2d5310u;
    {
        const bool branch_taken_0x2d5310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d5310) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5310u;
            // 0x2d5314: 0x9602000c  lhu         $v0, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x2d5314u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5324u;
            goto label_2d5324;
        }
    }
label_2d5318:
    // 0x2d5318: 0xc0b55f2  jal         func_2D57C8
    SET_GPR_U32(ctx, 31, 0x2D5320u);
    if (!runtime->callDirectStatic(rdram, ctx, &cTaskWork_step_0x2d57c8, 0x2d57c8u, 0x2d5320u)) {
        return;
    }
label_2d5320:
    // 0x2d5320: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x2d5320u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x2d5320u));
label_2d5324:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2d5324: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x2d5328: 0x222102b  sltu        $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r17 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x2d532c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    {
        const bool branch_taken_0x2d532c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2d5330: 0x26520058  addiu       $s2, $s2, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 88));
        if (branch_taken_0x2d532c) {
            ctx->pc = 0x2D52C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d52c8;
        }
    }
    ctx->pc = 0x2D5334u;
label_2d5334:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d5334: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x2d5338: 0xae000004  sw          $zero, 0x4($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D5338u);
        // 0x2d533c: 0xae020008  sw          $v0, 0x8($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D533Cu);
        // 0x2d5340: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D5340u));
        // 0x2d5344: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D5344u));
        // 0x2d5348: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D5348u));
        // 0x2d534c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D534Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2d5350: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2d5354: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D5358u;
}