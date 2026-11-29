#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: callExtraPlayQuit__9cEventEnv
// Address: 0x7aebc0 - 0x7aebe8
void callExtraPlayQuit__9cEventEnv_0x7aebc0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("callExtraPlayQuit__9cEventEnv_0x7aebc0");
#endif

    if (__builtin_expect(ctx->pc != 0x7aebc0u, 0)) {
        switch (ctx->pc) {
            case 0x7aebdcu: goto label_7aebdc;
            default: break;
        }
    }


    ctx->pc = 0x7aebc0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7aebc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x7aebc4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AEBC4u);
        // 0x7aebc8: 0x8c820038  lw          $v0, 0x38($a0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 56), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AEBC8u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7aebcc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7aebccu;
    {
        const bool branch_taken_0x7aebcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AEBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEBCCu;
        // 0x7aebd0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7aebd0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aebcc) {
            ctx->pc = 0x7AEBE0u;
            goto label_7aebe0;
        }
    }
    // 0x7aebd4: 0x40f809  jalr        $v0
    ctx->pc = 0x7aebd4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7AEBDCu);
        ctx->pc = 0x7AEBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEBD4u;
        // 0x7aebd8: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 16), 0x7aebd8u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x7AEBD4u, 0x7AEBDCu, "JALR")) {
            return;
        }
    }
label_7aebdc:
    // 0x7aebdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7aebdcu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7aebdcu));
label_7aebe0:
    // 0x7aebe0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7aebe4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AEBE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AEBE8u;
}
} // namespace gh_event
