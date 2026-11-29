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

// Function: func_0031BE78
// Address: 0x31be78 - 0x31be88
void func_0031BE78_0x31be78(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0031BE78_0x31be78");
#endif

    ctx->pc = 0x31be78u;

    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x31be78: 0xac800018  sw          $zero, 0x18($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 24), GPR_U32(ctx, 0), ctx->pc = 0x31BE78u);
        // 0x31be7c: 0xac800008  sw          $zero, 0x8($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), GPR_U32(ctx, 0), ctx->pc = 0x31BE7Cu);
    }
    // 0x31be80: 0x3e00008  jr          $ra
    ctx->pc = 0x31be80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31BE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BE80u;
        // 0x31be84: 0xac800010  sw          $zero, 0x10($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0), 0x31be84u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31BE88u;
}