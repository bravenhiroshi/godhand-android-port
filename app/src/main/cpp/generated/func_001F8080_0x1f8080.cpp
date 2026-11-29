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

// Function: func_001F8080
// Address: 0x1f8080 - 0x1f8140
void func_001F8080_0x1f8080(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001F8080_0x1f8080");
#endif

    ctx->pc = 0x1f8080u;

    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x1f8080: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1f8084: 0x0  nop
        // NOP
        // 0x1f8088: 0x46006034  c.lt.s      $f12, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1f808c: 0x3c013fc9  lui         $at, 0x3FC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16329 << 16)))));
        // 0x1f8090: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x1f8094: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x1f8098: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1f8098 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f8098) {
            ctx->pc = 0x1F80B0u;
            goto label_1f80b0;
        }
    }
    ctx->pc = 0x1F80A0u;
    {
        float bb_f12 = ctx->f[12];
        // 0x1f80a0: 0x460c0300  add.s       $f12, $f0, $f12
        bb_f12 = FPU_ADD_S(ctx->f[0], bb_f12);
        // 0x1f80a4: 0x24070001  addiu       $a3, $zero, 0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->f[12] = bb_f12;
    }
    // 0x1f80a8: 0x807e02e  j           func_1F80B8
    ctx->pc = 0x1f80b8u;
    goto label_1f80b8;
    ctx->pc = 0x1F80B0u;
label_1f80b0:
    {
        float bb_f12 = ctx->f[12];
        // 0x1f80b0: 0x460c0301  sub.s       $f12, $f0, $f12
        bb_f12 = FPU_SUB_S(ctx->f[0], bb_f12);
        // 0x1f80b4: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->f[12] = bb_f12;
    }
