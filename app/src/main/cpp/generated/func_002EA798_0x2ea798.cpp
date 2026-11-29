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

// Function: func_002EA798
// Address: 0x2ea798 - 0x2ea890
void func_002EA798_0x2ea798(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002EA798_0x2ea798");
#endif

    if (__builtin_expect(ctx->pc != 0x2ea798u, 0)) {
        switch (ctx->pc) {
            case 0x2ea7b8u: goto label_2ea7b8;
            case 0x2ea834u: goto label_2ea834;
            default: break;
        }
    }

    ctx->pc = 0x2ea798u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2ea798: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x2ea79c: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2EA79Cu);
        // 0x2ea7a0: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ea7a4: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2EA7A4u);
        // 0x2ea7a8: 0xe7b40040  swc1        $f20, 0x40($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2EA7A8u); }
        // 0x2ea7ac: 0x3a0202d  daddu       $a0, $sp, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2ea7b0: 0xc0ad858  jal         func_2B6160
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2EA7B8u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2ea7b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &StoreVecFromFieldB0_2B6160_0x2b6160, 0x2b6160u, 0x2ea7b8u)) {
        return;
    }
    ctx->pc = 0x2EA7B8u;
label_2ea7b8:
    {
        uint64_t bb_r3 = 0;
        float bb_f0 = 0.0f;
        float bb_f20 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x2ea7b8: 0x3c02005d  lui         $v0, 0x5D
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
        // 0x2ea7bc: 0x8c43aff0  lw          $v1, -0x5010($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5CAFF0u)))));
        // 0x2ea7c0: 0x24630210  addiu       $v1, $v1, 0x210
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 528)))));
        // 0x2ea7c4: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2EA7C4u));
        // 0x2ea7c8: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2EA7C8u);
        // 0x2ea7cc: 0x4480a000  mtc1        $zero, $f20
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x2ea7d0: 0xc60002c8  lwc1        $f0, 0x2C8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 712), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2EA7D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2ea7d4: 0x46140032  c.eq.s      $f0, $f20
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f20)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2ea7d8: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[20] = bb_f20;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x2ea7dc: 0x45010025  bc1t        . + 4 + (0x25 << 2)
    ctx->pc = 0x2ea7dcu;
    {
        const bool branch_taken_0x2ea7dc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2EA7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA7DCu;
        // 0x2ea7e0: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2ea7e0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea7dc) {
            ctx->pc = 0x2EA874u;
            goto label_2ea874;
        }
    }
    ctx->pc = 0x2EA7E4u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x2ea7e4: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x2EA7E4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2ea7e8: 0xc7a20008  lwc1        $f2, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[1] = bb_f1; ctx->pc = 0x2EA7E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2ea7ec: 0xc7a30010  lwc1        $f3, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2EA7ECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2ea7f0: 0xc7a40014  lwc1        $f4, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2EA7F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x2ea7f4: 0xc7a50018  lwc1        $f5, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2EA7F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x2ea7f8: 0x46030001  sub.s       $f0, $f0, $f3
        bb_f0 = FPU_SUB_S(bb_f0, bb_f3);
        // 0x2ea7fc: 0x46040841  sub.s       $f1, $f1, $f4
        bb_f1 = FPU_SUB_S(bb_f1, bb_f4);
        // 0x2ea800: 0x3c01447a  lui         $at, 0x447A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17530 << 16)))));
        // 0x2ea804: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x2ea808: 0x46051081  sub.s       $f2, $f2, $f5
        bb_f2 = FPU_SUB_S(bb_f2, bb_f5);
        // 0x2ea80c: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2EA80Cu); }
        // 0x2ea810: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2EA810u); }
        // 0x2ea814: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2EA814u); }
        // 0x2ea818: 0xdba40000  lqc2        $vf4, 0x0($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2EA818u));
        // 0x2ea81c: 0x44081800  mfc1        $t0, $f3
        { uint32_t bits; std::memcpy(&bits, &bb_f3, sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x2ea820: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x2ea824: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2ea828: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2EA828u);
        // 0x2ea82c: 0xc07df7e  jal         func_1F7DF8
        SET_GPR_U32(ctx, 31, 0x2EA834u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x2ea830: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Length_0x1f7df8, 0x1f7df8u, 0x2ea834u)) {
        return;
    }
    ctx->pc = 0x2EA834u;
label_2ea834:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2ea834: 0xc60102c8  lwc1        $f1, 0x2C8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 712), ctx->pc = 0x2EA834u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2ea838: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2ea83c: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x2ea840: 0x0  nop
        // NOP
        // 0x2ea844: 0x0  nop
        // NOP
        // 0x2ea848: 0x46010003  div.s       $f0, $f0, $f1
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f1);
        // 0x2ea84c: 0x46001034  c.lt.s      $f2, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f2, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2ea850: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x2ea854: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x2ea854 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2ea854) {
            // 0x2ea858: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[2]);
            ctx->pc = 0x2EA85Cu;
            goto label_2ea85c;
        }
    }
label_2ea85c:
    // 0x2ea85c: 0x46140034  c.lt.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2ea860: 0x0  nop
    ctx->pc = 0x2ea860u;
    // NOP
    // 0x2ea864: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x2ea864 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2ea864) {
            // 0x2ea868: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[20]);
            ctx->pc = 0x2EA86Cu;
            goto label_2ea86c;
        }
    }
    ctx->pc = 0x2EA86Cu;
label_2ea86c:
    // 0x2ea86c: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2ea86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2ea870: 0x46001001  sub.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        if (branch_taken_0x2ea86c) {
            ctx->pc = 0x2EA87Cu;
            goto label_2ea87c;
        }
    }
    ctx->pc = 0x2EA874u;
label_2ea874:
    {
        uint64_t bb_r1 = 0;
        // 0x2ea874: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2ea878: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_2ea87c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2ea87c: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2EA87Cu));
        // 0x2ea880: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2EA880u));
        // 0x2ea884: 0xc7b40040  lwc1        $f20, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2EA884u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2ea888: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2ea88c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EA890u;
}