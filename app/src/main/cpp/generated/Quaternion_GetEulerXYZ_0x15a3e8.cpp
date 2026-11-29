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

// Function: Quaternion_GetEulerXYZ
// Address: 0x15a3e8 - 0x15a590
void Quaternion_GetEulerXYZ_0x15a3e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Quaternion_GetEulerXYZ_0x15a3e8");
#endif

    if (__builtin_expect(ctx->pc != 0x15a3e8u, 0)) {
        switch (ctx->pc) {
            case 0x15a484u: goto label_15a484;
            case 0x15a504u: goto label_15a504;
            case 0x15a518u: goto label_15a518;
            case 0x15a534u: goto label_15a534;
            case 0x15a55cu: goto label_15a55c;
            default: break;
        }
    }

    ctx->pc = 0x15a3e8u;

    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        float bb_f25 = ctx->f[25];
        // 0x15a3e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x15a3ec: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x15a3f0: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x15a3f4: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->pc = 0x15A3F4u);
        // 0x15a3f8: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->pc = 0x15A3F8u);
        // 0x15a3fc: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x15a400: 0xe7b90058  swc1        $f25, 0x58($sp)
        { float f = bb_f25; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->pc = 0x15A400u); }
        // 0x15a404: 0xe7b50038  swc1        $f21, 0x38($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->pc = 0x15A404u); }
        // 0x15a408: 0xe7b40030  swc1        $f20, 0x30($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->pc = 0x15A408u); }
        // 0x15a40c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->pc = 0x15A40Cu);
        // 0x15a410: 0xe7b80050  swc1        $f24, 0x50($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->pc = 0x15A410u); }
        // 0x15a414: 0xe7b70048  swc1        $f23, 0x48($sp)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->pc = 0x15A414u); }
        // 0x15a418: 0xe7b60040  swc1        $f22, 0x40($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->pc = 0x15A418u); }
        // 0x15a41c: 0xc6010004  lwc1        $f1, 0x4($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->pc = 0x15A41Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x15a420: 0xc6020008  lwc1        $f2, 0x8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x15A420u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x15a424: 0x46010d00  add.s       $f20, $f1, $f1
        bb_f20 = FPU_ADD_S(bb_f1, bb_f1);
        // 0x15a428: 0xc6000000  lwc1        $f0, 0x0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[20] = bb_f20; ctx->pc = 0x15A428u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x15a42c: 0x46021640  add.s       $f25, $f2, $f2
        bb_f25 = FPU_ADD_S(bb_f2, bb_f2);
        // 0x15a430: 0xc601000c  lwc1        $f1, 0xC($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 12), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[20] = bb_f20; ctx->f[25] = bb_f25; ctx->pc = 0x15A430u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x15a434: 0x46000540  add.s       $f21, $f0, $f0
        bb_f21 = FPU_ADD_S(bb_f0, bb_f0);
        // 0x15a438: 0x46140842  mul.s       $f1, $f1, $f20
        bb_f1 = FPU_MUL_S(bb_f1, bb_f20);
        // 0x15a43c: 0x46190002  mul.s       $f0, $f0, $f25
        bb_f0 = FPU_MUL_S(bb_f0, bb_f25);
        // 0x15a440: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, bb_f1);
        // 0x15a444: 0x46000307  neg.s       $f12, $f0
        bb_f12 = FPU_NEG_S(bb_f0);
        // 0x15a448: 0x460c1836  c.le.s      $f3, $f12
        ctx->fcr31 = (FPU_C_OLE_S(bb_f3, bb_f12)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x15a44c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[12] = bb_f12;
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
        ctx->f[25] = bb_f25;
    }
    // 0x15a450: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x15a450 = (!(ctx->fcr31 & 0x800000));
        // 0x15a454: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x15a450) {
            ctx->pc = 0x15A460u;
            goto label_15a460;
        }
    }
    ctx->pc = 0x15A458u;
    // 0x15a458: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x15a458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x15a45c: 0x46001b06  mov.s       $f12, $f3 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[3]);
        if (branch_taken_0x15a458) {
            ctx->pc = 0x15A47Cu;
            goto label_15a47c;
        }
    }
    ctx->pc = 0x15A460u;
