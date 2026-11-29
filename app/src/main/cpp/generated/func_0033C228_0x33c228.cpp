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

// Function: func_0033C228
// Address: 0x33c228 - 0x33c238
void func_0033C228_0x33c228(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0033C228_0x33c228");
#endif


    // 0x33c228: 0x3e00008  jr          $ra
    ctx->pc = 0x33c228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C228u;
        // 0x33c22c: 0xa0800001  sb          $zero, 0x1($a0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0), 0x33c22cu);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33C230u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33c230: 0x27bd0080  addiu       $sp, $sp, 0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128)))));
        // 0x33c234: 0x0  nop
        // NOP
        ctx->pc = 0x33c238u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}