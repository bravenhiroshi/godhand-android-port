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

// Function: Quaternion_SetEulerXYZ
// Address: 0x15a590 - 0x15a6a0
void Quaternion_SetEulerXYZ_0x15a590(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Quaternion_SetEulerXYZ_0x15a590");
#endif

    if (__builtin_expect(ctx->pc != 0x15a590u, 0)) {
        switch (ctx->pc) {
            case 0x15a5e0u: goto label_15a5e0;
            case 0x15a5ecu: goto label_15a5ec;
            case 0x15a5f8u: goto label_15a5f8;
            case 0x15a604u: goto label_15a604;
            case 0x15a610u: goto label_15a610;
            case 0x15a61cu: goto label_15a61c;
            default: break;
        }
    }

    ctx->pc = 0x15a590u;

    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        float bb_f0 = 0.0f;
        float bb_f20 = ctx->f[20];
        float bb_f22 = ctx->f[22];
        float bb_f23 = ctx->f[23];
        // 0x15a590: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x15a594: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x15a598: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x15a59c: 0xe7b40020  swc1        $f20, 0x20($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15A59Cu); }
        // 0x15a5a0: 0xc4b40000  lwc1        $f20, 0x0($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15A5A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f20 = f; }
        // 0x15a5a4: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[20] = bb_f20; ctx->pc = 0x15A5A4u);
        // 0x15a5a8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[20] = bb_f20; ctx->pc = 0x15A5A8u);
        // 0x15a5ac: 0x4600a502  mul.s       $f20, $f20, $f0
        bb_f20 = FPU_MUL_S(bb_f20, bb_f0);
        // 0x15a5b0: 0xe7b90048  swc1        $f25, 0x48($sp)
        { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[20] = bb_f20; ctx->pc = 0x15A5B0u); }
        // 0x15a5b4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x15a5b8: 0xe7b80040  swc1        $f24, 0x40($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[20] = bb_f20; ctx->pc = 0x15A5B8u); }
        // 0x15a5bc: 0xe7b50028  swc1        $f21, 0x28($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[20] = bb_f20; ctx->pc = 0x15A5BCu); }
        // 0x15a5c0: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(bb_f20);
        // 0x15a5c4: 0xe7b70038  swc1        $f23, 0x38($sp)
        { float f = bb_f23; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[20] = bb_f20; ctx->pc = 0x15A5C4u); }
        // 0x15a5c8: 0xe7b60030  swc1        $f22, 0x30($sp)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[20] = bb_f20; ctx->pc = 0x15A5C8u); }
        // 0x15a5cc: 0xc4b60004  lwc1        $f22, 0x4($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[20] = bb_f20; ctx->pc = 0x15A5CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f22 = f; }
        // 0x15a5d0: 0xc4b70008  lwc1        $f23, 0x8($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[20] = bb_f20; ctx->f[22] = bb_f22; ctx->pc = 0x15A5D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f23 = f; }
        // 0x15a5d4: 0x4600b582  mul.s       $f22, $f22, $f0
        bb_f22 = FPU_MUL_S(bb_f22, bb_f0);
        // 0x15a5d8: 0xc0e867e  jal         func_3A19F8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x15A5E0u))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
        ctx->f[0] = bb_f0;
        ctx->f[20] = bb_f20;
        ctx->f[22] = bb_f22;
        ctx->f[23] = bb_f23;
    }
    // 0x15a5dc: 0x4600bdc2  mul.s       $f23, $f23, $f0 (Delay Slot)
    ctx->f[23] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &sinf_0x3a19f8, 0x3a19f8u, 0x15a5e0u)) {
        return;
    }
label_15a5e0:
    // 0x15a5e0: 0x46000546  mov.s       $f21, $f0
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x15a5e4: 0xc0e863c  jal         func_3A18F0
    SET_GPR_U32(ctx, 31, 0x15A5ECu);
    // 0x15a5e8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &cosf_0x3a18f0, 0x3a18f0u, 0x15a5ecu)) {
        return;
    }
label_15a5ec:
    // 0x15a5ec: 0x46000506  mov.s       $f20, $f0
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x15a5f0: 0xc0e867e  jal         func_3A19F8
    SET_GPR_U32(ctx, 31, 0x15A5F8u);
    // 0x15a5f4: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    if (!runtime->callDirectStatic(rdram, ctx, &sinf_0x3a19f8, 0x3a19f8u, 0x15a5f8u)) {
        return;
    }
label_15a5f8:
    // 0x15a5f8: 0x46000646  mov.s       $f25, $f0
    ctx->f[25] = FPU_MOV_S(ctx->f[0]);
    // 0x15a5fc: 0xc0e863c  jal         func_3A18F0
    SET_GPR_U32(ctx, 31, 0x15A604u);
    // 0x15a600: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    if (!runtime->callDirectStatic(rdram, ctx, &cosf_0x3a18f0, 0x3a18f0u, 0x15a604u)) {
        return;
    }
label_15a604:
    // 0x15a604: 0x46000606  mov.s       $f24, $f0
    ctx->f[24] = FPU_MOV_S(ctx->f[0]);
    // 0x15a608: 0xc0e867e  jal         func_3A19F8
    SET_GPR_U32(ctx, 31, 0x15A610u);
    // 0x15a60c: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    if (!runtime->callDirectStatic(rdram, ctx, &sinf_0x3a19f8, 0x3a19f8u, 0x15a610u)) {
        return;
    }
