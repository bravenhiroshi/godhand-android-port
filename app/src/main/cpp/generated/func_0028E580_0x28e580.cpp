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

// Function: func_0028E580
// Address: 0x28e580 - 0x28e7c8
void func_0028E580_0x28e580(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0028E580_0x28e580");
#endif

    if (__builtin_expect(ctx->pc != 0x28e580u, 0)) {
        switch (ctx->pc) {
            case 0x28e5b8u: goto label_28e5b8;
            case 0x28e5c8u: goto label_28e5c8;
            case 0x28e5dcu: goto label_28e5dc;
            case 0x28e5f4u: goto label_28e5f4;
            case 0x28e61cu: goto label_28e61c;
            case 0x28e630u: goto label_28e630;
            case 0x28e648u: goto label_28e648;
            case 0x28e67cu: goto label_28e67c;
            case 0x28e6a0u: goto label_28e6a0;
            case 0x28e6b4u: goto label_28e6b4;
            case 0x28e6bcu: goto label_28e6bc;
            case 0x28e6d0u: goto label_28e6d0;
            case 0x28e6e8u: goto label_28e6e8;
            case 0x28e704u: goto label_28e704;
            case 0x28e714u: goto label_28e714;
            case 0x28e728u: goto label_28e728;
            case 0x28e740u: goto label_28e740;
            case 0x28e778u: goto label_28e778;
            case 0x28e7a8u: goto label_28e7a8;
            default: break;
        }
    }

    ctx->pc = 0x28e580u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x28e580: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x28e584: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x28e588: 0x7fb20070  sq          $s2, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28E588u);
        // 0x28e58c: 0x7fb30060  sq          $s3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28E58Cu);
        // 0x28e590: 0x7fb00090  sq          $s0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28E590u);
        // 0x28e594: 0x24130001  addiu       $s3, $zero, 0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x28e598: 0x7fb10080  sq          $s1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28E598u);
        // 0x28e59c: 0xffbf0050  sd          $ra, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28E59Cu);
        // 0x28e5a0: 0x8c432f84  lw          $v1, 0x2F84($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C2F84u)))));
        // 0x28e5a4: 0x90620014  lbu         $v0, 0x14($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28E5A4u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x28e5a8: 0x1053007f  beq         $v0, $s3, . + 4 + (0x7F << 2)
    {
        const bool branch_taken_0x28e5a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        // 0x28e5ac: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x28e5a8) {
            ctx->pc = 0x28E7A8u;
            goto label_28e7a8;
        }
    }
    // 0x28e5b0: 0xc0a3ece  jal         func_28FB38
    SET_GPR_U32(ctx, 31, 0x28E5B8u);
    if (!runtime->callDirectStatic(rdram, ctx, &cEmBase_checkDeadFlag_0x28fb38, 0x28fb38u, 0x28e5b8u)) {
        return;
    }
label_28e5b8:
    // 0x28e5b8: 0x1053007c  beq         $v0, $s3, . + 4 + (0x7C << 2)
    ctx->pc = 0x28e5b8u;
    {
        const bool branch_taken_0x28e5b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x28E5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E5B8u;
        // 0x28e5bc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x28e5bcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e5b8) {
            ctx->pc = 0x28E7ACu;
            goto label_28e7ac;
        }
    }
    // 0x28e5c0: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x28E5C8u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x28e5c8u)) {
        return;
    }
    ctx->pc = 0x28E5C8u;
label_28e5c8:
    {
        uint64_t bb_r3 = 0;
        // 0x28e5c8: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x28E5C8u)))));
        // 0x28e5cc: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28E5CCu));
        // 0x28e5d0: 0x8c650084  lw          $a1, 0x84($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28E5D0u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28e5d4: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x28E5DCu);
        // 0x28e5d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x28E5D4u, 0x28E5DCu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x28E5DCu;
label_28e5dc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x28e5dc: 0x8e430214  lw          $v1, 0x214($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 532), ctx->pc = 0x28E5DCu)))));
        // 0x28e5e0: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28e5e4: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28E5E4u));
        // 0x28e5e8: 0x8c620084  lw          $v0, 0x84($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28E5E8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28e5ec: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x28E5F4u);
        // 0x28e5f0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x28E5ECu, 0x28E5F4u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x28E5F4u;
