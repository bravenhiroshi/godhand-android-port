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
// Function: ChkReflectKeyInput__15cR301CannonGameP15cR301CannonBall
// Address: 0x79c9b0 - 0x79cbf0
void ChkReflectKeyInput__15cR301CannonGameP15cR301CannonBall_0x79c9b0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ChkReflectKeyInput__15cR301CannonGameP15cR301CannonBall_0x79c9b0");
#endif

    if (__builtin_expect(ctx->pc != 0x79c9b0u, 0)) {
        switch (ctx->pc) {
            case 0x79c9ccu: goto label_79c9cc;
            case 0x79ca98u: goto label_79ca98;
            default: break;
        }
    }


    ctx->pc = 0x79c9b0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79c9b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x79c9b4: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79C9B4u);
        // 0x79c9b8: 0xa0802d  daddu       $s0, $a1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79c9bc: 0x1200003e  beqz        $s0, . + 4 + (0x3E << 2)
    ctx->pc = 0x79c9bcu;
    {
        const bool branch_taken_0x79c9bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x79C9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C9BCu;
        // 0x79c9c0: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31), 0x79c9c0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c9bc) {
            ctx->pc = 0x79CAB8u;
            goto label_79cab8;
        }
    }
    // 0x79c9c4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x79C9CCu);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x79C9CCu)) {
        return;
    }
label_79c9cc:
    // 0x79c9cc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x79c9ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79c9d0: 0x10600083  beqz        $v1, . + 4 + (0x83 << 2)
    {
        const bool branch_taken_0x79c9d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x79c9d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79c9d0) {
            ctx->pc = 0x79CBE0u;
            goto label_79cbe0;
        }
    }
    // 0x79c9d8: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x79c9d8u);
    // 0x79c9dc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x79c9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x79c9dcu));
    // 0x79c9e0: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x79c9e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79c9e0) {
            // 0x79c9e4: 0x27a20010  addiu       $v0, $sp, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
            ctx->pc = 0x79CA10u;
            goto label_79ca10;
        }
    }
    // 0x79c9e8: 0x8c4200f0  lw          $v0, 0xF0($v0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x79c9e8u));
    // 0x79c9ec: 0x53a20016  beql        $sp, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x79c9ecu;
    {
        const bool branch_taken_0x79c9ec = (GPR_U64(ctx, 29) == GPR_U64(ctx, 2));
        if (branch_taken_0x79c9ec) {
            ctx->pc = 0x79C9F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79C9ECu;
            // 0x79c9f0: 0x8c6300f0  lw          $v1, 0xF0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 240), 0x79c9f0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79CA48u;
            goto label_79ca48;
        }
    }
    ctx->pc = 0x79C9F4u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x79c9f4: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x79C9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79c9f8: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x79C9F8u); }
        // 0x79c9fc: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x79C9FCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79ca00: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79CA00u); }
        // 0x79ca04: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79CA04u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x79ca08: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x79ca08u;
    {
        const bool branch_taken_0x79ca08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CA08u;
        // 0x79ca0c: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x79ca0cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ca08) {
            ctx->pc = 0x79CA44u;
            goto label_79ca44;
        }
    }
    ctx->pc = 0x79CA10u;
label_79ca10:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79ca10: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x79ca14: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x79ca18: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x79CA18u);
        // 0x79ca1c: 0xafa00014  sw          $zero, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x79CA1Cu);
        // 0x79ca20: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x79CA20u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x79ca24: 0x13a20007  beq         $sp, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x79ca24u;
    {
        const bool branch_taken_0x79ca24 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 2));
        ctx->pc = 0x79CA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CA24u;
        // 0x79ca28: 0xe440000c  swc1        $f0, 0xC($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 12), bits, 0x79ca28u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ca24) {
            ctx->pc = 0x79CA44u;
            goto label_79ca44;
        }
    }
    ctx->pc = 0x79CA2Cu;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x79ca2c: 0xc7a00010  lwc1        $f0, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79CA2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79ca30: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->f[0] = bb_f0; ctx->pc = 0x79CA30u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79ca34: 0xc7a20018  lwc1        $f2, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79CA34u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x79ca38: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79CA38u); }
        // 0x79ca3c: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79CA3Cu); }
        // 0x79ca40: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79CA40u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_79ca44:
    // 0x79ca44: 0x8c6300f0  lw          $v1, 0xF0($v1)
    ctx->pc = 0x79ca44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 240), 0x79ca44u));
