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

// Function: Obj35C0_CopyPair_148_C4E0
// Address: 0x35c4e0 - 0x35c4f8
void Obj35C0_CopyPair_148_C4E0_0x35c4e0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Obj35C0_CopyPair_148_C4E0_0x35c4e0");
#endif

    ctx->pc = 0x35c4e0u;

    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x35c4e0: 0xdca20000  ld          $v0, 0x0($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), ctx->pc = 0x35C4E0u)));
        // 0x35c4e4: 0xfc820148  sd          $v0, 0x148($a0)
        WRITE64_PC_EX(ADD32(GPR_U32(ctx, 4), 328), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35C4E4u);
        // 0x35c4e8: 0xdca30008  ld          $v1, 0x8($a1)
        SET_GPR_U64(ctx, 3, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35C4E8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x35c4ec: 0x3e00008  jr          $ra
    ctx->pc = 0x35c4ecu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35C4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C4ECu;
        // 0x35c4f0: 0xfc830150  sd          $v1, 0x150($a0) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 4), 336), GPR_U64(ctx, 3), 0x35c4f0u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C4ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x35c4f4: 0x0  nop
    // NOP
    ctx->pc = 0x35c4f8u;
}