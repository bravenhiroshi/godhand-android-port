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

// Function: func_0014D0E8
// Address: 0x14d0e8 - 0x14d700
void func_0014D0E8_0x14d0e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0014D0E8_0x14d0e8");
#endif

    if (__builtin_expect(ctx->pc != 0x14d0e8u, 0)) {
        switch (ctx->pc) {
            case 0x14d160u: goto label_14d160;
            case 0x14d288u: goto label_14d288;
            case 0x14d2b0u: goto label_14d2b0;
            case 0x14d2c4u: goto label_14d2c4;
            case 0x14d2dcu: goto label_14d2dc;
            case 0x14d2e4u: goto label_14d2e4;
            case 0x14d360u: goto label_14d360;
            case 0x14d3bcu: goto label_14d3bc;
            case 0x14d430u: goto label_14d430;
            case 0x14d45cu: goto label_14d45c;
            case 0x14d468u: goto label_14d468;
            case 0x14d4e8u: goto label_14d4e8;
            case 0x14d504u: goto label_14d504;
            case 0x14d558u: goto label_14d558;
            case 0x14d5b8u: goto label_14d5b8;
            case 0x14d5c8u: goto label_14d5c8;
            case 0x14d5d0u: goto label_14d5d0;
            case 0x14d6a8u: goto label_14d6a8;
            default: break;
        }
    }

    ctx->pc = 0x14d0e8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14d0e8: 0x3c050074  lui         $a1, 0x74
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x14d0ec: 0x27bdfd40  addiu       $sp, $sp, -0x2C0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966592)))));
        // 0x14d0f0: 0x8ca276b0  lw          $v0, 0x76B0($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x7476B0u)))));
        // 0x14d0f4: 0x7fb60200  sq          $s6, 0x200($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 512), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14D0F4u);
        // 0x14d0f8: 0x282d  daddu       $a1, $zero, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x14d0fc: 0x80b02d  daddu       $s6, $a0, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14d100: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        // 0x14d104: 0x7fb00260  sq          $s0, 0x260($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 608), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14D104u);
        // 0x14d108: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x14d10c: 0x7fb10250  sq          $s1, 0x250($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 592), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14D10Cu);
        // 0x14d110: 0x26c30228  addiu       $v1, $s6, 0x228
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), 552)))));
        // 0x14d114: 0x7fb20240  sq          $s2, 0x240($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 576), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14D114u);
        // 0x14d118: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x14d11c: 0x7fb30230  sq          $s3, 0x230($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 560), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14D11Cu);
        // 0x14d120: 0x7fb50210  sq          $s5, 0x210($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 528), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14D120u);
        // 0x14d124: 0x7fb701f0  sq          $s7, 0x1F0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 496), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14D124u);
        // 0x14d128: 0x7fbe01e0  sq          $fp, 0x1E0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 480), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14D128u);
        // 0x14d12c: 0xffbf01d0  sd          $ra, 0x1D0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 464), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14D12Cu);
        // 0x14d130: 0xe7bc02b0  swc1        $f28, 0x2B0($sp)
        { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 688), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14D130u); }
        // 0x14d134: 0xe7bb02a8  swc1        $f27, 0x2A8($sp)
        { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 680), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14D134u); }
        // 0x14d138: 0xe7ba02a0  swc1        $f26, 0x2A0($sp)
        { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 672), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14D138u); }
        // 0x14d13c: 0xe7b90298  swc1        $f25, 0x298($sp)
        { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 664), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14D13Cu); }
        // 0x14d140: 0xe7b80290  swc1        $f24, 0x290($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 656), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14D140u); }
        // 0x14d144: 0xe7b70288  swc1        $f23, 0x288($sp)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 648), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14D144u); }
        // 0x14d148: 0xe7b60280  swc1        $f22, 0x280($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 640), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14D148u); }
        // 0x14d14c: 0xe7b50278  swc1        $f21, 0x278($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 632), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14D14Cu); }
        // 0x14d150: 0xe7b40270  swc1        $f20, 0x270($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 624), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14D150u); }
        // 0x14d154: 0x7fb40220  sq          $s4, 0x220($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 544), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14D154u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x14d158: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x14D160u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D158u;
    // 0x14d15c: 0x8c740000  lw          $s4, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x14d15cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x14d160u)) {
        return;
    }
    ctx->pc = 0x14D160u;
