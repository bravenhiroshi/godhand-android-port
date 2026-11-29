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

// Function: func_002A9790
// Address: 0x2a9790 - 0x2a97a0
void func_002A9790_0x2a9790(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002A9790_0x2a9790");
#endif

    ctx->pc = 0x2a9790u;

    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2a9790: 0xac800014  sw          $zero, 0x14($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 20), GPR_U32(ctx, 0), ctx->pc = 0x2A9790u);
        // 0x2a9794: 0xac800000  sw          $zero, 0x0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), GPR_U32(ctx, 0), ctx->pc = 0x2A9794u);
    }
    // 0x2a9798: 0x3e00008  jr          $ra
    ctx->pc = 0x2a9798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A979Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9798u;
        // 0x2a979c: 0xac800010  sw          $zero, 0x10($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0), 0x2a979cu);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A97A0u;
}