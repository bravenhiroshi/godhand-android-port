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

// Function: Obj35D0_SetFields_0_4_8_C_D1B0
// Address: 0x35d1b0 - 0x35d1c8
void Obj35D0_SetFields_0_4_8_C_D1B0_0x35d1b0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Obj35D0_SetFields_0_4_8_C_D1B0_0x35d1b0");
#endif

    ctx->pc = 0x35d1b0u;

    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x35d1b0: 0xac88000c  sw          $t0, 0xC($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), GPR_U32(ctx, 8), ctx->pc = 0x35D1B0u);
        // 0x35d1b4: 0xac850000  sw          $a1, 0x0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), GPR_U32(ctx, 5), ctx->pc = 0x35D1B4u);
        // 0x35d1b8: 0xac860004  sw          $a2, 0x4($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), GPR_U32(ctx, 6), ctx->pc = 0x35D1B8u);
    }
    // 0x35d1bc: 0x3e00008  jr          $ra
    ctx->pc = 0x35d1bcu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D1BCu;
        // 0x35d1c0: 0xac870008  sw          $a3, 0x8($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 7), 0x35d1c0u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D1BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x35d1c4: 0x0  nop
    // NOP
    ctx->pc = 0x35d1c8u;
}