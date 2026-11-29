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

// Function: func_002CB070
// Address: 0x2cb070 - 0x2cb080
void func_002CB070_0x2cb070(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002CB070_0x2cb070");
#endif

    ctx->pc = 0x2cb070u;

    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2cb070: 0xac800028  sw          $zero, 0x28($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 40), GPR_U32(ctx, 0), ctx->pc = 0x2CB070u);
        // 0x2cb074: 0xac800024  sw          $zero, 0x24($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 36), GPR_U32(ctx, 0), ctx->pc = 0x2CB074u);
    }
    // 0x2cb078: 0x3e00008  jr          $ra
    ctx->pc = 0x2cb078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CB07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB078u;
        // 0x2cb07c: 0xac800020  sw          $zero, 0x20($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0), 0x2cb07cu);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CB078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CB080u;
}