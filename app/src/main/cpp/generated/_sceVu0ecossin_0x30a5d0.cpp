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

// Function: _sceVu0ecossin
// Address: 0x30a5d0 - 0x30a650
void _sceVu0ecossin_0x30a5d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_sceVu0ecossin_0x30a5d0");
#endif

    ctx->pc = 0x30a5d0u;

    {
        uint64_t bb_r8 = 0;
        __m128 bb_vf4 = ctx->vu0_vf[4];
        __m128 bb_vf5 = _mm_setzero_ps();
        __m128 bb_vf6 = ctx->vu0_vf[6];
        __m128 bb_vf7 = ctx->vu0_vf[7];
        __m128 bb_vf8 = _mm_setzero_ps();
        // 0x30a5d0: 0x3c08003c  lui         $t0, 0x3C
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x30a5d4: 0x25083c90  addiu       $t0, $t0, 0x3C90
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 15504)))));
        // 0x30a5d8: 0xd9050000  lqc2        $vf5, 0x0($t0)
        bb_vf5 = _mm_castsi128_ps(FAST_READ128(0x3C3C90u));
        // 0x30a5dc: 0x4a26333d  vmr32.w     $vf6, $vf6
        { __m128 res = ps2VuRotateRight32(bb_vf6); bb_vf6 = ps2VuBlendMask<0x1u>(bb_vf6, res); }
        // 0x30a5e0: 0x4b060100  vaddx.x     $vf4, $vf0, $vf6x
        { __m128 res = PS2_VADD(ctx->vu0_vf[0], ps2VuBcast<0>(bb_vf6)); bb_vf4 = ps2VuBlendMask<0x8u>(bb_vf4, res); }
        // 0x30a5e4: 0x4b0631aa  vmul.x      $vf6, $vf6, $vf6
        { __m128 res = PS2_VMUL(bb_vf6, bb_vf6); bb_vf6 = ps2VuBlendMask<0x8u>(bb_vf6, res); }
        // 0x30a5e8: 0x4ae02118  vmulx.yzw   $vf4, $vf4, $vf0x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(ctx->vu0_vf[0])); bb_vf4 = ps2VuBlendMask<0x7u>(bb_vf4, res); }
        // 0x30a5ec: 0x4be62a1b  vmulw.xyzw  $vf8, $vf5, $vf6w
        { __m128 res = PS2_VMUL(bb_vf5, ps2VuBcast<3>(bb_vf6)); bb_vf8 = res; }
        // 0x30a5f0: 0x4be0016c  vsub.xyzw   $vf5, $vf0, $vf0
        { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); bb_vf5 = res; }
        // 0x30a5f4: 0x4be64218  vmulx.xyzw  $vf8, $vf8, $vf6x
        { __m128 res = PS2_VMUL(bb_vf8, ps2VuBcast<0>(bb_vf6)); bb_vf8 = res; }
        // 0x30a5f8: 0x4bc64218  vmulx.xyz   $vf8, $vf8, $vf6x
        { __m128 res = PS2_VMUL(bb_vf8, ps2VuBcast<0>(bb_vf6)); bb_vf8 = ps2VuBlendMask<0xEu>(bb_vf8, res); }
        // 0x30a5fc: 0x4b082103  vaddw.x     $vf4, $vf4, $vf8w
        { __m128 res = PS2_VADD(bb_vf4, ps2VuBcast<3>(bb_vf8)); bb_vf4 = ps2VuBlendMask<0x8u>(bb_vf4, res); }
        // 0x30a600: 0x4b864218  vmulx.xy    $vf8, $vf8, $vf6x
        { __m128 res = PS2_VMUL(bb_vf8, ps2VuBcast<0>(bb_vf6)); bb_vf8 = ps2VuBlendMask<0xCu>(bb_vf8, res); }
        // 0x30a604: 0x4b082102  vaddz.x     $vf4, $vf4, $vf8z
        { __m128 res = PS2_VADD(bb_vf4, ps2VuBcast<2>(bb_vf8)); bb_vf4 = ps2VuBlendMask<0x8u>(bb_vf4, res); }
        // 0x30a608: 0x4b064218  vmulx.x     $vf8, $vf8, $vf6x
        { __m128 res = PS2_VMUL(bb_vf8, ps2VuBcast<0>(bb_vf6)); bb_vf8 = ps2VuBlendMask<0x8u>(bb_vf8, res); }
        // 0x30a60c: 0x4b082101  vaddy.x     $vf4, $vf4, $vf8y
        { __m128 res = PS2_VADD(bb_vf4, ps2VuBcast<1>(bb_vf8)); bb_vf4 = ps2VuBlendMask<0x8u>(bb_vf4, res); }
        // 0x30a610: 0x4b082100  vaddx.x     $vf4, $vf4, $vf8x
        { __m128 res = PS2_VADD(bb_vf4, ps2VuBcast<0>(bb_vf8)); bb_vf4 = ps2VuBlendMask<0x8u>(bb_vf4, res); }
        // 0x30a614: 0x4b842900  vaddx.xy    $vf4, $vf5, $vf4x
        { __m128 res = PS2_VADD(bb_vf5, ps2VuBcast<0>(bb_vf4)); bb_vf4 = ps2VuBlendMask<0xCu>(bb_vf4, res); }
        // 0x30a618: 0x4b0421ea  vmul.x      $vf7, $vf4, $vf4
        { __m128 res = PS2_VMUL(bb_vf4, bb_vf4); bb_vf7 = ps2VuBlendMask<0x8u>(bb_vf7, res); }
        // 0x30a61c: 0x4a2701c4  vsubx.w     $vf7, $vf0, $vf7x
        { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ps2VuBcast<0>(bb_vf7)); bb_vf7 = ps2VuBlendMask<0x1u>(bb_vf7, res); }
        // 0x30a620: 0x4b8703bd  .word       0x4B8703BD                   # vsqrt       $Q, $vf7w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
        { float ft = ps2VuLaneF32<3>(bb_vf7); ctx->vu0_q = ps2VuSqrt(ctx->vu0_status, ft); }
        // 0x30a624: 0x4a0003bf  vwaitq
        // VWAITQ (Q already resolved in this runtime)
        // 0x30a628: 0x4b0001e0  vaddq.x     $vf7, $vf0, $Q
        { __m128 res = PS2_VADD(ctx->vu0_vf[0], ps2VuBroadcastF32(ctx->vu0_q)); bb_vf7 = ps2VuBlendMask<0x8u>(bb_vf7, res); }
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
        ctx->vu0_vf[6] = bb_vf6;
        ctx->vu0_vf[7] = bb_vf7;
        ctx->vu0_vf[8] = bb_vf8;
    }
    // 0x30a62c: 0x14e00004  bnez        $a3, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x30a62c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x30a62c) {
            ctx->pc = 0x30A640u;
            goto label_30a640;
        }
    }
    // 0x30a634: 0x4b072900  vaddx.x     $vf4, $vf5, $vf7x
    ctx->pc = 0x30a634u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ps2VuBcast<0>(ctx->vu0_vf[7])); ctx->vu0_vf[4] = ps2VuBlendMask<0x8u>(ctx->vu0_vf[4], res); }
    // 0x30a638: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x30a638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a638) {
            ctx->pc = 0x30A644u;
            goto label_30a644;
        }
    }
label_30a640:
    // 0x30a640: 0x4b072904  vsubx.x     $vf4, $vf5, $vf7x
    ctx->pc = 0x30a640u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[5], ps2VuBcast<0>(ctx->vu0_vf[7])); ctx->vu0_vf[4] = ps2VuBlendMask<0x8u>(ctx->vu0_vf[4], res); }
label_30a644:
    // 0x30a644: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x30a64c: 0x0  nop
    // NOP
    ctx->pc = 0x30a650u;
}