label_14d160:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x14d160: 0x8c430414  lw          $v1, 0x414($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1044), ctx->pc = 0x14D160u)))));
        // 0x14d164: 0x3c040020  lui         $a0, 0x20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32 << 16)))));
        // 0x14d168: 0x8c620034  lw          $v0, 0x34($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 52), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x14D168u)))));
        // 0x14d16c: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x14d170: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    {
        const bool branch_taken_0x14d170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x14d174: 0x3c10005d  lui         $s0, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)93 << 16));
        if (branch_taken_0x14d170) {
            ctx->pc = 0x14D298u;
            goto label_14d298;
        }
    }
    ctx->pc = 0x14D178u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r17 = 0;
        uint64_t bb_r18 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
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
        // 0x14d178: 0x3c13005d  lui         $s3, 0x5D
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)93 << 16));
        // 0x14d17c: 0x26c40080  addiu       $a0, $s6, 0x80
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), 128)))));
        // 0x14d180: 0x26920010  addiu       $s2, $s4, 0x10
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 16)))));
        // 0x14d184: 0x8e63aff0  lw          $v1, -0x5010($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5CAFF0u)))));
        // 0x14d188: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x14D188u));
        // 0x14d18c: 0xd8650010  lqc2        $vf5, 0x10($v1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x14D18Cu));
        // 0x14d190: 0xd8660020  lqc2        $vf6, 0x20($v1)
        bb_vf6 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14D190u));
        // 0x14d194: 0xd8670030  lqc2        $vf7, 0x30($v1)
        bb_vf7 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 48), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->pc = 0x14D194u));
        // 0x14d198: 0xd8880000  lqc2        $vf8, 0x0($a0)
        bb_vf8 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x14D198u));
        // 0x14d19c: 0xd8890010  lqc2        $vf9, 0x10($a0)
        bb_vf9 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->pc = 0x14D19Cu));
        // 0x14d1a0: 0xd88a0020  lqc2        $vf10, 0x20($a0)
        bb_vf10 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->pc = 0x14D1A0u));
        // 0x14d1a4: 0xd88b0030  lqc2        $vf11, 0x30($a0)
        bb_vf11 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 48), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->pc = 0x14D1A4u));
        // 0x14d1a8: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf8)); bb_vacc = res; }
        // 0x14d1ac: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d1b0: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d1b4: 0x4be83b0b  vmaddw.xyzw $vf12, $vf7, $vf8w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf12 = res; }
        // 0x14d1b8: 0x4be921bc  vmulax.xyzw $ACC, $vf4, $vf9x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf9)); bb_vacc = res; }
        // 0x14d1bc: 0x4be928bd  vmadday.xyzw $ACC, $vf5, $vf9y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d1c0: 0x4be930be  vmaddaz.xyzw $ACC, $vf6, $vf9z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d1c4: 0x4be93b4b  vmaddw.xyzw $vf13, $vf7, $vf9w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf13 = res; }
        // 0x14d1c8: 0x4bea21bc  vmulax.xyzw $ACC, $vf4, $vf10x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf10)); bb_vacc = res; }
        // 0x14d1cc: 0x4bea28bd  vmadday.xyzw $ACC, $vf5, $vf10y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d1d0: 0x4bea30be  vmaddaz.xyzw $ACC, $vf6, $vf10z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d1d4: 0x4bea3b8b  vmaddw.xyzw $vf14, $vf7, $vf10w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf14 = res; }
        // 0x14d1d8: 0x4beb21bc  vmulax.xyzw $ACC, $vf4, $vf11x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf11)); bb_vacc = res; }
        // 0x14d1dc: 0x4beb28bd  vmadday.xyzw $ACC, $vf5, $vf11y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d1e0: 0x4beb30be  vmaddaz.xyzw $ACC, $vf6, $vf11z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d1e4: 0x4beb3bcb  vmaddw.xyzw $vf15, $vf7, $vf11w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf15 = res; }
        // 0x14d1e8: 0xfa4c0000  sqc2        $vf12, 0x0($s2)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), _mm_castps_si128(bb_vf12), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D1E8u);
        // 0x14d1ec: 0xfa4d0010  sqc2        $vf13, 0x10($s2)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 16), _mm_castps_si128(bb_vf13), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D1ECu);
        // 0x14d1f0: 0xfa4e0020  sqc2        $vf14, 0x20($s2)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 32), _mm_castps_si128(bb_vf14), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D1F0u);
        // 0x14d1f4: 0xfa4f0030  sqc2        $vf15, 0x30($s2)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 48), _mm_castps_si128(bb_vf15), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D1F4u);
        // 0x14d1f8: 0x3c02004a  lui         $v0, 0x4A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)74 << 16)))));
        // 0x14d1fc: 0x26910050  addiu       $s1, $s4, 0x50
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 80)))));
        // 0x14d200: 0x24426900  addiu       $v0, $v0, 0x6900
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 26880)))));
        // 0x14d204: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(FAST_READ128(0x4A6900u));
        // 0x14d208: 0xd8450010  lqc2        $vf5, 0x10($v0)
        bb_vf5 = _mm_castsi128_ps(FAST_READ128(0x4A6910u));
        // 0x14d20c: 0xd8460020  lqc2        $vf6, 0x20($v0)
        bb_vf6 = _mm_castsi128_ps(FAST_READ128(0x4A6920u));
        // 0x14d210: 0xd8470030  lqc2        $vf7, 0x30($v0)
        bb_vf7 = _mm_castsi128_ps(FAST_READ128(0x4A6930u));
        // 0x14d214: 0xd8880000  lqc2        $vf8, 0x0($a0)
        bb_vf8 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D214u));
        // 0x14d218: 0xd8890010  lqc2        $vf9, 0x10($a0)
        bb_vf9 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D218u));
        // 0x14d21c: 0xd88a0020  lqc2        $vf10, 0x20($a0)
        bb_vf10 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D21Cu));
        // 0x14d220: 0xd88b0030  lqc2        $vf11, 0x30($a0)
        bb_vf11 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D220u));
        // 0x14d224: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf8)); bb_vacc = res; }
        // 0x14d228: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d22c: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d230: 0x4be83b0b  vmaddw.xyzw $vf12, $vf7, $vf8w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf12 = res; }
        // 0x14d234: 0x4be921bc  vmulax.xyzw $ACC, $vf4, $vf9x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf9)); bb_vacc = res; }
        // 0x14d238: 0x4be928bd  vmadday.xyzw $ACC, $vf5, $vf9y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d23c: 0x4be930be  vmaddaz.xyzw $ACC, $vf6, $vf9z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d240: 0x4be93b4b  vmaddw.xyzw $vf13, $vf7, $vf9w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf13 = res; }
        // 0x14d244: 0x4bea21bc  vmulax.xyzw $ACC, $vf4, $vf10x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf10)); bb_vacc = res; }
        // 0x14d248: 0x4bea28bd  vmadday.xyzw $ACC, $vf5, $vf10y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d24c: 0x4bea30be  vmaddaz.xyzw $ACC, $vf6, $vf10z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d250: 0x4bea3b8b  vmaddw.xyzw $vf14, $vf7, $vf10w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf14 = res; }
        // 0x14d254: 0x4beb21bc  vmulax.xyzw $ACC, $vf4, $vf11x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf11)); bb_vacc = res; }
        // 0x14d258: 0x4beb28bd  vmadday.xyzw $ACC, $vf5, $vf11y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d25c: 0x4beb30be  vmaddaz.xyzw $ACC, $vf6, $vf11z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d260: 0x4beb3bcb  vmaddw.xyzw $vf15, $vf7, $vf11w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf15 = res; }
        // 0x14d264: 0xfa2c0000  sqc2        $vf12, 0x0($s1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), _mm_castps_si128(bb_vf12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D264u);
        // 0x14d268: 0xfa2d0010  sqc2        $vf13, 0x10($s1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), _mm_castps_si128(bb_vf13), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D268u);
        // 0x14d26c: 0xfa2e0020  sqc2        $vf14, 0x20($s1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 32), _mm_castps_si128(bb_vf14), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D26Cu);
        // 0x14d270: 0xfa2f0030  sqc2        $vf15, 0x30($s1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 48), _mm_castps_si128(bb_vf15), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D270u);
        // 0x14d274: 0x26900110  addiu       $s0, $s4, 0x110
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r20), 272));
        // 0x14d278: 0x3c05004a  lui         $a1, 0x4A
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)74 << 16)))));
        // 0x14d27c: 0x24a56940  addiu       $a1, $a1, 0x6940
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 26944)))));
        // 0x14d280: 0xc0c2952  jal         func_30A548
        SET_GPR_U32(ctx, 31, 0x14D288u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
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
    // 0x14d284: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0CopyMatrix_0x30a548, 0x30a548u, 0x14d288u)) {
        return;
    }
