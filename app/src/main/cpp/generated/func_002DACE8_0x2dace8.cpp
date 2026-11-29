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

// Function: func_002DACE8
// Address: 0x2dace8 - 0x2daf68
void func_002DACE8_0x2dace8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002DACE8_0x2dace8");
#endif

    if (__builtin_expect(ctx->pc != 0x2dace8u, 0)) {
        switch (ctx->pc) {
            case 0x2dadbcu: goto label_2dadbc;
            case 0x2dadccu: goto label_2dadcc;
            case 0x2dadd8u: goto label_2dadd8;
            case 0x2dade8u: goto label_2dade8;
            case 0x2dadf4u: goto label_2dadf4;
            case 0x2dae04u: goto label_2dae04;
            case 0x2dae20u: goto label_2dae20;
            case 0x2daf04u: goto label_2daf04;
            default: break;
        }
    }

    ctx->pc = 0x2dace8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f13 = ctx->f[13];
        float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        float bb_f22 = ctx->f[22];
        float bb_f23 = ctx->f[23];
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        __m128 bb_vf6 = _mm_setzero_ps();
        __m128 bb_vf7 = _mm_setzero_ps();
        // 0x2dace8: 0x27bdfea0  addiu       $sp, $sp, -0x160
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966944)))));
        // 0x2dacec: 0x7fb00130  sq          $s0, 0x130($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DACECu);
        // 0x2dacf0: 0x7fb10120  sq          $s1, 0x120($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DACF0u);
        // 0x2dacf4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dacf8: 0x7fb400f0  sq          $s4, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DACF8u);
        // 0x2dacfc: 0xc0882d  daddu       $s1, $a2, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dad00: 0x7fb500e0  sq          $s5, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DAD00u);
        // 0x2dad04: 0x100a02d  daddu       $s4, $t0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dad08: 0xe7b70158  swc1        $f23, 0x158($sp)
        { float f = bb_f23; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 344), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DAD08u); }
        // 0x2dad0c: 0xe0a82d  daddu       $s5, $a3, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dad10: 0xe7b60150  swc1        $f22, 0x150($sp)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DAD10u); }
        // 0x2dad14: 0x460065c6  mov.s       $f23, $f12
        bb_f23 = FPU_MOV_S(ctx->f[12]);
        // 0x2dad18: 0xe7b50148  swc1        $f21, 0x148($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 328), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->pc = 0x2DAD18u); }
        // 0x2dad1c: 0x46006d86  mov.s       $f22, $f13
        bb_f22 = FPU_MOV_S(bb_f13);
        // 0x2dad20: 0x7fb20110  sq          $s2, 0x110($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2DAD20u);
        // 0x2dad24: 0x46007546  mov.s       $f21, $f14
        bb_f21 = FPU_MOV_S(ctx->f[14]);
        // 0x2dad28: 0x7fb30100  sq          $s3, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2DAD28u);
        // 0x2dad2c: 0xffbf00d0  sd          $ra, 0xD0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2DAD2Cu);
        // 0x2dad30: 0xe7b40140  swc1        $f20, 0x140($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2DAD30u); }
        // 0x2dad34: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2DAD34u);
        // 0x2dad38: 0xd8a40000  lqc2        $vf4, 0x0($a1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 5), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2DAD38u));
        // 0x2dad3c: 0xda050000  lqc2        $vf5, 0x0($s0)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2DAD3Cu));
        // 0x2dad40: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2dad44: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2DAD44u);
        // 0x2dad48: 0x27a20010  addiu       $v0, $sp, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x2dad4c: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2DAD4Cu));
        // 0x2dad50: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2DAD50u);
        // 0x2dad54: 0xc7a10000  lwc1        $f1, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2DAD54u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2dad58: 0xc7a20008  lwc1        $f2, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[1] = bb_f1; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2DAD58u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2dad5c: 0x46010842  mul.s       $f1, $f1, $f1
        bb_f1 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x2dad60: 0x46021082  mul.s       $f2, $f2, $f2
        bb_f2 = FPU_MUL_S(bb_f2, bb_f2);
        // 0x2dad64: 0x46020b40  add.s       $f13, $f1, $f2
        bb_f13 = FPU_ADD_S(bb_f1, bb_f2);
        // 0x2dad68: 0x0  nop
        // NOP
        // 0x2dad6c: 0x0  nop
        // NOP
        // 0x2dad70: 0x460d0344  c1          0xD0344
        bb_f13 = ps2FpuSqrt(ctx->fcr31, bb_f13);
        // 0x2dad74: 0xc7a00004  lwc1        $f0, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[13] = bb_f13; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2DAD74u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2dad78: 0x46000002  mul.s       $f0, $f0, $f0
        bb_f0 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x2dad7c: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x2dad80: 0x46020840  add.s       $f1, $f1, $f2
        bb_f1 = FPU_ADD_S(bb_f1, bb_f2);
        // 0x2dad84: 0x0  nop
        // NOP
        // 0x2dad88: 0x0  nop
        // NOP
        // 0x2dad8c: 0x46010504  c1          0x10504
        bb_f20 = ps2FpuSqrt(ctx->fcr31, bb_f1);
        // 0x2dad90: 0x27b20020  addiu       $s2, $sp, 0x20
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x2dad94: 0x4be4033c  vmove.xyzw  $vf4, $vf0
        bb_vf4 = ctx->vu0_vf[0];
        // 0x2dad98: 0x4be5233d  vmr32.xyzw  $vf5, $vf4
        bb_vf5 = ps2VuRotateRight32(bb_vf4);
        // 0x2dad9c: 0x4be62b3d  vmr32.xyzw  $vf6, $vf5
        bb_vf6 = ps2VuRotateRight32(bb_vf5);
        // 0x2dada0: 0x4be7333d  vmr32.xyzw  $vf7, $vf6
        bb_vf7 = ps2VuRotateRight32(bb_vf6);
        // 0x2dada4: 0xfa440030  sqc2        $vf4, 0x30($s2)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 18), 48), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[13] = bb_f13; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x2DADA4u);
        // 0x2dada8: 0xfa450020  sqc2        $vf5, 0x20($s2)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 18), 32), _mm_castps_si128(bb_vf5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[13] = bb_f13; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x2DADA8u);
        // 0x2dadac: 0xfa460010  sqc2        $vf6, 0x10($s2)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 18), 16), _mm_castps_si128(bb_vf6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[13] = bb_f13; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x2DADACu);
        // 0x2dadb0: 0xfa470000  sqc2        $vf7, 0x0($s2)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 18), 0), _mm_castps_si128(bb_vf7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[13] = bb_f13; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x2DADB0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[13] = bb_f13;
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
        ctx->f[22] = bb_f22;
        ctx->f[23] = bb_f23;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
        ctx->vu0_vf[6] = bb_vf6;
        ctx->vu0_vf[7] = bb_vf7;
    }
    // 0x2dadb4: 0xc07e060  jal         func_1F8180
    SET_GPR_U32(ctx, 31, 0x2DADBCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DADB4u;
    // 0x2dadb8: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x2dadb8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x2dadbcu)) {
        return;
    }
