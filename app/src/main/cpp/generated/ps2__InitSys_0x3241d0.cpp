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

// Function: _InitSys
// Address: 0x3241d0 - 0x3241f8
void ps2__InitSys_0x3241d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2__InitSys_0x3241d0");
#endif

    if (__builtin_expect(ctx->pc != 0x3241d0u, 0)) {
        switch (ctx->pc) {
            case 0x3241e0u: goto label_3241e0;
            case 0x3241e8u: goto label_3241e8;
            default: break;
        }
    }

    ctx->pc = 0x3241d0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3241d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x3241d4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3241D4u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3241d8: 0xc0c9220  jal         func_324880
    SET_GPR_U32(ctx, 31, 0x3241E0u);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33E6A8_324880_0x324880, 0x324880u, 0x3241e0u)) {
        return;
    }
label_3241e0:
    // 0x3241e0: 0xc0c907e  jal         func_3241F8
    SET_GPR_U32(ctx, 31, 0x3241E8u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003241F8_0x3241f8, 0x3241f8u, 0x3241e8u)) {
        return;
    }
label_3241e8:
    // 0x3241e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3241e8u));
    // 0x3241ec: 0x80c9226  j           func_324898
    // 0x3241f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x324898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324898u, 0x3241ECu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x3241f4: 0x0  nop
    // NOP
    ctx->pc = 0x3241f8u;
}