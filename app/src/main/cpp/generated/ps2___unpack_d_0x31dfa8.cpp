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

// Function: __unpack_d
// Address: 0x31dfa8 - 0x31e048
void ps2___unpack_d_0x31dfa8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___unpack_d_0x31dfa8");
#endif

    ctx->pc = 0x31dfa8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x31dfa8: 0xdc820000  ld          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x31DFA8u)));
        // 0x31dfac: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x31dfb0: 0x31b3a  dsrl        $v1, $v1, 12
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 >> 12));
        // 0x31dfb4: 0x227fe  dsrl32      $a0, $v0, 31
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r2 >> (32 + 31)));
        // 0x31dfb8: 0x431824  and         $v1, $v0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x31dfbc: 0x2153e  dsrl32      $v0, $v0, 20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> (32 + 20)));
        // 0x31dfc0: 0xaca40004  sw          $a0, 0x4($a1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 5), 4), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x31DFC0u);
        // 0x31dfc4: 0x304407ff  andi        $a0, $v0, 0x7FF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2047));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x31dfc8: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x31dfc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x31dfcc: 0x240207ff  addiu       $v0, $zero, 0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
        if (branch_taken_0x31dfc8) {
            ctx->pc = 0x31DFE0u;
            goto label_31dfe0;
        }
    }
    // 0x31dfd0: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31dfd4: 0x3e00008  jr          $ra
    ctx->pc = 0x31dfd4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31DFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DFD4u;
        // 0x31dfd8: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2), 0x31dfd8u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31DFD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x31dfdc: 0x0  nop
    ctx->pc = 0x31dfdcu;
    // NOP
label_31dfe0:
    // 0x31dfe0: 0x5482000f  bnel        $a0, $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x31dfe0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x31dfe0) {
            // 0x31dfe4: 0x31a38  dsll        $v1, $v1, 8 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 8);
            ctx->pc = 0x31E020u;
            goto label_31e020;
        }
    }
    ctx->pc = 0x31DFE8u;
    // 0x31dfe8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x31dfe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x31dfec: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x31dfe8) {
            ctx->pc = 0x31DFF8u;
            goto label_31dff8;
        }
    }
    // 0x31dff0: 0x3e00008  jr          $ra
    ctx->pc = 0x31dff0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31DFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DFF0u;
        // 0x31dff4: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2), 0x31dff4u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31DFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31DFF8u;
label_31dff8:
    {
        uint64_t bb_r2 = 0;
        // 0x31dff8: 0x34028000  ori         $v0, $zero, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x31dffc: 0x2113c  dsll32      $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 4)));
        // 0x31e000: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31e004: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x31e004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31e008: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x31e004) {
            ctx->pc = 0x31E014u;
            goto label_31e014;
        }
    }
    // 0x31e00c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x31e00cu;
    {
        const bool branch_taken_0x31e00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E00Cu;
        // 0x31e010: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2), 0x31e010u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e00c) {
            ctx->pc = 0x31E018u;
            goto label_31e018;
        }
    }
label_31e014:
    // 0x31e014: 0xaca00000  sw          $zero, 0x0($a1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0), 0x31e014u);
label_31e018:
    // 0x31e018: 0x3e00008  jr          $ra
    ctx->pc = 0x31e018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E018u;
        // 0x31e01c: 0xfca30010  sd          $v1, 0x10($a1) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 3), 0x31e01cu);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31E020u;
label_31e020:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x31e020: 0x34028000  ori         $v0, $zero, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x31e024: 0x2137c  dsll32      $v0, $v0, 13
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 13)));
        // 0x31e028: 0x621825  or          $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r2));
        // 0x31e02c: 0x2484fc01  addiu       $a0, $a0, -0x3FF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294966273)))));
        // 0x31e030: 0x24020003  addiu       $v0, $zero, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x31e034: 0xfca30010  sd          $v1, 0x10($a1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 16), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x31E034u);
        // 0x31e038: 0xaca40008  sw          $a0, 0x8($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x31E038u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x31e03c: 0x3e00008  jr          $ra
    ctx->pc = 0x31e03cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31E040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E03Cu;
        // 0x31e040: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2), 0x31e040u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x31e044: 0x0  nop
    // NOP
    ctx->pc = 0x31e048u;
}