label_2dadbc:
    // 0x2dadbc: 0x46000307  neg.s       $f12, $f0
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    // 0x2dadc0: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dadc4: 0xc0c29c0  jal         func_30A700
    SET_GPR_U32(ctx, 31, 0x2DADCCu);
    // 0x2dadc8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0RotMatrixX_0x30a700, 0x30a700u, 0x2dadccu)) {
        return;
    }
label_2dadcc:
    // 0x2dadcc: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2dadccu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2dadd0: 0xc07e060  jal         func_1F8180
    SET_GPR_U32(ctx, 31, 0x2DADD8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DADD0u;
    // 0x2dadd4: 0xc7ad0008  lwc1        $f13, 0x8($sp) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x2dadd4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x2dadd8u)) {
        return;
    }
label_2dadd8:
    // 0x2dadd8: 0x46000306  mov.s       $f12, $f0
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x2daddc: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dade0: 0xc0c29ee  jal         func_30A7B8
    SET_GPR_U32(ctx, 31, 0x2DADE8u);
    // 0x2dade4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0RotMatrixY_0x30a7b8, 0x30a7b8u, 0x2dade8u)) {
        return;
    }
label_2dade8:
    // 0x2dade8: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dadec: 0xc0c294e  jal         func_30A538
    SET_GPR_U32(ctx, 31, 0x2DADF4u);
    // 0x2dadf0: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0CopyVector_0x30a538, 0x30a538u, 0x2dadf4u)) {
        return;
    }
