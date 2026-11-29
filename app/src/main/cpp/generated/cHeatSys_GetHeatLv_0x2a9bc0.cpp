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

// Function: cHeatSys_GetHeatLv
// Address: 0x2a9bc0 - 0x2a9bf0
void cHeatSys_GetHeatLv_0x2a9bc0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cHeatSys_GetHeatLv_0x2a9bc0");
#endif

    ctx->pc = 0x2a9bc0u;

    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2a9bc0: 0xc4810004  lwc1        $f1, 0x4($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->pc = 0x2A9BC0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2a9bc4: 0xc480000c  lwc1        $f0, 0xC($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), ctx->f[1] = bb_f1; ctx->pc = 0x2A9BC4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2a9bc8: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2a9bcc: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2a9bd0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2a9bd0 = (!(ctx->fcr31 & 0x800000));
        // 0x2a9bd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2a9bd0) {
            ctx->pc = 0x2A9BE0u;
            goto label_2a9be0;
        }
    }
    // 0x2a9bd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2a9bd8u;
    {
        const bool branch_taken_0x2a9bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9BD8u;
        // 0x2a9bdc: 0xac800014  sw          $zero, 0x14($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0), 0x2a9bdcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9bd8) {
            ctx->pc = 0x2A9BE4u;
            goto label_2a9be4;
        }
    }
label_2a9be0:
    // 0x2a9be0: 0xac820014  sw          $v0, 0x14($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2), 0x2a9be0u);
label_2a9be4:
    // 0x2a9be4: 0x3e00008  jr          $ra
    ctx->pc = 0x2a9be4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9BE4u;
        // 0x2a9be8: 0x8c820014  lw          $v0, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 20), 0x2a9be8u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2a9bec: 0x0  nop
    // NOP
    ctx->pc = 0x2a9bf0u;
}