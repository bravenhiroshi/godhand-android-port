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

// Function: capVu0MagnitudeXZ
// Address: 0x1f7e80 - 0x1f7eb0
void capVu0MagnitudeXZ_0x1f7e80(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("capVu0MagnitudeXZ_0x1f7e80");
#endif

    ctx->pc = 0x1f7e80u;

    {
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x1f7e80: 0xd8840000  lqc2        $vf4, 0x0($a0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x1F7E80u));
        // 0x1f7e84: 0xd8a50000  lqc2        $vf5, 0x0($a1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 5), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1F7E84u));
        // 0x1f7e88: 0x4b45212c  vsub.xz     $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xAu>(bb_vf4, res); }
        // 0x1f7e8c: 0x4b44212a  vmul.xz     $vf4, $vf4, $vf4
        { __m128 res = PS2_VMUL(bb_vf4, bb_vf4); bb_vf4 = ps2VuBlendMask<0xAu>(bb_vf4, res); }
        // 0x1f7e90: 0x4b042102  vaddz.x     $vf4, $vf4, $vf4z
        { __m128 res = PS2_VADD(bb_vf4, ps2VuBcast<2>(bb_vf4)); bb_vf4 = ps2VuBlendMask<0x8u>(bb_vf4, res); }
        // 0x1f7e94: 0x4a0403bd  .word       0x4A0403BD                   # vsqrt       $Q, $vf4x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
        { float ft = ps2VuLaneF32<0>(bb_vf4); ctx->vu0_q = ps2VuSqrt(ctx->vu0_status, ft); }
        // 0x1f7e98: 0x4a0003bf  vwaitq
        // VWAITQ (Q already resolved in this runtime)
        // 0x1f7e9c: 0x4b000120  vaddq.x     $vf4, $vf0, $Q
        { __m128 res = PS2_VADD(ctx->vu0_vf[0], ps2VuBroadcastF32(ctx->vu0_q)); bb_vf4 = ps2VuBlendMask<0x8u>(bb_vf4, res); }
        // 0x1f7ea0: 0x48222000  qmfc2.ni    $v0, $vf4
        SET_GPR_VEC(ctx, 2, _mm_castps_si128(bb_vf4));
        // 0x1f7ea4: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x1f7ea8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7EB0u;
}
