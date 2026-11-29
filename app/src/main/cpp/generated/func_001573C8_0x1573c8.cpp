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

// Function: func_001573C8
// Address: 0x1573c8 - 0x157498
void func_001573C8_0x1573c8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001573C8_0x1573c8");
#endif

    if (__builtin_expect(ctx->pc != 0x1573c8u, 0)) {
        switch (ctx->pc) {
            case 0x15742cu: goto label_15742c;
            default: break;
        }
    }

    ctx->pc = 0x1573c8u;

    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = 0.0f;
        float bb_f9 = 0.0f;
        float bb_f10 = 0.0f;
        // 0x1573c8: 0xc4aa0008  lwc1        $f10, 0x8($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), ctx->pc = 0x1573C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f10 = f; }
        // 0x1573cc: 0xc4800008  lwc1        $f0, 0x8($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), ctx->f[10] = bb_f10; ctx->pc = 0x1573CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1573d0: 0xc4a90000  lwc1        $f9, 0x0($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), ctx->f[0] = bb_f0; ctx->f[10] = bb_f10; ctx->pc = 0x1573D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f9 = f; }
        // 0x1573d4: 0xc4c10008  lwc1        $f1, 0x8($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), ctx->f[0] = bb_f0; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->pc = 0x1573D4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1573d8: 0x460a0181  sub.s       $f6, $f0, $f10
        bb_f6 = FPU_SUB_S(bb_f0, bb_f10);
        // 0x1573dc: 0xc4820000  lwc1        $f2, 0x0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[6] = bb_f6; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->pc = 0x1573DCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1573e0: 0xc4c30000  lwc1        $f3, 0x0($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[6] = bb_f6; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->pc = 0x1573E0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x1573e4: 0x460a09c1  sub.s       $f7, $f1, $f10
        bb_f7 = FPU_SUB_S(bb_f1, bb_f10);
        // 0x1573e8: 0x46091101  sub.s       $f4, $f2, $f9
        bb_f4 = FPU_SUB_S(bb_f2, bb_f9);
        // 0x1573ec: 0xc5000008  lwc1        $f0, 0x8($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->pc = 0x1573ECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1573f0: 0x460918c1  sub.s       $f3, $f3, $f9
        bb_f3 = FPU_SUB_S(bb_f3, bb_f9);
        // 0x1573f4: 0xc5020000  lwc1        $f2, 0x0($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->pc = 0x1573F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1573f8: 0x460a0201  sub.s       $f8, $f0, $f10
        ctx->f[8] = FPU_SUB_S(bb_f0, bb_f10);
        // 0x1573fc: 0x46043842  mul.s       $f1, $f7, $f4
        bb_f1 = FPU_MUL_S(bb_f7, bb_f4);
        // 0x157400: 0x46061802  mul.s       $f0, $f3, $f6
        bb_f0 = FPU_MUL_S(bb_f3, bb_f6);
        // 0x157404: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x157408: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
        ctx->f[9] = bb_f9;
        ctx->f[10] = bb_f10;
    }
    // 0x15740c: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x15740c = ((ctx->fcr31 & 0x800000));
        // 0x157410: 0x46091141  sub.s       $f5, $f2, $f9 (Delay Slot)
        ctx->f[5] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
        if (branch_taken_0x15740c) {
            ctx->pc = 0x15742Cu;
            goto label_15742c;
        }
    }
    ctx->pc = 0x157414u;
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x157414: 0x46062842  mul.s       $f1, $f5, $f6
        bb_f1 = FPU_MUL_S(ctx->f[5], ctx->f[6]);
        // 0x157418: 0x46044002  mul.s       $f0, $f8, $f4
        bb_f0 = FPU_MUL_S(ctx->f[8], ctx->f[4]);
        // 0x15741c: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x157420: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x157424: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x157424u;
    {
        const bool branch_taken_0x157424 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x157424) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x157424u;
            // 0x157428: 0xc4e10008  lwc1        $f1, 0x8($a3) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 7), 8), 0x157428u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x157434u;
            goto label_157434;
        }
    }
    ctx->pc = 0x15742Cu;
label_15742c:
    // 0x15742c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x157430: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15742Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157434u;
label_157434:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = ctx->f[1];
        float bb_f2 = 0.0f;
        float bb_f3 = ctx->f[3];
        float bb_f4 = ctx->f[4];
        float bb_f5 = ctx->f[5];
        float bb_f6 = ctx->f[6];
        float bb_f7 = ctx->f[7];
        // 0x157434: 0xc4e00000  lwc1        $f0, 0x0($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 7), 0), ctx->pc = 0x157434u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x157438: 0x460a0841  sub.s       $f1, $f1, $f10
        bb_f1 = FPU_SUB_S(bb_f1, ctx->f[10]);
        // 0x15743c: 0x46090001  sub.s       $f0, $f0, $f9
        bb_f0 = FPU_SUB_S(bb_f0, ctx->f[9]);
        // 0x157440: 0x46013181  sub.s       $f6, $f6, $f1
        bb_f6 = FPU_SUB_S(bb_f6, bb_f1);
        // 0x157444: 0x460018c1  sub.s       $f3, $f3, $f0
        bb_f3 = FPU_SUB_S(bb_f3, bb_f0);
        // 0x157448: 0x46002101  sub.s       $f4, $f4, $f0
        bb_f4 = FPU_SUB_S(bb_f4, bb_f0);
        // 0x15744c: 0x460139c1  sub.s       $f7, $f7, $f1
        bb_f7 = FPU_SUB_S(bb_f7, bb_f1);
        // 0x157450: 0x46002941  sub.s       $f5, $f5, $f0
        bb_f5 = FPU_SUB_S(bb_f5, bb_f0);
        // 0x157454: 0x46061882  mul.s       $f2, $f3, $f6
        bb_f2 = FPU_MUL_S(bb_f3, bb_f6);
        // 0x157458: 0x46043802  mul.s       $f0, $f7, $f4
        bb_f0 = FPU_MUL_S(bb_f7, bb_f4);
        // 0x15745c: 0x46001034  c.lt.s      $f2, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f2, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x157460: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
    }
    // 0x157464: 0x4501fff1  bc1t        . + 4 + (-0xF << 2)
    {
        const bool branch_taken_0x157464 = ((ctx->fcr31 & 0x800000));
        // 0x157468: 0x46014201  sub.s       $f8, $f8, $f1 (Delay Slot)
        ctx->f[8] = FPU_SUB_S(ctx->f[8], ctx->f[1]);
        if (branch_taken_0x157464) {
            ctx->pc = 0x15742Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15742c;
        }
    }
    ctx->pc = 0x15746Cu;
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x15746c: 0x46062842  mul.s       $f1, $f5, $f6
        bb_f1 = FPU_MUL_S(ctx->f[5], ctx->f[6]);
        // 0x157470: 0x46044002  mul.s       $f0, $f8, $f4
        bb_f0 = FPU_MUL_S(ctx->f[8], ctx->f[4]);
        // 0x157474: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x157478: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x15747c: 0x4501ffeb  bc1t        . + 4 + (-0x15 << 2)
    {
        const bool branch_taken_0x15747c = ((ctx->fcr31 & 0x800000));
        // 0x157480: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x15747c) {
            ctx->pc = 0x15742Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15742c;
        }
    }
    ctx->pc = 0x157484u;
    // 0x157484: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15748Cu;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x15748c: 0x0  nop
        // NOP
        // 0x157490: 0x27bd0060  addiu       $sp, $sp, 0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96)))));
        // 0x157494: 0x0  nop
        // NOP
        ctx->pc = 0x157498u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}