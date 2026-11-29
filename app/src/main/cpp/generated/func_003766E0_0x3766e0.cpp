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

// Function: func_003766E0
// Address: 0x3766e0 - 0x3766f8
void func_003766E0_0x3766e0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003766E0_0x3766e0");
#endif

    ctx->pc = 0x3766e0u;

    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x3766e0: 0x8c830030  lw          $v1, 0x30($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 48), ctx->pc = 0x3766E0u)))));
        // 0x3766e4: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x3766e8: 0x24630010  addiu       $v1, $v1, 0x10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 16)))));
        // 0x3766ec: 0xac830034  sw          $v1, 0x34($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 52), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3766ECu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3766f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3766f0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3766F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3766F0u;
        // 0x3766f4: 0xac830030  sw          $v1, 0x30($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 3), 0x3766f4u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3766F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3766F8u;
}