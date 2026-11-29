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
// Function: ChkCannonBallReflect__15cR301CannonGame
// Address: 0x79cd88 - 0x79d090
void ChkCannonBallReflect__15cR301CannonGame_0x79cd88(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ChkCannonBallReflect__15cR301CannonGame_0x79cd88");
#endif

    if (__builtin_expect(ctx->pc != 0x79cd88u, 0)) {
        switch (ctx->pc) {
            case 0x79cdbcu: goto label_79cdbc;
            case 0x79cdd8u: goto label_79cdd8;
            case 0x79cec0u: goto label_79cec0;
            case 0x79cf0cu: goto label_79cf0c;
            case 0x79cf50u: goto label_79cf50;
            case 0x79d02cu: goto label_79d02c;
            case 0x79d044u: goto label_79d044;
            default: break;
        }
    }


    ctx->pc = 0x79cd88u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79cd88: 0x27bdff40  addiu       $sp, $sp, -0xC0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967104)))));
        // 0x79cd8c: 0x7fb000a0  sq          $s0, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79CD8Cu);
        // 0x79cd90: 0x7fb20080  sq          $s2, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79CD90u);
        // 0x79cd94: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79cd98: 0x7fb10090  sq          $s1, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79CD98u);
        // 0x79cd9c: 0x7fb30070  sq          $s3, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79CD9Cu);
        // 0x79cda0: 0x7fb40060  sq          $s4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79CDA0u);
        // 0x79cda4: 0x7fb50050  sq          $s5, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79CDA4u);
        // 0x79cda8: 0x7fb60040  sq          $s6, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79CDA8u);
        // 0x79cdac: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79CDACu);
        // 0x79cdb0: 0xe7b500b8  swc1        $f21, 0xB8($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79CDB0u); }
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79cdb4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x79CDBCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79CDB4u;
    // 0x79cdb8: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 176), bits, 0x79cdb8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x79CDBCu)) {
        return;
    }
label_79cdbc:
    // 0x79cdbc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x79cdbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79cdc0: 0x124000a6  beqz        $s2, . + 4 + (0xA6 << 2)
    {
        const bool branch_taken_0x79cdc0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        // 0x79cdc4: 0x2616004c  addiu       $s6, $s0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
        if (branch_taken_0x79cdc0) {
            ctx->pc = 0x79D05Cu;
            goto label_79d05c;
        }
    }
    ctx->pc = 0x79CDC8u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79cdc8: 0xa02d  daddu       $s4, $zero, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79cdcc: 0x27b30010  addiu       $s3, $sp, 0x10
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x79cdd0: 0x27b50020  addiu       $s5, $sp, 0x20
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x79cdd4: 0x2c0882d  daddu       $s1, $s6, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    }
label_79cdd8:
    // 0x79cdd8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x79cdd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x79cdd8u));
    // 0x79cddc: 0x50800051  beql        $a0, $zero, . + 4 + (0x51 << 2)
    {
        const bool branch_taken_0x79cddc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x79cddc) {
            // 0x79cde0: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->pc = 0x79CF24u;
            goto label_79cf24;
        }
    }
    ctx->pc = 0x79CDE4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x79cde4: 0x9c830004  lwu         $v1, 0x4($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 4), ctx->pc = 0x79CDE4u))));
        // 0x79cde8: 0x3107b  dsra        $v0, $v1, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> 1));
        // 0x79cdec: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79cdf0: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    {
        const bool branch_taken_0x79cdf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79cdf4: 0x310fb  dsra        $v0, $v1, 3 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 3) >> 3);
        if (branch_taken_0x79cdf0) {
            ctx->pc = 0x79CF20u;
            goto label_79cf20;
        }
    }
    // 0x79cdf8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x79cdf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x79cdfc: 0x54400049  bnel        $v0, $zero, . + 4 + (0x49 << 2)
    {
        const bool branch_taken_0x79cdfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79cdfc) {
            // 0x79ce00: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->pc = 0x79CF24u;
            goto label_79cf24;
        }
    }
    // 0x79ce04: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x79ce04u);
    // 0x79ce08: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x79ce08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x79ce08u));
    // 0x79ce0c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x79ce0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79ce10: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x79ce0c) {
            ctx->pc = 0x79CE3Cu;
            goto label_79ce3c;
        }
    }
    // 0x79ce14: 0x8c4200f0  lw          $v0, 0xF0($v0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x79ce14u));
    // 0x79ce18: 0x53a20016  beql        $sp, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x79ce18u;
    {
        const bool branch_taken_0x79ce18 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 2));
        if (branch_taken_0x79ce18) {
            ctx->pc = 0x79CE1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79CE18u;
            // 0x79ce1c: 0x8e4200f0  lw          $v0, 0xF0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x79ce1cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79CE74u;
            goto label_79ce74;
        }
    }
    ctx->pc = 0x79CE20u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x79ce20: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x79CE20u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79ce24: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x79CE24u); }
        // 0x79ce28: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x79CE28u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79ce2c: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79CE2Cu); }
        // 0x79ce30: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79CE30u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x79ce34: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x79ce34u;
    {
        const bool branch_taken_0x79ce34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CE34u;
        // 0x79ce38: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x79ce38u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ce34) {
            ctx->pc = 0x79CE70u;
            goto label_79ce70;
        }
    }
    ctx->pc = 0x79CE3Cu;