label_14d288:
    // 0x14d288: 0x240b82d  daddu       $s7, $s2, $zero
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d28c: 0xafb101c0  sw          $s1, 0x1C0($sp)
    ctx->pc = 0x14d28cu;
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 17), 0x14d28cu);
    // 0x14d290: 0x10000012  b           . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x14d290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x14d294: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x14d290) {
            ctx->pc = 0x14D2DCu;
            goto label_14d2dc;
        }
    }
    ctx->pc = 0x14D298u;
label_14d298:
    {
        uint64_t bb_r17 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x14d298: 0x26910010  addiu       $s1, $s4, 0x10
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 16)))));
        // 0x14d29c: 0x8e05aff0  lw          $a1, -0x5010($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4294946800), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x14D29Cu));
        // 0x14d2a0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14d2a4: 0x26920050  addiu       $s2, $s4, 0x50
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r20), 80));
        // 0x14d2a8: 0xc0c2952  jal         func_30A548
        SET_GPR_U32(ctx, 31, 0x14D2B0u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x14d2ac: 0x26930110  addiu       $s3, $s4, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 272));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0CopyMatrix_0x30a548, 0x30a548u, 0x14d2b0u)) {
        return;
    }
    ctx->pc = 0x14D2B0u;
label_14d2b0:
    {
        uint64_t bb_r5 = 0;
        // 0x14d2b0: 0x3c05004a  lui         $a1, 0x4A
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)74 << 16)))));
        // 0x14d2b4: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14d2b8: 0x24a56900  addiu       $a1, $a1, 0x6900
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 26880)))));
        // 0x14d2bc: 0xc0c2952  jal         func_30A548
        SET_GPR_U32(ctx, 31, 0x14D2C4u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x14d2c0: 0x220b82d  daddu       $s7, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0CopyMatrix_0x30a548, 0x30a548u, 0x14d2c4u)) {
        return;
    }
    ctx->pc = 0x14D2C4u;
label_14d2c4:
    {
        uint64_t bb_r5 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x14d2c4: 0x260f02d  daddu       $fp, $s3, $zero
        SET_GPR_U64(ctx, 30, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14d2c8: 0x3c05004a  lui         $a1, 0x4A
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)74 << 16)))));
        // 0x14d2cc: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14d2d0: 0x24a56940  addiu       $a1, $a1, 0x6940
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 26944)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x14d2d4: 0xc0c2952  jal         func_30A548
    SET_GPR_U32(ctx, 31, 0x14D2DCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D2D4u;
    // 0x14d2d8: 0xafb201c0  sw          $s2, 0x1C0($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 18), 0x14d2d8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0CopyMatrix_0x30a548, 0x30a548u, 0x14d2dcu)) {
        return;
    }
label_14d2dc:
    // 0x14d2dc: 0xc0c2968  jal         func_30A5A0
    SET_GPR_U32(ctx, 31, 0x14D2E4u);
    // 0x14d2e0: 0x26840090  addiu       $a0, $s4, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 144));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0UnitMatrix_0x30a5a0, 0x30a5a0u, 0x14d2e4u)) {
        return;
    }
    ctx->pc = 0x14D2E4u;
label_14d2e4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x14d2e4: 0x8ec20250  lw          $v0, 0x250($s6)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 592), ctx->pc = 0x14D2E4u)))));
        // 0x14d2e8: 0x3c030008  lui         $v1, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8 << 16)))));
        // 0x14d2ec: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x14d2f0: 0x104000ed  beqz        $v0, . + 4 + (0xED << 2)
    {
        const bool branch_taken_0x14d2f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x14d2f4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x14d2f0) {
            ctx->pc = 0x14D6A8u;
            goto label_14d6a8;
        }
    }
    ctx->pc = 0x14D2F8u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f24 = 0.0f;
        // 0x14d2f8: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x14d2fc: 0x4481c000  mtc1        $at, $f24
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f24, &bits, sizeof(bits)); }
        // 0x14d300: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x14d304: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14d308: 0x27a50050  addiu       $a1, $sp, 0x50
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80));
        // 0x14d30c: 0x3c014248  lui         $at, 0x4248
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16968 << 16)))));
        // 0x14d310: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x14d314: 0x27a60060  addiu       $a2, $sp, 0x60
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96));
        // 0x14d318: 0xe7a10068  swc1        $f1, 0x68($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14D318u); }
        // 0x14d31c: 0x27a70070  addiu       $a3, $sp, 0x70
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112));
        // 0x14d320: 0xe7a00058  swc1        $f0, 0x58($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14D320u); }
        // 0x14d324: 0x3c14003c  lui         $s4, 0x3C
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)60 << 16));
        // 0x14d328: 0xafa00050  sw          $zero, 0x50($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14D328u);
        // 0x14d32c: 0x3c130058  lui         $s3, 0x58
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)88 << 16));
        // 0x14d330: 0xafa00054  sw          $zero, 0x54($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14D330u);
        // 0x14d334: 0x3c12003c  lui         $s2, 0x3C
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)60 << 16));
        // 0x14d338: 0xe7b8005c  swc1        $f24, 0x5C($sp)
        { float f = bb_f24; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 92), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14D338u); }
        // 0x14d33c: 0x26d50080  addiu       $s5, $s6, 0x80
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), 128));
        // 0x14d340: 0xafa00060  sw          $zero, 0x60($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14D340u);
        // 0x14d344: 0xafa00064  sw          $zero, 0x64($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14D344u);
        // 0x14d348: 0xe7b8006c  swc1        $f24, 0x6C($sp)
        { float f = bb_f24; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 108), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14D348u); }
        // 0x14d34c: 0xafa00070  sw          $zero, 0x70($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14D34Cu);
        // 0x14d350: 0xe7b80074  swc1        $f24, 0x74($sp)
        { float f = bb_f24; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14D350u); }
        // 0x14d354: 0xafa00078  sw          $zero, 0x78($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[24] = bb_f24; ctx->pc = 0x14D354u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[24] = bb_f24;
    }
    // 0x14d358: 0xc0c2a32  jal         func_30A8C8
    SET_GPR_U32(ctx, 31, 0x14D360u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D358u;
    // 0x14d35c: 0xe7b8007c  swc1        $f24, 0x7C($sp) (Delay Slot)
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 124), bits, 0x14d35cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0CameraMatrix_0x30a8c8, 0x30a8c8u, 0x14d360u)) {
        return;
    }
    ctx->pc = 0x14D360u;