label_28e5f4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x28e5f4: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x28E5F4u);
        // 0x28e5f8: 0xda040000  lqc2        $vf4, 0x0($s0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x28E5F8u));
        // 0x28e5fc: 0xd8450000  lqc2        $vf5, 0x0($v0)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x28E5FCu));
        // 0x28e600: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x28e604: 0xfba40040  sqc2        $vf4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x28E604u);
        // 0x28e608: 0x27a20040  addiu       $v0, $sp, 0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x28e60c: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x28E60Cu));
        // 0x28e610: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x28E610u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x28e614: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x28E61Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x28e61cu)) {
        return;
    }
    ctx->pc = 0x28E61Cu;
label_28e61c:
    {
        uint64_t bb_r3 = 0;
        // 0x28e61c: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x28E61Cu)))));
        // 0x28e620: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28E620u));
        // 0x28e624: 0x8c650084  lw          $a1, 0x84($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28E624u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28e628: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x28E630u);
        // 0x28e62c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x28E628u, 0x28E630u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x28E630u;
label_28e630:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x28e630: 0x8e430214  lw          $v1, 0x214($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 532), ctx->pc = 0x28E630u)))));
        // 0x28e634: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28e638: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28E638u));
        // 0x28e63c: 0x8c620084  lw          $v0, 0x84($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28E63Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28e640: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x28E648u);
        // 0x28e644: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x28E640u, 0x28E648u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x28E648u;
label_28e648:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x28e648: 0xc6000004  lwc1        $f0, 0x4($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), ctx->pc = 0x28E648u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x28e64c: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x28E64Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x28e650: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, bb_f1);
        // 0x28e654: 0x46000005  abs.s       $f0, $f0
        bb_f0 = FPU_ABS_S(bb_f0);
        // 0x28e658: 0x3c014000  lui         $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x28e65c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x28e660: 0x0  nop
        // NOP
        // 0x28e664: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x28e668: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x28e66c: 0x4500004f  bc1f        . + 4 + (0x4F << 2)
    ctx->pc = 0x28e66cu;
    {
        const bool branch_taken_0x28e66c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x28E670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E66Cu;
        // 0x28e670: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x28e670u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e66c) {
            ctx->pc = 0x28E7ACu;
            goto label_28e7ac;
        }
    }
    // 0x28e674: 0xc07df8a  jal         func_1F7E28
    SET_GPR_U32(ctx, 31, 0x28E67Cu);
    // 0x28e678: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0LengthSq_0x1f7e28, 0x1f7e28u, 0x28e67cu)) {
        return;
    }
    ctx->pc = 0x28E67Cu;
label_28e67c:
    {
        uint64_t bb_r1 = 0;
        float bb_f1 = 0.0f;
        // 0x28e67c: 0x3c014110  lui         $at, 0x4110
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16656 << 16)))));
        // 0x28e680: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x28e684: 0x0  nop
        // NOP
        // 0x28e688: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x28e68c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
    }
    // 0x28e690: 0x45000046  bc1f        . + 4 + (0x46 << 2)
    ctx->pc = 0x28e690u;
    {
        const bool branch_taken_0x28e690 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x28E694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E690u;
        // 0x28e694: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x28e694u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e690) {
            ctx->pc = 0x28E7ACu;
            goto label_28e7ac;
        }
    }
    // 0x28e698: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x28E6A0u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x28e6a0u)) {
        return;
    }
    ctx->pc = 0x28E6A0u;
label_28e6a0:
    {
        uint64_t bb_r3 = 0;
        // 0x28e6a0: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x28E6A0u)))));
        // 0x28e6a4: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28E6A4u));
        // 0x28e6a8: 0x8c650084  lw          $a1, 0x84($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28E6A8u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28e6ac: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x28E6B4u);
        // 0x28e6b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x28E6ACu, 0x28E6B4u, "JALR")) {
            return;
        }
    }
label_28e6b4:
    // 0x28e6b4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x28E6BCu);
    // 0x28e6b8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x28e6bcu)) {
        return;
    }
    ctx->pc = 0x28E6BCu;
label_28e6bc:
    {
        uint64_t bb_r3 = 0;
        // 0x28e6bc: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x28E6BCu)))));
        // 0x28e6c0: 0x84640088  lh          $a0, 0x88($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 136), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28E6C0u));
        // 0x28e6c4: 0x8c65008c  lw          $a1, 0x8C($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 140), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28E6C4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28e6c8: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x28E6D0u);
        // 0x28e6cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x28E6C8u, 0x28E6D0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x28E6D0u;
label_28e6d0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x28e6d0: 0x8e430214  lw          $v1, 0x214($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 532), ctx->pc = 0x28E6D0u)))));
        // 0x28e6d4: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28e6d8: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28E6D8u));
        // 0x28e6dc: 0x8c620084  lw          $v0, 0x84($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28E6DCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28e6e0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x28E6E8u);
        // 0x28e6e4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x28E6E0u, 0x28E6E8u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x28E6E8u;
