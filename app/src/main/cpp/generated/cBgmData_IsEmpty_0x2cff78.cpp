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

// Function: cBgmData_IsEmpty
// Address: 0x2cff78 - 0x2cff90
void cBgmData_IsEmpty_0x2cff78(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cBgmData_IsEmpty_0x2cff78");
#endif


    // 0x2cff78: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2cff78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x2cff78u));
    // 0x2cff7c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2cff80: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CFF7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CFF84u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2cff84: 0x0  nop
        // NOP
        // 0x2cff88: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x2cff8c: 0x0  nop
        // NOP
        ctx->pc = 0x2cff90u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}