label_2dadf4:
    // 0x2dadf4: 0x27b00060  addiu       $s0, $sp, 0x60
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2dadf8: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dadfc: 0xc0c28fe  jal         func_30A3F8
    SET_GPR_U32(ctx, 31, 0x2DAE04u);
    // 0x2dae00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0InversMatrix_0x30a3f8, 0x30a3f8u, 0x2dae04u)) {
        return;
    }
    ctx->pc = 0x2DAE04u;
label_2dae04:
    {
        uint64_t bb_r19 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x2dae04: 0x27b300a0  addiu       $s3, $sp, 0xA0
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 160)))));
        // 0x2dae08: 0xda240000  lqc2        $vf4, 0x0($s1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 17), 0), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x2DAE08u));
        // 0x2dae0c: 0xfba400a0  sqc2        $vf4, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2DAE0Cu);
        // 0x2dae10: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dae14: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dae18: 0xc0c28ac  jal         func_30A2B0
        SET_GPR_U32(ctx, 31, 0x2DAE20u);
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x2dae1c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x2dae20u)) {
        return;
    }
    ctx->pc = 0x2DAE20u;
label_2dae20:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f3 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x2dae20: 0xda640000  lqc2        $vf4, 0x0($s3)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 19), 0), ctx->pc = 0x2DAE20u));
        // 0x2dae24: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2DAE24u);
        // 0x2dae28: 0xc7a00018  lwc1        $f0, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2DAE28u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2dae2c: 0x44801800  mtc1        $zero, $f3
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x2dae30: 0x0  nop
        // NOP
        // 0x2dae34: 0x46001834  c.lt.s      $f3, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f3, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2dae38: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[3] = bb_f3;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x2dae3c: 0x4500003c  bc1f        . + 4 + (0x3C << 2)
    {
        const bool branch_taken_0x2dae3c = (!(ctx->fcr31 & 0x800000));
        // 0x2dae40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2dae3c) {
            ctx->pc = 0x2DAF30u;
            goto label_2daf30;
        }
    }
    // 0x2dae44: 0x46140034  c.lt.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dae48: 0x0  nop
    // NOP
    // 0x2dae4c: 0x45000038  bc1f        . + 4 + (0x38 << 2)
    ctx->pc = 0x2dae4cu;
    {
        const bool branch_taken_0x2dae4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2DAE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE4Cu;
        // 0x2dae50: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x2dae50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dae4c) {
            ctx->pc = 0x2DAF30u;
            goto label_2daf30;
        }
    }
    ctx->pc = 0x2DAE54u;
    {
        float bb_f0 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x2dae54: 0x4615b340  add.s       $f13, $f22, $f21
        bb_f13 = FPU_ADD_S(ctx->f[22], ctx->f[21]);
        // 0x2dae58: 0x46006807  neg.s       $f0, $f13
        bb_f0 = FPU_NEG_S(bb_f13);
        // 0x2dae5c: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2dae60: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[13] = bb_f13;
    }
    // 0x2dae64: 0x45020033  bc1fl       . + 4 + (0x33 << 2)
    ctx->pc = 0x2dae64u;
    {
        const bool branch_taken_0x2dae64 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dae64) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAE64u;
            // 0x2dae68: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 304), 0x2dae68u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DAF34u;
            goto label_2daf34;
        }
    }
    // 0x2dae6c: 0x460d0834  c.lt.s      $f1, $f13
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dae70: 0x0  nop
    // NOP
    // 0x2dae74: 0x4500002e  bc1f        . + 4 + (0x2E << 2)
    ctx->pc = 0x2dae74u;
    {
        const bool branch_taken_0x2dae74 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2DAE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAE74u;
        // 0x2dae78: 0xc7a20010  lwc1        $f2, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2dae78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dae74) {
            ctx->pc = 0x2DAF30u;
            goto label_2daf30;
        }
    }
    ctx->pc = 0x2DAE7Cu;
    {
        float bb_f0 = 0.0f;
        float bb_f12 = 0.0f;
        // 0x2dae7c: 0x4615bb00  add.s       $f12, $f23, $f21
        bb_f12 = FPU_ADD_S(ctx->f[23], ctx->f[21]);
        // 0x2dae80: 0x46006007  neg.s       $f0, $f12
        bb_f0 = FPU_NEG_S(bb_f12);
        // 0x2dae84: 0x46020034  c.lt.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2dae88: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[12] = bb_f12;
    }
    // 0x2dae8c: 0x45020029  bc1fl       . + 4 + (0x29 << 2)
    ctx->pc = 0x2dae8cu;
    {
        const bool branch_taken_0x2dae8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dae8c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAE8Cu;
            // 0x2dae90: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 304), 0x2dae90u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DAF34u;
            goto label_2daf34;
        }
    }
    // 0x2dae94: 0x460c1034  c.lt.s      $f2, $f12
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dae98: 0x0  nop
    // NOP
    // 0x2dae9c: 0x45020025  bc1fl       . + 4 + (0x25 << 2)
    ctx->pc = 0x2dae9cu;
    {
        const bool branch_taken_0x2dae9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dae9c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAE9Cu;
            // 0x2daea0: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 304), 0x2daea0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DAF34u;
            goto label_2daf34;
        }
    }
    ctx->pc = 0x2DAEA4u;
    // 0x2daea4: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2daea4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x2daea4) {
            ctx->pc = 0x2DAEC8u;
            goto label_2daec8;
        }
    }
    ctx->pc = 0x2DAEACu;
    {
        float bb_f0 = 0.0f;
        float bb_f1 = ctx->f[1];
        const float bb_f2 = ctx->f[2];
        // 0x2daeac: 0x46021002  mul.s       $f0, $f2, $f2
        bb_f0 = FPU_MUL_S(bb_f2, bb_f2);
        // 0x2daeb0: 0x46010842  mul.s       $f1, $f1, $f1
        bb_f1 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x2daeb4: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x2daeb8: 0x0  nop
        // NOP
        // 0x2daebc: 0x0  nop
        // NOP
        // 0x2daec0: 0x46000004  c1          0x4
        bb_f0 = ps2FpuSqrt(ctx->fcr31, bb_f0);
        // 0x2daec4: 0xe6a00000  swc1        $f0, 0x0($s5)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 21), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2DAEC4u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2daec8:
    // 0x2daec8: 0x12800018  beqz        $s4, . + 4 + (0x18 << 2)
    ctx->pc = 0x2daec8u;
    {
        const bool branch_taken_0x2daec8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAEC8u;
        // 0x2daecc: 0xc7a00018  lwc1        $f0, 0x18($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x2daeccu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daec8) {
            ctx->pc = 0x2DAF2Cu;
            goto label_2daf2c;
        }
    }
    ctx->pc = 0x2DAED0u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r16 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        const float bb_f3 = ctx->f[3];
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x2daed0: 0x27b000c0  addiu       $s0, $sp, 0xC0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 192)))));
        // 0x2daed4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2daed8: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2daedc: 0xe7a300a4  swc1        $f3, 0xA4($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 164), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[1] = bb_f1; ctx->pc = 0x2DAEDCu); }
        // 0x2daee0: 0xe7a000a8  swc1        $f0, 0xA8($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 168), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[1] = bb_f1; ctx->pc = 0x2DAEE0u); }
        // 0x2daee4: 0xe7a300a0  swc1        $f3, 0xA0($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[1] = bb_f1; ctx->pc = 0x2DAEE4u); }
        // 0x2daee8: 0xe661000c  swc1        $f1, 0xC($s3)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[1] = bb_f1; ctx->pc = 0x2DAEE8u); }
        // 0x2daeec: 0xda640000  lqc2        $vf4, 0x0($s3)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[1] = bb_f1; ctx->pc = 0x2DAEECu));
        // 0x2daef0: 0xfba400c0  sqc2        $vf4, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2DAEF0u);
        // 0x2daef4: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2daef8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2daefc: 0xc0c28ac  jal         func_30A2B0
        SET_GPR_U32(ctx, 31, 0x2DAF04u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[1] = bb_f1;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x2daf00: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x2daf04u)) {
        return;
    }
    ctx->pc = 0x2DAF04u;