label_79ce3c:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79ce3c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x79ce40: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x79ce44: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x79CE44u);
        // 0x79ce48: 0xafa00014  sw          $zero, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x79CE48u);
        // 0x79ce4c: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x79CE4Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x79ce50: 0x13b30007  beq         $sp, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x79ce50u;
    {
        const bool branch_taken_0x79ce50 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 19));
        ctx->pc = 0x79CE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CE50u;
        // 0x79ce54: 0xe660000c  swc1        $f0, 0xC($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 12), bits, 0x79ce54u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ce50) {
            ctx->pc = 0x79CE70u;
            goto label_79ce70;
        }
    }
    ctx->pc = 0x79CE58u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x79ce58: 0xc7a00010  lwc1        $f0, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79CE58u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79ce5c: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->f[0] = bb_f0; ctx->pc = 0x79CE5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79ce60: 0xc7a20018  lwc1        $f2, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79CE60u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x79ce64: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79CE64u); }
        // 0x79ce68: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79CE68u); }
        // 0x79ce6c: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79CE6Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_79ce70:
    // 0x79ce70: 0x8e4200f0  lw          $v0, 0xF0($s2)
    ctx->pc = 0x79ce70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x79ce70u));
label_79ce74:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f12 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x79ce74: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79CE74u);
        // 0x79ce78: 0xdba40000  lqc2        $vf4, 0x0($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x79CE78u));
        // 0x79ce7c: 0xd8450000  lqc2        $vf5, 0x0($v0)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79CE7Cu));
        // 0x79ce80: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x79ce84: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79CE84u);
        // 0x79ce88: 0xdaa40000  lqc2        $vf4, 0x0($s5)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 21), 0), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79CE88u));
        // 0x79ce8c: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79CE8Cu);
        // 0x79ce90: 0xc7a10010  lwc1        $f1, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79CE90u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79ce94: 0xc7a00018  lwc1        $f0, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79CE94u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79ce98: 0x46010842  mul.s       $f1, $f1, $f1
        bb_f1 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x79ce9c: 0x46000002  mul.s       $f0, $f0, $f0
        bb_f0 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x79cea0: 0x46000b00  add.s       $f12, $f1, $f0
        bb_f12 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x79cea4: 0x460c0084  c1          0xC0084
        bb_f2 = ps2FpuSqrt(ctx->fcr31, bb_f12);
        // 0x79cea8: 0x46021032  c.eq.s      $f2, $f2
        ctx->fcr31 = (FPU_C_EQ_S(bb_f2, bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x79ceac: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[12] = bb_f12;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x79ceb0: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79ceb0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x79ceb0) {
            ctx->pc = 0x79CEC4u;
            goto label_79cec4;
        }
    }
    // 0x79ceb8: 0xc0e8910  jal         func_3A2440
    SET_GPR_U32(ctx, 31, 0x79CEC0u);
    if (!runtime->callDirectStatic(rdram, ctx, &::sqrtf_0x3a2440, 0x3A2440u, 0x79CEC0u)) {
        return;
    }
