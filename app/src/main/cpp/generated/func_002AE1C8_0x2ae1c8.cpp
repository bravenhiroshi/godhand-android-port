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

// Function: func_002AE1C8
// Address: 0x2ae1c8 - 0x2ae218
void func_002AE1C8_0x2ae1c8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002AE1C8_0x2ae1c8");
#endif

    if (__builtin_expect(ctx->pc != 0x2ae1c8u, 0)) {
        switch (ctx->pc) {
            case 0x2ae1e0u: goto label_2ae1e0;
            default: break;
        }
    }


    // 0x2ae1c8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x2ae1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 12), 0x2ae1c8u));
    // 0x2ae1cc: 0x1840000f  blez        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x2ae1cc = (GPR_S64(ctx, 2) <= 0);
        // 0x2ae1d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2ae1cc) {
            ctx->pc = 0x2AE20Cu;
            goto label_2ae20c;
        }
    }
    ctx->pc = 0x2AE1D4u;
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2ae1d4: 0x24860030  addiu       $a2, $a0, 0x30
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 48));
        // 0x2ae1d8: 0x24850020  addiu       $a1, $a0, 0x20
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 32));
        // 0x2ae1dc: 0x0  nop
        // NOP
    }
label_2ae1e0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x2ae1e0: 0x8ca20000  lw          $v0, 0x0($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 0), ctx->pc = 0x2AE1E0u)))));
        // 0x2ae1e4: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2AE1E4u));
        // 0x2ae1e8: 0xd8c50000  lqc2        $vf5, 0x0($a2)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2AE1E8u));
        // 0x2ae1ec: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VADD(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2ae1f0: 0xf8440000  sqc2        $vf4, 0x0($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2AE1F0u);
        // 0x2ae1f4: 0x8c83000c  lw          $v1, 0xC($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2AE1F4u)))));
        // 0x2ae1f8: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x2ae1fc: 0x24c60020  addiu       $a2, $a2, 0x20
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 32)))));
        // 0x2ae200: 0xe3182a  slt         $v1, $a3, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x2ae204: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x2ae204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x2ae208: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        if (branch_taken_0x2ae204) {
            ctx->pc = 0x2AE1E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae1e0;
        }
    }
label_2ae20c:
    // 0x2ae20c: 0x3e00008  jr          $ra
    ctx->pc = 0x2ae20cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE20Cu;
        // 0x2ae210: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0), 0x2ae210u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE20Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2ae214: 0x0  nop
    // NOP
    ctx->pc = 0x2ae218u;
}