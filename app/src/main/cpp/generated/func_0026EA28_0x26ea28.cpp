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

// Function: func_0026EA28
// Address: 0x26ea28 - 0x26ea50
void func_0026EA28_0x26ea28(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026EA28_0x26ea28");
#endif

    ctx->pc = 0x26ea28u;

    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x26ea28: 0xc48116c0  lwc1        $f1, 0x16C0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 5824), ctx->pc = 0x26EA28u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x26ea2c: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x26ea30: 0x0  nop
        // NOP
        // 0x26ea34: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x26ea38: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x26ea3c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x26ea3c = ((ctx->fcr31 & 0x800000));
        // 0x26ea40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x26ea3c) {
            ctx->pc = 0x26EA48u;
            goto label_26ea48;
        }
    }
    // 0x26ea44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x26ea44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26ea48:
    // 0x26ea48: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26EA48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26EA50u;
}