label_79cec0:
    // 0x79cec0: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x79cec0u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_79cec4:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x79cec4: 0x3c014000  lui         $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x79cec8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x79cecc: 0x0  nop
        // NOP
        // 0x79ced0: 0x46001036  c.le.s      $f2, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x79ced4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x79ced8: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x79ced8 = (!(ctx->fcr31 & 0x800000));
        // 0x79cedc: 0x3c02007a  lui         $v0, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
        if (branch_taken_0x79ced8) {
            ctx->pc = 0x79CF20u;
            goto label_79cf20;
        }
    }
    ctx->pc = 0x79CEE0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r7 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79cee0: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x79CEE0u)))));
        // 0x79cee4: 0x2447df38  addiu       $a3, $v0, -0x20C8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294958904)))));
        // 0x79cee8: 0x88e40003  lwl         $a0, 0x3($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x79CEE8u); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (static_cast<uint32_t>(bb_r4) & keepMask) | (mem << shift); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)merged)))); }
        // 0x79ceec: 0x98e40000  lwr         $a0, 0x0($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x79CEECu); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (static_cast<uint32_t>(bb_r4) & keepMask) | (mem >> shift); uint64_t merged64 = (bb_r4 & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; static_cast<void>(bb_r4 = static_cast<uint64_t>(merged64)); }
        // 0x79cef0: 0xaba40013  swl         $a0, 0x13($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x79CEF0u); uint32_t val = static_cast<uint32_t>(bb_r4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x79CEF0u); }
        // 0x79cef4: 0xbba40010  swr         $a0, 0x10($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x79CEF4u); uint32_t val = static_cast<uint32_t>(bb_r4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x79CEF4u); }
        // 0x79cef8: 0x240202d  daddu       $a0, $s2, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x79cefc: 0x94620008  lhu         $v0, 0x8($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x79CEFCu))));
        // 0x79cf00: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x79cf04: 0xc042f42  jal         func_10BD08
    SET_GPR_U32(ctx, 31, 0x79CF0Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79CF04u;
    // 0x79cf08: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 0), 0x79cf08u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::pl00_SetCannonReflect_0x10bd08, 0x10BD08u, 0x79CF0Cu)) {
        return;
    }
    ctx->pc = 0x79CF0Cu;
label_79cf0c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x79cf0c: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x79CF0Cu)))));
        // 0x79cf10: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79CF10u)))));
        // 0x79cf14: 0x34420008  ori         $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79cf18: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x79cf18u;
    {
        const bool branch_taken_0x79cf18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CF18u;
        // 0x79cf1c: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2), 0x79cf1cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cf18) {
            ctx->pc = 0x79CF30u;
            goto label_79cf30;
        }
    }
label_79cf20:
    // 0x79cf20: 0x26940001  addiu       $s4, $s4, 0x1
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_79cf24:
    // 0x79cf24: 0x2a820005  slti        $v0, $s4, 0x5
    ctx->pc = 0x79cf24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x79cf28: 0x1440ffab  bnez        $v0, . + 4 + (-0x55 << 2)
    {
        const bool branch_taken_0x79cf28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79cf2c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        if (branch_taken_0x79cf28) {
            ctx->pc = 0x79CDD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79cdd8;
        }
    }
    ctx->pc = 0x79CF30u;
