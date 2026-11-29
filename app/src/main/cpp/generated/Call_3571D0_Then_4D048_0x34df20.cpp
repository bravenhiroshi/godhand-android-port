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

// Function: Call_3571D0_Then_4D048
// Address: 0x34df20 - 0x34df40
void Call_3571D0_Then_4D048_0x34df20(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Call_3571D0_Then_4D048_0x34df20");
#endif

    if (__builtin_expect(ctx->pc != 0x34df20u, 0)) {
        switch (ctx->pc) {
            case 0x34df30u: goto label_34df30;
            default: break;
        }
    }

    ctx->pc = 0x34df20u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34df20: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x34df24: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34DF24u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x34df28: 0xc0d5c74  jal         func_3571D0
    SET_GPR_U32(ctx, 31, 0x34DF30u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003571D0_0x3571d0, 0x3571d0u, 0x34df30u)) {
        return;
    }
label_34df30:
    // 0x34df30: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x34df30u));
    // 0x34df34: 0x80d3412  j           func_34D048
    // 0x34df38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x34D048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34D048u, 0x34DF34u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x34df3c: 0x0  nop
    // NOP
    ctx->pc = 0x34df40u;
}