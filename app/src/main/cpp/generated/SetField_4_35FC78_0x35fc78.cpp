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

// Function: SetField_4_35FC78
// Address: 0x35fc78 - 0x35fc88
void SetField_4_35FC78_0x35fc78(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("SetField_4_35FC78_0x35fc78");
#endif


    // 0x35fc78: 0x3e00008  jr          $ra
    ctx->pc = 0x35fc78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35FC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FC78u;
        // 0x35fc7c: 0xac850010  sw          $a1, 0x10($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5), 0x35fc7cu);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FC78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35FC80u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x35fc80: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x35fc84: 0x0  nop
        // NOP
        ctx->pc = 0x35fc88u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}