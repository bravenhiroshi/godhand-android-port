#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "r022_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r022
{
// Function: __unpack_d
// Address: 0x79bec8 - 0x79bf68
void ps2___unpack_d_0x79bec8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___unpack_d_0x79bec8");
#endif

    ctx->pc = 0x79bec8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x79bec8: 0xdc820000  ld          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x79BEC8u)));
        // 0x79becc: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x79bed0: 0x31b3a  dsrl        $v1, $v1, 12
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 >> 12));
        // 0x79bed4: 0x227fe  dsrl32      $a0, $v0, 31
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r2 >> (32 + 31)));
        // 0x79bed8: 0x431824  and         $v1, $v0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x79bedc: 0x2153e  dsrl32      $v0, $v0, 20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> (32 + 20)));
        // 0x79bee0: 0xaca40004  sw          $a0, 0x4($a1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 5), 4), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79BEE0u);
        // 0x79bee4: 0x304407ff  andi        $a0, $v0, 0x7FF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2047));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79bee8: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79bee8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x79beec: 0x240207ff  addiu       $v0, $zero, 0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
        if (branch_taken_0x79bee8) {
            ctx->pc = 0x79BF00u;
            goto label_79bf00;
        }
    }
    // 0x79bef0: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x79bef4: 0x3e00008  jr          $ra
    ctx->pc = 0x79bef4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79BEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BEF4u;
        // 0x79bef8: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2), 0x79bef8u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BEF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79befc: 0x0  nop
    ctx->pc = 0x79befcu;
    // NOP
label_79bf00:
    // 0x79bf00: 0x5482000f  bnel        $a0, $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x79bf00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x79bf00) {
            // 0x79bf04: 0x31a38  dsll        $v1, $v1, 8 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 8);
            ctx->pc = 0x79BF40u;
            goto label_79bf40;
        }
    }
    ctx->pc = 0x79BF08u;
    // 0x79bf08: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79bf08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x79bf0c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x79bf08) {
            ctx->pc = 0x79BF18u;
            goto label_79bf18;
        }
    }
    // 0x79bf10: 0x3e00008  jr          $ra
    ctx->pc = 0x79bf10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79BF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BF10u;
        // 0x79bf14: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2), 0x79bf14u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BF10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79BF18u;
label_79bf18:
    {
        uint64_t bb_r2 = 0;
        // 0x79bf18: 0x34028000  ori         $v0, $zero, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x79bf1c: 0x2113c  dsll32      $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 4)));
        // 0x79bf20: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79bf24: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79bf24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79bf28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x79bf24) {
            ctx->pc = 0x79BF34u;
            goto label_79bf34;
        }
    }
    // 0x79bf2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x79bf2cu;
    {
        const bool branch_taken_0x79bf2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79BF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BF2Cu;
        // 0x79bf30: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2), 0x79bf30u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bf2c) {
            ctx->pc = 0x79BF38u;
            goto label_79bf38;
        }
    }
label_79bf34:
    // 0x79bf34: 0xaca00000  sw          $zero, 0x0($a1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0), 0x79bf34u);
label_79bf38:
    // 0x79bf38: 0x3e00008  jr          $ra
    ctx->pc = 0x79bf38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79BF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BF38u;
        // 0x79bf3c: 0xfca30010  sd          $v1, 0x10($a1) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 3), 0x79bf3cu);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BF38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79BF40u;
label_79bf40:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x79bf40: 0x34028000  ori         $v0, $zero, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x79bf44: 0x2137c  dsll32      $v0, $v0, 13
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 13)));
        // 0x79bf48: 0x621825  or          $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r2));
        // 0x79bf4c: 0x2484fc01  addiu       $a0, $a0, -0x3FF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294966273)))));
        // 0x79bf50: 0x24020003  addiu       $v0, $zero, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x79bf54: 0xfca30010  sd          $v1, 0x10($a1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 16), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79BF54u);
        // 0x79bf58: 0xaca40008  sw          $a0, 0x8($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79BF58u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79bf5c: 0x3e00008  jr          $ra
    ctx->pc = 0x79bf5cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79BF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BF5Cu;
        // 0x79bf60: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2), 0x79bf60u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79bf64: 0x0  nop
    // NOP
    ctx->pc = 0x79bf68u;
}
} // namespace gh_r022
