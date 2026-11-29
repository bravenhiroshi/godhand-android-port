#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "r501_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r501
{
// Function: SetView__4Siteb
// Address: 0x79f648 - 0x79f680
void SetView__4Siteb_0x79f648(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("SetView__4Siteb_0x79f648");
#endif


    // 0x79f648: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x79f648u;
    {
        const bool branch_taken_0x79f648 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x79F64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F648u;
        // 0x79f64c: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x79f64cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f648) {
            ctx->pc = 0x79F668u;
            goto label_79f668;
        }
    }
    ctx->pc = 0x79F650u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x79f650: 0x3c03f7ff  lui         $v1, 0xF7FF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63487 << 16)))));
        // 0x79f654: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x79f658: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 44), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79F658u)))));
        // 0x79f65c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79f660: 0x3e00008  jr          $ra
    ctx->pc = 0x79f660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79F664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F660u;
        // 0x79f664: 0xac82002c  sw          $v0, 0x2C($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2), 0x79f664u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79F660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79F668u;
label_79f668:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x79f668: 0x3c030800  lui         $v1, 0x800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x79f66c: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 44), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79F66Cu)))));
        // 0x79f670: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79f674: 0x3e00008  jr          $ra
    ctx->pc = 0x79f674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79F678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F674u;
        // 0x79f678: 0xac82002c  sw          $v0, 0x2C($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2), 0x79f678u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79F674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79f67c: 0x0  nop
    // NOP
    ctx->pc = 0x79f680u;
}
} // namespace gh_r501
