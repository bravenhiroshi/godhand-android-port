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

// Function: Obj293_OrByte_5A4
// Address: 0x293738 - 0x293750
void Obj293_OrByte_5A4_0x293738(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Obj293_OrByte_5A4_0x293738");
#endif

    ctx->pc = 0x293738u;

    {
        uint64_t bb_r2 = 0;
        // 0x293738: 0x908205a4  lbu         $v0, 0x5A4($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 1444), ctx->pc = 0x293738u))));
        // 0x29373c: 0x451025  or          $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 5)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x293740: 0x3e00008  jr          $ra
    ctx->pc = 0x293740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x293744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293740u;
        // 0x293744: 0xa08205a4  sb          $v0, 0x5A4($a0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 4), 1444), (uint8_t)GPR_U32(ctx, 2), 0x293744u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x293748: 0xa08005a4  sb          $zero, 0x5A4($a0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 4), 1444), (uint8_t)GPR_U32(ctx, 0), 0x293748u);
    // 0x29374c: 0x0  nop
    // NOP
    ctx->pc = 0x293750u;
}