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

// Function: func_0015A6A0
// Address: 0x15a6a0 - 0x15a878
void func_0015A6A0_0x15a6a0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0015A6A0_0x15a6a0");
#endif

    if (__builtin_expect(ctx->pc != 0x15a6a0u, 0)) {
        switch (ctx->pc) {
            case 0x15a78cu: goto label_15a78c;
            case 0x15a79cu: goto label_15a79c;
            case 0x15a7b4u: goto label_15a7b4;
            case 0x15a7c4u: goto label_15a7c4;
            default: break;
        }
    }

    ctx->pc = 0x15a6a0u;

    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f21 = ctx->f[21];
        float bb_f24 = ctx->f[24];
        // 0x15a6a0: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x15a6a4: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15A6A4u);
        // 0x15a6a8: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15A6A8u);
        // 0x15a6ac: 0xa0802d  daddu       $s0, $a1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x15a6b0: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15A6B0u);
        // 0x15a6b4: 0xc0882d  daddu       $s1, $a2, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x15a6b8: 0xe7b80060  swc1        $f24, 0x60($sp)
        { float f = bb_f24; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15A6B8u); }
        // 0x15a6bc: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x15a6c0: 0xe7b70058  swc1        $f23, 0x58($sp)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15A6C0u); }
        // 0x15a6c4: 0xe7b50048  swc1        $f21, 0x48($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15A6C4u); }
        // 0x15a6c8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15A6C8u);
        // 0x15a6cc: 0xe7b60050  swc1        $f22, 0x50($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15A6CCu); }
        // 0x15a6d0: 0xe7b40040  swc1        $f20, 0x40($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15A6D0u); }
        // 0x15a6d4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x15a6d8: 0x4481c000  mtc1        $at, $f24
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f24, &bits, sizeof(bits)); }
        // 0x15a6dc: 0xc6210000  lwc1        $f1, 0x0($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[24] = bb_f24; ctx->pc = 0x15A6DCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x15a6e0: 0xc6220004  lwc1        $f2, 0x4($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x15A6E0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x15a6e4: 0xc6000000  lwc1        $f0, 0x0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[24] = bb_f24; ctx->pc = 0x15A6E4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x15a6e8: 0xc6030004  lwc1        $f3, 0x4($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[24] = bb_f24; ctx->pc = 0x15A6E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x15a6ec: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x15a6f0: 0xc6040008  lwc1        $f4, 0x8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[24] = bb_f24; ctx->pc = 0x15A6F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x15a6f4: 0x460218c2  mul.s       $f3, $f3, $f2
        bb_f3 = FPU_MUL_S(bb_f3, bb_f2);
        // 0x15a6f8: 0xc6210008  lwc1        $f1, 0x8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[24] = bb_f24; ctx->pc = 0x15A6F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x15a6fc: 0xc602000c  lwc1        $f2, 0xC($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 12), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[24] = bb_f24; ctx->pc = 0x15A6FCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x15a700: 0x46012102  mul.s       $f4, $f4, $f1
        bb_f4 = FPU_MUL_S(bb_f4, bb_f1);
        // 0x15a704: 0xc625000c  lwc1        $f5, 0xC($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[24] = bb_f24; ctx->pc = 0x15A704u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x15a708: 0x46030000  add.s       $f0, $f0, $f3
        bb_f0 = FPU_ADD_S(bb_f0, bb_f3);
        // 0x15a70c: 0x46051082  mul.s       $f2, $f2, $f5
        bb_f2 = FPU_MUL_S(bb_f2, bb_f5);
        // 0x15a710: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x15a714: 0x46040000  add.s       $f0, $f0, $f4
        bb_f0 = FPU_ADD_S(bb_f0, bb_f4);
        // 0x15a718: 0x46020540  add.s       $f21, $f0, $f2
        bb_f21 = FPU_ADD_S(bb_f0, bb_f2);
        // 0x15a71c: 0x4601a834  c.lt.s      $f21, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f21, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x15a720: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[21] = bb_f21;
        ctx->f[24] = bb_f24;
    }
    // 0x15a724: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x15a724 = (!(ctx->fcr31 & 0x800000));
        // 0x15a728: 0x460065c6  mov.s       $f23, $f12 (Delay Slot)
        ctx->f[23] = FPU_MOV_S(ctx->f[12]);
        if (branch_taken_0x15a724) {
            ctx->pc = 0x15A734u;
            goto label_15a734;
        }
    }
    ctx->pc = 0x15A72Cu;
    {
        uint64_t bb_r1 = 0;
        // 0x15a72c: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x15a730: 0x4481c000  mtc1        $at, $f24
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_15a734:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f21 = ctx->f[21];
        // 0x15a734: 0x0  nop
        // NOP
        // 0x15a738: 0x4618ad42  mul.s       $f21, $f21, $f24
        bb_f21 = FPU_MUL_S(bb_f21, ctx->f[24]);
        // 0x15a73c: 0x3c013f7f  lui         $at, 0x3F7F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16255 << 16)))));
        // 0x15a740: 0x3421ff58  ori         $at, $at, 0xFF58
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)65368));
        // 0x15a744: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x15a748: 0x0  nop
        // NOP
        // 0x15a74c: 0x4600a834  c.lt.s      $f21, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f21, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x15a750: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[21] = bb_f21;
    }
    // 0x15a754: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x15a754 = (!(ctx->fcr31 & 0x800000));
        // 0x15a758: 0x4600bd86  mov.s       $f22, $f23 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[23]);
        if (branch_taken_0x15a754) {
            ctx->pc = 0x15A7CCu;
            goto label_15a7cc;
        }
    }
    ctx->pc = 0x15A75Cu;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f20 = 0.0f;
        const float bb_f21 = ctx->f[21];
        float bb_f22 = 0.0f;
        // 0x15a75c: 0x4615a802  mul.s       $f0, $f21, $f21
        bb_f0 = FPU_MUL_S(bb_f21, bb_f21);
        // 0x15a760: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x15a764: 0x4481b000  mtc1        $at, $f22
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f22, &bits, sizeof(bits)); }
        // 0x15a768: 0x0  nop
        // NOP
        // 0x15a76c: 0x4600b301  sub.s       $f12, $f22, $f0
        bb_f12 = FPU_SUB_S(bb_f22, bb_f0);
        // 0x15a770: 0x460c0504  c1          0xC0504
        bb_f20 = ps2FpuSqrt(ctx->fcr31, bb_f12);
        // 0x15a774: 0x4614a032  c.eq.s      $f20, $f20
        ctx->fcr31 = (FPU_C_EQ_S(bb_f20, bb_f20)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x15a778: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[12] = bb_f12;
        ctx->f[20] = bb_f20;
        ctx->f[22] = bb_f22;
    }
    // 0x15a77c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x15a77c = ((ctx->fcr31 & 0x800000));
        // 0x15a780: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[21]);
        if (branch_taken_0x15a77c) {
            ctx->pc = 0x15A794u;
            goto label_15a794;
        }
    }
    // 0x15a784: 0xc0e8910  jal         func_3A2440
    SET_GPR_U32(ctx, 31, 0x15A78Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &sqrtf_0x3a2440, 0x3a2440u, 0x15a78cu)) {
        return;
    }
