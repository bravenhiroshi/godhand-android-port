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

// Function: func_0028AE18
// Address: 0x28ae18 - 0x28b0a0
void func_0028AE18_0x28ae18(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0028AE18_0x28ae18");
#endif

    if (__builtin_expect(ctx->pc != 0x28ae18u, 0)) {
        switch (ctx->pc) {
            case 0x28aef0u: goto label_28aef0;
            case 0x28af08u: goto label_28af08;
            case 0x28af48u: goto label_28af48;
            case 0x28b058u: goto label_28b058;
            default: break;
        }
    }

    ctx->pc = 0x28ae18u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x28ae18: 0x27bdff00  addiu       $sp, $sp, -0x100
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967040)))));
        // 0x28ae1c: 0x240202a7  addiu       $v0, $zero, 0x2A7
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 679));
        // 0x28ae20: 0x7fb200d0  sq          $s2, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28AE20u);
        // 0x28ae24: 0x7fb000f0  sq          $s0, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28AE24u);
        // 0x28ae28: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28ae2c: 0x7fb100e0  sq          $s1, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28AE2Cu);
        // 0x28ae30: 0x7fb300c0  sq          $s3, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28AE30u);
        // 0x28ae34: 0x7fb400b0  sq          $s4, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28AE34u);
        // 0x28ae38: 0x7fb500a0  sq          $s5, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28AE38u);
        // 0x28ae3c: 0x7fb60090  sq          $s6, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28AE3Cu);
        // 0x28ae40: 0xffbf0080  sd          $ra, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28AE40u);
        // 0x28ae44: 0x8e430564  lw          $v1, 0x564($s2)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 1380), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28AE44u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x28ae48: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x28ae48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x28ae4c: 0x240202ab  addiu       $v0, $zero, 0x2AB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 683));
        if (branch_taken_0x28ae48) {
            ctx->pc = 0x28AE58u;
            goto label_28ae58;
        }
    }
    // 0x28ae50: 0x14620089  bne         $v1, $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x28ae50u;
    {
        const bool branch_taken_0x28ae50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28AE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AE50u;
        // 0x28ae54: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 240), 0x28ae54u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ae50) {
            ctx->pc = 0x28B078u;
            goto label_28b078;
        }
    }
    ctx->pc = 0x28AE58u;
label_28ae58:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x28ae58: 0x924302b4  lbu         $v1, 0x2B4($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 692), ctx->pc = 0x28AE58u))));
        // 0x28ae5c: 0x2402001d  addiu       $v0, $zero, 0x1D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 29)))));
        // 0x28ae60: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28ae64: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28ae64u;
    {
        const bool branch_taken_0x28ae64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AE64u;
        // 0x28ae68: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x28ae68u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ae64) {
            ctx->pc = 0x28AE78u;
            goto label_28ae78;
        }
    }
    // 0x28ae6c: 0x8e420278  lw          $v0, 0x278($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 632), 0x28ae6cu));
    // 0x28ae70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x28ae70u;
    {
        const bool branch_taken_0x28ae70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AE70u;
        // 0x28ae74: 0x8c530074  lw          $s3, 0x74($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 116), 0x28ae74u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ae70) {
            ctx->pc = 0x28AE7Cu;
            goto label_28ae7c;
        }
    }
