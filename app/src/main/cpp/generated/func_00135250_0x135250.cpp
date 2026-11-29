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

// Function: func_00135250
// Address: 0x135250 - 0x1352f0
void func_00135250_0x135250(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00135250_0x135250");
#endif

    if (__builtin_expect(ctx->pc != 0x135250u, 0)) {
        switch (ctx->pc) {
            case 0x135280u: goto label_135280;
            default: break;
        }
    }

    ctx->pc = 0x135250u;

    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x135250: 0xc4c10000  lwc1        $f1, 0x0($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 0), ctx->pc = 0x135250u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x135254: 0xc4e00000  lwc1        $f0, 0x0($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 7), 0), ctx->f[1] = bb_f1; ctx->pc = 0x135254u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x135258: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x13525c: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x135260: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x135260 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x135260) {
            ctx->pc = 0x135280u;
            goto label_135280;
        }
    }
    ctx->pc = 0x135268u;
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x135268: 0xc4a10000  lwc1        $f1, 0x0($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 0), ctx->pc = 0x135268u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x13526c: 0xc5000000  lwc1        $f0, 0x0($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 8), 0), ctx->f[1] = bb_f1; ctx->pc = 0x13526Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x135270: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x135274: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x135278: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x135278u;
    {
        const bool branch_taken_0x135278 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x135278) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x135278u;
            // 0x13527c: 0xc4c10008  lwc1        $f1, 0x8($a2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 6), 8), 0x13527cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x135288u;
            goto label_135288;
        }
    }
    ctx->pc = 0x135280u;
label_135280:
    // 0x135280: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x135284: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x135288u;
label_135288:
    {
        float bb_f0 = 0.0f;
        // 0x135288: 0xc4e00008  lwc1        $f0, 0x8($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 7), 8), ctx->pc = 0x135288u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x13528c: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x135290: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x135294: 0x4501fffa  bc1t        . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x135294 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x135294) {
            ctx->pc = 0x135280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135280;
        }
    }
    ctx->pc = 0x13529Cu;
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x13529c: 0xc4a10008  lwc1        $f1, 0x8($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 8), ctx->pc = 0x13529Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1352a0: 0xc5000008  lwc1        $f0, 0x8($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 8), 8), ctx->f[1] = bb_f1; ctx->pc = 0x1352A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1352a4: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1352a8: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1352ac: 0x4501fff4  bc1t        . + 4 + (-0xC << 2)
    {
        const bool branch_taken_0x1352ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1352ac) {
            ctx->pc = 0x135280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135280;
        }
    }
    ctx->pc = 0x1352B4u;
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1352b4: 0xc4c10004  lwc1        $f1, 0x4($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 4), ctx->pc = 0x1352B4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1352b8: 0xc4e00004  lwc1        $f0, 0x4($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 7), 4), ctx->f[1] = bb_f1; ctx->pc = 0x1352B8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1352bc: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1352c0: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1352c4: 0x4501ffee  bc1t        . + 4 + (-0x12 << 2)
    {
        const bool branch_taken_0x1352c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1352c4) {
            ctx->pc = 0x135280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135280;
        }
    }
    ctx->pc = 0x1352CCu;
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1352cc: 0xc4a10004  lwc1        $f1, 0x4($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 4), ctx->pc = 0x1352CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1352d0: 0xc5000004  lwc1        $f0, 0x4($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 8), 4), ctx->f[1] = bb_f1; ctx->pc = 0x1352D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1352d4: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1352d8: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1352dc: 0x4501ffe8  bc1t        . + 4 + (-0x18 << 2)
    {
        const bool branch_taken_0x1352dc = ((ctx->fcr31 & 0x800000));
        // 0x1352e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1352dc) {
            ctx->pc = 0x135280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135280;
        }
    }
    ctx->pc = 0x1352E4u;
    // 0x1352e4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1352E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1352ec: 0x0  nop
    // NOP
    ctx->pc = 0x1352f0u;
}