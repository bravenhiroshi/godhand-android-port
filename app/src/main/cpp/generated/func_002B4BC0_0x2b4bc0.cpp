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

// Function: func_002B4BC0
// Address: 0x2b4bc0 - 0x2b4be8
void func_002B4BC0_0x2b4bc0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002B4BC0_0x2b4bc0");
#endif

    if (__builtin_expect(ctx->pc != 0x2b4bc0u, 0)) {
        switch (ctx->pc) {
            case 0x2b4bdcu: goto label_2b4bdc;
            default: break;
        }
    }

    ctx->pc = 0x2b4bc0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b4bc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x2b4bc4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B4BC4u);
        // 0x2b4bc8: 0x90820014  lbu         $v0, 0x14($a0)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B4BC8u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2b4bcc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2b4bccu;
    {
        const bool branch_taken_0x2b4bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4BCCu;
        // 0x2b4bd0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2b4bd0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4bcc) {
            ctx->pc = 0x2B4BE0u;
            goto label_2b4be0;
        }
    }
    // 0x2b4bd4: 0xc0d19aa  jal         func_3466A8
    SET_GPR_U32(ctx, 31, 0x2B4BDCu);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward325F20_3466A8_0x3466a8, 0x3466a8u, 0x2b4bdcu)) {
        return;
    }
label_2b4bdc:
    // 0x2b4bdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b4bdcu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2b4bdcu));
label_2b4be0:
    // 0x2b4be0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2b4be4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4BE8u;
}