label_15a78c:
    // 0x15a78c: 0x46000506  mov.s       $f20, $f0
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x15a790: 0x4600ab46  mov.s       $f13, $f21
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
label_15a794:
    // 0x15a794: 0xc07e060  jal         func_1F8180
    SET_GPR_U32(ctx, 31, 0x15A79Cu);
    // 0x15a798: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x15a79cu)) {
        return;
    }
    ctx->pc = 0x15A79Cu;
label_15a79c:
    {
        float bb_f20 = ctx->f[20];
        // 0x15a79c: 0x0  nop
        // NOP
        // 0x15a7a0: 0x0  nop
        // NOP
        // 0x15a7a4: 0x4614b543  div.s       $f21, $f22, $f20
        ctx->f[21] = ps2FpuDivide(ctx->fcr31, ctx->f[22], bb_f20);
        // 0x15a7a8: 0x46000506  mov.s       $f20, $f0
        bb_f20 = FPU_MOV_S(ctx->f[0]);
        // 0x15a7ac: 0xc0e867e  jal         func_3A19F8
        SET_GPR_U32(ctx, 31, 0x15A7B4u);
        ctx->f[20] = bb_f20;
    }
    // 0x15a7b0: 0x4614bb02  mul.s       $f12, $f23, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[23], ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &sinf_0x3a19f8, 0x3a19f8u, 0x15a7b4u)) {
        return;
    }
    ctx->pc = 0x15A7B4u;
label_15a7b4:
    {
        float bb_f22 = ctx->f[22];
        // 0x15a7b4: 0x4617b301  sub.s       $f12, $f22, $f23
        ctx->f[12] = FPU_SUB_S(bb_f22, ctx->f[23]);
        // 0x15a7b8: 0x46150582  mul.s       $f22, $f0, $f21
        bb_f22 = FPU_MUL_S(ctx->f[0], ctx->f[21]);
        // 0x15a7bc: 0xc0e867e  jal         func_3A19F8
        SET_GPR_U32(ctx, 31, 0x15A7C4u);
        ctx->f[22] = bb_f22;
    }
    // 0x15a7c0: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &sinf_0x3a19f8, 0x3a19f8u, 0x15a7c4u)) {
        return;
    }
    ctx->pc = 0x15A7C4u;
label_15a7c4:
    // 0x15a7c4: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x15a7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x15a7c8: 0x46150302  mul.s       $f12, $f0, $f21 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
        if (branch_taken_0x15a7c4) {
            ctx->pc = 0x15A7DCu;
            goto label_15a7dc;
        }
    }
    ctx->pc = 0x15A7CCu;