label_14d360:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        float bb_f12 = 0.0f;
        float bb_f20 = 0.0f;
        float bb_f21 = 0.0f;
        // 0x14d360: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x14d364: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x14d368: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f21, &bits, sizeof(bits)); }
        // 0x14d36c: 0x3c03005d  lui         $v1, 0x5D
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
        // 0x14d370: 0x3c0143b4  lui         $at, 0x43B4
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17332 << 16)))));
        // 0x14d374: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x14d378: 0x8c62aff0  lw          $v0, -0x5010($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5CAFF0u)))));
        // 0x14d37c: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x14d380: 0x4481e000  mtc1        $at, $f28
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[28], &bits, sizeof(bits)); }
        // 0x14d384: 0xc44c0250  lwc1        $f12, 0x250($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 592), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14D384u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x14d388: 0x3c014420  lui         $at, 0x4420
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17440 << 16)))));
        // 0x14d38c: 0x4481d800  mtc1        $at, $f27
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
        // 0x14d390: 0x46156302  mul.s       $f12, $f12, $f21
        bb_f12 = FPU_MUL_S(bb_f12, bb_f21);
        // 0x14d394: 0x3c014500  lui         $at, 0x4500
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17664 << 16)))));
        // 0x14d398: 0x4481c800  mtc1        $at, $f25
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
        // 0x14d39c: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x14d3a0: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x14d3a4: 0x4481d000  mtc1        $at, $f26
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
        // 0x14d3a8: 0x0  nop
        // NOP
        // 0x14d3ac: 0x0  nop
        // NOP
        // 0x14d3b0: 0x46146303  div.s       $f12, $f12, $f20
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, bb_f20);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[12] = bb_f12;
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
    }
    // 0x14d3b4: 0xc0e86ba  jal         func_3A1AE8
    SET_GPR_U32(ctx, 31, 0x14D3BCu);
    if (!runtime->callDirectStatic(rdram, ctx, &tanf_0x3a1ae8, 0x3a1ae8u, 0x14d3bcu)) {
        return;
    }
    ctx->pc = 0x14D3BCu;
label_14d3bc:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        float bb_f15 = 0.0f;
        float bb_f16 = 0.0f;
        const float bb_f25 = ctx->f[25];
        // 0x14d3bc: 0xc6616b88  lwc1        $f1, 0x6B88($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 27528), ctx->pc = 0x14D3BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x14d3c0: 0xc64d1180  lwc1        $f13, 0x1180($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4480), ctx->f[1] = bb_f1; ctx->pc = 0x14D3C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f13 = f; }
        // 0x14d3c4: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x14d3c8: 0xc68c1190  lwc1        $f12, 0x1190($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4496), ctx->f[1] = bb_f1; ctx->f[13] = bb_f13; ctx->pc = 0x14D3C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x14d3cc: 0x27b00080  addiu       $s0, $sp, 0x80
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128));
        // 0x14d3d0: 0xc6cf0130  lwc1        $f15, 0x130($s6)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 304), ctx->f[1] = bb_f1; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->pc = 0x14D3D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f15 = f; }
        // 0x14d3d4: 0x46000b86  mov.s       $f14, $f1
        ctx->f[14] = FPU_MOV_S(bb_f1);
        // 0x14d3d8: 0x0  nop
        // NOP
        // 0x14d3dc: 0x0  nop
        // NOP
        // 0x14d3e0: 0x46016303  div.s       $f12, $f12, $f1
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, bb_f1);
        // 0x14d3e4: 0xc6d00134  lwc1        $f16, 0x134($s6)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 308), ctx->f[1] = bb_f1; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[15] = bb_f15; ctx->pc = 0x14D3E4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f16 = f; }
        // 0x14d3e8: 0x0  nop
        // NOP
        // 0x14d3ec: 0x461b6b43  div.s       $f13, $f13, $f27
        bb_f13 = ps2FpuDivide(ctx->fcr31, bb_f13, ctx->f[27]);
        // 0x14d3f0: 0x3c014416  lui         $at, 0x4416
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17430 << 16)))));
        // 0x14d3f4: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14d3f8: 0x46197bc0  add.s       $f15, $f15, $f25
        bb_f15 = FPU_ADD_S(bb_f15, bb_f25);
        // 0x14d3fc: 0x3c01477f  lui         $at, 0x477F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)18303 << 16)))));
        // 0x14d400: 0x3421ff00  ori         $at, $at, 0xFF00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)65280));
        // 0x14d404: 0x44819000  mtc1        $at, $f18
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
        // 0x14d408: 0x46198400  add.s       $f16, $f16, $f25
        bb_f16 = FPU_ADD_S(bb_f16, bb_f25);
        // 0x14d40c: 0xe7a10000  swc1        $f1, 0x0($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[15] = bb_f15; ctx->f[16] = bb_f16; ctx->pc = 0x14D40Cu); }
        // 0x14d410: 0x4600c446  mov.s       $f17, $f24
        ctx->f[17] = FPU_MOV_S(ctx->f[24]);
        // 0x14d414: 0x4600d4c6  mov.s       $f19, $f26
        ctx->f[19] = FPU_MOV_S(ctx->f[26]);
        // 0x14d418: 0x461c6302  mul.s       $f12, $f12, $f28
        bb_f12 = FPU_MUL_S(bb_f12, ctx->f[28]);
        // 0x14d41c: 0x0  nop
        // NOP
        // 0x14d420: 0x0  nop
        // NOP
        // 0x14d424: 0x46006303  div.s       $f12, $f12, $f0
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, ctx->f[0]);
        // 0x14d428: 0xc0c2a90  jal         func_30AA40
        SET_GPR_U32(ctx, 31, 0x14D430u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
        ctx->f[15] = bb_f15;
        ctx->f[16] = bb_f16;
    }
    // 0x14d42c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0030AA40_0x30aa40, 0x30aa40u, 0x14d430u)) {
        return;
    }
    ctx->pc = 0x14D430u;
