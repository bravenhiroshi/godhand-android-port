#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r301_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r301
{
// Function: Main__15cR301CannonBall
// Address: 0x79b320 - 0x79b340
void Main__15cR301CannonBall_0x79b320(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Main__15cR301CannonBall_0x79b320");
#endif

    if (__builtin_expect(ctx->pc != 0x79b320u, 0)) {
        switch (ctx->pc) {
            case 0x79b330u: goto label_79b330;
            default: break;
        }
    }


    ctx->pc = 0x79b320u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79b320: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x79b324: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B324u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79b328: 0xc1e6cd0  jal         func_79B340
    SET_GPR_U32(ctx, 31, 0x79B330u);
    if (!runtime->callDirectStatic(rdram, ctx, &ScaleCtrl__15cR301CannonBall_0x79b340, 0x79B340u, 0x79B330u)) {
        return;
    }
label_79b330:
    // 0x79b330: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79b330u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x79b330u));
    // 0x79b334: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79b338: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79b33c: 0x0  nop
    // NOP
    ctx->pc = 0x79b340u;
}
} // namespace gh_r301