label_15a460:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x15a460: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x15a464: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x15a468: 0x0  nop
        // NOP
        // 0x15a46c: 0x46006036  c.le.s      $f12, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x15a470: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x15a474: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x15a474 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x15a474) {
            // 0x15a478: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
            ctx->f[12] = FPU_MOV_S(ctx->f[0]);
            ctx->pc = 0x15A47Cu;
            goto label_15a47c;
        }
    }
label_15a47c:
    // 0x15a47c: 0xc0e86de  jal         func_3A1B78
    SET_GPR_U32(ctx, 31, 0x15A484u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A1B78_0x3a1b78, 0x3a1b78u, 0x15a484u)) {
        return;
    }
    ctx->pc = 0x15A484u;
label_15a484:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        const float bb_f25 = ctx->f[25];
        // 0x15a484: 0x46000086  mov.s       $f2, $f0
        bb_f2 = FPU_MOV_S(bb_f0);
        // 0x15a488: 0xe6220004  swc1        $f2, 0x4($s1)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 4), bits, ctx->f[2] = bb_f2; ctx->pc = 0x15A488u); }
        // 0x15a48c: 0x3c013fc9  lui         $at, 0x3FC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16329 << 16)))));
        // 0x15a490: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x15a494: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x15a498: 0xc6010000  lwc1        $f1, 0x0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x15A498u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x15a49c: 0x46001034  c.lt.s      $f2, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f2, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x15a4a0: 0xc603000c  lwc1        $f3, 0xC($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x15A4A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x15a4a4: 0xc6000008  lwc1        $f0, 0x8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15A4A4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x15a4a8: 0x46140dc2  mul.s       $f23, $f1, $f20
        ctx->f[23] = FPU_MUL_S(bb_f1, ctx->f[20]);
        // 0x15a4ac: 0x46191e02  mul.s       $f24, $f3, $f25
        ctx->f[24] = FPU_MUL_S(bb_f3, bb_f25);
        // 0x15a4b0: 0x46190582  mul.s       $f22, $f0, $f25
        ctx->f[22] = FPU_MUL_S(bb_f0, bb_f25);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x15a4b4: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x15a4b4 = (!(ctx->fcr31 & 0x800000));
        // 0x15a4b8: 0x46150842  mul.s       $f1, $f1, $f21 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
        if (branch_taken_0x15a4b4) {
            ctx->pc = 0x15A544u;
            goto label_15a544;
        }
    }
    ctx->pc = 0x15A4BCu;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x15a4bc: 0x3c01bfc9  lui         $at, 0xBFC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49097 << 16)))));
        // 0x15a4c0: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x15a4c4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x15a4c8: 0x0  nop
        // NOP
        // 0x15a4cc: 0x46020034  c.lt.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x15a4d0: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x15a4d4: 0x45020012  bc1fl       . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x15a4d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x15a4d4) {
            // 0x15a4d8: 0x46160b40  add.s       $f13, $f1, $f22 (Delay Slot)
            ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[22]);
            ctx->pc = 0x15A520u;
            goto label_15a520;
        }
    }
    ctx->pc = 0x15A4DCu;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        // 0x15a4dc: 0xc60c0004  lwc1        $f12, 0x4($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), ctx->pc = 0x15A4DCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x15a4e0: 0x46151802  mul.s       $f0, $f3, $f21
        bb_f0 = FPU_MUL_S(ctx->f[3], bb_f21);
        // 0x15a4e4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x15a4e8: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f21, &bits, sizeof(bits)); }
        // 0x15a4ec: 0x46146502  mul.s       $f20, $f12, $f20
        bb_f20 = FPU_MUL_S(bb_f12, bb_f20);
        // 0x15a4f0: 0x46196302  mul.s       $f12, $f12, $f25
        bb_f12 = FPU_MUL_S(bb_f12, ctx->f[25]);
        // 0x15a4f4: 0x46140b40  add.s       $f13, $f1, $f20
        ctx->f[13] = FPU_ADD_S(ctx->f[1], bb_f20);
        // 0x15a4f8: 0x46006300  add.s       $f12, $f12, $f0
        bb_f12 = FPU_ADD_S(bb_f12, bb_f0);
        // 0x15a4fc: 0xc07e060  jal         func_1F8180
        SET_GPR_U32(ctx, 31, 0x15A504u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[12] = bb_f12;
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
    }
    // 0x15a500: 0x460dab41  sub.s       $f13, $f21, $f13 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f[21], ctx->f[13]);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x15a504u)) {
        return;
    }
    ctx->pc = 0x15A504u;