label_14d430:
    {
        uint64_t bb_r17 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x14d430: 0xc7a10080  lwc1        $f1, 0x80($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x14D430u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x14d434: 0x27b100c0  addiu       $s1, $sp, 0xC0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 192)))));
        // 0x14d438: 0xc7a00094  lwc1        $f0, 0x94($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[1] = bb_f1; ctx->pc = 0x14D438u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14d43c: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14d440: 0x46000847  neg.s       $f1, $f1
        bb_f1 = FPU_NEG_S(bb_f1);
        // 0x14d444: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14d448: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        // 0x14d44c: 0x27a60010  addiu       $a2, $sp, 0x10
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x14d450: 0xe7a10080  swc1        $f1, 0x80($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bits, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x14D450u); }
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x14d454: 0xc051d52  jal         func_147548
    SET_GPR_U32(ctx, 31, 0x14D45Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D454u;
    // 0x14d458: 0xe7a00094  swc1        $f0, 0x94($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 148), bits, 0x14d458u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMultiply_0x147548, 0x147548u, 0x14d45cu)) {
        return;
    }
label_14d45c:
    // 0x14d45c: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d460: 0xc0c2952  jal         func_30A548
    SET_GPR_U32(ctx, 31, 0x14D468u);
    // 0x14d464: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0CopyMatrix_0x30a548, 0x30a548u, 0x14d468u)) {
        return;
    }
    ctx->pc = 0x14D468u;
label_14d468:
    {
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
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
        // 0x14d468: 0xdae40000  lqc2        $vf4, 0x0($s7)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 0), ctx->pc = 0x14D468u));
        // 0x14d46c: 0xdae50010  lqc2        $vf5, 0x10($s7)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 16), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x14D46Cu));
        // 0x14d470: 0xdae60020  lqc2        $vf6, 0x20($s7)
        bb_vf6 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 32), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14D470u));
        // 0x14d474: 0xdae70030  lqc2        $vf7, 0x30($s7)
        bb_vf7 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 48), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->pc = 0x14D474u));
        // 0x14d478: 0xdaa80000  lqc2        $vf8, 0x0($s5)
        bb_vf8 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 0), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x14D478u));
        // 0x14d47c: 0xdaa90010  lqc2        $vf9, 0x10($s5)
        bb_vf9 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 16), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->pc = 0x14D47Cu));
        // 0x14d480: 0xdaaa0020  lqc2        $vf10, 0x20($s5)
        bb_vf10 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 32), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->pc = 0x14D480u));
        // 0x14d484: 0xdaab0030  lqc2        $vf11, 0x30($s5)
        bb_vf11 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 48), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->pc = 0x14D484u));
        // 0x14d488: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf8)); bb_vacc = res; }
        // 0x14d48c: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d490: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d494: 0x4be83b0b  vmaddw.xyzw $vf12, $vf7, $vf8w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf12 = res; }
        // 0x14d498: 0x4be921bc  vmulax.xyzw $ACC, $vf4, $vf9x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf9)); bb_vacc = res; }
        // 0x14d49c: 0x4be928bd  vmadday.xyzw $ACC, $vf5, $vf9y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d4a0: 0x4be930be  vmaddaz.xyzw $ACC, $vf6, $vf9z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d4a4: 0x4be93b4b  vmaddw.xyzw $vf13, $vf7, $vf9w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf13 = res; }
        // 0x14d4a8: 0x4bea21bc  vmulax.xyzw $ACC, $vf4, $vf10x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf10)); bb_vacc = res; }
        // 0x14d4ac: 0x4bea28bd  vmadday.xyzw $ACC, $vf5, $vf10y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d4b0: 0x4bea30be  vmaddaz.xyzw $ACC, $vf6, $vf10z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d4b4: 0x4bea3b8b  vmaddw.xyzw $vf14, $vf7, $vf10w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf14 = res; }
        // 0x14d4b8: 0x4beb21bc  vmulax.xyzw $ACC, $vf4, $vf11x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf11)); bb_vacc = res; }
        // 0x14d4bc: 0x4beb28bd  vmadday.xyzw $ACC, $vf5, $vf11y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d4c0: 0x4beb30be  vmaddaz.xyzw $ACC, $vf6, $vf11z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d4c4: 0x4beb3bcb  vmaddw.xyzw $vf15, $vf7, $vf11w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf15 = res; }
        // 0x14d4c8: 0xfaec0000  sqc2        $vf12, 0x0($s7)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 0), _mm_castps_si128(bb_vf12), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D4C8u);
        // 0x14d4cc: 0xfaed0010  sqc2        $vf13, 0x10($s7)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 16), _mm_castps_si128(bb_vf13), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D4CCu);
        // 0x14d4d0: 0xfaee0020  sqc2        $vf14, 0x20($s7)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 32), _mm_castps_si128(bb_vf14), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D4D0u);
        // 0x14d4d4: 0xfaef0030  sqc2        $vf15, 0x30($s7)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 48), _mm_castps_si128(bb_vf15), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D4D4u);
        // 0x14d4d8: 0x27b00180  addiu       $s0, $sp, 0x180
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 384));
        // 0x14d4dc: 0x27a50010  addiu       $a1, $sp, 0x10
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x14d4e0: 0xc051d4a  jal         func_147528
        SET_GPR_U32(ctx, 31, 0x14D4E8u);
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
    // 0x14d4e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x14d4e8u)) {
        return;
    }
    ctx->pc = 0x14D4E8u;
