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

// Function: capVu0LengthAB
// Address: 0x1f7e48 - 0x1f7e80
void capVu0LengthAB_0x1f7e48(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("capVu0LengthAB_0x1f7e48");
#endif

    ctx->pc = 0x1f7e48u;

    {
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x1f7e48: 0xd8840000  lqc2        $vf4, 0x0($a0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x1F7E48u));
        // 0x1f7e4c: 0xd8a50000  lqc2        $vf5, 0x0($a1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 5), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1F7E4Cu));
        // 0x1f7e50: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x1f7e54: 0x4bc4212a  vmul.xyz    $vf4, $vf4, $vf4
        { __m128 res = PS2_VMUL(bb_vf4, bb_vf4); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x1f7e58: 0x4b042101  vaddy.x     $vf4, $vf4, $vf4y
        { __m128 res = PS2_VADD(bb_vf4, ps2VuBcast<1>(bb_vf4)); bb_vf4 = ps2VuBlendMask<0x8u>(bb_vf4, res); }
        // 0x1f7e5c: 0x4b042102  vaddz.x     $vf4, $vf4, $vf4z
        { __m128 res = PS2_VADD(bb_vf4, ps2VuBcast<2>(bb_vf4)); bb_vf4 = ps2VuBlendMask<0x8u>(bb_vf4, res); }
        // 0x1f7e60: 0x4a0403bd  .word       0x4A0403BD                   # vsqrt       $Q, $vf4x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
        { float ft = ps2VuLaneF32<0>(bb_vf4); ctx->vu0_q = ps2VuSqrt(ctx->vu0_status, ft); }
        // 0x1f7e64: 0x4a0003bf  vwaitq
        // VWAITQ (Q already resolved in this runtime)
        // 0x1f7e68: 0x4b000120  vaddq.x     $vf4, $vf0, $Q
        { __m128 res = PS2_VADD(ctx->vu0_vf[0], ps2VuBroadcastF32(ctx->vu0_q)); bb_vf4 = ps2VuBlendMask<0x8u>(bb_vf4, res); }
        // 0x1f7e6c: 0x48222000  qmfc2.ni    $v0, $vf4
        SET_GPR_VEC(ctx, 2, _mm_castps_si128(bb_vf4));
        // 0x1f7e70: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x1f7e74: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1f7e7c: 0x0  nop
    // NOP
    ctx->pc = 0x1f7e80u;
}