label_28e6e8:
    {
        uint64_t bb_r1 = 0;
        // 0x28e6e8: 0xc60c0004  lwc1        $f12, 0x4($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), ctx->pc = 0x28E6E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x28e6ec: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28e6f0: 0x3c013ff5  lui         $at, 0x3FF5
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16373 << 16)))));
        // 0x28e6f4: 0x3421be0b  ori         $at, $at, 0xBE0B
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)48651));
        // 0x28e6f8: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x28e6fc: 0xc0b68b4  jal         func_2DA2D0
        SET_GPR_U32(ctx, 31, 0x28E704u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28e700: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Dest_ck_0x2da2d0, 0x2da2d0u, 0x28e704u)) {
        return;
    }
label_28e704:
    // 0x28e704: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x28e704u;
    {
        const bool branch_taken_0x28e704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E704u;
        // 0x28e708: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x28e708u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e704) {
            ctx->pc = 0x28E7ACu;
            goto label_28e7ac;
        }
    }
    // 0x28e70c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x28E714u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x28e714u)) {
        return;
    }
    ctx->pc = 0x28E714u;
label_28e714:
    {
        uint64_t bb_r3 = 0;
        // 0x28e714: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x28E714u)))));
        // 0x28e718: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28E718u));
        // 0x28e71c: 0x8c650084  lw          $a1, 0x84($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28E71Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28e720: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x28E728u);
        // 0x28e724: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x28E720u, 0x28E728u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x28E728u;
label_28e728:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x28e728: 0x8e430214  lw          $v1, 0x214($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 532), ctx->pc = 0x28E728u)))));
        // 0x28e72c: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28e730: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28E730u));
        // 0x28e734: 0x8c620084  lw          $v0, 0x84($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28E734u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28e738: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x28E740u);
        // 0x28e73c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x28E738u, 0x28E740u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x28E740u;
label_28e740:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x28e740: 0xafb30020  sw          $s3, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U32(ctx, 19), ctx->pc = 0x28E740u);
        // 0x28e744: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28e748: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28e74c: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), ctx->pc = 0x28E74Cu);
        // 0x28e750: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), ctx->pc = 0x28E750u);
        // 0x28e754: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28e758: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), ctx->pc = 0x28E758u);
        // 0x28e75c: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28e760: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), ctx->pc = 0x28E760u);
        // 0x28e764: 0x24080007  addiu       $t0, $zero, 0x7
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x28e768: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28e76c: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28e770: 0xc04c784  jal         func_131E10
        SET_GPR_U32(ctx, 31, 0x28E778u);
    }
    // 0x28e774: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ChkLine_0x131e10, 0x131e10u, 0x28e778u)) {
        return;
    }
label_28e778:
    // 0x28e778: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x28e778u;
    {
        const bool branch_taken_0x28e778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28E77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E778u;
        // 0x28e77c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x28e77cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e778) {
            ctx->pc = 0x28E7ACu;
            goto label_28e7ac;
        }
    }
    ctx->pc = 0x28E780u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r8 = 0;
        // 0x28e780: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x28e784: 0x3c080029  lui         $t0, 0x29
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)41 << 16)))));
        // 0x28e788: 0x24848288  addiu       $a0, $a0, -0x7D78
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294935176)))));
        // 0x28e78c: 0x2508e7c8  addiu       $t0, $t0, -0x1838
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294961096)))));
        // 0x28e790: 0x240482d  daddu       $t1, $s2, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28e794: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x28e798: 0x2406000e  addiu       $a2, $zero, 0xE
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        // 0x28e79c: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28e7a0: 0xc07de16  jal         func_1F7858
        SET_GPR_U32(ctx, 31, 0x28E7A8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x28e7a4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1F7858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7858u, 0x28E7A0u, 0x28E7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_28e7a8:
    // 0x28e7a8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x28e7a8u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x28e7a8u));
label_28e7ac:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x28e7ac: 0x7bb10080  lq          $s1, 0x80($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x28E7ACu));
        // 0x28e7b0: 0x7bb20070  lq          $s2, 0x70($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x28E7B0u));
        // 0x28e7b4: 0x7bb30060  lq          $s3, 0x60($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x28E7B4u));
        // 0x28e7b8: 0xdfbf0050  ld          $ra, 0x50($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x28E7B8u));
    }
    // 0x28e7bc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x28e7c0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28E7BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x28e7c4: 0x0  nop
    // NOP
    ctx->pc = 0x28e7c8u;
}