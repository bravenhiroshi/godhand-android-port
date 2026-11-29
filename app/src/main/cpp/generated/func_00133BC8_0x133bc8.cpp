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

// Function: func_00133BC8
// Address: 0x133bc8 - 0x133da0
void func_00133BC8_0x133bc8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00133BC8_0x133bc8");
#endif

    if (__builtin_expect(ctx->pc != 0x133bc8u, 0)) {
        switch (ctx->pc) {
            case 0x133ca8u: goto label_133ca8;
            case 0x133cbcu: goto label_133cbc;
            case 0x133cd8u: goto label_133cd8;
            case 0x133d08u: goto label_133d08;
            default: break;
        }
    }

    ctx->pc = 0x133bc8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        __m128 bb_vf6 = _mm_setzero_ps();
        __m128 bb_vf7 = _mm_setzero_ps();
        __m128 bb_vf8 = _mm_setzero_ps();
        __m128 bb_vf9 = _mm_setzero_ps();
        __m128 bb_vf10 = _mm_setzero_ps();
        __m128 bb_vf11 = _mm_setzero_ps();
        __m128 bb_vf12 = _mm_setzero_ps();
        __m128 bb_vf13 = _mm_setzero_ps();
        __m128 bb_vf14 = _mm_setzero_ps();
        __m128 bb_vf15 = _mm_setzero_ps();
        __m128 bb_vacc = _mm_setzero_ps();
        // 0x133bc8: 0x27bdff20  addiu       $sp, $sp, -0xE0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967072)))));
        // 0x133bcc: 0x7fb000d0  sq          $s0, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x133BCCu);
        // 0x133bd0: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x133bd4: 0x7fb100c0  sq          $s1, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x133BD4u);
        // 0x133bd8: 0x7fb200b0  sq          $s2, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x133BD8u);
        // 0x133bdc: 0x7fb300a0  sq          $s3, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x133BDCu);
        // 0x133be0: 0x7fb40090  sq          $s4, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x133BE0u);
        // 0x133be4: 0xffbf0080  sd          $ra, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x133BE4u);
        // 0x133be8: 0x4be4033c  vmove.xyzw  $vf4, $vf0
        bb_vf4 = ctx->vu0_vf[0];
        // 0x133bec: 0x4be5233d  vmr32.xyzw  $vf5, $vf4
        bb_vf5 = ps2VuRotateRight32(bb_vf4);
        // 0x133bf0: 0x4be62b3d  vmr32.xyzw  $vf6, $vf5
        bb_vf6 = ps2VuRotateRight32(bb_vf5);
        // 0x133bf4: 0x4be7333d  vmr32.xyzw  $vf7, $vf6
        bb_vf7 = ps2VuRotateRight32(bb_vf6);
        // 0x133bf8: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x133BF8u);
        // 0x133bfc: 0xfba50020  sqc2        $vf5, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf5), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x133BFCu);
        // 0x133c00: 0xfba60010  sqc2        $vf6, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf6), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x133C00u);
        // 0x133c04: 0xfba70000  sqc2        $vf7, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(bb_vf7), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x133C04u);
        // 0x133c08: 0xc6000050  lwc1        $f0, 0x50($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 80), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x133C08u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x133c0c: 0xc6010054  lwc1        $f1, 0x54($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 84), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x133C0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x133c10: 0xc6020058  lwc1        $f2, 0x58($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 88), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x133C10u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x133c14: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x133C14u); }
        // 0x133c18: 0xe7a10034  swc1        $f1, 0x34($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x133C18u); }
        // 0x133c1c: 0xe7a20038  swc1        $f2, 0x38($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x133C1Cu); }
        // 0x133c20: 0x8e020040  lw          $v0, 0x40($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 64), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x133C20u)))));
        // 0x133c24: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x133C24u));
        // 0x133c28: 0xd8450010  lqc2        $vf5, 0x10($v0)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x133C28u));
        // 0x133c2c: 0xd8460020  lqc2        $vf6, 0x20($v0)
        bb_vf6 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x133C2Cu));
        // 0x133c30: 0xd8470030  lqc2        $vf7, 0x30($v0)
        bb_vf7 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x133C30u));
        // 0x133c34: 0xdba80000  lqc2        $vf8, 0x0($sp)
        bb_vf8 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x133C34u));
        // 0x133c38: 0xdba90010  lqc2        $vf9, 0x10($sp)
        bb_vf9 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->pc = 0x133C38u));
        // 0x133c3c: 0xdbaa0020  lqc2        $vf10, 0x20($sp)
        bb_vf10 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->pc = 0x133C3Cu));
        // 0x133c40: 0xdbab0030  lqc2        $vf11, 0x30($sp)
        bb_vf11 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->pc = 0x133C40u));
        // 0x133c44: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf8)); bb_vacc = res; }
        // 0x133c48: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x133c4c: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x133c50: 0x4be83b0b  vmaddw.xyzw $vf12, $vf7, $vf8w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf12 = res; }
        // 0x133c54: 0x4be921bc  vmulax.xyzw $ACC, $vf4, $vf9x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf9)); bb_vacc = res; }
        // 0x133c58: 0x4be928bd  vmadday.xyzw $ACC, $vf5, $vf9y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x133c5c: 0x4be930be  vmaddaz.xyzw $ACC, $vf6, $vf9z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x133c60: 0x4be93b4b  vmaddw.xyzw $vf13, $vf7, $vf9w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf13 = res; }
        // 0x133c64: 0x4bea21bc  vmulax.xyzw $ACC, $vf4, $vf10x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf10)); bb_vacc = res; }
        // 0x133c68: 0x4bea28bd  vmadday.xyzw $ACC, $vf5, $vf10y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x133c6c: 0x4bea30be  vmaddaz.xyzw $ACC, $vf6, $vf10z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x133c70: 0x4bea3b8b  vmaddw.xyzw $vf14, $vf7, $vf10w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf14 = res; }
        // 0x133c74: 0x4beb21bc  vmulax.xyzw $ACC, $vf4, $vf11x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf11)); bb_vacc = res; }
        // 0x133c78: 0x4beb28bd  vmadday.xyzw $ACC, $vf5, $vf11y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x133c7c: 0x4beb30be  vmaddaz.xyzw $ACC, $vf6, $vf11z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x133c80: 0x4beb3bcb  vmaddw.xyzw $vf15, $vf7, $vf11w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf15 = res; }
        // 0x133c84: 0xfbac0000  sqc2        $vf12, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(bb_vf12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x133C84u);
        // 0x133c88: 0xfbad0010  sqc2        $vf13, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf13), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x133C88u);
        // 0x133c8c: 0xfbae0020  sqc2        $vf14, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf14), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x133C8Cu);
        // 0x133c90: 0xfbaf0030  sqc2        $vf15, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf15), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x133C90u);
        // 0x133c94: 0x27b40040  addiu       $s4, $sp, 0x40
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64));
        // 0x133c98: 0x26120070  addiu       $s2, $s0, 0x70
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        // 0x133c9c: 0x261100f0  addiu       $s1, $s0, 0xF0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
        // 0x133ca0: 0x24130007  addiu       $s3, $zero, 0x7
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x133ca4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
        ctx->vu0_vf[6] = bb_vf6;
        ctx->vu0_vf[7] = bb_vf7;
        ctx->vu0_vf[8] = bb_vf8;
        ctx->vu0_vf[9] = bb_vf9;
        ctx->vu0_vf[10] = bb_vf10;
        ctx->vu0_vf[11] = bb_vf11;
        ctx->vu0_vf[12] = bb_vf12;
        ctx->vu0_vf[13] = bb_vf13;
        ctx->vu0_vf[14] = bb_vf14;
        ctx->vu0_vf[15] = bb_vf15;
        ctx->vu0_acc = bb_vacc;
    }