label_1f80b8:
    {
        __m128 bb_vf4 = ctx->vu0_vf[4];
        __m128 bb_vf5 = _mm_setzero_ps();
        __m128 bb_vf6 = _mm_setzero_ps();
        __m128 bb_vf7 = ctx->vu0_vf[7];
        __m128 bb_vf8 = _mm_setzero_ps();
        // 0x1f80b8: 0x44086000  mfc1        $t0, $f12
        { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x1f80bc: 0x48a83000  qmtc2.ni    $t0, $vf6
        bb_vf6 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x1f80c0: 0x3c08003c  lui         $t0, 0x3C
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)60 << 16));
        // 0x1f80c4: 0x2508f140  addiu       $t0, $t0, -0xEC0
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294963520));
        // 0x1f80c8: 0xd9050000  lqc2        $vf5, 0x0($t0)
        bb_vf5 = _mm_castsi128_ps(FAST_READ128(0x3BF140u));
        // 0x1f80cc: 0x4a26333d  vmr32.w     $vf6, $vf6
        { __m128 res = ps2VuRotateRight32(bb_vf6); bb_vf6 = ps2VuBlendMask<0x1u>(bb_vf6, res); }
        // 0x1f80d0: 0x4b060100  vaddx.x     $vf4, $vf0, $vf6x
        { __m128 res = PS2_VADD(ctx->vu0_vf[0], ps2VuBcast<0>(bb_vf6)); bb_vf4 = ps2VuBlendMask<0x8u>(bb_vf4, res); }
        // 0x1f80d4: 0x4b0631aa  vmul.x      $vf6, $vf6, $vf6
        { __m128 res = PS2_VMUL(bb_vf6, bb_vf6); bb_vf6 = ps2VuBlendMask<0x8u>(bb_vf6, res); }
        // 0x1f80d8: 0x4ae02118  vmulx.yzw   $vf4, $vf4, $vf0x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(ctx->vu0_vf[0])); bb_vf4 = ps2VuBlendMask<0x7u>(bb_vf4, res); }
        // 0x1f80dc: 0x4be62a1b  vmulw.xyzw  $vf8, $vf5, $vf6w
        { __m128 res = PS2_VMUL(bb_vf5, ps2VuBcast<3>(bb_vf6)); bb_vf8 = res; }
        // 0x1f80e0: 0x4be0016c  vsub.xyzw   $vf5, $vf0, $vf0
        { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); bb_vf5 = res; }
        // 0x1f80e4: 0x4be64218  vmulx.xyzw  $vf8, $vf8, $vf6x
        { __m128 res = PS2_VMUL(bb_vf8, ps2VuBcast<0>(bb_vf6)); bb_vf8 = res; }
        // 0x1f80e8: 0x4bc64218  vmulx.xyz   $vf8, $vf8, $vf6x
        { __m128 res = PS2_VMUL(bb_vf8, ps2VuBcast<0>(bb_vf6)); bb_vf8 = ps2VuBlendMask<0xEu>(bb_vf8, res); }
        // 0x1f80ec: 0x4b082103  vaddw.x     $vf4, $vf4, $vf8w
        { __m128 res = PS2_VADD(bb_vf4, ps2VuBcast<3>(bb_vf8)); bb_vf4 = ps2VuBlendMask<0x8u>(bb_vf4, res); }
        // 0x1f80f0: 0x4b864218  vmulx.xy    $vf8, $vf8, $vf6x
        { __m128 res = PS2_VMUL(bb_vf8, ps2VuBcast<0>(bb_vf6)); bb_vf8 = ps2VuBlendMask<0xCu>(bb_vf8, res); }
        // 0x1f80f4: 0x4b082102  vaddz.x     $vf4, $vf4, $vf8z
        { __m128 res = PS2_VADD(bb_vf4, ps2VuBcast<2>(bb_vf8)); bb_vf4 = ps2VuBlendMask<0x8u>(bb_vf4, res); }
        // 0x1f80f8: 0x4b064218  vmulx.x     $vf8, $vf8, $vf6x
        { __m128 res = PS2_VMUL(bb_vf8, ps2VuBcast<0>(bb_vf6)); bb_vf8 = ps2VuBlendMask<0x8u>(bb_vf8, res); }
        // 0x1f80fc: 0x4b082101  vaddy.x     $vf4, $vf4, $vf8y
        { __m128 res = PS2_VADD(bb_vf4, ps2VuBcast<1>(bb_vf8)); bb_vf4 = ps2VuBlendMask<0x8u>(bb_vf4, res); }
        // 0x1f8100: 0x4b082100  vaddx.x     $vf4, $vf4, $vf8x
        { __m128 res = PS2_VADD(bb_vf4, ps2VuBcast<0>(bb_vf8)); bb_vf4 = ps2VuBlendMask<0x8u>(bb_vf4, res); }
        // 0x1f8104: 0x4b842900  vaddx.xy    $vf4, $vf5, $vf4x
        { __m128 res = PS2_VADD(bb_vf5, ps2VuBcast<0>(bb_vf4)); bb_vf4 = ps2VuBlendMask<0xCu>(bb_vf4, res); }
        // 0x1f8108: 0x4b0421ea  vmul.x      $vf7, $vf4, $vf4
        { __m128 res = PS2_VMUL(bb_vf4, bb_vf4); bb_vf7 = ps2VuBlendMask<0x8u>(bb_vf7, res); }
        // 0x1f810c: 0x4a2701c4  vsubx.w     $vf7, $vf0, $vf7x
        { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ps2VuBcast<0>(bb_vf7)); bb_vf7 = ps2VuBlendMask<0x1u>(bb_vf7, res); }
        // 0x1f8110: 0x4b8703bd  .word       0x4B8703BD                   # vsqrt       $Q, $vf7w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
        { float ft = ps2VuLaneF32<3>(bb_vf7); ctx->vu0_q = ps2VuSqrt(ctx->vu0_status, ft); }
        // 0x1f8114: 0x4a0003bf  vwaitq
        // VWAITQ (Q already resolved in this runtime)
        // 0x1f8118: 0x4b0001e0  vaddq.x     $vf7, $vf0, $Q
        { __m128 res = PS2_VADD(ctx->vu0_vf[0], ps2VuBroadcastF32(ctx->vu0_q)); bb_vf7 = ps2VuBlendMask<0x8u>(bb_vf7, res); }
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
        ctx->vu0_vf[6] = bb_vf6;
        ctx->vu0_vf[7] = bb_vf7;
        ctx->vu0_vf[8] = bb_vf8;
    }
    // 0x1f811c: 0x14e00004  bnez        $a3, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1f811c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f811c) {
            ctx->pc = 0x1F8130u;
            goto label_1f8130;
        }
    }
    // 0x1f8124: 0x4b072900  vaddx.x     $vf4, $vf5, $vf7x
    ctx->pc = 0x1f8124u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ps2VuBcast<0>(ctx->vu0_vf[7])); ctx->vu0_vf[4] = ps2VuBlendMask<0x8u>(ctx->vu0_vf[4], res); }
    // 0x1f8128: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1f8128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8128) {
            ctx->pc = 0x1F8134u;
            goto label_1f8134;
        }
    }
label_1f8130:
    // 0x1f8130: 0x4b072904  vsubx.x     $vf4, $vf5, $vf7x
    { __m128 res = PS2_VSUB(ctx->vu0_vf[5], ps2VuBcast<0>(ctx->vu0_vf[7])); ctx->vu0_vf[4] = ps2VuBlendMask<0x8u>(ctx->vu0_vf[4], res); }
label_1f8134:
    // 0x1f8134: 0xf8840000  sqc2        $vf4, 0x0($a0)
    ctx->pc = 0x1f8134u;
    WRITE128_PC(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x1f8134u);
    // 0x1f8138: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F8140u;
}