label_15a610:
    // 0x15a610: 0x46000586  mov.s       $f22, $f0
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x15a614: 0xc0e863c  jal         func_3A18F0
    SET_GPR_U32(ctx, 31, 0x15A61Cu);
    // 0x15a618: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    if (!runtime->callDirectStatic(rdram, ctx, &cosf_0x3a18f0, 0x3a18f0u, 0x15a61cu)) {
        return;
    }
    ctx->pc = 0x15A61Cu;
label_15a61c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        const float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        float bb_f22 = ctx->f[22];
        float bb_f24 = ctx->f[24];
        float bb_f25 = ctx->f[25];
        // 0x15a61c: 0x4600a042  mul.s       $f1, $f20, $f0
        bb_f1 = FPU_MUL_S(bb_f20, bb_f0);
        // 0x15a620: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->f[1] = bb_f1; ctx->pc = 0x15A620u));
        // 0x15a624: 0x4616a882  mul.s       $f2, $f21, $f22
        bb_f2 = FPU_MUL_S(bb_f21, bb_f22);
        // 0x15a628: 0xc7b70038  lwc1        $f23, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x15A628u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x15a62c: 0x4618a0c2  mul.s       $f3, $f20, $f24
        bb_f3 = FPU_MUL_S(bb_f20, bb_f24);
        // 0x15a630: 0x4619a942  mul.s       $f5, $f21, $f25
        bb_f5 = FPU_MUL_S(bb_f21, bb_f25);
        // 0x15a634: 0x4618ad42  mul.s       $f21, $f21, $f24
        bb_f21 = FPU_MUL_S(bb_f21, bb_f24);
        // 0x15a638: 0x4619a502  mul.s       $f20, $f20, $f25
        bb_f20 = FPU_MUL_S(bb_f20, bb_f25);
        // 0x15a63c: 0x46191182  mul.s       $f6, $f2, $f25
        bb_f6 = FPU_MUL_S(bb_f2, bb_f25);
        // 0x15a640: 0x46180902  mul.s       $f4, $f1, $f24
        bb_f4 = FPU_MUL_S(bb_f1, bb_f24);
        // 0x15a644: 0x4616a502  mul.s       $f20, $f20, $f22
        bb_f20 = FPU_MUL_S(bb_f20, bb_f22);
        // 0x15a648: 0x46181082  mul.s       $f2, $f2, $f24
        bb_f2 = FPU_MUL_S(bb_f2, bb_f24);
        // 0x15a64c: 0x461618c2  mul.s       $f3, $f3, $f22
        bb_f3 = FPU_MUL_S(bb_f3, bb_f22);
        // 0x15a650: 0xc7b80040  lwc1        $f24, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x15A650u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f24 = f; }
        // 0x15a654: 0x46002942  mul.s       $f5, $f5, $f0
        bb_f5 = FPU_MUL_S(bb_f5, bb_f0);
        // 0x15a658: 0xc7b60030  lwc1        $f22, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[24] = bb_f24; ctx->pc = 0x15A658u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f22 = f; }
        // 0x15a65c: 0x4600ad42  mul.s       $f21, $f21, $f0
        bb_f21 = FPU_MUL_S(bb_f21, bb_f0);
        // 0x15a660: 0x46190842  mul.s       $f1, $f1, $f25
        bb_f1 = FPU_MUL_S(bb_f1, bb_f25);
        // 0x15a664: 0x460518c1  sub.s       $f3, $f3, $f5
        bb_f3 = FPU_SUB_S(bb_f3, bb_f5);
        // 0x15a668: 0xc7b90048  lwc1        $f25, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->pc = 0x15A668u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f25 = f; }
        // 0x15a66c: 0x4614ad41  sub.s       $f21, $f21, $f20
        bb_f21 = FPU_SUB_S(bb_f21, bb_f20);
        // 0x15a670: 0x46020840  add.s       $f1, $f1, $f2
        bb_f1 = FPU_ADD_S(bb_f1, bb_f2);
        // 0x15a674: 0xc7b40020  lwc1        $f20, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->f[25] = bb_f25; ctx->pc = 0x15A674u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f20 = f; }
        // 0x15a678: 0x46062100  add.s       $f4, $f4, $f6
        bb_f4 = FPU_ADD_S(bb_f4, bb_f6);
        // 0x15a67c: 0xe6030008  swc1        $f3, 0x8($s0)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->f[25] = bb_f25; ctx->pc = 0x15A67Cu); }
        // 0x15a680: 0xe6150000  swc1        $f21, 0x0($s0)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->f[25] = bb_f25; ctx->pc = 0x15A680u); }
        // 0x15a684: 0xe6010004  swc1        $f1, 0x4($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->f[25] = bb_f25; ctx->pc = 0x15A684u); }
        // 0x15a688: 0xe604000c  swc1        $f4, 0xC($s0)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 12), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->f[25] = bb_f25; ctx->pc = 0x15A688u); }
        // 0x15a68c: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->f[25] = bb_f25; ctx->pc = 0x15A68Cu));
        // 0x15a690: 0xc7b50028  lwc1        $f21, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->f[25] = bb_f25; ctx->pc = 0x15A690u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f21 = f; }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
        ctx->f[22] = bb_f22;
        ctx->f[24] = bb_f24;
        ctx->f[25] = bb_f25;
    }
    // 0x15a694: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x15a698: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x15a69c: 0x0  nop
    // NOP
    ctx->pc = 0x15a6a0u;
}