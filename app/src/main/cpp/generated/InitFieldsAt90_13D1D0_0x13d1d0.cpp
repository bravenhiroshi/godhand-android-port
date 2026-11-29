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

// Function: InitFieldsAt90_13D1D0
// Address: 0x13d1d0 - 0x13d1e8
void InitFieldsAt90_13D1D0_0x13d1d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("InitFieldsAt90_13D1D0_0x13d1d0");
#endif

    ctx->pc = 0x13d1d0u;

    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x13d1d0: 0x24020006  addiu       $v0, $zero, 0x6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 6)))));
        // 0x13d1d4: 0xa0800092  sb          $zero, 0x92($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 146), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x13D1D4u);
        // 0x13d1d8: 0xa4820090  sh          $v0, 0x90($a0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 144), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x13D1D8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x13d1dc: 0x3e00008  jr          $ra
    ctx->pc = 0x13d1dcu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D1DCu;
        // 0x13d1e0: 0xa0800093  sb          $zero, 0x93($a0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 4), 147), (uint8_t)GPR_U32(ctx, 0), 0x13d1e0u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D1DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x13d1e4: 0x0  nop
    // NOP
    ctx->pc = 0x13d1e8u;
}