label_2daf04:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x2daf04: 0xda040000  lqc2        $vf4, 0x0($s0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x2DAF04u));
        // 0x2daf08: 0xfba400b0  sqc2        $vf4, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2DAF08u);
        // 0x2daf0c: 0x27a200b0  addiu       $v0, $sp, 0xB0
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 176));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x2daf10: 0x12820006  beq         $s4, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2daf10u;
    {
        const bool branch_taken_0x2daf10 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DAF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAF10u;
        // 0x2daf14: 0xc7a000b0  lwc1        $f0, 0xB0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 176), 0x2daf14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daf10) {
            ctx->pc = 0x2DAF2Cu;
            goto label_2daf2c;
        }
    }
    ctx->pc = 0x2DAF18u;
    {
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2daf18: 0xc7a200b4  lwc1        $f2, 0xB4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 180), ctx->pc = 0x2DAF18u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2daf1c: 0xc7a100b8  lwc1        $f1, 0xB8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), ctx->f[2] = bb_f2; ctx->pc = 0x2DAF1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2daf20: 0xe6800000  swc1        $f0, 0x0($s4)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2DAF20u); }
        // 0x2daf24: 0xe6810008  swc1        $f1, 0x8($s4)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 8), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2DAF24u); }
        // 0x2daf28: 0xe6820004  swc1        $f2, 0x4($s4)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 4), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2DAF28u); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_2daf2c:
    // 0x2daf2c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2daf30:
    // 0x2daf30: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x2daf30u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 304), 0x2daf30u));
