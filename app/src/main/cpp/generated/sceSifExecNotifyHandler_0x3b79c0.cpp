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

// Function: sceSifExecNotifyHandler
// Address: 0x3b79c0 - 0x3b7aa8
void sceSifExecNotifyHandler_0x3b79c0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sceSifExecNotifyHandler_0x3b79c0");
#endif

    if (__builtin_expect(ctx->pc != 0x3b79c0u, 0)) {
        switch (ctx->pc) {
            case 0x3b7a10u: goto label_3b7a10;
            case 0x3b7a38u: goto label_3b7a38;
            default: break;
        }
    }

    ctx->pc = 0x3b79c0u;

    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b79c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x3b79c4: 0xffb30030  sd          $s3, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r19, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B79C4u);
        // 0x3b79c8: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B79C8u);
        // 0x3b79cc: 0xa0982d  daddu       $s3, $a1, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b79d0: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B79D0u);
        // 0x3b79d4: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B79D4u);
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3b79d8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3b79d8u;
    {
        const bool branch_taken_0x3b79d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B79DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B79D8u;
        // 0x3b79dc: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16), 0x3b79dcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b79d8) {
            ctx->pc = 0x3B79F0u;
            goto label_3b79f0;
        }
    }
    // 0x3b79e0: 0x3c020078  lui         $v0, 0x78
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)120 << 16));
    // 0x3b79e4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x3b79e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3b79e8: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3b79e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b79ec: 0x24424048  addiu       $v0, $v0, 0x4048 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16456));
        if (branch_taken_0x3b79e8) {
            ctx->pc = 0x3B7A00u;
            goto label_3b7a00;
        }
    }
    ctx->pc = 0x3B79F0u;
label_3b79f0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x3b79f0: 0x3c020040  lui         $v0, 0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64 << 16)))));
        // 0x3b79f4: 0x3c030040  lui         $v1, 0x40
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64 << 16)))));
        // 0x3b79f8: 0x8c42beb8  lw          $v0, -0x4148($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3FBEB8u)))));
        // 0x3b79fc: 0x8c63bebc  lw          $v1, -0x4144($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3FBEBCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3b7a00:
    // 0x3b7a00: 0x380902d  daddu       $s2, $gp, $zero
    ctx->pc = 0x3b7a00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b7a04: 0x1860000f  blez        $v1, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x3b7a04 = (GPR_S64(ctx, 3) <= 0);
        // 0x3b7a08: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b7a04) {
            ctx->pc = 0x3B7A44u;
            goto label_3b7a44;
        }
    }
    // 0x3b7a0c: 0x60882d  daddu       $s1, $v1, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3b7a10:
    // 0x3b7a10: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3b7a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x3b7a10u));
    // 0x3b7a14: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x3b7a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b7a14) {
            // 0x3b7a18: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->pc = 0x3B7A3Cu;
            goto label_3b7a3c;
        }
    }
    ctx->pc = 0x3B7A1Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r28 = Ps2GetGprU64(ctx, 28);
        // 0x3b7a1c: 0x8e020008  lw          $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x3B7A1Cu)))));
        // 0x3b7a20: 0x380182d  daddu       $v1, $gp, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r28 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b7a24: 0x40e02d  daddu       $gp, $v0, $zero
        static_cast<void>(bb_r28 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b7a28: 0x8e060000  lw          $a2, 0x0($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28)); ctx->pc = 0x3B7A28u));
        // 0x3b7a2c: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28));
    }
    // 0x3b7a30: 0xc0f809  jalr        $a2
    ctx->pc = 0x3b7a30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3B7A38u);
        ctx->pc = 0x3B7A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7A30u;
        // 0x3b7a34: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x3b7a34u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B7A30u, 0x3B7A38u, "JALR")) {
            return;
        }
    }
label_3b7a38:
    // 0x3b7a38: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x3b7a38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_3b7a3c:
    // 0x3b7a3c: 0x1620fff4  bnez        $s1, . + 4 + (-0xC << 2)
    {
        const bool branch_taken_0x3b7a3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        // 0x3b7a40: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        if (branch_taken_0x3b7a3c) {
            ctx->pc = 0x3B7A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b7a10;
        }
    }
    ctx->pc = 0x3B7A44u;
label_3b7a44:
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r28 = Ps2GetGprU64(ctx, 28);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b7a44: 0x380102d  daddu       $v0, $gp, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r28 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b7a48: 0x240e02d  daddu       $gp, $s2, $zero
        static_cast<void>(bb_r28 = static_cast<uint64_t>((uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b7a4c: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28)); ctx->pc = 0x3B7A4Cu));
        // 0x3b7a50: 0xdfb30030  ld          $s3, 0x30($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28)); ctx->pc = 0x3B7A50u));
        // 0x3b7a54: 0xdfb20020  ld          $s2, 0x20($sp)
        static_cast<void>(bb_r18 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28)); ctx->pc = 0x3B7A54u)));
        // 0x3b7a58: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28)); ctx->pc = 0x3B7A58u));
        // 0x3b7a5c: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28)); ctx->pc = 0x3B7A5Cu));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28));
    }
    // 0x3b7a60: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b7a64: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B7A68u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b7a68: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x3b7a6c: 0x0  nop
        // NOP
        // 0x3b7a70: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x3b7a74: 0x0  nop
        // NOP
        // 0x3b7a78: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x3b7a7c: 0x0  nop
        // NOP
        // 0x3b7a80: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x3b7a84: 0x0  nop
        // NOP
        // 0x3b7a88: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x3b7a8c: 0x0  nop
        // NOP
        // 0x3b7a90: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x3b7a94: 0x0  nop
        // NOP
        // 0x3b7a98: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x3b7a9c: 0x0  nop
        // NOP
        // 0x3b7aa0: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x3b7aa4: 0x0  nop
        // NOP
        ctx->pc = 0x3b7aa8u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}