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
// Address: 0x322f58 - 0x322f80
void ps2__InitSys_0x322f58(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2__InitSys_0x322f58");
#endif

    if (__builtin_expect(ctx->pc != 0x322f58u, 0)) {
        switch (ctx->pc) {
            case 0x322f68u: goto label_322f68;
            case 0x322f70u: goto label_322f70;
            default: break;
        }
    }

    ctx->pc = 0x322f58u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x322f58: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x322f5c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x322F5Cu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x322f60: 0xc0c9220  jal         func_324880
    SET_GPR_U32(ctx, 31, 0x322F68u);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33E6A8_324880_0x324880, 0x324880u, 0x322f68u)) {
        return;
    }
label_322f68:
    // 0x322f68: 0xc0c8be0  jal         func_322F80
    SET_GPR_U32(ctx, 31, 0x322F70u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00322F80_0x322f80, 0x322f80u, 0x322f70u)) {
        return;
    }
label_322f70:
    // 0x322f70: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x322f70u));
    // 0x322f74: 0x80c9226  j           func_324898
    // 0x322f78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x324898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324898u, 0x322F74u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x322f7c: 0x0  nop
    // NOP
    ctx->pc = 0x322f80u;
}