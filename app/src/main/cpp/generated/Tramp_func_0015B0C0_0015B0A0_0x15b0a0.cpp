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

// Function: Tramp_func_0015B0C0_0015B0A0
// Address: 0x15b0a0 - 0x15b0c0
void Tramp_func_0015B0C0_0015B0A0_0x15b0a0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Tramp_func_0015B0C0_0015B0A0_0x15b0a0");
#endif

    if (__builtin_expect(ctx->pc != 0x15b0a0u, 0)) {
        switch (ctx->pc) {
            case 0x15b0b0u: goto label_15b0b0;
            default: break;
        }
    }

    ctx->pc = 0x15b0a0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x15b0a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x15b0a4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15B0A4u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x15b0a8: 0xc056c30  jal         func_15B0C0
    SET_GPR_U32(ctx, 31, 0x15B0B0u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0015B0C0_0x15b0c0, 0x15b0c0u, 0x15b0b0u)) {
        return;
    }
label_15b0b0:
    // 0x15b0b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15b0b0u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x15b0b0u));
    // 0x15b0b4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x15b0b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x15b0bc: 0x0  nop
    // NOP
    ctx->pc = 0x15b0c0u;
}