label_15a504:
    {
        float bb_f20 = ctx->f[20];
        // 0x15a504: 0x4616a500  add.s       $f20, $f20, $f22
        bb_f20 = FPU_ADD_S(bb_f20, ctx->f[22]);
        // 0x15a508: 0xe6200000  swc1        $f0, 0x0($s1)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), bits, ctx->f[20] = bb_f20; ctx->pc = 0x15A508u); }
        // 0x15a50c: 0x4618bb00  add.s       $f12, $f23, $f24
        ctx->f[12] = FPU_ADD_S(ctx->f[23], ctx->f[24]);
        // 0x15a510: 0xc07e060  jal         func_1F8180
        SET_GPR_U32(ctx, 31, 0x15A518u);
        ctx->f[20] = bb_f20;
    }
    // 0x15a514: 0x4614ab41  sub.s       $f13, $f21, $f20 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x15a518u)) {
        return;
    }
label_15a518:
    // 0x15a518: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x15a518u;
    {
        const bool branch_taken_0x15a518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A518u;
        // 0x15a51c: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 8), bits, 0x15a51cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a518) {
            ctx->pc = 0x15A564u;
            goto label_15a564;
        }
    }
    ctx->pc = 0x15A520u;
label_15a520:
    {
        uint64_t bb_r1 = 0;
        // 0x15a520: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x15a524: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x15a528: 0x4618bb01  sub.s       $f12, $f23, $f24
        ctx->f[12] = FPU_SUB_S(ctx->f[23], ctx->f[24]);
        // 0x15a52c: 0xc07e060  jal         func_1F8180
        SET_GPR_U32(ctx, 31, 0x15A534u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x15a530: 0x460d0341  sub.s       $f13, $f0, $f13 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f[0], ctx->f[13]);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x15a534u)) {
        return;
    }
    ctx->pc = 0x15A534u;
label_15a534:
    {
        float bb_f0 = ctx->f[0];
        // 0x15a534: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        // 0x15a538: 0xae200008  sw          $zero, 0x8($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0), ctx->f[0] = bb_f0; ctx->pc = 0x15A538u);
        ctx->f[0] = bb_f0;
    }
    // 0x15a53c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x15a53cu;
    {
        const bool branch_taken_0x15a53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A53Cu;
        // 0x15a540: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), bits, 0x15a540u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a53c) {
            ctx->pc = 0x15A564u;
            goto label_15a564;
        }
    }
    ctx->pc = 0x15A544u;
label_15a544:
    {
        uint64_t bb_r1 = 0;
        // 0x15a544: 0x46160800  add.s       $f0, $f1, $f22
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[22]);
        // 0x15a548: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x15a54c: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x15a550: 0x4618bb01  sub.s       $f12, $f23, $f24
        ctx->f[12] = FPU_SUB_S(ctx->f[23], ctx->f[24]);
        // 0x15a554: 0xc07e060  jal         func_1F8180
        SET_GPR_U32(ctx, 31, 0x15A55Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x15a558: 0x46006b41  sub.s       $f13, $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f[13], ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x15a55cu)) {
        return;
    }
    ctx->pc = 0x15A55Cu;
label_15a55c:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x15a55c: 0xe6200000  swc1        $f0, 0x0($s1)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), bits, ctx->pc = 0x15A55Cu); }
        // 0x15a560: 0xae200008  sw          $zero, 0x8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), GPR_U32(ctx, 0), ctx->pc = 0x15A560u);
    }
label_15a564:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x15a564: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x15A564u));
        // 0x15a568: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x15A568u));
        // 0x15a56c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x15A56Cu));
        // 0x15a570: 0xc7b90058  lwc1        $f25, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x15A570u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
        // 0x15a574: 0xc7b80050  lwc1        $f24, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x15A574u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
        // 0x15a578: 0xc7b70048  lwc1        $f23, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x15A578u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x15a57c: 0xc7b60040  lwc1        $f22, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x15A57Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x15a580: 0xc7b50038  lwc1        $f21, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x15A580u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x15a584: 0xc7b40030  lwc1        $f20, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x15A584u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x15a588: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x15a58c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A590u;
}