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

// Function: func_0033FAA0
// Address: 0x33faa0 - 0x33fad0
void func_0033FAA0_0x33faa0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0033FAA0_0x33faa0");
#endif


    // 0x33faa0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x33faa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 12), 0x33faa0u));
    // 0x33faa4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x33faa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x33faa8: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x33faa4) {
            ctx->pc = 0x33FAC8u;
            goto label_33fac8;
        }
    }
    ctx->pc = 0x33FAACu;
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x33faac: 0xac880024  sw          $t0, 0x24($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 36), GPR_U32(ctx, 8), ctx->pc = 0x33FAACu);
        // 0x33fab0: 0xac850018  sw          $a1, 0x18($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 24), GPR_U32(ctx, 5), ctx->pc = 0x33FAB0u);
        // 0x33fab4: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x33fab8: 0xac86001c  sw          $a2, 0x1C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 28), GPR_U32(ctx, 6), ctx->pc = 0x33FAB8u);
        // 0x33fabc: 0xac830014  sw          $v1, 0x14($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 20), GPR_U32(ctx, 3), ctx->pc = 0x33FABCu);
    }
    // 0x33fac0: 0x3e00008  jr          $ra
    ctx->pc = 0x33fac0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33FAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FAC0u;
        // 0x33fac4: 0xac870020  sw          $a3, 0x20($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 7), 0x33fac4u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33FAC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33FAC8u;
label_33fac8:
    // 0x33fac8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x33facc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33FAC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33FAD0u;
}