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

// Function: StoreMotionParams_2609E0
// Address: 0x2609e0 - 0x2609f8
void StoreMotionParams_2609E0_0x2609e0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("StoreMotionParams_2609E0_0x2609e0");
#endif

    ctx->pc = 0x2609e0u;

    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2609e0: 0xa4891880  sh          $t1, 0x1880($a0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 6272), (uint16_t)GPR_U32(ctx, 9), ctx->pc = 0x2609E0u);
        // 0x2609e4: 0xac851874  sw          $a1, 0x1874($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 6260), GPR_U32(ctx, 5), ctx->pc = 0x2609E4u);
        // 0x2609e8: 0xac861870  sw          $a2, 0x1870($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 6256), GPR_U32(ctx, 6), ctx->pc = 0x2609E8u);
        // 0x2609ec: 0xac871878  sw          $a3, 0x1878($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 6264), GPR_U32(ctx, 7), ctx->pc = 0x2609ECu);
    }
    // 0x2609f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2609f0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2609F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2609F0u;
        // 0x2609f4: 0xac88187c  sw          $t0, 0x187C($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 6268), GPR_U32(ctx, 8), 0x2609f4u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2609F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2609F8u;
}