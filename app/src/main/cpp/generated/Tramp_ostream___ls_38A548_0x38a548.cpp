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

// Function: Tramp_ostream___ls_38A548
// Address: 0x38a548 - 0x38a568
void Tramp_ostream___ls_38A548_0x38a548(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Tramp_ostream___ls_38A548_0x38a548");
#endif

    if (__builtin_expect(ctx->pc != 0x38a548u, 0)) {
        switch (ctx->pc) {
            case 0x38a558u: goto label_38a558;
            default: break;
        }
    }

    ctx->pc = 0x38a548u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38a548: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x38a54c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38A54Cu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x38a550: 0xc0e238c  jal         func_388E30
    SET_GPR_U32(ctx, 31, 0x38A558u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___ls__7ostreamPCc_0x388e30, 0x388e30u, 0x38a558u)) {
        return;
    }
label_38a558:
    // 0x38a558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38a558u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x38a558u));
    // 0x38a55c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x38a560: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x38a564: 0x0  nop
    // NOP
    ctx->pc = 0x38a568u;
}