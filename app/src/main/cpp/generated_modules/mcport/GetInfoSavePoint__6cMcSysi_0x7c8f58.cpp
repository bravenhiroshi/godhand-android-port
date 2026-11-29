#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "mcport_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_mcport
{
// Function: GetInfoSavePoint__6cMcSysi
// Address: 0x7c8f58 - 0x7c8f78
void GetInfoSavePoint__6cMcSysi_0x7c8f58(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("GetInfoSavePoint__6cMcSysi_0x7c8f58");
#endif

    if (__builtin_expect(ctx->pc != 0x7c8f58u, 0)) {
        switch (ctx->pc) {
            case 0x7c8f68u: goto label_7c8f68;
            default: break;
        }
    }


    ctx->pc = 0x7c8f58u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c8f58: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x7c8f5c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C8F5Cu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7c8f60: 0xc1f23d2  jal         func_7C8F48
    SET_GPR_U32(ctx, 31, 0x7C8F68u);
    if (!runtime->callDirectStatic(rdram, ctx, &GetInfoDataAddr__6cMcSysi_0x7c8f48, 0x7C8F48u, 0x7C8F68u)) {
        return;
    }
    ctx->pc = 0x7C8F68u;
label_7c8f68:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7c8f68: 0x8c420004  lw          $v0, 0x4($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->pc = 0x7C8F68u)))));
        // 0x7c8f6c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C8F6Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c8f70: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7c8f74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C8F78u;
}
} // namespace gh_mcport