label_15a7cc:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x15a7cc: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x15a7d0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x15a7d4: 0x0  nop
        // NOP
        // 0x15a7d8: 0x46160301  sub.s       $f12, $f0, $f22
        ctx->f[12] = FPU_SUB_S(bb_f0, ctx->f[22]);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_15a7dc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        const float bb_f12 = ctx->f[12];
        float bb_f22 = ctx->f[22];
        float bb_f24 = ctx->f[24];
        // 0x15a7dc: 0x4618b582  mul.s       $f22, $f22, $f24
        bb_f22 = FPU_MUL_S(bb_f22, bb_f24);
        // 0x15a7e0: 0xc6010000  lwc1        $f1, 0x0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->f[22] = bb_f22; ctx->pc = 0x15A7E0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x15a7e4: 0xc6200000  lwc1        $f0, 0x0($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->f[1] = bb_f1; ctx->f[22] = bb_f22; ctx->pc = 0x15A7E4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x15a7e8: 0x460c0842  mul.s       $f1, $f1, $f12
        bb_f1 = FPU_MUL_S(bb_f1, bb_f12);
        // 0x15a7ec: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[22] = bb_f22; ctx->pc = 0x15A7ECu));
        // 0x15a7f0: 0x46160002  mul.s       $f0, $f0, $f22
        bb_f0 = FPU_MUL_S(bb_f0, bb_f22);
        // 0x15a7f4: 0xc7b80060  lwc1        $f24, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[22] = bb_f22; ctx->pc = 0x15A7F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f24 = f; }
        // 0x15a7f8: 0xc7b70058  lwc1        $f23, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->pc = 0x15A7F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x15a7fc: 0xc7b50048  lwc1        $f21, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->pc = 0x15A7FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x15a800: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x15a804: 0xc7b40040  lwc1        $f20, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->pc = 0x15A804u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        // 0x15a808: 0xe6410000  swc1        $f1, 0x0($s2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->pc = 0x15A808u); }
        // 0x15a80c: 0xc6020004  lwc1        $f2, 0x4($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->pc = 0x15A80Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x15a810: 0xc6200004  lwc1        $f0, 0x4($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->pc = 0x15A810u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x15a814: 0x460c1082  mul.s       $f2, $f2, $f12
        bb_f2 = FPU_MUL_S(bb_f2, bb_f12);
        // 0x15a818: 0x46160002  mul.s       $f0, $f0, $f22
        bb_f0 = FPU_MUL_S(bb_f0, bb_f22);
        // 0x15a81c: 0x46001080  add.s       $f2, $f2, $f0
        bb_f2 = FPU_ADD_S(bb_f2, bb_f0);
        // 0x15a820: 0xe6420004  swc1        $f2, 0x4($s2)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->pc = 0x15A820u); }
        // 0x15a824: 0xc6010008  lwc1        $f1, 0x8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->pc = 0x15A824u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x15a828: 0xc6200008  lwc1        $f0, 0x8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->pc = 0x15A828u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x15a82c: 0x460c0842  mul.s       $f1, $f1, $f12
        bb_f1 = FPU_MUL_S(bb_f1, bb_f12);
        // 0x15a830: 0x46160002  mul.s       $f0, $f0, $f22
        bb_f0 = FPU_MUL_S(bb_f0, bb_f22);
        // 0x15a834: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x15a838: 0xe6410008  swc1        $f1, 0x8($s2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->pc = 0x15A838u); }
        // 0x15a83c: 0xc602000c  lwc1        $f2, 0xC($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 12), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->pc = 0x15A83Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x15a840: 0xc620000c  lwc1        $f0, 0xC($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->pc = 0x15A840u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x15a844: 0x460c1082  mul.s       $f2, $f2, $f12
        bb_f2 = FPU_MUL_S(bb_f2, bb_f12);
        // 0x15a848: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->pc = 0x15A848u));
        // 0x15a84c: 0x46160002  mul.s       $f0, $f0, $f22
        bb_f0 = FPU_MUL_S(bb_f0, bb_f22);
        // 0x15a850: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->pc = 0x15A850u));
        // 0x15a854: 0xc7b60050  lwc1        $f22, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->pc = 0x15A854u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f22 = f; }
        // 0x15a858: 0x46001080  add.s       $f2, $f2, $f0
        bb_f2 = FPU_ADD_S(bb_f2, bb_f0);
        // 0x15a85c: 0xe642000c  swc1        $f2, 0xC($s2)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 12), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->pc = 0x15A85Cu); }
        // 0x15a860: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->pc = 0x15A860u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[22] = bb_f22;
        ctx->f[24] = bb_f24;
    }
    // 0x15a864: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x15a868: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A86Cu;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x15a86c: 0x0  nop
        // NOP
        // 0x15a870: 0x27bd0080  addiu       $sp, $sp, 0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128)))));
        // 0x15a874: 0x0  nop
        // NOP
        ctx->pc = 0x15a878u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}