label_14d4e8:
    {
        uint64_t bb_r2 = 0;
        float bb_f12 = 0.0f;
        // 0x14d4e8: 0x3c03005d  lui         $v1, 0x5D
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
        // 0x14d4ec: 0x8c62aff0  lw          $v0, -0x5010($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5CAFF0u)))));
        // 0x14d4f0: 0xc44c0250  lwc1        $f12, 0x250($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 592), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x14D4F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x14d4f4: 0x46156302  mul.s       $f12, $f12, $f21
        bb_f12 = FPU_MUL_S(bb_f12, ctx->f[21]);
        // 0x14d4f8: 0x46146303  div.s       $f12, $f12, $f20
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, ctx->f[20]);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[12] = bb_f12;
    }
    // 0x14d4fc: 0xc0e86ba  jal         func_3A1AE8
    SET_GPR_U32(ctx, 31, 0x14D504u);
    if (!runtime->callDirectStatic(rdram, ctx, &tanf_0x3a1ae8, 0x3a1ae8u, 0x14d504u)) {
        return;
    }
    ctx->pc = 0x14D504u;
label_14d504:
    {
        uint64_t bb_r1 = 0;
        float bb_f20 = 0.0f;
        float bb_f21 = 0.0f;
        float bb_f22 = 0.0f;
        float bb_f23 = 0.0f;
        // 0x14d504: 0xc6756b88  lwc1        $f21, 0x6B88($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 27528), ctx->pc = 0x14D504u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f21 = f; }
        // 0x14d508: 0xc6571180  lwc1        $f23, 0x1180($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4480), ctx->f[21] = bb_f21; ctx->pc = 0x14D508u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f23 = f; }
        // 0x14d50c: 0x4680bde0  cvt.s.w     $f23, $f23
        { int32_t tmp; std::memcpy(&tmp, &bb_f23, sizeof(tmp)); bb_f23 = FPU_CVT_S_W(tmp); }
        // 0x14d510: 0xc6941190  lwc1        $f20, 0x1190($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4496), ctx->f[21] = bb_f21; ctx->f[23] = bb_f23; ctx->pc = 0x14D510u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f20 = f; }
        // 0x14d514: 0x27b10100  addiu       $s1, $sp, 0x100
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        // 0x14d518: 0x3c014320  lui         $at, 0x4320
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17184 << 16)))));
        // 0x14d51c: 0x4481b000  mtc1        $at, $f22
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f22, &bits, sizeof(bits)); }
        // 0x14d520: 0x0  nop
        // NOP
        // 0x14d524: 0x0  nop
        // NOP
        // 0x14d528: 0x4615a503  div.s       $f20, $f20, $f21
        bb_f20 = ps2FpuDivide(ctx->fcr31, bb_f20, bb_f21);
        // 0x14d52c: 0x0  nop
        // NOP
        // 0x14d530: 0x0  nop
        // NOP
        // 0x14d534: 0x461bbdc3  div.s       $f23, $f23, $f27
        bb_f23 = ps2FpuDivide(ctx->fcr31, bb_f23, ctx->f[27]);
        // 0x14d538: 0x461ca502  mul.s       $f20, $f20, $f28
        bb_f20 = FPU_MUL_S(bb_f20, ctx->f[28]);
        // 0x14d53c: 0x0  nop
        // NOP
        // 0x14d540: 0x4600a503  div.s       $f20, $f20, $f0
        bb_f20 = ps2FpuDivide(ctx->fcr31, bb_f20, ctx->f[0]);
        // 0x14d544: 0x0  nop
        // NOP
        // 0x14d548: 0x0  nop
        // NOP
        // 0x14d54c: 0x4614b583  div.s       $f22, $f22, $f20
        bb_f22 = ps2FpuDivide(ctx->fcr31, bb_f22, bb_f20);
        // 0x14d550: 0xc0c2968  jal         func_30A5A0
        SET_GPR_U32(ctx, 31, 0x14D558u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
        ctx->f[22] = bb_f22;
        ctx->f[23] = bb_f23;
    }
    // 0x14d554: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0UnitMatrix_0x30a5a0, 0x30a5a0u, 0x14d558u)) {
        return;
    }
    ctx->pc = 0x14D558u;