label_2daf34:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2daf34: 0x7bb10120  lq          $s1, 0x120($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), ctx->pc = 0x2DAF34u));
        // 0x2daf38: 0x7bb20110  lq          $s2, 0x110($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), ctx->pc = 0x2DAF38u));
        // 0x2daf3c: 0x7bb30100  lq          $s3, 0x100($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x2DAF3Cu));
        // 0x2daf40: 0x7bb400f0  lq          $s4, 0xF0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x2DAF40u));
        // 0x2daf44: 0x7bb500e0  lq          $s5, 0xE0($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x2DAF44u));
        // 0x2daf48: 0xdfbf00d0  ld          $ra, 0xD0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x2DAF48u));
        // 0x2daf4c: 0xc7b70158  lwc1        $f23, 0x158($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 344), ctx->pc = 0x2DAF4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x2daf50: 0xc7b60150  lwc1        $f22, 0x150($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), ctx->pc = 0x2DAF50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x2daf54: 0xc7b50148  lwc1        $f21, 0x148($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 328), ctx->pc = 0x2DAF54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x2daf58: 0xc7b40140  lwc1        $f20, 0x140($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), ctx->pc = 0x2DAF58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2daf5c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2daf60: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DAF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2daf64: 0x0  nop
    // NOP
    ctx->pc = 0x2daf68u;
}