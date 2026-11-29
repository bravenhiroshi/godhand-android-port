#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r022_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r022
{
// Function: R022Move__Fv
// Address: 0x799340 - 0x799370
void R022Move__Fv_0x799340(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("R022Move__Fv_0x799340");
#endif

    if (__builtin_expect(ctx->pc != 0x799340u, 0)) {
        switch (ctx->pc) {
            case 0x799358u: goto label_799358;
            case 0x799360u: goto label_799360;
            default: break;
        }
    }


    ctx->pc = 0x799340u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799340: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x799344: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799344u);
        // 0x799348: 0x3c10007a  lui         $s0, 0x7A
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)122 << 16));
        // 0x79934c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79934Cu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x799350: 0xc1e6596  jal         func_799658
    SET_GPR_U32(ctx, 31, 0x799358u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799350u;
    // 0x799354: 0x8e04cd8c  lw          $a0, -0x3274($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4294954380), 0x799354u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &move__5cR022_0x799658, 0x799658u, 0x799358u)) {
        return;
    }
label_799358:
    // 0x799358: 0xc1e6658  jal         func_799960
    SET_GPR_U32(ctx, 31, 0x799360u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799358u;
    // 0x79935c: 0x8e04cd8c  lw          $a0, -0x3274($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4294954380), 0x79935cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &tranc__5cR022_0x799960, 0x799960u, 0x799360u)) {
        return;
    }
    ctx->pc = 0x799360u;
label_799360:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799360: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x799360u));
        // 0x799364: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x799364u));
    }
    // 0x799368: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79936c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799370u;
}
} // namespace gh_r022