label_133ca8:
    // 0x133ca8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133cac: 0x240302d  daddu       $a2, $s2, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133cb0: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133cb4: 0xc0c28ac  jal         func_30A2B0
    SET_GPR_U32(ctx, 31, 0x133CBCu);
    // 0x133cb8: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x133cbcu)) {
        return;
    }
label_133cbc:
    // 0x133cbc: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x133cbcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x133cc0: 0x661fff9  bgez        $s3, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x133cc0 = (GPR_S64(ctx, 19) >= 0);
        // 0x133cc4: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        if (branch_taken_0x133cc0) {
            ctx->pc = 0x133CA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133ca8;
        }
    }
    ctx->pc = 0x133CC8u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x133cc8: 0x8e050040  lw          $a1, 0x40($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 64), ctx->pc = 0x133CC8u));
        // 0x133ccc: 0x26040180  addiu       $a0, $s0, 0x180
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 384));
        // 0x133cd0: 0xc0c28ac  jal         func_30A2B0
        SET_GPR_U32(ctx, 31, 0x133CD8u);
    }
    // 0x133cd4: 0x26060050  addiu       $a2, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x133cd8u)) {
        return;
    }
    ctx->pc = 0x133CD8u;
label_133cd8:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        __m128 bb_vf6 = _mm_setzero_ps();
        __m128 bb_vf7 = _mm_setzero_ps();
        // 0x133cd8: 0x8e020040  lw          $v0, 0x40($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 64), ctx->pc = 0x133CD8u)))));
        // 0x133cdc: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x133CDCu));
        // 0x133ce0: 0xd8450010  lqc2        $vf5, 0x10($v0)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x133CE0u));
        // 0x133ce4: 0xd8460020  lqc2        $vf6, 0x20($v0)
        bb_vf6 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x133CE4u));
        // 0x133ce8: 0xd8470030  lqc2        $vf7, 0x30($v0)
        bb_vf7 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->pc = 0x133CE8u));
        // 0x133cec: 0xfa840000  sqc2        $vf4, 0x0($s4)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x133CECu);
        // 0x133cf0: 0xfa850010  sqc2        $vf5, 0x10($s4)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 16), _mm_castps_si128(bb_vf5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x133CF0u);
        // 0x133cf4: 0xfa860020  sqc2        $vf6, 0x20($s4)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 32), _mm_castps_si128(bb_vf6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x133CF4u);
        // 0x133cf8: 0xfa870030  sqc2        $vf7, 0x30($s4)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 48), _mm_castps_si128(bb_vf7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x133CF8u);
        // 0x133cfc: 0x26040190  addiu       $a0, $s0, 0x190
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 400));
        // 0x133d00: 0xc0c2952  jal         func_30A548
        SET_GPR_U32(ctx, 31, 0x133D08u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
        ctx->vu0_vf[6] = bb_vf6;
        ctx->vu0_vf[7] = bb_vf7;
    }
    // 0x133d04: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0CopyMatrix_0x30a548, 0x30a548u, 0x133d08u)) {
        return;
    }
    ctx->pc = 0x133D08u;