label_14d558:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        const float bb_f22 = ctx->f[22];
        // 0x14d558: 0x3c013e4c  lui         $at, 0x3E4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15948 << 16)))));
        // 0x14d55c: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x14d560: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x14d564: 0x200302d  daddu       $a2, $s0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14d568: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x14d56c: 0x34210aec  ori         $at, $at, 0xAEC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)2796));
        // 0x14d570: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14d574: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14d578: 0x3c01be4c  lui         $at, 0xBE4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48716 << 16)))));
        // 0x14d57c: 0x3421d58a  ori         $at, $at, 0xD58A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)54666));
        // 0x14d580: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x14d584: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14d588: 0xe7a10128  swc1        $f1, 0x128($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 296), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x14D588u); }
        // 0x14d58c: 0x4616b0c0  add.s       $f3, $f22, $f22
        bb_f3 = FPU_ADD_S(bb_f22, bb_f22);
        // 0x14d590: 0xe7a20138  swc1        $f2, 0x138($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 312), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14D590u); }
        // 0x14d594: 0xe7b8012c  swc1        $f24, 0x12C($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 300), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14D594u); }
        // 0x14d598: 0xafa0013c  sw          $zero, 0x13C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 316), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14D598u);
        // 0x14d59c: 0x0  nop
        // NOP
        // 0x14d5a0: 0x0  nop
        // NOP
        // 0x14d5a4: 0x46030003  div.s       $f0, $f0, $f3
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f3);
        // 0x14d5a8: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        // 0x14d5ac: 0xe7a00114  swc1        $f0, 0x114($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 276), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14D5ACu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x14d5b0: 0xc0c28b8  jal         func_30A2E0
    SET_GPR_U32(ctx, 31, 0x14D5B8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D5B0u;
    // 0x14d5b4: 0xe7a00100  swc1        $f0, 0x100($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 256), bits, 0x14d5b4u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0MulMatrix_0x30a2e0, 0x30a2e0u, 0x14d5b8u)) {
        return;
    }
label_14d5b8:
    // 0x14d5b8: 0x27b00140  addiu       $s0, $sp, 0x140
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x14d5bc: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d5c0: 0xc0c28fe  jal         func_30A3F8
    SET_GPR_U32(ctx, 31, 0x14D5C8u);
    // 0x14d5c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0InversMatrix_0x30a3f8, 0x30a3f8u, 0x14d5c8u)) {
        return;
    }
label_14d5c8:
    // 0x14d5c8: 0xc0c2968  jal         func_30A5A0
    SET_GPR_U32(ctx, 31, 0x14D5D0u);
    // 0x14d5cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0UnitMatrix_0x30a5a0, 0x30a5a0u, 0x14d5d0u)) {
        return;
    }
    ctx->pc = 0x14D5D0u;
