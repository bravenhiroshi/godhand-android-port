#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r301_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r301
{
// Function: ChkPlCannonBallHit__15cR301CannonGame
// Address: 0x79cbf0 - 0x79cd88
void ChkPlCannonBallHit__15cR301CannonGame_0x79cbf0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ChkPlCannonBallHit__15cR301CannonGame_0x79cbf0");
#endif

    if (__builtin_expect(ctx->pc != 0x79cbf0u, 0)) {
        switch (ctx->pc) {
            case 0x79cc20u: goto label_79cc20;
            case 0x79cc48u: goto label_79cc48;
            case 0x79cd18u: goto label_79cd18;
            case 0x79cd30u: goto label_79cd30;
            case 0x79cd38u: goto label_79cd38;
            default: break;
        }
    }


    ctx->pc = 0x79cbf0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79cbf0: 0x27bdff50  addiu       $sp, $sp, -0xB0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967120)))));
        // 0x79cbf4: 0x7fb30060  sq          $s3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79CBF4u);
        // 0x79cbf8: 0x7fb10080  sq          $s1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79CBF8u);
        // 0x79cbfc: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79cc00: 0x7fb00090  sq          $s0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79CC00u);
        // 0x79cc04: 0x7fb20070  sq          $s2, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79CC04u);
        // 0x79cc08: 0x7fb40050  sq          $s4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79CC08u);
        // 0x79cc0c: 0x7fb50040  sq          $s5, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79CC0Cu);
        // 0x79cc10: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79CC10u);
        // 0x79cc14: 0xe7b500a8  swc1        $f21, 0xA8($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 168), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79CC14u); }
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79cc18: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x79CC20u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79CC18u;
    // 0x79cc1c: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 160), bits, 0x79cc1cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x79CC20u)) {
        return;
    }
label_79cc20:
    // 0x79cc20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x79cc20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79cc24: 0x1220004c  beqz        $s1, . + 4 + (0x4C << 2)
    {
        const bool branch_taken_0x79cc24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x79cc28: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79cc24) {
            ctx->pc = 0x79CD58u;
            goto label_79cd58;
        }
    }
    ctx->pc = 0x79CC2Cu;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79cc2c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x79cc30: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x79cc34: 0x3c013fc0  lui         $at, 0x3FC0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16320 << 16)))));
        // 0x79cc38: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x79cc3c: 0x27b20010  addiu       $s2, $sp, 0x10
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x79cc40: 0x27b50020  addiu       $s5, $sp, 0x20
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x79cc44: 0x2670004c  addiu       $s0, $s3, 0x4C
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 76));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_79cc48:
    // 0x79cc48: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x79cc48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x79cc48u));
    // 0x79cc4c: 0x5060003f  beql        $v1, $zero, . + 4 + (0x3F << 2)
    {
        const bool branch_taken_0x79cc4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x79cc4c) {
            // 0x79cc50: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->pc = 0x79CD4Cu;
            goto label_79cd4c;
        }
    }
    ctx->pc = 0x79CC54u;
    {
        uint64_t bb_r2 = 0;
        // 0x79cc54: 0x9c620004  lwu         $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 4), ctx->pc = 0x79CC54u))));
        // 0x79cc58: 0x210bb  dsra        $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 2));
        // 0x79cc5c: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79cc60: 0x5040003a  beql        $v0, $zero, . + 4 + (0x3A << 2)
    {
        const bool branch_taken_0x79cc60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79cc60) {
            // 0x79cc64: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->pc = 0x79CD4Cu;
            goto label_79cd4c;
        }
    }
    // 0x79cc68: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x79cc68u);
    // 0x79cc6c: 0x8c620000  lw          $v0, 0x0($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x79cc6cu));
    // 0x79cc70: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x79cc70u;
    {
        const bool branch_taken_0x79cc70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79cc70) {
            ctx->pc = 0x79CC74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79CC70u;
            // 0x79cc74: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0), 0x79cc74u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x79CCA0u;
            goto label_79cca0;
        }
    }
    // 0x79cc78: 0x8c4200f0  lw          $v0, 0xF0($v0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x79cc78u));
    // 0x79cc7c: 0x53a20013  beql        $sp, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x79cc7cu;
    {
        const bool branch_taken_0x79cc7c = (GPR_U64(ctx, 29) == GPR_U64(ctx, 2));
        if (branch_taken_0x79cc7c) {
            ctx->pc = 0x79CC80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79CC7Cu;
            // 0x79cc80: 0x8e2200f0  lw          $v0, 0xF0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x79cc80u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79CCCCu;
            goto label_79cccc;
        }
    }
    ctx->pc = 0x79CC84u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x79cc84: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x79CC84u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79cc88: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x79CC88u); }
        // 0x79cc8c: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x79CC8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79cc90: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79CC90u); }
        // 0x79cc94: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79CC94u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x79cc98: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x79cc98u;
    {
        const bool branch_taken_0x79cc98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CC98u;
        // 0x79cc9c: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x79cc9cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cc98) {
            ctx->pc = 0x79CCC8u;
            goto label_79ccc8;
        }
    }
    ctx->pc = 0x79CCA0u;