label_79cf30:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79cf30: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x79cf34: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x79cf38: 0x2c0802d  daddu       $s0, $s6, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79cf3c: 0x3c013fc0  lui         $at, 0x3FC0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16320 << 16)))));
        // 0x79cf40: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x79cf44: 0x982d  daddu       $s3, $zero, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79cf48: 0x27b10010  addiu       $s1, $sp, 0x10
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x79cf4c: 0x27b40020  addiu       $s4, $sp, 0x20
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_79cf50:
    // 0x79cf50: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x79cf50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x79cf50u));
    // 0x79cf54: 0x5080003e  beql        $a0, $zero, . + 4 + (0x3E << 2)
    {
        const bool branch_taken_0x79cf54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x79cf54) {
            // 0x79cf58: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->pc = 0x79D050u;
            goto label_79d050;
        }
    }
    ctx->pc = 0x79CF5Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x79cf5c: 0x9c830004  lwu         $v1, 0x4($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 4), ctx->pc = 0x79CF5Cu))));
        // 0x79cf60: 0x310fb  dsra        $v0, $v1, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> 3));
        // 0x79cf64: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79cf68: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    {
        const bool branch_taken_0x79cf68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79cf6c: 0x3113b  dsra        $v0, $v1, 4 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 3) >> 4);
        if (branch_taken_0x79cf68) {
            ctx->pc = 0x79D04Cu;
            goto label_79d04c;
        }
    }
    // 0x79cf70: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x79cf70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x79cf74: 0x54400036  bnel        $v0, $zero, . + 4 + (0x36 << 2)
    {
        const bool branch_taken_0x79cf74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79cf74) {
            // 0x79cf78: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->pc = 0x79D050u;
            goto label_79d050;
        }
    }
    // 0x79cf7c: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x79cf7cu);
    // 0x79cf80: 0x8c820000  lw          $v0, 0x0($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x79cf80u));
    // 0x79cf84: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x79cf84u;
    {
        const bool branch_taken_0x79cf84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79cf84) {
            ctx->pc = 0x79CF88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79CF84u;
            // 0x79cf88: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0), 0x79cf88u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x79CFB4u;
            goto label_79cfb4;
        }
    }
    // 0x79cf8c: 0x8c4200f0  lw          $v0, 0xF0($v0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x79cf8cu));
    // 0x79cf90: 0x53a20013  beql        $sp, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x79cf90u;
    {
        const bool branch_taken_0x79cf90 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 2));
        if (branch_taken_0x79cf90) {
            ctx->pc = 0x79CF94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79CF90u;
            // 0x79cf94: 0x8e4200f0  lw          $v0, 0xF0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x79cf94u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79CFE0u;
            goto label_79cfe0;
        }
    }
    ctx->pc = 0x79CF98u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x79cf98: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x79CF98u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79cf9c: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x79CF9Cu); }
        // 0x79cfa0: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x79CFA0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79cfa4: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79CFA4u); }
        // 0x79cfa8: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79CFA8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x79cfac: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x79cfacu;
    {
        const bool branch_taken_0x79cfac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CFACu;
        // 0x79cfb0: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x79cfb0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cfac) {
            ctx->pc = 0x79CFDCu;
            goto label_79cfdc;
        }
    }
    ctx->pc = 0x79CFB4u;
label_79cfb4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79cfb4: 0xafa00014  sw          $zero, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), GPR_U32(ctx, 0), ctx->pc = 0x79CFB4u);
        // 0x79cfb8: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), ctx->pc = 0x79CFB8u);
    }
    // 0x79cfbc: 0x13b10007  beq         $sp, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x79cfbcu;
    {
        const bool branch_taken_0x79cfbc = (GPR_U64(ctx, 29) == GPR_U64(ctx, 17));
        ctx->pc = 0x79CFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CFBCu;
        // 0x79cfc0: 0xe635000c  swc1        $f21, 0xC($s1) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 12), bits, 0x79cfc0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cfbc) {
            ctx->pc = 0x79CFDCu;
            goto label_79cfdc;
        }
    }
    ctx->pc = 0x79CFC4u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x79cfc4: 0xc7a00010  lwc1        $f0, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79CFC4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79cfc8: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->f[0] = bb_f0; ctx->pc = 0x79CFC8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79cfcc: 0xc7a20018  lwc1        $f2, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79CFCCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x79cfd0: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79CFD0u); }
        // 0x79cfd4: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79CFD4u); }
        // 0x79cfd8: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79CFD8u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_79cfdc:
    // 0x79cfdc: 0x8e4200f0  lw          $v0, 0xF0($s2)
    ctx->pc = 0x79cfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x79cfdcu));