label_14d5d0:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        const float bb_f22 = ctx->f[22];
        const float bb_f25 = ctx->f[25];
        const float bb_f26 = ctx->f[26];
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
        // 0x14d5d0: 0x4615a542  mul.s       $f21, $f20, $f21
        bb_f21 = FPU_MUL_S(bb_f20, bb_f21);
        // 0x14d5d4: 0x3c01c6ff  lui         $at, 0xC6FF
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50943 << 16)))));
        // 0x14d5d8: 0x3421fe00  ori         $at, $at, 0xFE00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)65024));
        // 0x14d5dc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x14d5e0: 0x4617a502  mul.s       $f20, $f20, $f23
        bb_f20 = FPU_MUL_S(bb_f20, ctx->f[23]);
        // 0x14d5e4: 0x3c014700  lui         $at, 0x4700
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)18176 << 16)))));
        // 0x14d5e8: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14d5ec: 0xe7a00168  swc1        $f0, 0x168($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 360), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14D5ECu); }
        // 0x14d5f0: 0x4616ad42  mul.s       $f21, $f21, $f22
        bb_f21 = FPU_MUL_S(bb_f21, bb_f22);
        // 0x14d5f4: 0xe7a10178  swc1        $f1, 0x178($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 376), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14D5F4u); }
        // 0x14d5f8: 0x4616a502  mul.s       $f20, $f20, $f22
        bb_f20 = FPU_MUL_S(bb_f20, bb_f22);
        // 0x14d5fc: 0xe7b90174  swc1        $f25, 0x174($sp)
        { float f = bb_f25; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 372), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14D5FCu); }
        // 0x14d600: 0xe7b8017c  swc1        $f24, 0x17C($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 380), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14D600u); }
        // 0x14d604: 0x0  nop
        // NOP
        // 0x14d608: 0x0  nop
        // NOP
        // 0x14d60c: 0x461aad43  div.s       $f21, $f21, $f26
        bb_f21 = ps2FpuDivide(ctx->fcr31, bb_f21, bb_f26);
        // 0x14d610: 0xe7b90170  swc1        $f25, 0x170($sp)
        { float f = bb_f25; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14D610u); }
        // 0x14d614: 0x0  nop
        // NOP
        // 0x14d618: 0x0  nop
        // NOP
        // 0x14d61c: 0x461aa503  div.s       $f20, $f20, $f26
        bb_f20 = ps2FpuDivide(ctx->fcr31, bb_f20, bb_f26);
        // 0x14d620: 0x8fa201c0  lw          $v0, 0x1C0($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 448), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14D620u)))));
        // 0x14d624: 0xe7b50154  swc1        $f21, 0x154($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 340), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14D624u); }
        // 0x14d628: 0xe7b40140  swc1        $f20, 0x140($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14D628u); }
        // 0x14d62c: 0xda240000  lqc2        $vf4, 0x0($s1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x14D62Cu));
        // 0x14d630: 0xda250010  lqc2        $vf5, 0x10($s1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x14D630u));
        // 0x14d634: 0xda260020  lqc2        $vf6, 0x20($s1)
        bb_vf6 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 32), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14D634u));
        // 0x14d638: 0xda270030  lqc2        $vf7, 0x30($s1)
        bb_vf7 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 48), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->pc = 0x14D638u));
        // 0x14d63c: 0xdaa80000  lqc2        $vf8, 0x0($s5)
        bb_vf8 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x14D63Cu));
        // 0x14d640: 0xdaa90010  lqc2        $vf9, 0x10($s5)
        bb_vf9 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->pc = 0x14D640u));
        // 0x14d644: 0xdaaa0020  lqc2        $vf10, 0x20($s5)
        bb_vf10 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 32), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->pc = 0x14D644u));
        // 0x14d648: 0xdaab0030  lqc2        $vf11, 0x30($s5)
        bb_vf11 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 48), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->pc = 0x14D648u));
        // 0x14d64c: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf8)); bb_vacc = res; }
        // 0x14d650: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d654: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d658: 0x4be83b0b  vmaddw.xyzw $vf12, $vf7, $vf8w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf8)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf12 = res; }
        // 0x14d65c: 0x4be921bc  vmulax.xyzw $ACC, $vf4, $vf9x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf9)); bb_vacc = res; }
        // 0x14d660: 0x4be928bd  vmadday.xyzw $ACC, $vf5, $vf9y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d664: 0x4be930be  vmaddaz.xyzw $ACC, $vf6, $vf9z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d668: 0x4be93b4b  vmaddw.xyzw $vf13, $vf7, $vf9w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf9)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf13 = res; }
        // 0x14d66c: 0x4bea21bc  vmulax.xyzw $ACC, $vf4, $vf10x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf10)); bb_vacc = res; }
        // 0x14d670: 0x4bea28bd  vmadday.xyzw $ACC, $vf5, $vf10y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d674: 0x4bea30be  vmaddaz.xyzw $ACC, $vf6, $vf10z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d678: 0x4bea3b8b  vmaddw.xyzw $vf14, $vf7, $vf10w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf10)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf14 = res; }
        // 0x14d67c: 0x4beb21bc  vmulax.xyzw $ACC, $vf4, $vf11x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf11)); bb_vacc = res; }
        // 0x14d680: 0x4beb28bd  vmadday.xyzw $ACC, $vf5, $vf11y
        { __m128 mul_res = PS2_VMUL(bb_vf5, ps2VuBcast<1>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d684: 0x4beb30be  vmaddaz.xyzw $ACC, $vf6, $vf11z
        { __m128 mul_res = PS2_VMUL(bb_vf6, ps2VuBcast<2>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vacc = res; }
        // 0x14d688: 0x4beb3bcb  vmaddw.xyzw $vf15, $vf7, $vf11w
        { __m128 mul_res = PS2_VMUL(bb_vf7, ps2VuBcast<3>(bb_vf11)); __m128 res = PS2_VADD(bb_vacc, mul_res); bb_vf15 = res; }
        // 0x14d68c: 0xf84c0000  sqc2        $vf12, 0x0($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), _mm_castps_si128(bb_vf12), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D68Cu);
        // 0x14d690: 0xf84d0010  sqc2        $vf13, 0x10($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), _mm_castps_si128(bb_vf13), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D690u);
        // 0x14d694: 0xf84e0020  sqc2        $vf14, 0x20($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), _mm_castps_si128(bb_vf14), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D694u);
        // 0x14d698: 0xf84f0030  sqc2        $vf15, 0x30($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 48), _mm_castps_si128(bb_vf15), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->vu0_vf[8] = bb_vf8; ctx->vu0_vf[9] = bb_vf9; ctx->vu0_vf[10] = bb_vf10; ctx->vu0_vf[11] = bb_vf11; ctx->vu0_vf[12] = bb_vf12; ctx->vu0_vf[13] = bb_vf13; ctx->vu0_vf[14] = bb_vf14; ctx->vu0_vf[15] = bb_vf15; ctx->vu0_acc = bb_vacc; ctx->pc = 0x14D698u);
        // 0x14d69c: 0x3c0202d  daddu       $a0, $fp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14d6a0: 0xc0c2952  jal         func_30A548
        SET_GPR_U32(ctx, 31, 0x14D6A8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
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
    // 0x14d6a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0CopyMatrix_0x30a548, 0x30a548u, 0x14d6a8u)) {
        return;
    }
    ctx->pc = 0x14D6A8u;
label_14d6a8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14d6a8: 0x7bb00260  lq          $s0, 0x260($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 608), ctx->pc = 0x14D6A8u));
        // 0x14d6ac: 0x7bb10250  lq          $s1, 0x250($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 592), ctx->pc = 0x14D6ACu));
        // 0x14d6b0: 0x7bb20240  lq          $s2, 0x240($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 576), ctx->pc = 0x14D6B0u));
        // 0x14d6b4: 0x7bb30230  lq          $s3, 0x230($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 560), ctx->pc = 0x14D6B4u));
        // 0x14d6b8: 0x7bb40220  lq          $s4, 0x220($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 544), ctx->pc = 0x14D6B8u));
        // 0x14d6bc: 0x7bb50210  lq          $s5, 0x210($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 528), ctx->pc = 0x14D6BCu));
        // 0x14d6c0: 0x7bb60200  lq          $s6, 0x200($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 512), ctx->pc = 0x14D6C0u));
        // 0x14d6c4: 0x7bb701f0  lq          $s7, 0x1F0($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 496), ctx->pc = 0x14D6C4u));
        // 0x14d6c8: 0x7bbe01e0  lq          $fp, 0x1E0($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 480), ctx->pc = 0x14D6C8u));
        // 0x14d6cc: 0xdfbf01d0  ld          $ra, 0x1D0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 464), ctx->pc = 0x14D6CCu));
        // 0x14d6d0: 0xc7bc02b0  lwc1        $f28, 0x2B0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 688), ctx->pc = 0x14D6D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
        // 0x14d6d4: 0xc7bb02a8  lwc1        $f27, 0x2A8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 680), ctx->pc = 0x14D6D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
        // 0x14d6d8: 0xc7ba02a0  lwc1        $f26, 0x2A0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 672), ctx->pc = 0x14D6D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
        // 0x14d6dc: 0xc7b90298  lwc1        $f25, 0x298($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 664), ctx->pc = 0x14D6DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
        // 0x14d6e0: 0xc7b80290  lwc1        $f24, 0x290($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 656), ctx->pc = 0x14D6E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
        // 0x14d6e4: 0xc7b70288  lwc1        $f23, 0x288($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 648), ctx->pc = 0x14D6E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x14d6e8: 0xc7b60280  lwc1        $f22, 0x280($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 640), ctx->pc = 0x14D6E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x14d6ec: 0xc7b50278  lwc1        $f21, 0x278($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 632), ctx->pc = 0x14D6ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x14d6f0: 0xc7b40270  lwc1        $f20, 0x270($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 624), ctx->pc = 0x14D6F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x14d6f4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x14d6f8: 0x27bd02c0  addiu       $sp, $sp, 0x2C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D6F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x14d6fc: 0x0  nop
    // NOP
    ctx->pc = 0x14d700u;
}