label_79cca0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79cca0: 0xafa00014  sw          $zero, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), GPR_U32(ctx, 0), ctx->pc = 0x79CCA0u);
        // 0x79cca4: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), ctx->pc = 0x79CCA4u);
    }
    // 0x79cca8: 0x13b20007  beq         $sp, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x79cca8u;
    {
        const bool branch_taken_0x79cca8 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 18));
        ctx->pc = 0x79CCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CCA8u;
        // 0x79ccac: 0xe655000c  swc1        $f21, 0xC($s2) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 12), bits, 0x79ccacu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cca8) {
            ctx->pc = 0x79CCC8u;
            goto label_79ccc8;
        }
    }
    ctx->pc = 0x79CCB0u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x79ccb0: 0xc7a00010  lwc1        $f0, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79CCB0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79ccb4: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->f[0] = bb_f0; ctx->pc = 0x79CCB4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79ccb8: 0xc7a20018  lwc1        $f2, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79CCB8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x79ccbc: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79CCBCu); }
        // 0x79ccc0: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79CCC0u); }
        // 0x79ccc4: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79CCC4u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_79ccc8:
    // 0x79ccc8: 0x8e2200f0  lw          $v0, 0xF0($s1)
    ctx->pc = 0x79ccc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x79ccc8u));
label_79cccc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x79cccc: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79CCCCu);
        // 0x79ccd0: 0xdba40000  lqc2        $vf4, 0x0($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x79CCD0u));
        // 0x79ccd4: 0xd8450000  lqc2        $vf5, 0x0($v0)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79CCD4u));
        // 0x79ccd8: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x79ccdc: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79CCDCu);
        // 0x79cce0: 0xdaa40000  lqc2        $vf4, 0x0($s5)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 21), 0), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79CCE0u));
        // 0x79cce4: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79CCE4u);
        // 0x79cce8: 0xc7a10010  lwc1        $f1, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79CCE8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79ccec: 0xc7a00018  lwc1        $f0, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79CCECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79ccf0: 0x46010842  mul.s       $f1, $f1, $f1
        bb_f1 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x79ccf4: 0x46000002  mul.s       $f0, $f0, $f0
        bb_f0 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x79ccf8: 0x46000b00  add.s       $f12, $f1, $f0
        bb_f12 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x79ccfc: 0x460c0004  c1          0xC0004
        bb_f0 = ps2FpuSqrt(ctx->fcr31, bb_f12);
        // 0x79cd00: 0x46000032  c.eq.s      $f0, $f0
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x79cd04: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x79cd08: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79cd08 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x79cd08) {
            ctx->pc = 0x79CD18u;
            goto label_79cd18;
        }
    }
    // 0x79cd10: 0xc0e8910  jal         func_3A2440
    SET_GPR_U32(ctx, 31, 0x79CD18u);
    if (!runtime->callDirectStatic(rdram, ctx, &::sqrtf_0x3a2440, 0x3A2440u, 0x79CD18u)) {
        return;
    }
label_79cd18:
    // 0x79cd18: 0x46140036  c.le.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x79cd1c: 0x0  nop
    ctx->pc = 0x79cd1cu;
    // NOP
    // 0x79cd20: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x79cd20 = (!(ctx->fcr31 & 0x800000));
        // 0x79cd24: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        if (branch_taken_0x79cd20) {
            ctx->pc = 0x79CD4Cu;
            goto label_79cd4c;
        }
    }
    // 0x79cd28: 0xc042f4a  jal         func_10BD28
    SET_GPR_U32(ctx, 31, 0x79CD30u);
    // 0x79cd2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::pl00_SetCannonDamage_0x10bd28, 0x10BD28u, 0x79CD30u)) {
        return;
    }
label_79cd30:
    // 0x79cd30: 0xc1e6ca8  jal         func_79B2A0
    SET_GPR_U32(ctx, 31, 0x79CD38u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79CD30u;
    // 0x79cd34: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x79cd34u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Delete__15cR301CannonBall_0x79b2a0, 0x79B2A0u, 0x79CD38u)) {
        return;
    }
    ctx->pc = 0x79CD38u;
label_79cd38:
    {
        uint64_t bb_r2 = 0;
        // 0x79cd38: 0xae000000  sw          $zero, 0x0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0), ctx->pc = 0x79CD38u);
        // 0x79cd3c: 0x8e62009c  lw          $v0, 0x9C($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 156), ctx->pc = 0x79CD3Cu)))));
        // 0x79cd40: 0x34420008  ori         $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79cd44: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x79cd44u;
    {
        const bool branch_taken_0x79cd44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CD44u;
        // 0x79cd48: 0xae62009c  sw          $v0, 0x9C($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 156), GPR_U32(ctx, 2), 0x79cd48u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cd44) {
            ctx->pc = 0x79CD58u;
            goto label_79cd58;
        }
    }
label_79cd4c:
    // 0x79cd4c: 0x2a820005  slti        $v0, $s4, 0x5
    ctx->pc = 0x79cd4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x79cd50: 0x1440ffbd  bnez        $v0, . + 4 + (-0x43 << 2)
    {
        const bool branch_taken_0x79cd50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79cd54: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        if (branch_taken_0x79cd50) {
            ctx->pc = 0x79CC48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79cc48;
        }
    }
    ctx->pc = 0x79CD58u;
label_79cd58:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79cd58: 0x7bb00090  lq          $s0, 0x90($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x79CD58u));
        // 0x79cd5c: 0x7bb10080  lq          $s1, 0x80($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x79CD5Cu));
        // 0x79cd60: 0x7bb20070  lq          $s2, 0x70($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x79CD60u));
        // 0x79cd64: 0x7bb30060  lq          $s3, 0x60($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x79CD64u));
        // 0x79cd68: 0x7bb40050  lq          $s4, 0x50($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x79CD68u));
        // 0x79cd6c: 0x7bb50040  lq          $s5, 0x40($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x79CD6Cu));
        // 0x79cd70: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x79CD70u));
        // 0x79cd74: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 168), ctx->pc = 0x79CD74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x79cd78: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x79CD78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x79cd7c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79cd80: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79CD7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79cd84: 0x0  nop
    // NOP
    ctx->pc = 0x79cd88u;
}
} // namespace gh_r301
