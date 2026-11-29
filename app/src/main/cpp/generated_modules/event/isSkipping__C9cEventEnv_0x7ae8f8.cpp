#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: isSkipping__C9cEventEnv
// Address: 0x7ae8f8 - 0x7ae920
void isSkipping__C9cEventEnv_0x7ae8f8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("isSkipping__C9cEventEnv_0x7ae8f8");
#endif

    ctx->pc = 0x7ae8f8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x7ae8f8: 0x8c830028  lw          $v1, 0x28($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 40), ctx->pc = 0x7AE8F8u)))));
        // 0x7ae8fc: 0x3117a  dsrl        $v0, $v1, 5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 >> 5));
        // 0x7ae900: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7ae904: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7ae904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7ae908: 0x311fa  dsrl        $v0, $v1, 7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) >> 7);
        if (branch_taken_0x7ae904) {
            ctx->pc = 0x7AE914u;
            goto label_7ae914;
        }
    }
    ctx->pc = 0x7AE90Cu;
    // 0x7ae90c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7ae910: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE90Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE914u;
label_7ae914:
    // 0x7ae914: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7ae918: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7ae91c: 0x0  nop
    // NOP
    ctx->pc = 0x7ae920u;
}
} // namespace gh_event
