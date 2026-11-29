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

// Function: func_0033E6B8
// Address: 0x33e6b8 - 0x33e818
void func_0033E6B8_0x33e6b8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0033E6B8_0x33e6b8");
#endif

    if (__builtin_expect(ctx->pc != 0x33e6b8u, 0)) {
        switch (ctx->pc) {
            case 0x33e718u: goto label_33e718;
            case 0x33e750u: goto label_33e750;
            case 0x33e76cu: goto label_33e76c;
            case 0x33e7a8u: goto label_33e7a8;
            default: break;
        }
    }

    ctx->pc = 0x33e6b8u;

    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f20 = ctx->f[20];
        float bb_f22 = ctx->f[22];
        // 0x33e6b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x33e6bc: 0xe7b60038  swc1        $f22, 0x38($sp)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33E6BCu); }
        // 0x33e6c0: 0x3c014000  lui         $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x33e6c4: 0x4481b000  mtc1        $at, $f22
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f22, &bits, sizeof(bits)); }
        // 0x33e6c8: 0xe7b40028  swc1        $f20, 0x28($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->pc = 0x33E6C8u); }
        // 0x33e6cc: 0x0  nop
        // NOP
        // 0x33e6d0: 0x0  nop
        // NOP
        // 0x33e6d4: 0x46160504  c1          0x160504
        bb_f20 = ps2FpuSqrt(ctx->fcr31, bb_f22);
        // 0x33e6d8: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[22] = bb_f22; ctx->pc = 0x33E6D8u);
        // 0x33e6dc: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[22] = bb_f22; ctx->pc = 0x33E6DCu);
        // 0x33e6e0: 0xa0882d  daddu       $s1, $a1, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33e6e4: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r18, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[22] = bb_f22; ctx->pc = 0x33E6E4u);
        // 0x33e6e8: 0xe0902d  daddu       $s2, $a3, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33e6ec: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r19, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[22] = bb_f22; ctx->pc = 0x33E6ECu);
        // 0x33e6f0: 0xc0982d  daddu       $s3, $a2, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33e6f4: 0xe7b50030  swc1        $f21, 0x30($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[22] = bb_f22; ctx->pc = 0x33E6F4u); }
        // 0x33e6f8: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33e6fc: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[22] = bb_f22; ctx->pc = 0x33E6FCu);
        // 0x33e700: 0x4600b306  mov.s       $f12, $f22
        ctx->f[12] = FPU_MOV_S(bb_f22);
        // 0x33e704: 0x4614a032  c.eq.s      $f20, $f20
        ctx->fcr31 = (FPU_C_EQ_S(bb_f20, bb_f20)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[20] = bb_f20;
        ctx->f[22] = bb_f22;
    }
    // 0x33e708: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x33e708 = ((ctx->fcr31 & 0x800000));
        // 0x33e70c: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[20]);
        if (branch_taken_0x33e708) {
            ctx->pc = 0x33E71Cu;
            goto label_33e71c;
        }
    }
    // 0x33e710: 0xc0e8910  jal         func_3A2440
    SET_GPR_U32(ctx, 31, 0x33E718u);
    if (!runtime->callDirectStatic(rdram, ctx, &sqrtf_0x3a2440, 0x3a2440u, 0x33e718u)) {
        return;
    }
label_33e718:
    // 0x33e718: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x33e718u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_33e71c:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        // 0x33e71c: 0x44906000  mtc1        $s0, $f12
        { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x33e720: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x33e724: 0x3c0140c9  lui         $at, 0x40C9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16585 << 16)))));
        // 0x33e728: 0x34210fda  ori         $at, $at, 0xFDA
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4058));
        // 0x33e72c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x33e730: 0x44910800  mtc1        $s1, $f1
        { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x33e734: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x33e738: 0x46006302  mul.s       $f12, $f12, $f0
        bb_f12 = FPU_MUL_S(bb_f12, bb_f0);
        // 0x33e73c: 0x0  nop
        // NOP
        // 0x33e740: 0x0  nop
        // NOP
        // 0x33e744: 0x46016303  div.s       $f12, $f12, $f1
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, bb_f1);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
    }
    // 0x33e748: 0xc0e863c  jal         func_3A18F0
    SET_GPR_U32(ctx, 31, 0x33E750u);
    if (!runtime->callDirectStatic(rdram, ctx, &cosf_0x3a18f0, 0x3a18f0u, 0x33e750u)) {
        return;
    }
    ctx->pc = 0x33E750u;
label_33e750:
    {
        float bb_f1 = 0.0f;
        // 0x33e750: 0x4600b306  mov.s       $f12, $f22
        ctx->f[12] = FPU_MOV_S(ctx->f[22]);
        // 0x33e754: 0x4600a046  mov.s       $f1, $f20
        bb_f1 = FPU_MOV_S(ctx->f[20]);
        // 0x33e758: 0x46010832  c.eq.s      $f1, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f1, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        ctx->f[1] = bb_f1;
    }
    // 0x33e75c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x33e75c = ((ctx->fcr31 & 0x800000));
        // 0x33e760: 0x4600ad41  sub.s       $f21, $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
        if (branch_taken_0x33e75c) {
            ctx->pc = 0x33E770u;
            goto label_33e770;
        }
    }
    // 0x33e764: 0xc0e8910  jal         func_3A2440
    SET_GPR_U32(ctx, 31, 0x33E76Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &sqrtf_0x3a2440, 0x3a2440u, 0x33e76cu)) {
        return;
    }
