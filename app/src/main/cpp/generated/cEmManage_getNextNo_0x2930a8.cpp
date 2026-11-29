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

// Function: cEmManage_getNextNo
// Address: 0x2930a8 - 0x2930b8
void cEmManage_getNextNo_0x2930a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cEmManage_getNextNo_0x2930a8");
#endif

    ctx->pc = 0x2930a8u;

    {
        uint64_t bb_r2 = 0;
        // 0x2930a8: 0x8c82055c  lw          $v0, 0x55C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 1372), ctx->pc = 0x2930A8u)))));
        // 0x2930ac: 0x24430001  addiu       $v1, $v0, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2930b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2930b0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2930B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2930B0u;
        // 0x2930b4: 0xac83055c  sw          $v1, 0x55C($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 1372), GPR_U32(ctx, 3), 0x2930b4u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2930B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2930B8u;
}