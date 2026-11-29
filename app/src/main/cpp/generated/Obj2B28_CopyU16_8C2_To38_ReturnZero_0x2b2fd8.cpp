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

// Function: Obj2B28_CopyU16_8C2_To38_ReturnZero
// Address: 0x2b2fd8 - 0x2b2ff0
void Obj2B28_CopyU16_8C2_To38_ReturnZero_0x2b2fd8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Obj2B28_CopyU16_8C2_To38_ReturnZero_0x2b2fd8");
#endif

    ctx->pc = 0x2b2fd8u;

    {
        uint64_t bb_r3 = 0;
        // 0x2b2fd8: 0x8c83008c  lw          $v1, 0x8C($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 140), ctx->pc = 0x2B2FD8u)))));
        // 0x2b2fdc: 0x102d  daddu       $v0, $zero, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b2fe0: 0x94650002  lhu         $a1, 0x2($v1)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2B2FE0u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2b2fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x2b2fe4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B2FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2FE4u;
        // 0x2b2fe8: 0xa4850038  sh          $a1, 0x38($a0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 4), 56), (uint16_t)GPR_U32(ctx, 5), 0x2b2fe8u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2b2fec: 0x0  nop
    // NOP
    ctx->pc = 0x2b2ff0u;
}