label_79ca48:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f12 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x79ca48: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79CA48u);
        // 0x79ca4c: 0xdba40000  lqc2        $vf4, 0x0($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x79CA4Cu));
        // 0x79ca50: 0xd8650000  lqc2        $vf5, 0x0($v1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 3), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79CA50u));
        // 0x79ca54: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x79ca58: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79CA58u);
        // 0x79ca5c: 0x27a20020  addiu       $v0, $sp, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x79ca60: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79CA60u));
        // 0x79ca64: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79CA64u);
        // 0x79ca68: 0xc7a10010  lwc1        $f1, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79CA68u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79ca6c: 0xc7a00018  lwc1        $f0, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79CA6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79ca70: 0x46010842  mul.s       $f1, $f1, $f1
        bb_f1 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x79ca74: 0x46000002  mul.s       $f0, $f0, $f0
        bb_f0 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x79ca78: 0x46000b00  add.s       $f12, $f1, $f0
        bb_f12 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x79ca7c: 0x460c0084  c1          0xC0084
        bb_f2 = ps2FpuSqrt(ctx->fcr31, bb_f12);
        // 0x79ca80: 0x46021032  c.eq.s      $f2, $f2
        ctx->fcr31 = (FPU_C_EQ_S(bb_f2, bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x79ca84: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[12] = bb_f12;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x79ca88: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79ca88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x79ca88) {
            ctx->pc = 0x79CA9Cu;
            goto label_79ca9c;
        }
    }
    // 0x79ca90: 0xc0e8910  jal         func_3A2440
    SET_GPR_U32(ctx, 31, 0x79CA98u);
    if (!runtime->callDirectStatic(rdram, ctx, &::sqrtf_0x3a2440, 0x3A2440u, 0x79CA98u)) {
        return;
    }
label_79ca98:
    // 0x79ca98: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x79ca98u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_79ca9c:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x79ca9c: 0x3c0140c0  lui         $at, 0x40C0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16576 << 16)))));
        // 0x79caa0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x79caa4: 0x0  nop
        // NOP
        // 0x79caa8: 0x46020034  c.lt.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x79caac: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x79cab0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79cab0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x79cab0) {
            ctx->pc = 0x79CAC0u;
            goto label_79cac0;
        }
    }
    ctx->pc = 0x79CAB8u;
label_79cab8:
    // 0x79cab8: 0x10000049  b           . + 4 + (0x49 << 2)
    {
        const bool branch_taken_0x79cab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79cabc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79cab8) {
            ctx->pc = 0x79CBE0u;
            goto label_79cbe0;
        }
    }
    ctx->pc = 0x79CAC0u;
label_79cac0:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x79cac0: 0x3c013fc0  lui         $at, 0x3FC0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16320 << 16)))));
        // 0x79cac4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x79cac8: 0x0  nop
        // NOP
        // 0x79cacc: 0x46001034  c.lt.s      $f2, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x79cad0: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x79cad4: 0x45010042  bc1t        . + 4 + (0x42 << 2)
    {
        const bool branch_taken_0x79cad4 = ((ctx->fcr31 & 0x800000));
        // 0x79cad8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x79cad4) {
            ctx->pc = 0x79CBE0u;
            goto label_79cbe0;
        }
    }
    // 0x79cadc: 0x96050008  lhu         $a1, 0x8($s0)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 8), 0x79cadcu));
    // 0x79cae0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x79cae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79cae4: 0x10a20018  beq         $a1, $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x79cae4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        // 0x79cae8: 0x28a20002  slti        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x79cae4) {
            ctx->pc = 0x79CB48u;
            goto label_79cb48;
        }
    }
    ctx->pc = 0x79CAECu;
    // 0x79caec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79caec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79caf0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x79caec) {
            ctx->pc = 0x79CB04u;
            goto label_79cb04;
        }
    }
    ctx->pc = 0x79CAF4u;
    // 0x79caf4: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x79caf4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x79caf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x79caf4) {
            ctx->pc = 0x79CB1Cu;
            goto label_79cb1c;
        }
    }
    // 0x79cafc: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x79cafcu;
    {
        const bool branch_taken_0x79cafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CAFCu;
        // 0x79cb00: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x79cb00u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cafc) {
            ctx->pc = 0x79CBE4u;
            goto label_79cbe4;
        }
    }
    ctx->pc = 0x79CB04u;
label_79cb04:
    // 0x79cb04: 0x10a2001b  beq         $a1, $v0, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x79cb04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        // 0x79cb08: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x79cb04) {
            ctx->pc = 0x79CB74u;
            goto label_79cb74;
        }
    }
    ctx->pc = 0x79CB0Cu;
    // 0x79cb0c: 0x10a20027  beq         $a1, $v0, . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x79cb0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        // 0x79cb10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x79cb0c) {
            ctx->pc = 0x79CBACu;
            goto label_79cbac;
        }
    }
    // 0x79cb14: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x79cb14u;
    {
        const bool branch_taken_0x79cb14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CB14u;
        // 0x79cb18: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x79cb18u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cb14) {
            ctx->pc = 0x79CBE4u;
            goto label_79cbe4;
        }
    }
    ctx->pc = 0x79CB1Cu;
