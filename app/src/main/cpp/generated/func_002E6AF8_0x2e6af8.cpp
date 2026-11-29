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

// Function: func_002E6AF8
// Address: 0x2e6af8 - 0x2e6b88
void func_002E6AF8_0x2e6af8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002E6AF8_0x2e6af8");
#endif

    ctx->pc = 0x2e6af8u;

    {
        uint64_t bb_r5 = 0;
        // 0x2e6af8: 0x80282d  daddu       $a1, $a0, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2e6afc: 0x8ca20114  lw          $v0, 0x114($a1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 276), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2E6AFCu));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2e6b00: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x2e6b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e6b00) {
            ctx->pc = 0x2E6B7Cu;
            goto label_2e6b7c;
        }
    }
    ctx->pc = 0x2E6B08u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2e6b08: 0x8c420250  lw          $v0, 0x250($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 592), ctx->pc = 0x2E6B08u)))));
        // 0x2e6b0c: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2e6b10: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2e6b10u;
    {
        const bool branch_taken_0x2e6b10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e6b10) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6B10u;
            // 0x2e6b14: 0x8ca402b0  lw          $a0, 0x2B0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 688), 0x2e6b14u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6B2Cu;
            goto label_2e6b2c;
        }
    }
    ctx->pc = 0x2E6B18u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2e6b18: 0x8ca302b0  lw          $v1, 0x2B0($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 688), ctx->pc = 0x2E6B18u)))));
        // 0x2e6b1c: 0x8c620250  lw          $v0, 0x250($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 592), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2E6B1Cu)))));
        // 0x2e6b20: 0x34420002  ori         $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2e6b24: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2e6b24u;
    {
        const bool branch_taken_0x2e6b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6B24u;
        // 0x2e6b28: 0xac620250  sw          $v0, 0x250($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 592), GPR_U32(ctx, 2), 0x2e6b28u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6b24) {
            ctx->pc = 0x2E6B40u;
            goto label_2e6b40;
        }
    }
    ctx->pc = 0x2E6B2Cu;
label_2e6b2c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2e6b2c: 0x3c03ffff  lui         $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x2e6b30: 0x3463fffd  ori         $v1, $v1, 0xFFFD
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65533));
        // 0x2e6b34: 0x8c820250  lw          $v0, 0x250($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 592), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2E6B34u)))));
        // 0x2e6b38: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x2e6b3c: 0xac820250  sw          $v0, 0x250($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 592), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2E6B3Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2e6b40:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2e6b40: 0x8ca30114  lw          $v1, 0x114($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 276), ctx->pc = 0x2E6B40u)))));
        // 0x2e6b44: 0x8c620250  lw          $v0, 0x250($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 592), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2E6B44u)))));
        // 0x2e6b48: 0x30428000  andi        $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)32768));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2e6b4c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2e6b4cu;
    {
        const bool branch_taken_0x2e6b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e6b4c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6B4Cu;
            // 0x2e6b50: 0x8ca402b0  lw          $a0, 0x2B0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 688), 0x2e6b50u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6B68u;
            goto label_2e6b68;
        }
    }
    ctx->pc = 0x2E6B54u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2e6b54: 0x8ca302b0  lw          $v1, 0x2B0($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 688), ctx->pc = 0x2E6B54u)))));
        // 0x2e6b58: 0x8c620250  lw          $v0, 0x250($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 592), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2E6B58u)))));
        // 0x2e6b5c: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2e6b60: 0x3e00008  jr          $ra
    ctx->pc = 0x2e6b60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E6B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6B60u;
        // 0x2e6b64: 0xac620250  sw          $v0, 0x250($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 592), GPR_U32(ctx, 2), 0x2e6b64u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E6B68u;
label_2e6b68:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2e6b68: 0x3c03ffff  lui         $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x2e6b6c: 0x34637fff  ori         $v1, $v1, 0x7FFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)32767));
        // 0x2e6b70: 0x8c820250  lw          $v0, 0x250($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 592), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2E6B70u)))));
        // 0x2e6b74: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x2e6b78: 0xac820250  sw          $v0, 0x250($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 592), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2E6B78u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2e6b7c:
    // 0x2e6b7c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2e6b84: 0x0  nop
    // NOP
    ctx->pc = 0x2e6b88u;
}