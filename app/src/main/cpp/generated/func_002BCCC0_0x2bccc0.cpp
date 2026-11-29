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

// Function: func_002BCCC0
// Address: 0x2bccc0 - 0x2bcd58
void func_002BCCC0_0x2bccc0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002BCCC0_0x2bccc0");
#endif

    if (__builtin_expect(ctx->pc != 0x2bccc0u, 0)) {
        switch (ctx->pc) {
            case 0x2bccf0u: goto label_2bccf0;
            case 0x2bcd18u: goto label_2bcd18;
            case 0x2bcd34u: goto label_2bcd34;
            default: break;
        }
    }

    ctx->pc = 0x2bccc0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        // 0x2bccc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x2bccc4: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BCCC4u);
        // 0x2bccc8: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BCCC8u);
        // 0x2bcccc: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bccd0: 0xe7b50038  swc1        $f21, 0x38($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BCCD0u); }
        // 0x2bccd4: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bccd8: 0xe7b40030  swc1        $f20, 0x30($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BCCD8u); }
        // 0x2bccdc: 0x46006d46  mov.s       $f21, $f13
        bb_f21 = FPU_MOV_S(ctx->f[13]);
        // 0x2bcce0: 0x46006506  mov.s       $f20, $f12
        bb_f20 = FPU_MOV_S(ctx->f[12]);
        // 0x2bcce4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x2BCCE4u);
        // 0x2bcce8: 0xc07df8a  jal         func_1F7E28
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2BCCF0u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
    }
    // 0x2bccec: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0LengthSq_0x1f7e28, 0x1f7e28u, 0x2bccf0u)) {
        return;
    }
    ctx->pc = 0x2BCCF0u;
label_2bccf0:
    {
        float bb_f0 = ctx->f[0];
        float bb_f12 = 0.0f;
        // 0x2bccf0: 0x46000306  mov.s       $f12, $f0
        bb_f12 = FPU_MOV_S(bb_f0);
        // 0x2bccf4: 0x0  nop
        // NOP
        // 0x2bccf8: 0x0  nop
        // NOP
        // 0x2bccfc: 0x460c0004  c1          0xC0004
        bb_f0 = ps2FpuSqrt(ctx->fcr31, bb_f12);
        // 0x2bcd00: 0x46000032  c.eq.s      $f0, $f0
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2bcd04: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[12] = bb_f12;
    }
    // 0x2bcd08: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2bcd08 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2bcd08) {
            ctx->pc = 0x2BCD18u;
            goto label_2bcd18;
        }
    }
    // 0x2bcd10: 0xc0e8910  jal         func_3A2440
    SET_GPR_U32(ctx, 31, 0x2BCD18u);
    if (!runtime->callDirectStatic(rdram, ctx, &sqrtf_0x3a2440, 0x3a2440u, 0x2bcd18u)) {
        return;
    }
label_2bcd18:
    // 0x2bcd18: 0x44807000  mtc1        $zero, $f14
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x2bcd1c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcd20: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2bcd24: 0x4600ab46  mov.s       $f13, $f21
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x2bcd28: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcd2c: 0xc0aef6e  jal         func_2BBDB8
    SET_GPR_U32(ctx, 31, 0x2BCD34u);
    // 0x2bcd30: 0x460003c6  mov.s       $f15, $f0 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BBDB8_0x2bbdb8, 0x2bbdb8u, 0x2bcd34u)) {
        return;
    }
    ctx->pc = 0x2BCD34u;
label_2bcd34:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2bcd34: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2BCD34u));
        // 0x2bcd38: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2BCD38u));
        // 0x2bcd3c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2BCD3Cu));
        // 0x2bcd40: 0xc7b50038  lwc1        $f21, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x2BCD40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x2bcd44: 0xc7b40030  lwc1        $f20, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2BCD44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2bcd48: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2bcd4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BCD48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BCD50u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2bcd50: 0x27bd00e0  addiu       $sp, $sp, 0xE0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 224)))));
        // 0x2bcd54: 0x0  nop
        // NOP
        ctx->pc = 0x2bcd58u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}