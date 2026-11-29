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
// Function: uncaught_exception__Fv
// Address: 0x7ca440 - 0x7ca478
void uncaught_exception__Fv_0x7ca440(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("uncaught_exception__Fv_0x7ca440");
#endif

    if (__builtin_expect(ctx->pc != 0x7ca440u, 0)) {
        switch (ctx->pc) {
            case 0x7ca450u: goto label_7ca450;
            default: break;
        }
    }


    ctx->pc = 0x7ca440u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7ca440: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x7ca444: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CA444u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7ca448: 0xc1f2d0c  jal         func_7CB430
    SET_GPR_U32(ctx, 31, 0x7CA450u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___get_eh_info_0x7cb430, 0x7CB430u, 0x7CA450u)) {
        return;
    }
label_7ca450:
    // 0x7ca450: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7ca450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x7ca450u));
    // 0x7ca454: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7ca454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7ca458: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7ca454) {
            ctx->pc = 0x7CA464u;
            goto label_7ca464;
        }
    }
    ctx->pc = 0x7CA45Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7ca45c: 0x8c420014  lw          $v0, 0x14($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), ctx->pc = 0x7CA45Cu)))));
        // 0x7ca460: 0x2c430001  sltiu       $v1, $v0, 0x1
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_7ca464:
    // 0x7ca464: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7ca464u));
    // 0x7ca468: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7ca468u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca46c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7ca470: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CA46Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7ca474: 0x0  nop
    // NOP
    ctx->pc = 0x7ca478u;
}
} // namespace gh_mcport
