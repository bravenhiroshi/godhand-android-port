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

// Function: func_002C0CB0
// Address: 0x2c0cb0 - 0x2c0d18
void func_002C0CB0_0x2c0cb0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002C0CB0_0x2c0cb0");
#endif

    ctx->pc = 0x2c0cb0u;

    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        // 0x2c0cb0: 0xc4830000  lwc1        $f3, 0x0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x2C0CB0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2c0cb4: 0xc4840020  lwc1        $f4, 0x20($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 32), ctx->f[3] = bb_f3; ctx->pc = 0x2C0CB4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x2c0cb8: 0xc4a00000  lwc1        $f0, 0x0($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2C0CB8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2c0cbc: 0xc4a20004  lwc1        $f2, 0x4($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), ctx->f[0] = bb_f0; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2C0CBCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2c0cc0: 0x46030001  sub.s       $f0, $f0, $f3
        bb_f0 = FPU_SUB_S(bb_f0, bb_f3);
        // 0x2c0cc4: 0xc4a10008  lwc1        $f1, 0x8($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2C0CC4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2c0cc8: 0x46041081  sub.s       $f2, $f2, $f4
        bb_f2 = FPU_SUB_S(bb_f2, bb_f4);
        // 0x2c0ccc: 0xc4830004  lwc1        $f3, 0x4($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2C0CCCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2c0cd0: 0xc4840008  lwc1        $f4, 0x8($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2C0CD0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x2c0cd4: 0x46000002  mul.s       $f0, $f0, $f0
        bb_f0 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x2c0cd8: 0x46030841  sub.s       $f1, $f1, $f3
        bb_f1 = FPU_SUB_S(bb_f1, bb_f3);
        // 0x2c0cdc: 0x46021082  mul.s       $f2, $f2, $f2
        bb_f2 = FPU_MUL_S(bb_f2, bb_f2);
        // 0x2c0ce0: 0x46010842  mul.s       $f1, $f1, $f1
        bb_f1 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x2c0ce4: 0x46020000  add.s       $f0, $f0, $f2
        bb_f0 = FPU_ADD_S(bb_f0, bb_f2);
        // 0x2c0ce8: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x2c0cec: 0x0  nop
        // NOP
        // 0x2c0cf0: 0x0  nop
        // NOP
        // 0x2c0cf4: 0x46000004  c1          0x4
        bb_f0 = ps2FpuSqrt(ctx->fcr31, bb_f0);
        // 0x2c0cf8: 0x46002034  c.lt.s      $f4, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f4, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2c0cfc: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
    // 0x2c0d00: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2c0d00 = ((ctx->fcr31 & 0x800000));
        // 0x2c0d04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c0d00) {
            ctx->pc = 0x2C0D0Cu;
            goto label_2c0d0c;
        }
    }
    // 0x2c0d08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c0d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c0d0c:
    // 0x2c0d0c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2c0d14: 0x0  nop
    // NOP
    ctx->pc = 0x2c0d18u;
}