label_28ae78:
    // 0x28ae78: 0x982d  daddu       $s3, $zero, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28ae7c:
    // 0x28ae7c: 0x1260007e  beqz        $s3, . + 4 + (0x7E << 2)
    ctx->pc = 0x28ae7cu;
    {
        const bool branch_taken_0x28ae7c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AE7Cu;
        // 0x28ae80: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 240), 0x28ae80u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ae7c) {
            ctx->pc = 0x28B078u;
            goto label_28b078;
        }
    }
    ctx->pc = 0x28AE84u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = 0;
        uint64_t bb_r17 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r20 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x28ae84: 0xfba00050  sqc2        $vf0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x28AE84u);
        // 0x28ae88: 0x8e4300f0  lw          $v1, 0xF0($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 240), ctx->pc = 0x28AE88u)))));
        // 0x28ae8c: 0x26420490  addiu       $v0, $s2, 0x490
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1168)))));
        // 0x28ae90: 0xfba00070  sqc2        $vf0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28AE90u);
        // 0x28ae94: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28AE94u));
        // 0x28ae98: 0xd8450000  lqc2        $vf5, 0x0($v0)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x28AE98u));
        // 0x28ae9c: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x28aea0: 0xfba40070  sqc2        $vf4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x28AEA0u);
        // 0x28aea4: 0x27b10070  addiu       $s1, $sp, 0x70
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112)))));
        // 0x28aea8: 0xda240000  lqc2        $vf4, 0x0($s1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x28AEA8u));
        // 0x28aeac: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x28AEACu);
        // 0x28aeb0: 0xc7a00060  lwc1        $f0, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x28AEB0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x28aeb4: 0x265515e0  addiu       $s5, $s2, 0x15E0
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r18), 5600));
        // 0x28aeb8: 0xc7a10068  lwc1        $f1, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x28AEB8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x28aebc: 0x27b40050  addiu       $s4, $sp, 0x50
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80)))));
        // 0x28aec0: 0xe7a00050  swc1        $f0, 0x50($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x28AEC0u); }
        // 0x28aec4: 0xe7a10058  swc1        $f1, 0x58($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x28AEC4u); }
        // 0x28aec8: 0xafa00054  sw          $zero, 0x54($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x28AEC8u);
        // 0x28aecc: 0xda4415e0  lqc2        $vf4, 0x15E0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 5600), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x28AECCu));
        // 0x28aed0: 0xda850000  lqc2        $vf5, 0x0($s4)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x28AED0u));
        // 0x28aed4: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VADD(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x28aed8: 0xfa4415e0  sqc2        $vf4, 0x15E0($s2)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 5600), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x28AED8u);
        // 0x28aedc: 0x27b00010  addiu       $s0, $sp, 0x10
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x28aee0: 0x26760080  addiu       $s6, $s3, 0x80
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
        // 0x28aee4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28aee8: 0xc051d5a  jal         func_147568
        SET_GPR_U32(ctx, 31, 0x28AEF0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x28aeec: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInverse_0x147568, 0x147568u, 0x28aef0u)) {
        return;
    }
    ctx->pc = 0x28AEF0u;
label_28aef0:
    {
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x28aef0: 0xdaa40000  lqc2        $vf4, 0x0($s5)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 21), 0), ctx->pc = 0x28AEF0u));
        // 0x28aef4: 0xfba40070  sqc2        $vf4, 0x70($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x28AEF4u);
        // 0x28aef8: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28aefc: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28af00: 0xc0c28ac  jal         func_30A2B0
        SET_GPR_U32(ctx, 31, 0x28AF08u);
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x28af04: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x28af08u)) {
        return;
    }
    ctx->pc = 0x28AF08u;
label_28af08:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x28af08: 0xda240000  lqc2        $vf4, 0x0($s1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x28AF08u));
        // 0x28af0c: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x28AF0Cu);
        // 0x28af10: 0xc7a00060  lwc1        $f0, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x28AF10u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x28af14: 0xc7a10068  lwc1        $f1, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x28AF14u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x28af18: 0x46000342  mul.s       $f13, $f0, $f0
        bb_f13 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x28af1c: 0xc7ac0064  lwc1        $f12, 0x64($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[13] = bb_f13; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x28AF1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x28af20: 0x46010882  mul.s       $f2, $f1, $f1
        bb_f2 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x28af24: 0xe7a00050  swc1        $f0, 0x50($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x28AF24u); }
        // 0x28af28: 0xe7ac0054  swc1        $f12, 0x54($sp)
        { float f = bb_f12; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x28AF28u); }
        // 0x28af2c: 0xe7a10058  swc1        $f1, 0x58($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x28AF2Cu); }
        // 0x28af30: 0x46026b40  add.s       $f13, $f13, $f2
        bb_f13 = FPU_ADD_S(bb_f13, bb_f2);
        // 0x28af34: 0x0  nop
        // NOP
        // 0x28af38: 0x0  nop
        // NOP
        // 0x28af3c: 0x460d0344  c1          0xD0344
        bb_f13 = ps2FpuSqrt(ctx->fcr31, bb_f13);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x28af40: 0xc07e060  jal         func_1F8180
    SET_GPR_U32(ctx, 31, 0x28AF48u);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x28af48u)) {
        return;
    }
    ctx->pc = 0x28AF48u;