label_79cb1c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x79cb1c: 0x3c030074  lui         $v1, 0x74
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x79cb20: 0x3402e000  ori         $v0, $zero, 0xE000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57344));
        // 0x79cb24: 0x21538  dsll        $v0, $v0, 20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 20));
        // 0x79cb28: 0xdc637640  ld          $v1, 0x7640($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 30272), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79CB28u)));
        // 0x79cb2c: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79cb30: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x79cb30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79cb34: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x79cb30) {
            ctx->pc = 0x79CBE0u;
            goto label_79cbe0;
        }
    }
    ctx->pc = 0x79CB38u;
    {
        uint64_t bb_r2 = 0;
        // 0x79cb38: 0x34028000  ori         $v0, $zero, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x79cb3c: 0x21478  dsll        $v0, $v0, 17
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 17));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79cb40: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x79cb40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79cb44: 0x621024  and         $v0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
        if (branch_taken_0x79cb40) {
            ctx->pc = 0x79CB9Cu;
            goto label_79cb9c;
        }
    }
    ctx->pc = 0x79CB48u;
label_79cb48:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x79cb48: 0x3c030074  lui         $v1, 0x74
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x79cb4c: 0x3402d000  ori         $v0, $zero, 0xD000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)53248));
        // 0x79cb50: 0x21538  dsll        $v0, $v0, 20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 20));
        // 0x79cb54: 0xdc637640  ld          $v1, 0x7640($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 30272), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79CB54u)));
        // 0x79cb58: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79cb5c: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x79cb5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79cb60: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x79cb5c) {
            ctx->pc = 0x79CBE0u;
            goto label_79cbe0;
        }
    }
    ctx->pc = 0x79CB64u;
    {
        uint64_t bb_r2 = 0;
        // 0x79cb64: 0x34028000  ori         $v0, $zero, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x79cb68: 0x214b8  dsll        $v0, $v0, 18
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 18));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79cb6c: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x79cb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79cb70: 0x621024  and         $v0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
        if (branch_taken_0x79cb6c) {
            ctx->pc = 0x79CB9Cu;
            goto label_79cb9c;
        }
    }
    ctx->pc = 0x79CB74u;
label_79cb74:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x79cb74: 0x3c030074  lui         $v1, 0x74
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x79cb78: 0x3402e000  ori         $v0, $zero, 0xE000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57344));
        // 0x79cb7c: 0x214f8  dsll        $v0, $v0, 19
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 19));
        // 0x79cb80: 0xdc637640  ld          $v1, 0x7640($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 30272), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79CB80u)));
        // 0x79cb84: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79cb88: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x79cb88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79cb8c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x79cb88) {
            ctx->pc = 0x79CBE0u;
            goto label_79cbe0;
        }
    }
    ctx->pc = 0x79CB90u;
    {
        uint64_t bb_r2 = 0;
        // 0x79cb90: 0x34028000  ori         $v0, $zero, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x79cb94: 0x21538  dsll        $v0, $v0, 20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 20));
        // 0x79cb98: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_79cb9c:
    // 0x79cb9c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x79cb9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79cba0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x79cb9c) {
            ctx->pc = 0x79CBDCu;
            goto label_79cbdc;
        }
    }
    // 0x79cba4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x79cba4u;
    {
        const bool branch_taken_0x79cba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CBA4u;
        // 0x79cba8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x79cba8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cba4) {
            ctx->pc = 0x79CBE4u;
            goto label_79cbe4;
        }
    }
    ctx->pc = 0x79CBACu;
label_79cbac:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x79cbac: 0x3c030074  lui         $v1, 0x74
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x79cbb0: 0x3402b000  ori         $v0, $zero, 0xB000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45056));
        // 0x79cbb4: 0x21538  dsll        $v0, $v0, 20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 20));
        // 0x79cbb8: 0xdc647640  ld          $a0, 0x7640($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 30272), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79CBB8u)));
        // 0x79cbbc: 0x821024  and         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r4 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79cbc0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79cbc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79cbc4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x79cbc0) {
            ctx->pc = 0x79CBE0u;
            goto label_79cbe0;
        }
    }
    ctx->pc = 0x79CBC8u;
    {
        uint64_t bb_r3 = 0;
        // 0x79cbc8: 0x34038000  ori         $v1, $zero, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x79cbcc: 0x31cf8  dsll        $v1, $v1, 19
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 19));
        // 0x79cbd0: 0x831824  and         $v1, $a0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 4) & bb_r3));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79cbd4: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x79cbd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x79cbd8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x79cbd4) {
            ctx->pc = 0x79CBE0u;
            goto label_79cbe0;
        }
    }
label_79cbdc:
    // 0x79cbdc: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_79cbe0:
    // 0x79cbe0: 0x7bb00040  lq          $s0, 0x40($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x79cbe0u));
label_79cbe4:
    // 0x79cbe4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x79cbe4u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 48), 0x79cbe4u));
    // 0x79cbe8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79cbec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79CBE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79CBF0u;
}
} // namespace gh_r301
