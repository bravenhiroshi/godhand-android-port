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

// Function: capVu0ApplyMatrixXYZ
// Address: 0x1f8350 - 0x1f83e8
void capVu0ApplyMatrixXYZ_0x1f8350(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("capVu0ApplyMatrixXYZ_0x1f8350");
#endif

    ctx->pc = 0x1f8350u;

    {
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        __m128 bb_vf6 = _mm_setzero_ps();
        __m128 bb_vf7 = _mm_setzero_ps();
        __m128 bb_vf8 = _mm_setzero_ps();
        __m128 bb_vacc = _mm_setzero_ps();
        // 0x1f8350: 0xd8c40000  lqc2        $vf4, 0x0($a2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 6), 0), ctx->pc = 0x1F8350u));
        // 0x1f8354: 0xd8a50000  lqc2        $vf5, 0x0($a1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1F8354u));
        // 0x1f8358: 0xd8a60010  lqc2        $vf6, 0x10($a1)
        bb_vf6 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 16), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1F8358u));
        // 0x1f835c: 0xd8a70020  lqc2        $vf7, 0x20($a1)
        bb_vf7 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 32), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->pc = 0x1F835Cu));
        // 0x1f8360: 0x4be429bc  vmulax.xyzw $ACC, $vf5, $vf4x
        { __m128 res = PS2_VMUL(bb_vf5, ps2VuBcast<0>(bb_vf4)); bb_vacc = res; }
        // 0x1f8364: 0x4be430bd  vmadday.xyzw $ACC, $vf6, $vf4y
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<1>(bb_vf4)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x1f8368: 0x4be43a0a  vmaddz.xyzw $vf8, $vf7, $vf4z
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<2>(bb_vf4)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf8 = res; }
        // 0x1f836c: 0xf8880000  sqc2        $vf8, 0x0($a0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(bb_vf8), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_acc = bb_vacc; ctx->pc = 0x1F836Cu);
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
        ctx->vu0_vf[6] = bb_vf6;
        ctx->vu0_vf[7] = bb_vf7;
        ctx->vu0_vf[8] = bb_vf8;
        ctx->vu0_acc = bb_vacc;
    }
    // 0x1f8370: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F8378u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1f8378: 0x0  nop
        // NOP
        // 0x1f837c: 0x0  nop
        // NOP
        // 0x1f8380: 0x0  nop
        // NOP
        // 0x1f8384: 0x0  nop
        // NOP
        // 0x1f8388: 0x0  nop
        // NOP
        // 0x1f838c: 0x0  nop
        // NOP
        // 0x1f8390: 0x27bd0070  addiu       $sp, $sp, 0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112)))));
        // 0x1f8394: 0x0  nop
        // NOP
        // 0x1f8398: 0x27bd0070  addiu       $sp, $sp, 0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112)))));
        // 0x1f839c: 0x0  nop
        // NOP
        // 0x1f83a0: 0x27bd0070  addiu       $sp, $sp, 0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112)))));
        // 0x1f83a4: 0x0  nop
        // NOP
        // 0x1f83a8: 0x0  nop
        // NOP
        // 0x1f83ac: 0x0  nop
        // NOP
        // 0x1f83b0: 0x0  nop
        // NOP
        // 0x1f83b4: 0x0  nop
        // NOP
        // 0x1f83b8: 0x0  nop
        // NOP
        // 0x1f83bc: 0x0  nop
        // NOP
        // 0x1f83c0: 0x0  nop
        // NOP
        // 0x1f83c4: 0x0  nop
        // NOP
        // 0x1f83c8: 0x0  nop
        // NOP
        // 0x1f83cc: 0x0  nop
        // NOP
        // 0x1f83d0: 0x0  nop
        // NOP
        // 0x1f83d4: 0x0  nop
        // NOP
        // 0x1f83d8: 0x27bd0040  addiu       $sp, $sp, 0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x1f83dc: 0x0  nop
        // NOP
        // 0x1f83e0: 0x27bd0040  addiu       $sp, $sp, 0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x1f83e4: 0x0  nop
        // NOP
        ctx->pc = 0x1f83e8u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}