label_28af48:
    {
        uint64_t bb_r1 = 0;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x28af48: 0x46000087  neg.s       $f2, $f0
        bb_f2 = FPU_NEG_S(ctx->f[0]);
        // 0x28af4c: 0x3c013f06  lui         $at, 0x3F06
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16134 << 16)))));
        // 0x28af50: 0x34210a92  ori         $at, $at, 0xA92
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)2706));
        // 0x28af54: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x28af58: 0x0  nop
        // NOP
        // 0x28af5c: 0x46021834  c.lt.s      $f3, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f3, bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x28af60: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x28af64: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x28af64 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28af64) {
            // 0x28af68: 0x46001886  mov.s       $f2, $f3 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[3]);
            ctx->pc = 0x28AF6Cu;
            goto label_28af6c;
        }
    }
    ctx->pc = 0x28AF6Cu;
label_28af6c:
    {
        uint64_t bb_r1 = 0;
        float bb_f4 = 0.0f;
        // 0x28af6c: 0x3c01bf06  lui         $at, 0xBF06
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48902 << 16)))));
        // 0x28af70: 0x34210a92  ori         $at, $at, 0xA92
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)2706));
        // 0x28af74: 0x44812000  mtc1        $at, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x28af78: 0x0  nop
        // NOP
        // 0x28af7c: 0x46041034  c.lt.s      $f2, $f4
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], bb_f4)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x28af80: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[4] = bb_f4;
    }
    // 0x28af84: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x28af84 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28af84) {
            // 0x28af88: 0x46002086  mov.s       $f2, $f4 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[4]);
            ctx->pc = 0x28AF8Cu;
            goto label_28af8c;
        }
    }
    ctx->pc = 0x28AF8Cu;
label_28af8c:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = ctx->f[2];
        float bb_f5 = 0.0f;
        // 0x28af8c: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x28af90: 0x44812800  mtc1        $at, $f5
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f5, &bits, sizeof(bits)); }
        // 0x28af94: 0xc64105a8  lwc1        $f1, 0x5A8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1448), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[5] = bb_f5; ctx->pc = 0x28AF94u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x28af98: 0x46051082  mul.s       $f2, $f2, $f5
        bb_f2 = FPU_MUL_S(bb_f2, bb_f5);
        // 0x28af9c: 0xc6600100  lwc1        $f0, 0x100($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 256), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[5] = bb_f5; ctx->pc = 0x28AF9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x28afa0: 0x46011042  mul.s       $f1, $f2, $f1
        bb_f1 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x28afa4: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x28afa8: 0xe6600100  swc1        $f0, 0x100($s3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 256), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[5] = bb_f5; ctx->pc = 0x28AFA8u); }
        // 0x28afac: 0xc64115f0  lwc1        $f1, 0x15F0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 5616), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[5] = bb_f5; ctx->pc = 0x28AFACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x28afb0: 0xc64205a8  lwc1        $f2, 0x5A8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1448), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[5] = bb_f5; ctx->pc = 0x28AFB0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x28afb4: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x28afb8: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x28afbc: 0x46001834  c.lt.s      $f3, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x28afc0: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[5] = bb_f5;
    }
    // 0x28afc4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x28afc4u;
    {
        const bool branch_taken_0x28afc4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x28AFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AFC4u;
        // 0x28afc8: 0xe6600100  swc1        $f0, 0x100($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 256), bits, 0x28afc8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28afc4) {
            ctx->pc = 0x28AFD4u;
            goto label_28afd4;
        }
    }
    // 0x28afcc: 0xe6630100  swc1        $f3, 0x100($s3)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 256), bits, 0x28afccu); }
    // 0x28afd0: 0xae4015f0  sw          $zero, 0x15F0($s2)
    ctx->pc = 0x28afd0u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 5616), GPR_U32(ctx, 0), 0x28afd0u);
label_28afd4:
    {
        float bb_f0 = 0.0f;
        // 0x28afd4: 0xc6600100  lwc1        $f0, 0x100($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 256), ctx->pc = 0x28AFD4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x28afd8: 0x46040034  c.lt.s      $f0, $f4
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x28afdc: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x28afe0: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x28afe0u;
    {
        const bool branch_taken_0x28afe0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x28afe0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28AFE0u;
            // 0x28afe4: 0xc64305a8  lwc1        $f3, 0x5A8($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 1448), 0x28afe4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x28AFF4u;
            goto label_28aff4;
        }
    }
    ctx->pc = 0x28AFE8u;
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x28afe8: 0xe6640100  swc1        $f4, 0x100($s3)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 256), bits, ctx->pc = 0x28AFE8u); }
        // 0x28afec: 0xae4015f0  sw          $zero, 0x15F0($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 5616), GPR_U32(ctx, 0), ctx->pc = 0x28AFECu);
        // 0x28aff0: 0xc64305a8  lwc1        $f3, 0x5A8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1448), ctx->pc = 0x28AFF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    }