label_79cfe0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x79cfe0: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79CFE0u);
        // 0x79cfe4: 0xdba40000  lqc2        $vf4, 0x0($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x79CFE4u));
        // 0x79cfe8: 0xd8450000  lqc2        $vf5, 0x0($v0)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79CFE8u));
        // 0x79cfec: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x79cff0: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79CFF0u);
        // 0x79cff4: 0xda840000  lqc2        $vf4, 0x0($s4)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 20), 0), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79CFF4u));
        // 0x79cff8: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79CFF8u);
        // 0x79cffc: 0xc7a10010  lwc1        $f1, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79CFFCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79d000: 0xc7a00018  lwc1        $f0, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79D000u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79d004: 0x46010842  mul.s       $f1, $f1, $f1
        bb_f1 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x79d008: 0x46000002  mul.s       $f0, $f0, $f0
        bb_f0 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x79d00c: 0x46000b00  add.s       $f12, $f1, $f0
        bb_f12 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x79d010: 0x460c0004  c1          0xC0004
        bb_f0 = ps2FpuSqrt(ctx->fcr31, bb_f12);
        // 0x79d014: 0x46000032  c.eq.s      $f0, $f0
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x79d018: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x79d01c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79d01c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x79d01c) {
            ctx->pc = 0x79D02Cu;
            goto label_79d02c;
        }
    }
    // 0x79d024: 0xc0e8910  jal         func_3A2440
    SET_GPR_U32(ctx, 31, 0x79D02Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &::sqrtf_0x3a2440, 0x3A2440u, 0x79D02Cu)) {
        return;
    }
label_79d02c:
    // 0x79d02c: 0x46140036  c.le.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x79d030: 0x0  nop
    ctx->pc = 0x79d030u;
    // NOP
    // 0x79d034: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x79d034 = (!(ctx->fcr31 & 0x800000));
        // 0x79d038: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        if (branch_taken_0x79d034) {
            ctx->pc = 0x79D050u;
            goto label_79d050;
        }
    }
    // 0x79d03c: 0xc1e6d0a  jal         func_79B428
    SET_GPR_U32(ctx, 31, 0x79D044u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D03Cu;
    // 0x79d040: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x79d040u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SetReflect__15cR301CannonBall_0x79b428, 0x79B428u, 0x79D044u)) {
        return;
    }
label_79d044:
    // 0x79d044: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x79d044u;
    {
        const bool branch_taken_0x79d044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D044u;
        // 0x79d048: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x79d048u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d044) {
            ctx->pc = 0x79D060u;
            goto label_79d060;
        }
    }
label_79d04c:
    // 0x79d04c: 0x26730001  addiu       $s3, $s3, 0x1
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_79d050:
    // 0x79d050: 0x2a620005  slti        $v0, $s3, 0x5
    ctx->pc = 0x79d050u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x79d054: 0x1440ffbe  bnez        $v0, . + 4 + (-0x42 << 2)
    {
        const bool branch_taken_0x79d054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79d058: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        if (branch_taken_0x79d054) {
            ctx->pc = 0x79CF50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79cf50;
        }
    }
label_79d05c:
    // 0x79d05c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x79d05cu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x79d05cu));
label_79d060:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79d060: 0x7bb10090  lq          $s1, 0x90($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x79D060u));
        // 0x79d064: 0x7bb20080  lq          $s2, 0x80($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x79D064u));
        // 0x79d068: 0x7bb30070  lq          $s3, 0x70($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x79D068u));
        // 0x79d06c: 0x7bb40060  lq          $s4, 0x60($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x79D06Cu));
        // 0x79d070: 0x7bb50050  lq          $s5, 0x50($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x79D070u));
        // 0x79d074: 0x7bb60040  lq          $s6, 0x40($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x79D074u));
        // 0x79d078: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x79D078u));
        // 0x79d07c: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), ctx->pc = 0x79D07Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x79d080: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x79D080u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x79d084: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79d088: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79d08c: 0x0  nop
    // NOP
    ctx->pc = 0x79d090u;
}
} // namespace gh_r301