label_33e76c:
    // 0x33e76c: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x33e76cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_33e770:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f20 = 0.0f;
        const float bb_f21 = ctx->f[21];
        // 0x33e770: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x33e774: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x33e778: 0x46000d01  sub.s       $f20, $f1, $f0
        bb_f20 = FPU_SUB_S(ctx->f[1], bb_f0);
        // 0x33e77c: 0x4614a801  sub.s       $f0, $f21, $f20
        bb_f0 = FPU_SUB_S(bb_f21, bb_f20);
        // 0x33e780: 0x4614ab00  add.s       $f12, $f21, $f20
        bb_f12 = FPU_ADD_S(bb_f21, bb_f20);
        // 0x33e784: 0x46006302  mul.s       $f12, $f12, $f0
        bb_f12 = FPU_MUL_S(bb_f12, bb_f0);
        // 0x33e788: 0x0  nop
        // NOP
        // 0x33e78c: 0x0  nop
        // NOP
        // 0x33e790: 0x460c0004  c1          0xC0004
        bb_f0 = ps2FpuSqrt(ctx->fcr31, bb_f12);
        // 0x33e794: 0x46000032  c.eq.s      $f0, $f0
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[12] = bb_f12;
        ctx->f[20] = bb_f20;
    }
    // 0x33e798: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x33e798 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x33e798) {
            // 0x33e79c: 0x4600a801  sub.s       $f0, $f21, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
            ctx->pc = 0x33E7ACu;
            goto label_33e7ac;
        }
    }
    // 0x33e7a0: 0xc0e8910  jal         func_3A2440
    SET_GPR_U32(ctx, 31, 0x33E7A8u);
    if (!runtime->callDirectStatic(rdram, ctx, &sqrtf_0x3a2440, 0x3a2440u, 0x33e7a8u)) {
        return;
    }
label_33e7a8:
    // 0x33e7a8: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x33e7a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
label_33e7ac:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f20 = ctx->f[20];
        // 0x33e7ac: 0xc7b50030  lwc1        $f21, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x33E7ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x33e7b0: 0x3c014580  lui         $at, 0x4580
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17792 << 16)))));
        // 0x33e7b4: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x33e7b8: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[3] = bb_f3; ctx->pc = 0x33E7B8u));
        // 0x33e7bc: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[3] = bb_f3; ctx->pc = 0x33E7BCu));
        // 0x33e7c0: 0x0  nop
        // NOP
        // 0x33e7c4: 0x0  nop
        // NOP
        // 0x33e7c8: 0x46140003  div.s       $f0, $f0, $f20
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f20);
        // 0x33e7cc: 0xc7b40028  lwc1        $f20, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[3] = bb_f3; ctx->pc = 0x33E7CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f20 = f; }
        // 0x33e7d0: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[3] = bb_f3; ctx->f[20] = bb_f20; ctx->pc = 0x33E7D0u));
        // 0x33e7d4: 0xc7b60038  lwc1        $f22, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[3] = bb_f3; ctx->f[20] = bb_f20; ctx->pc = 0x33E7D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x33e7d8: 0x46000047  neg.s       $f1, $f0
        bb_f1 = FPU_NEG_S(bb_f0);
        // 0x33e7dc: 0x46000080  add.s       $f2, $f0, $f0
        bb_f2 = FPU_ADD_S(bb_f0, bb_f0);
        // 0x33e7e0: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x33e7e4: 0x46031082  mul.s       $f2, $f2, $f3
        bb_f2 = FPU_MUL_S(bb_f2, bb_f3);
        // 0x33e7e8: 0x46030842  mul.s       $f1, $f1, $f3
        bb_f1 = FPU_MUL_S(bb_f1, bb_f3);
        // 0x33e7ec: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f2); std::memcpy(&bb_f0, &tmp, sizeof(tmp)); }
        // 0x33e7f0: 0x44020000  mfc1        $v0, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x33e7f4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f1); std::memcpy(&bb_f0, &tmp, sizeof(tmp)); }
        // 0x33e7f8: 0x44030000  mfc1        $v1, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x33e7fc: 0xa6620000  sh          $v0, 0x0($s3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[20] = bb_f20; ctx->pc = 0x33E7FCu);
        // 0x33e800: 0xdfb30018  ld          $s3, 0x18($sp)
        static_cast<void>(bb_r19 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[20] = bb_f20; ctx->pc = 0x33E800u)));
        // 0x33e804: 0xa6430000  sh          $v1, 0x0($s2)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[20] = bb_f20; ctx->pc = 0x33E804u);
        // 0x33e808: 0xdfb20010  ld          $s2, 0x10($sp)
        static_cast<void>(bb_r18 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[20] = bb_f20; ctx->pc = 0x33E808u)));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[20] = bb_f20;
    }
    // 0x33e80c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x33e810: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33E80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x33e814: 0x0  nop
    // NOP
    ctx->pc = 0x33e818u;
}