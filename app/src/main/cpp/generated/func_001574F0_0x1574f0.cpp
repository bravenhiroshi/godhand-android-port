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

// Function: func_001574F0
// Address: 0x1574f0 - 0x157540
void func_001574F0_0x1574f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001574F0_0x1574f0");
#endif


    // 0x1574f0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x1574f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1574f4: 0x14a2000e  bne         $a1, $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x1574f4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x1574f4) {
            ctx->pc = 0x157530u;
            goto label_157530;
        }
    }
    ctx->pc = 0x1574FCu;
    // 0x1574fc: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1574fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x157500: 0x3c03004a  lui         $v1, 0x4A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)74 << 16));
        if (branch_taken_0x1574fc) {
            ctx->pc = 0x157530u;
            goto label_157530;
        }
    }
    ctx->pc = 0x157504u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        __m128 bb_vf6 = _mm_setzero_ps();
        __m128 bb_vf7 = _mm_setzero_ps();
        // 0x157504: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x157508: 0x24636d80  addiu       $v1, $v1, 0x6D80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 28032)))));
        // 0x15750c: 0x2442d8d0  addiu       $v0, $v0, -0x2730
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294957264)))));
        // 0x157510: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(FAST_READ128(0x3BD8D0u));
        // 0x157514: 0xd8450010  lqc2        $vf5, 0x10($v0)
        bb_vf5 = _mm_castsi128_ps(FAST_READ128(0x3BD8E0u));
        // 0x157518: 0xd8460020  lqc2        $vf6, 0x20($v0)
        bb_vf6 = _mm_castsi128_ps(FAST_READ128(0x3BD8F0u));
        // 0x15751c: 0xd8470030  lqc2        $vf7, 0x30($v0)
        bb_vf7 = _mm_castsi128_ps(FAST_READ128(0x3BD900u));
        // 0x157520: 0xf8640000  sqc2        $vf4, 0x0($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x157520u);
        // 0x157524: 0xf8650010  sqc2        $vf5, 0x10($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), _mm_castps_si128(bb_vf5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x157524u);
        // 0x157528: 0xf8660020  sqc2        $vf6, 0x20($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 32), _mm_castps_si128(bb_vf6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x157528u);
        // 0x15752c: 0xf8670030  sqc2        $vf7, 0x30($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 48), _mm_castps_si128(bb_vf7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x15752Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
        ctx->vu0_vf[6] = bb_vf6;
        ctx->vu0_vf[7] = bb_vf7;
    }
label_157530:
    // 0x157530: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157538u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x157538: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x15753c: 0x0  nop
        // NOP
        ctx->pc = 0x157540u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}