label_28aff4:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        const float bb_f3 = ctx->f[3];
        // 0x28aff4: 0x3c02003c  lui         $v0, 0x3C
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        // 0x28aff8: 0x3c013e4c  lui         $at, 0x3E4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15948 << 16)))));
        // 0x28affc: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x28b000: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x28b004: 0x2c0282d  daddu       $a1, $s6, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b008: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x28b00c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x28b010: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b014: 0x46021882  mul.s       $f2, $f3, $f2
        bb_f2 = FPU_MUL_S(bb_f3, bb_f2);
        // 0x28b018: 0xc64115f0  lwc1        $f1, 0x15F0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 5616), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x28B018u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x28b01c: 0x280302d  daddu       $a2, $s4, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28b020: 0x46020001  sub.s       $f0, $f0, $f2
        bb_f0 = FPU_SUB_S(bb_f0, bb_f2);
        // 0x28b024: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x28b028: 0xe64115f0  swc1        $f1, 0x15F0($s2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 5616), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x28B028u); }
        // 0x28b02c: 0xc6600100  lwc1        $f0, 0x100($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 256), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x28B02Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x28b030: 0xafa00050  sw          $zero, 0x50($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x28B030u);
        // 0x28b034: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        // 0x28b038: 0xafa00054  sw          $zero, 0x54($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x28B038u);
        // 0x28b03c: 0x46050002  mul.s       $f0, $f0, $f5
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[5]);
        // 0x28b040: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x28b044: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x28b048: 0xe64115f0  swc1        $f1, 0x15F0($s2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 5616), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x28B048u); }
        // 0x28b04c: 0xc4400488  lwc1        $f0, 0x488($v0)
        { uint32_t bits = FAST_READ32(0x3C0488u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x28b050: 0xc0c28ac  jal         func_30A2B0
    SET_GPR_U32(ctx, 31, 0x28B058u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B050u;
    // 0x28b054: 0xe7a00058  swc1        $f0, 0x58($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 88), bits, 0x28b054u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x28b058u)) {
        return;
    }
label_28b058:
    // 0x28b058: 0x12b40006  beq         $s5, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x28b058u;
    {
        const bool branch_taken_0x28b058 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 20));
        ctx->pc = 0x28B05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B058u;
        // 0x28b05c: 0xc7a00050  lwc1        $f0, 0x50($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 80), 0x28b05cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b058) {
            ctx->pc = 0x28B074u;
            goto label_28b074;
        }
    }
    ctx->pc = 0x28B060u;
    {
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x28b060: 0xc7a10054  lwc1        $f1, 0x54($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), ctx->pc = 0x28B060u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x28b064: 0xe64015e0  swc1        $f0, 0x15E0($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 5600), bits, ctx->f[1] = bb_f1; ctx->pc = 0x28B064u); }
        // 0x28b068: 0xe6a10004  swc1        $f1, 0x4($s5)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x28B068u); }
        // 0x28b06c: 0xc7a00058  lwc1        $f0, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->f[1] = bb_f1; ctx->pc = 0x28B06Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x28b070: 0xe6a00008  swc1        $f0, 0x8($s5)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x28B070u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_28b074:
    // 0x28b074: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x28b074u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 240), 0x28b074u));
label_28b078:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x28b078: 0x7bb100e0  lq          $s1, 0xE0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x28B078u));
        // 0x28b07c: 0x7bb200d0  lq          $s2, 0xD0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x28B07Cu));
        // 0x28b080: 0x7bb300c0  lq          $s3, 0xC0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x28B080u));
        // 0x28b084: 0x7bb400b0  lq          $s4, 0xB0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x28B084u));
        // 0x28b088: 0x7bb500a0  lq          $s5, 0xA0($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x28B088u));
        // 0x28b08c: 0x7bb60090  lq          $s6, 0x90($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x28B08Cu));
        // 0x28b090: 0xdfbf0080  ld          $ra, 0x80($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x28B090u));
    }
    // 0x28b094: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x28b098: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x28b09c: 0x0  nop
    // NOP
    ctx->pc = 0x28b0a0u;
}