label_133d08:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x133d08: 0x260301d0  addiu       $v1, $s0, 0x1D0
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 464));
        // 0x133d0c: 0x26020060  addiu       $v0, $s0, 0x60
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 96));
    }
    // 0x133d10: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x133d10u;
    {
        const bool branch_taken_0x133d10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x133d10) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133D10u;
            // 0x133d14: 0xc6000170  lwc1        $f0, 0x170($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 368), 0x133d14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x133D34u;
            goto label_133d34;
        }
    }
    ctx->pc = 0x133D18u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x133d18: 0xc6000060  lwc1        $f0, 0x60($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 96), ctx->pc = 0x133D18u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x133d1c: 0xe60001d0  swc1        $f0, 0x1D0($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 464), bits, ctx->f[0] = bb_f0; ctx->pc = 0x133D1Cu); }
        // 0x133d20: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x133D20u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x133d24: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x133D24u); }
        // 0x133d28: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x133D28u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x133d2c: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x133D2Cu); }
        // 0x133d30: 0xc6000170  lwc1        $f0, 0x170($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 368), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x133D30u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_133d34:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        const float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        // 0x133d34: 0x2403fffd  addiu       $v1, $zero, -0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967293)))));
        // 0x133d38: 0xc6010180  lwc1        $f1, 0x180($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 384), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x133D38u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x133d3c: 0xc6020184  lwc1        $f2, 0x184($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 388), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x133D3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x133d40: 0xc6030188  lwc1        $f3, 0x188($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 392), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133D40u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x133d44: 0x46000900  add.s       $f4, $f1, $f0
        bb_f4 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x133d48: 0x46001180  add.s       $f6, $f2, $f0
        bb_f6 = FPU_ADD_S(bb_f2, bb_f0);
        // 0x133d4c: 0x8e020008  lw          $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->pc = 0x133D4Cu)))));
        // 0x133d50: 0x46001940  add.s       $f5, $f3, $f0
        bb_f5 = FPU_ADD_S(bb_f3, bb_f0);
        // 0x133d54: 0x7bb100c0  lq          $s1, 0xC0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x133D54u));
        // 0x133d58: 0x46000841  sub.s       $f1, $f1, $f0
        bb_f1 = FPU_SUB_S(bb_f1, bb_f0);
        // 0x133d5c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x133d60: 0x46001081  sub.s       $f2, $f2, $f0
        bb_f2 = FPU_SUB_S(bb_f2, bb_f0);
        // 0x133d64: 0xae020008  sw          $v0, 0x8($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x133D64u);
        // 0x133d68: 0x460018c1  sub.s       $f3, $f3, $f0
        bb_f3 = FPU_SUB_S(bb_f3, bb_f0);
        // 0x133d6c: 0xe6040020  swc1        $f4, 0x20($s0)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 32), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x133D6Cu); }
        // 0x133d70: 0xe6010010  swc1        $f1, 0x10($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 16), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x133D70u); }
        // 0x133d74: 0xe6020014  swc1        $f2, 0x14($s0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 20), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x133D74u); }
        // 0x133d78: 0xe6030018  swc1        $f3, 0x18($s0)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 24), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x133D78u); }
        // 0x133d7c: 0xe6060024  swc1        $f6, 0x24($s0)
        { float f = bb_f6; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 36), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x133D7Cu); }
        // 0x133d80: 0xe6050028  swc1        $f5, 0x28($s0)
        { float f = bb_f5; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 40), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x133D80u); }
        // 0x133d84: 0x7bb000d0  lq          $s0, 0xD0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x133D84u));
        // 0x133d88: 0x7bb200b0  lq          $s2, 0xB0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x133D88u));
        // 0x133d8c: 0x7bb300a0  lq          $s3, 0xA0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x133D8Cu));
        // 0x133d90: 0x7bb40090  lq          $s4, 0x90($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x133D90u));
        // 0x133d94: 0xdfbf0080  ld          $ra, 0x80($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x133D94u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
    }
    // 0x133d98: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x133d9c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133DA0u;
}