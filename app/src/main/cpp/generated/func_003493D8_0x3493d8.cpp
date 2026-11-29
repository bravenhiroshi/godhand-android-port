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

// Function: func_003493D8
// Address: 0x3493d8 - 0x349408
void func_003493D8_0x3493d8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003493D8_0x3493d8");
#endif

    if (__builtin_expect(ctx->pc != 0x3493d8u, 0)) {
        switch (ctx->pc) {
            case 0x3493e8u: goto label_3493e8;
            case 0x3493fcu: goto label_3493fc;
            default: break;
        }
    }

    ctx->pc = 0x3493d8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3493d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x3493dc: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3493DCu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3493e0: 0xc0d14ac  jal         func_3452B0
    SET_GPR_U32(ctx, 31, 0x3493E8u);
    if (!runtime->callDirectStatic(rdram, ctx, &GetD003EC7E0_3452B0_0x3452b0, 0x3452b0u, 0x3493e8u)) {
        return;
    }
label_3493e8:
    // 0x3493e8: 0x8c430040  lw          $v1, 0x40($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 64), 0x3493e8u));
    // 0x3493ec: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3493ecu;
    {
        const bool branch_taken_0x3493ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3493F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3493ECu;
        // 0x3493f0: 0x8c440044  lw          $a0, 0x44($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 68), 0x3493f0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3493ec) {
            ctx->pc = 0x3493FCu;
            goto label_3493fc;
        }
    }
    ctx->pc = 0x3493F4u;
    // 0x3493f4: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3493FCu);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3493F4u, 0x3493FCu, "JALR")) {
            return;
        }
    }
label_3493fc:
    // 0x3493fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3493fcu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3493fcu));
    // 0x349400: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x349404: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x349408u;
}