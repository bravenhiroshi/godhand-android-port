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

// Function: cModel_getMeshPtr
// Address: 0x14b6f8 - 0x14b730
void cModel_getMeshPtr_0x14b6f8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cModel_getMeshPtr_0x14b6f8");
#endif

    if (__builtin_expect(ctx->pc != 0x14b6f8u, 0)) {
        switch (ctx->pc) {
            case 0x14b710u: goto label_14b710;
            default: break;
        }
    }


    // 0x14b6f8: 0x24a3ffff  addiu       $v1, $a1, -0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x14b6fc: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x14b6fcu;
    {
        const bool branch_taken_0x14b6fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B6FCu;
        // 0x14b700: 0x8c82025c  lw          $v0, 0x25C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 604), 0x14b700u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b6fc) {
            ctx->pc = 0x14B728u;
            goto label_14b728;
        }
    }
    ctx->pc = 0x14B704u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x14b704: 0x2405ffff  addiu       $a1, $zero, -0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x14b708: 0x8c420404  lw          $v0, 0x404($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1028), ctx->pc = 0x14B708u)))));
        // 0x14b70c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_14b710:
    // 0x14b710: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x14b710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x14b714: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        if (branch_taken_0x14b710) {
            ctx->pc = 0x14B720u;
            goto label_14b720;
        }
    }
    // 0x14b718: 0x3e00008  jr          $ra
    ctx->pc = 0x14b718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14B71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B718u;
        // 0x14b71c: 0x8c82025c  lw          $v0, 0x25C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 604), 0x14b71cu));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_14b720:
    // 0x14b720: 0x5465fffb  bnel        $v1, $a1, . + 4 + (-0x5 << 2)
    ctx->pc = 0x14b720u;
    {
        const bool branch_taken_0x14b720 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x14b720) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14B720u;
            // 0x14b724: 0x8c420404  lw          $v0, 0x404($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1028), 0x14b724u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14B710u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b710;
        }
    }
    ctx->pc = 0x14B728u;
label_14b728:
    // 0x14b728: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B730u;
}