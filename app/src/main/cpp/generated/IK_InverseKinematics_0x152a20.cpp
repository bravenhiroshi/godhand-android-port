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

// Function: IK_InverseKinematics
// Address: 0x152a20 - 0x153158
void IK_InverseKinematics_0x152a20(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("IK_InverseKinematics_0x152a20");
#endif

    if (__builtin_expect(ctx->pc != 0x152a20u, 0)) {
        switch (ctx->pc) {
            case 0x152ac0u: goto label_152ac0;
            case 0x152b20u: goto label_152b20;
            case 0x152b84u: goto label_152b84;
            case 0x152ba8u: goto label_152ba8;
            case 0x152c70u: goto label_152c70;
            case 0x152ca4u: goto label_152ca4;
            case 0x152d04u: goto label_152d04;
            case 0x152e98u: goto label_152e98;
            case 0x152eb8u: goto label_152eb8;
            case 0x152ed4u: goto label_152ed4;
            case 0x152f0cu: goto label_152f0c;
            case 0x152f1cu: goto label_152f1c;
            case 0x152f2cu: goto label_152f2c;
            case 0x152f3cu: goto label_152f3c;
            case 0x152f58u: goto label_152f58;
            case 0x152f88u: goto label_152f88;
            case 0x152f90u: goto label_152f90;
            case 0x152fa0u: goto label_152fa0;
            case 0x152fd0u: goto label_152fd0;
            case 0x153000u: goto label_153000;
            case 0x153008u: goto label_153008;
            case 0x153050u: goto label_153050;
            case 0x153094u: goto label_153094;
            case 0x1530a4u: goto label_1530a4;
            case 0x1530b4u: goto label_1530b4;
            case 0x1530bcu: goto label_1530bc;
            case 0x1530d4u: goto label_1530d4;
            case 0x1530e4u: goto label_1530e4;
            case 0x153110u: goto label_153110;
            case 0x15311cu: goto label_15311c;
            default: break;
        }
    }

    ctx->pc = 0x152a20u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x152a20: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966864)))));
        // 0x152a24: 0x7fb50150  sq          $s5, 0x150($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x152A24u);
        // 0x152a28: 0x7fb001a0  sq          $s0, 0x1A0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 416), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x152A28u);
        // 0x152a2c: 0xa0a82d  daddu       $s5, $a1, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x152a30: 0x7fb10190  sq          $s1, 0x190($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x152A30u);
        // 0x152a34: 0x26a30490  addiu       $v1, $s5, 0x490
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 21), 1168)))));
        // 0x152a38: 0x7fb20180  sq          $s2, 0x180($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x152A38u);
        // 0x152a3c: 0x7fb30170  sq          $s3, 0x170($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x152A3Cu);
        // 0x152a40: 0x7fb40160  sq          $s4, 0x160($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x152A40u);
        // 0x152a44: 0x7fb60140  sq          $s6, 0x140($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x152A44u);
        // 0x152a48: 0x7fb70130  sq          $s7, 0x130($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x152A48u);
        // 0x152a4c: 0x7fbe0120  sq          $fp, 0x120($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x152A4Cu);
        // 0x152a50: 0xffbf0110  sd          $ra, 0x110($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x152A50u);
        // 0x152a54: 0xafa400f4  sw          $a0, 0xF4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 244), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x152A54u);
        // 0x152a58: 0x8ea400f0  lw          $a0, 0xF0($s5)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 240), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x152A58u)))));
        // 0x152a5c: 0xfba00080  sqc2        $vf0, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x152A5Cu);
        // 0x152a60: 0xd8840000  lqc2        $vf4, 0x0($a0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x152A60u));
        // 0x152a64: 0xd8650000  lqc2        $vf5, 0x0($v1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152A64u));
        // 0x152a68: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x152a6c: 0xfba40080  sqc2        $vf4, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x152A6Cu);
        // 0x152a70: 0x27a20080  addiu       $v0, $sp, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128)))));
        // 0x152a74: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x152A74u));
        // 0x152a78: 0xfba40070  sqc2        $vf4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x152A78u);
        // 0x152a7c: 0x8eb20144  lw          $s2, 0x144($s5)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 324), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x152A7Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x152a80: 0x124001a9  beqz        $s2, . + 4 + (0x1A9 << 2)
    {
        const bool branch_taken_0x152a80 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        // 0x152a84: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x152a80) {
            ctx->pc = 0x153128u;
            goto label_153128;
        }
    }
    ctx->pc = 0x152A88u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x152a88: 0x3c02ffdf  lui         $v0, 0xFFDF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65503 << 16)))));
        // 0x152a8c: 0x27a300d0  addiu       $v1, $sp, 0xD0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 208)))));
        // 0x152a90: 0xafa20104  sw          $v0, 0x104($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 260), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x152A90u);
        // 0x152a94: 0x27be00a0  addiu       $fp, $sp, 0xA0
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 160));
        // 0x152a98: 0x27a200e0  addiu       $v0, $sp, 0xE0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 224)))));
        // 0x152a9c: 0xafa300f8  sw          $v1, 0xF8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 248), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x152A9Cu);
        // 0x152aa0: 0xafa200fc  sw          $v0, 0xFC($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 252), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x152AA0u);
        // 0x152aa4: 0x27a30030  addiu       $v1, $sp, 0x30
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x152aa8: 0x8fa20104  lw          $v0, 0x104($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 260), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x152AA8u)))));
        // 0x152aac: 0xafa30100  sw          $v1, 0x100($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x152AACu);
        // 0x152ab0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x152ab4: 0xafa20104  sw          $v0, 0x104($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 260), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x152AB4u);
        // 0x152ab8: 0x8e430154  lw          $v1, 0x154($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 340), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x152AB8u)))));
        // 0x152abc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_152ac0:
    // 0x152ac0: 0x30622000  andi        $v0, $v1, 0x2000
    ctx->pc = 0x152ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x152ac4: 0x10400195  beqz        $v0, . + 4 + (0x195 << 2)
    {
        const bool branch_taken_0x152ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x152ac8: 0x30621000  andi        $v0, $v1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
        if (branch_taken_0x152ac4) {
            ctx->pc = 0x15311Cu;
            goto label_15311c;
        }
    }
    // 0x152acc: 0x54400194  bnel        $v0, $zero, . + 4 + (0x194 << 2)
    ctx->pc = 0x152accu;
    {
        const bool branch_taken_0x152acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x152acc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152ACCu;
            // 0x152ad0: 0x8e520144  lw          $s2, 0x144($s2) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 324), 0x152ad0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x153120u;
            goto label_153120;
        }
    }
    ctx->pc = 0x152AD4u;
    {
        uint64_t bb_r2 = 0;
        // 0x152ad4: 0x3c020040  lui         $v0, 0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64 << 16)))));
        // 0x152ad8: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x152adc: 0x50400190  beql        $v0, $zero, . + 4 + (0x190 << 2)
    ctx->pc = 0x152adcu;
    {
        const bool branch_taken_0x152adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x152adc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152ADCu;
            // 0x152ae0: 0x8e520144  lw          $s2, 0x144($s2) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 324), 0x152ae0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x153120u;
            goto label_153120;
        }
    }
    ctx->pc = 0x152AE4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r17 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = 0;
        // 0x152ae4: 0x3c02ffbf  lui         $v0, 0xFFBF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65471 << 16)))));
        // 0x152ae8: 0x8e530144  lw          $s3, 0x144($s2)
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 324), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x152AE8u)))));
        // 0x152aec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x152af0: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x152af4: 0xae420154  sw          $v0, 0x154($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 340), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x152AF4u);
        // 0x152af8: 0x8e710144  lw          $s1, 0x144($s3)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 324), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x152AF8u)))));
        // 0x152afc: 0xfba00080  sqc2        $vf0, 0x80($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x152AFCu);
        // 0x152b00: 0x8e220154  lw          $v0, 0x154($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 340), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x152B00u)))));
        // 0x152b04: 0x3c030020  lui         $v1, 0x20
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32 << 16)))));
        // 0x152b08: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x152b0c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x152b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x152b10: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x152b0c) {
            ctx->pc = 0x152B28u;
            goto label_152b28;
        }
    }
    // 0x152b14: 0x8e2600d0  lw          $a2, 0xD0($s1)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 208), 0x152b14u));
    // 0x152b18: 0xc0c28ac  jal         func_30A2B0
    SET_GPR_U32(ctx, 31, 0x152B20u);
    // 0x152b1c: 0x26a50080  addiu       $a1, $s5, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x152b20u)) {
        return;
    }
    ctx->pc = 0x152B20u;
label_152b20:
    // 0x152b20: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x152b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x152b24: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x152b20) {
            ctx->pc = 0x152B60u;
            goto label_152b60;
        }
    }
    ctx->pc = 0x152B28u;
label_152b28:
    {
        uint64_t bb_r2 = 0;
        // 0x152b28: 0x8e420154  lw          $v0, 0x154($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 340), ctx->pc = 0x152B28u)))));
        // 0x152b2c: 0x30424000  andi        $v0, $v0, 0x4000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)16384));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x152b30: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x152b30u;
    {
        const bool branch_taken_0x152b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x152b30) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152B30u;
            // 0x152b34: 0x8e2200f0  lw          $v0, 0xF0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x152b34u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152B40u;
            goto label_152b40;
        }
    }
    ctx->pc = 0x152B38u;
    {
        uint64_t bb_r2 = 0;
        // 0x152b38: 0x8e220144  lw          $v0, 0x144($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 324), ctx->pc = 0x152B38u)))));
        // 0x152b3c: 0x8c4200f0  lw          $v0, 0xF0($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 240), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x152B3Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_152b40:
    // 0x152b40: 0x12e20007  beq         $s7, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x152b40 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        // 0x152b44: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x152b40) {
            ctx->pc = 0x152B60u;
            goto label_152b60;
        }
    }
    ctx->pc = 0x152B48u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x152b48: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x152B48u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x152b4c: 0xe7a00080  swc1        $f0, 0x80($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bits, ctx->f[0] = bb_f0; ctx->pc = 0x152B4Cu); }
        // 0x152b50: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x152B50u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x152b54: 0xe7a10084  swc1        $f1, 0x84($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x152B54u); }
        // 0x152b58: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x152B58u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x152b5c: 0xe7a00088  swc1        $f0, 0x88($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x152B5Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_152b60:
    {
        uint64_t bb_r2 = 0;
        // 0x152b60: 0x8c627a2c  lw          $v0, 0x7A2C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 31276), ctx->pc = 0x152B60u)))));
        // 0x152b64: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x152b68: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x152b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x152b6c: 0x60b02d  daddu       $s6, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x152b68) {
            ctx->pc = 0x152BA8u;
            goto label_152ba8;
        }
    }
    ctx->pc = 0x152B70u;
    {
        uint64_t bb_r1 = 0;
        // 0x152b70: 0x3c013e99  lui         $at, 0x3E99
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16025 << 16)))));
        // 0x152b74: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x152b78: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x152b7c: 0xc057dc0  jal         func_15F700
        SET_GPR_U32(ctx, 31, 0x152B84u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x152b80: 0x26a40080  addiu       $a0, $s5, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &drawLocator_0x15f700, 0x15f700u, 0x152b84u)) {
        return;
    }
    ctx->pc = 0x152B84u;
label_152b84:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r5 = 0;
        // 0x152b84: 0x3c058093  lui         $a1, 0x8093
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32915 << 16)))));
        // 0x152b88: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x152b8c: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x152b90: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x152b94: 0x2e0202d  daddu       $a0, $s7, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        // 0x152b98: 0x34a514ff  ori         $a1, $a1, 0x14FF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)5375));
        // 0x152b9c: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x152ba0: 0xc057caa  jal         func_15F2A8
        SET_GPR_U32(ctx, 31, 0x152BA8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x152ba4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Circle_line2_0x15f2a8, 0x15f2a8u, 0x152ba8u)) {
        return;
    }
label_152ba8:
    // 0x152ba8: 0x8ea20258  lw          $v0, 0x258($s5)
    ctx->pc = 0x152ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 600), 0x152ba8u));
    // 0x152bac: 0x44000ae  bltz        $v0, . + 4 + (0xAE << 2)
    {
        const bool branch_taken_0x152bac = (GPR_S64(ctx, 2) < 0);
        // 0x152bb0: 0x27b40090  addiu       $s4, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        if (branch_taken_0x152bac) {
            ctx->pc = 0x152E68u;
            goto label_152e68;
        }
    }
    ctx->pc = 0x152BB4u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x152bb4: 0x27a30080  addiu       $v1, $sp, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128)))));
        // 0x152bb8: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x152BB8u));
        // 0x152bbc: 0xfba40090  sqc2        $vf4, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152BBCu);
        // 0x152bc0: 0x60102d  daddu       $v0, $v1, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x152bc4: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152BC4u));
        // 0x152bc8: 0xfba400a0  sqc2        $vf4, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152BC8u);
        // 0x152bcc: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152BCCu));
        // 0x152bd0: 0xfba400b0  sqc2        $vf4, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152BD0u);
        // 0x152bd4: 0x8ea200f0  lw          $v0, 0xF0($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 240), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152BD4u)))));
        // 0x152bd8: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x152bdc: 0x3c013f19  lui         $at, 0x3F19
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16153 << 16)))));
        // 0x152be0: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x152be4: 0x44812800  mtc1        $at, $f5
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f5, &bits, sizeof(bits)); }
        // 0x152be8: 0x280302d  daddu       $a2, $s4, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x152bec: 0xc4420004  lwc1        $f2, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152BECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x152bf0: 0x27a400a0  addiu       $a0, $sp, 0xA0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 160));
        // 0x152bf4: 0x8fa200f4  lw          $v0, 0xF4($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 244), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[2] = bb_f2; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152BF4u)))));
        // 0x152bf8: 0x27a500b0  addiu       $a1, $sp, 0xB0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 176));
        // 0x152bfc: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x152c00: 0x24080002  addiu       $t0, $zero, 0x2
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x152c04: 0xc4430000  lwc1        $f3, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[2] = bb_f2; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152C04u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x152c08: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x152c0c: 0xe7a200b4  swc1        $f2, 0xB4($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 180), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152C0Cu); }
        // 0x152c10: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x152c14: 0xe7a200a4  swc1        $f2, 0xA4($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 164), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152C14u); }
        // 0x152c18: 0x582d  daddu       $t3, $zero, $zero
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x152c1c: 0xc6610158  lwc1        $f1, 0x158($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 344), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152C1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x152c20: 0xc6400158  lwc1        $f0, 0x158($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 344), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152C20u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x152c24: 0xc6a40114  lwc1        $f4, 0x114($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 276), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152C24u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x152c28: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x152c2c: 0x46050002  mul.s       $f0, $f0, $f5
        bb_f0 = FPU_MUL_S(bb_f0, bb_f5);
        // 0x152c30: 0x46001000  add.s       $f0, $f2, $f0
        bb_f0 = FPU_ADD_S(bb_f2, bb_f0);
        // 0x152c34: 0xe7a000a4  swc1        $f0, 0xA4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 164), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152C34u); }
        // 0x152c38: 0x8e2200d0  lw          $v0, 0xD0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 208), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152C38u)))));
        // 0x152c3c: 0xc6600124  lwc1        $f0, 0x124($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 292), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152C3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x152c40: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152C40u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x152c44: 0x460018c2  mul.s       $f3, $f3, $f0
        bb_f3 = FPU_MUL_S(bb_f3, bb_f0);
        // 0x152c48: 0xafa30020  sw          $v1, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152C48u);
        // 0x152c4c: 0x46040842  mul.s       $f1, $f1, $f4
        bb_f1 = FPU_MUL_S(bb_f1, bb_f4);
        // 0x152c50: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152C50u);
        // 0x152c54: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152C54u);
        // 0x152c58: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152C58u);
        // 0x152c5c: 0x460118c0  add.s       $f3, $f3, $f1
        bb_f3 = FPU_ADD_S(bb_f3, bb_f1);
        // 0x152c60: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152C60u);
        // 0x152c64: 0x46031081  sub.s       $f2, $f2, $f3
        bb_f2 = FPU_SUB_S(bb_f2, bb_f3);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x152c68: 0xc04c784  jal         func_131E10
    SET_GPR_U32(ctx, 31, 0x152C70u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152C68u;
    // 0x152c6c: 0xe7a200b4  swc1        $f2, 0xB4($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 180), bits, 0x152c6cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ChkLine_0x131e10, 0x131e10u, 0x152c70u)) {
        return;
    }
    ctx->pc = 0x152C70u;
label_152c70:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x152c70: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x152c74: 0x8ec27a2c  lw          $v0, 0x7A2C($s6)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 31276), ctx->pc = 0x152C74u)))));
        // 0x152c78: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x152c7c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x152c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x152c80: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x152c7c) {
            ctx->pc = 0x152D04u;
            goto label_152d04;
        }
    }
    ctx->pc = 0x152C84u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r5 = 0;
        // 0x152c84: 0x3c013e19  lui         $at, 0x3E19
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15897 << 16)))));
        // 0x152c88: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x152c8c: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x152c90: 0x3c058000  lui         $a1, 0x8000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x152c94: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)65535));
        // 0x152c98: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x152c9c: 0xc057caa  jal         func_15F2A8
        SET_GPR_U32(ctx, 31, 0x152CA4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x152ca0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Circle_line2_0x15f2a8, 0x15f2a8u, 0x152ca4u)) {
        return;
    }
    ctx->pc = 0x152CA4u;
label_152ca4:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x152ca4: 0x8e2200d0  lw          $v0, 0xD0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 208), ctx->pc = 0x152CA4u)))));
        // 0x152ca8: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x152cac: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x152cb0: 0xc4400004  lwc1        $f0, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x152CB0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x152cb4: 0x8fa300f8  lw          $v1, 0xF8($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 248), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x152CB4u)))));
        // 0x152cb8: 0xafa000d0  sw          $zero, 0xD0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x152CB8u);
        // 0x152cbc: 0xe7a000d4  swc1        $f0, 0xD4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 212), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x152CBCu); }
        // 0x152cc0: 0xafa000d8  sw          $zero, 0xD8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 216), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x152CC0u);
        // 0x152cc4: 0xe461000c  swc1        $f1, 0xC($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x152CC4u); }
        // 0x152cc8: 0xda840000  lqc2        $vf4, 0x0($s4)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x152CC8u));
        // 0x152ccc: 0xfba400e0  sqc2        $vf4, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152CCCu);
        // 0x152cd0: 0xdba400e0  lqc2        $vf4, 0xE0($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152CD0u));
        // 0x152cd4: 0xd8650000  lqc2        $vf5, 0x0($v1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152CD4u));
        // 0x152cd8: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VADD(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x152cdc: 0xfba400e0  sqc2        $vf4, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x152CDCu);
        // 0x152ce0: 0x8fa200fc  lw          $v0, 0xFC($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 252), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x152CE0u)))));
        // 0x152ce4: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x152CE4u));
        // 0x152ce8: 0xfba400c0  sqc2        $vf4, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x152CE8u);
        // 0x152cec: 0x3c068000  lui         $a2, 0x8000
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32768 << 16));
        // 0x152cf0: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x152cf4: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x152cf8: 0x27a500c0  addiu       $a1, $sp, 0xC0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 192));
        // 0x152cfc: 0xc057ee8  jal         func_15FBA0
        SET_GPR_U32(ctx, 31, 0x152D04u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x152d00: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &drawArrow3D_0x15fba0, 0x15fba0u, 0x152d04u)) {
        return;
    }
    ctx->pc = 0x152D04u;
label_152d04:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x152d04: 0x8ea20258  lw          $v0, 0x258($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 600), ctx->pc = 0x152D04u)))));
        // 0x152d08: 0x3c034000  lui         $v1, 0x4000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x152d0c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x152d10: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x152d10u;
    {
        const bool branch_taken_0x152d10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x152D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152D10u;
        // 0x152d14: 0xc7a00094  lwc1        $f0, 0x94($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 148), 0x152d14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x152d10) {
            ctx->pc = 0x152E0Cu;
            goto label_152e0c;
        }
    }
    ctx->pc = 0x152D18u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        // 0x152d18: 0x8e2200d0  lw          $v0, 0xD0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 208), ctx->pc = 0x152D18u)))));
        // 0x152d1c: 0xc7a30094  lwc1        $f3, 0x94($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x152D1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x152d20: 0xc4420004  lwc1        $f2, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[3] = bb_f3; ctx->pc = 0x152D20u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x152d24: 0xc7a00084  lwc1        $f0, 0x84($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x152D24u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x152d28: 0xc6a40114  lwc1        $f4, 0x114($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 276), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x152D28u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x152d2c: 0x460018c1  sub.s       $f3, $f3, $f0
        bb_f3 = FPU_SUB_S(bb_f3, bb_f0);
        // 0x152d30: 0xc64501b0  lwc1        $f5, 0x1B0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 432), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x152D30u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x152d34: 0x46041082  mul.s       $f2, $f2, $f4
        bb_f2 = FPU_MUL_S(bb_f2, bb_f4);
        // 0x152d38: 0xc7a10074  lwc1        $f1, 0x74($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x152D38u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x152d3c: 0x460218c0  add.s       $f3, $f3, $f2
        bb_f3 = FPU_ADD_S(bb_f3, bb_f2);
        // 0x152d40: 0x460518c1  sub.s       $f3, $f3, $f5
        bb_f3 = FPU_SUB_S(bb_f3, bb_f5);
        // 0x152d44: 0x46000845  abs.s       $f1, $f1
        bb_f1 = FPU_ABS_S(bb_f1);
        // 0x152d48: 0x3c013c23  lui         $at, 0x3C23
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15395 << 16)))));
        // 0x152d4c: 0x3421d70a  ori         $at, $at, 0xD70A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)55050));
        // 0x152d50: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x152d54: 0x0  nop
        // NOP
        // 0x152d58: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x152d5c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
    }
    // 0x152d60: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x152d60 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x152d60) {
            ctx->pc = 0x152D9Cu;
            goto label_152d9c;
        }
    }
    ctx->pc = 0x152D68u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x152d68: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x152d6c: 0x0  nop
        // NOP
        // 0x152d70: 0x46030036  c.le.s      $f0, $f3
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x152d74: 0x3c013f33  lui         $at, 0x3F33
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16179 << 16)))));
        // 0x152d78: 0x34213333  ori         $at, $at, 0x3333
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)13107));
        // 0x152d7c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x152d80: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x152d80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x152d80) {
            // 0x152d84: 0x460018c2  mul.s       $f3, $f3, $f0 (Delay Slot)
            ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
            ctx->pc = 0x152D9Cu;
            goto label_152d9c;
        }
    }
    ctx->pc = 0x152D88u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f3 = ctx->f[3];
        // 0x152d88: 0x3c013e8f  lui         $at, 0x3E8F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16015 << 16)))));
        // 0x152d8c: 0x34215c29  ori         $at, $at, 0x5C29
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)23593));
        // 0x152d90: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x152d94: 0x0  nop
        // NOP
        // 0x152d98: 0x460018c2  mul.s       $f3, $f3, $f0
        bb_f3 = FPU_MUL_S(bb_f3, bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[3] = bb_f3;
    }
label_152d9c:
    {
        uint64_t bb_r1 = 0;
        float bb_f2 = 0.0f;
        const float bb_f3 = ctx->f[3];
        // 0x152d9c: 0x3c01be99  lui         $at, 0xBE99
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48793 << 16)))));
        // 0x152da0: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x152da4: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x152da8: 0x46001806  mov.s       $f0, $f3
        ctx->f[0] = FPU_MOV_S(bb_f3);
        // 0x152dac: 0x3c013e19  lui         $at, 0x3E19
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15897 << 16)))));
        // 0x152db0: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x152db4: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        // 0x152db8: 0x46021834  c.lt.s      $f3, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f3, bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x152dbc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[2] = bb_f2;
    }
    // 0x152dc0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x152dc0u;
    {
        const bool branch_taken_0x152dc0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x152DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152DC0u;
        // 0x152dc4: 0xe7a100f0  swc1        $f1, 0xF0($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 240), bits, 0x152dc4u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x152dc0) {
            ctx->pc = 0x152DCCu;
            goto label_152dcc;
        }
    }
    // 0x152dc8: 0x46001006  mov.s       $f0, $f2
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_152dcc:
    // 0x152dcc: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152dd0: 0x0  nop
    ctx->pc = 0x152dd0u;
    // NOP
    // 0x152dd4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x152dd4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x152dd4) {
            // 0x152dd8: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->pc = 0x152DDCu;
            goto label_152ddc;
        }
    }
    ctx->pc = 0x152DDCu;
label_152ddc:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        float bb_f1 = ctx->f[1];
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x152ddc: 0xc64201b0  lwc1        $f2, 0x1B0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 432), ctx->pc = 0x152DDCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x152de0: 0x46011080  add.s       $f2, $f2, $f1
        bb_f2 = FPU_ADD_S(bb_f2, bb_f1);
        // 0x152de4: 0xe64201b0  swc1        $f2, 0x1B0($s2)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 432), bits, ctx->f[2] = bb_f2; ctx->pc = 0x152DE4u); }
        // 0x152de8: 0x8e2200d0  lw          $v0, 0xD0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 208), ctx->f[2] = bb_f2; ctx->pc = 0x152DE8u)))));
        // 0x152dec: 0xc6a30114  lwc1        $f3, 0x114($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 276), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[2] = bb_f2; ctx->pc = 0x152DECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x152df0: 0xc4400004  lwc1        $f0, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x152DF0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x152df4: 0xc7a10084  lwc1        $f1, 0x84($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 132), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x152DF4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x152df8: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x152dfc: 0x46001081  sub.s       $f2, $f2, $f0
        bb_f2 = FPU_SUB_S(bb_f2, bb_f0);
        // 0x152e00: 0x46020840  add.s       $f1, $f1, $f2
        bb_f1 = FPU_ADD_S(bb_f1, bb_f2);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x152e04: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x152e04u;
    {
        const bool branch_taken_0x152e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152E04u;
        // 0x152e08: 0xe7a10084  swc1        $f1, 0x84($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 132), bits, 0x152e08u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x152e04) {
            ctx->pc = 0x152E14u;
            goto label_152e14;
        }
    }
label_152e0c:
    // 0x152e0c: 0xe7a00084  swc1        $f0, 0x84($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 132), bits, 0x152e0cu); }
    // 0x152e10: 0xae4001b0  sw          $zero, 0x1B0($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 432), GPR_U32(ctx, 0), 0x152e10u);
label_152e14:
    // 0x152e14: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x152e14u;
    {
        const bool branch_taken_0x152e14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x152E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152E14u;
        // 0x152e18: 0x8ec27a2c  lw          $v0, 0x7A2C($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 31276), 0x152e18u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152e14) {
            ctx->pc = 0x152E6Cu;
            goto label_152e6c;
        }
    }
    ctx->pc = 0x152E1Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x152e1c: 0xfba00090  sqc2        $vf0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x152E1Cu);
        // 0x152e20: 0xc7a00080  lwc1        $f0, 0x80($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x152E20u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x152e24: 0xc6a30114  lwc1        $f3, 0x114($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 276), ctx->f[0] = bb_f0; ctx->pc = 0x152E24u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x152e28: 0xe7a00090  swc1        $f0, 0x90($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), bits, ctx->f[0] = bb_f0; ctx->f[3] = bb_f3; ctx->pc = 0x152E28u); }
        // 0x152e2c: 0xc7a10088  lwc1        $f1, 0x88($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), ctx->f[0] = bb_f0; ctx->f[3] = bb_f3; ctx->pc = 0x152E2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x152e30: 0x8e2200d0  lw          $v0, 0xD0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 208), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x152E30u)))));
        // 0x152e34: 0xc7a20084  lwc1        $f2, 0x84($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x152E34u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x152e38: 0xc4400004  lwc1        $f0, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x152E38u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x152e3c: 0xe7a10098  swc1        $f1, 0x98($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x152E3Cu); }
        // 0x152e40: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x152e44: 0x46001040  add.s       $f1, $f2, $f0
        bb_f1 = FPU_ADD_S(bb_f2, bb_f0);
        // 0x152e48: 0xe7a10094  swc1        $f1, 0x94($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x152E48u); }
        // 0x152e4c: 0x8e2200d0  lw          $v0, 0xD0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 208), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x152E4Cu)))));
        // 0x152e50: 0xc4400004  lwc1        $f0, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x152E50u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x152e54: 0x46001000  add.s       $f0, $f2, $f0
        bb_f0 = FPU_ADD_S(bb_f2, bb_f0);
        // 0x152e58: 0x46001034  c.lt.s      $f2, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f2, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x152e5c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x152e60: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x152e60u;
    {
        const bool branch_taken_0x152e60 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x152e60) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152E60u;
            // 0x152e64: 0xe7a10084  swc1        $f1, 0x84($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 132), bits, 0x152e64u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x152E68u;
            goto label_152e68;
        }
    }
label_152e68:
    // 0x152e68: 0x8ec27a2c  lw          $v0, 0x7A2C($s6)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 31276), 0x152e68u));
label_152e6c:
    // 0x152e6c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x152e6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x152e70: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x152e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x152e74: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x152e70) {
            ctx->pc = 0x152E98u;
            goto label_152e98;
        }
    }
    ctx->pc = 0x152E78u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r5 = 0;
        // 0x152e78: 0x3c0580ff  lui         $a1, 0x80FF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)33023 << 16)))));
        // 0x152e7c: 0x3c013e4c  lui         $at, 0x3E4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15948 << 16)))));
        // 0x152e80: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x152e84: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x152e88: 0x34a5bf00  ori         $a1, $a1, 0xBF00
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)48896));
        // 0x152e8c: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x152e90: 0xc057caa  jal         func_15F2A8
        SET_GPR_U32(ctx, 31, 0x152E98u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x152e94: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Circle_line2_0x15f2a8, 0x15f2a8u, 0x152e98u)) {
        return;
    }
    ctx->pc = 0x152E98u;
label_152e98:
    {
        uint64_t bb_r2 = 0;
        // 0x152e98: 0x8e420154  lw          $v0, 0x154($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 340), ctx->pc = 0x152E98u)))));
        // 0x152e9c: 0x30424000  andi        $v0, $v0, 0x4000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)16384));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x152ea0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x152ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x152ea4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x152ea0) {
            ctx->pc = 0x152EC0u;
            goto label_152ec0;
        }
    }
    // 0x152ea8: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152eac: 0x2e0302d  daddu       $a2, $s7, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152eb0: 0xc054e02  jal         func_153808
    SET_GPR_U32(ctx, 31, 0x152EB8u);
    // 0x152eb4: 0x26360080  addiu       $s6, $s1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_aimIkPart_0x153808, 0x153808u, 0x152eb8u)) {
        return;
    }
    ctx->pc = 0x152EB8u;
label_152eb8:
    // 0x152eb8: 0x10000018  b           . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x152eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x152ebc: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        if (branch_taken_0x152eb8) {
            ctx->pc = 0x152F1Cu;
            goto label_152f1c;
        }
    }
    ctx->pc = 0x152EC0u;
label_152ec0:
    {
        uint64_t bb_r16 = 0;
        // 0x152ec0: 0x26300080  addiu       $s0, $s1, 0x80
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 128)))));
        // 0x152ec4: 0x26a50080  addiu       $a1, $s5, 0x80
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 128));
        // 0x152ec8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x152ecc: 0xc0c28b8  jal         func_30A2E0
        SET_GPR_U32(ctx, 31, 0x152ED4u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x152ed0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0MulMatrix_0x30a2e0, 0x30a2e0u, 0x152ed4u)) {
        return;
    }
label_152ed4:
    // 0x152ed4: 0x8e2200f0  lw          $v0, 0xF0($s1)
    ctx->pc = 0x152ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x152ed4u));
    // 0x152ed8: 0x10570007  beq         $v0, $s7, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x152ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        // 0x152edc: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x152ed8) {
            ctx->pc = 0x152EF8u;
            goto label_152ef8;
        }
    }
    ctx->pc = 0x152EE0u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x152ee0: 0xc7a00080  lwc1        $f0, 0x80($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x152EE0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x152ee4: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x152EE4u); }
        // 0x152ee8: 0xc7a10084  lwc1        $f1, 0x84($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), ctx->f[0] = bb_f0; ctx->pc = 0x152EE8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x152eec: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x152EECu); }
        // 0x152ef0: 0xc7a00088  lwc1        $f0, 0x88($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x152EF0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x152ef4: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x152EF4u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_152ef8:
    {
        uint64_t bb_r4 = 0;
        // 0x152ef8: 0x8fa40100  lw          $a0, 0x100($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 256), ctx->pc = 0x152EF8u)))));
        // 0x152efc: 0x8e250148  lw          $a1, 0x148($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 328), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x152EFCu));
        // 0x152f00: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x152f04: 0xc0c28fe  jal         func_30A3F8
        SET_GPR_U32(ctx, 31, 0x152F0Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x152f08: 0x24a50080  addiu       $a1, $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0InversMatrix_0x30a3f8, 0x30a3f8u, 0x152f0cu)) {
        return;
    }
label_152f0c:
    // 0x152f0c: 0x8fa50100  lw          $a1, 0x100($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 256), 0x152f0cu));
    // 0x152f10: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152f14: 0xc0c28b8  jal         func_30A2E0
    SET_GPR_U32(ctx, 31, 0x152F1Cu);
    // 0x152f18: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0MulMatrix_0x30a2e0, 0x30a2e0u, 0x152f1cu)) {
        return;
    }
label_152f1c:
    // 0x152f1c: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152f20: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152f24: 0xc054c56  jal         func_153158
    SET_GPR_U32(ctx, 31, 0x152F2Cu);
    // 0x152f28: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00153158_0x153158, 0x153158u, 0x152f2cu)) {
        return;
    }
label_152f2c:
    // 0x152f2c: 0x8e450148  lw          $a1, 0x148($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 328), 0x152f2cu));
    // 0x152f30: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152f34: 0xc0c28fe  jal         func_30A3F8
    SET_GPR_U32(ctx, 31, 0x152F3Cu);
    // 0x152f38: 0x24a50080  addiu       $a1, $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0InversMatrix_0x30a3f8, 0x30a3f8u, 0x152f3cu)) {
        return;
    }
    ctx->pc = 0x152F3Cu;
label_152f3c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x152f3c: 0x8e4200d0  lw          $v0, 0xD0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 208), ctx->pc = 0x152F3Cu)))));
        // 0x152f40: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x152F40u));
        // 0x152f44: 0xfba40090  sqc2        $vf4, 0x90($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x152F44u);
        // 0x152f48: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x152f4c: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x152f50: 0xc0c28b8  jal         func_30A2E0
        SET_GPR_U32(ctx, 31, 0x152F58u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x152f54: 0x26460080  addiu       $a2, $s2, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0MulMatrix_0x30a2e0, 0x30a2e0u, 0x152f58u)) {
        return;
    }
label_152f58:
    // 0x152f58: 0x8e4200d0  lw          $v0, 0xD0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 208), 0x152f58u));
    // 0x152f5c: 0x10540006  beq         $v0, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x152f5cu;
    {
        const bool branch_taken_0x152f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x152F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F5Cu;
        // 0x152f60: 0xc7a00090  lwc1        $f0, 0x90($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 144), 0x152f60u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x152f5c) {
            ctx->pc = 0x152F78u;
            goto label_152f78;
        }
    }
    ctx->pc = 0x152F64u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x152f64: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, ctx->pc = 0x152F64u); }
        // 0x152f68: 0xc7a10094  lwc1        $f1, 0x94($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), ctx->pc = 0x152F68u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x152f6c: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x152F6Cu); }
        // 0x152f70: 0xc7a00098  lwc1        $f0, 0x98($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), ctx->f[1] = bb_f1; ctx->pc = 0x152F70u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x152f74: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x152F74u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_152f78:
    // 0x152f78: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152f7c: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152f80: 0xc051f22  jal         func_147C88
    SET_GPR_U32(ctx, 31, 0x152F88u);
    // 0x152f84: 0x26440100  addiu       $a0, $s2, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00147C88_0x147c88, 0x147c88u, 0x152f88u)) {
        return;
    }
label_152f88:
    // 0x152f88: 0xc05404e  jal         func_150138
    SET_GPR_U32(ctx, 31, 0x152F90u);
    // 0x152f8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cParts_calcLocal_0x150138, 0x150138u, 0x152f90u)) {
        return;
    }
label_152f90:
    // 0x152f90: 0x8e650148  lw          $a1, 0x148($s3)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 328), 0x152f90u));
    // 0x152f94: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152f98: 0xc0c28fe  jal         func_30A3F8
    SET_GPR_U32(ctx, 31, 0x152FA0u);
    // 0x152f9c: 0x24a50080  addiu       $a1, $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0InversMatrix_0x30a3f8, 0x30a3f8u, 0x152fa0u)) {
        return;
    }
label_152fa0:
    // 0x152fa0: 0x8e6200d0  lw          $v0, 0xD0($s3)
    ctx->pc = 0x152fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 208), 0x152fa0u));
    // 0x152fa4: 0x12820007  beq         $s4, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x152fa4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        // 0x152fa8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x152fa4) {
            ctx->pc = 0x152FC4u;
            goto label_152fc4;
        }
    }
    ctx->pc = 0x152FACu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x152fac: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x152FACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x152fb0: 0xe7a00090  swc1        $f0, 0x90($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), bits, ctx->f[0] = bb_f0; ctx->pc = 0x152FB0u); }
        // 0x152fb4: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x152FB4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x152fb8: 0xe7a10094  swc1        $f1, 0x94($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x152FB8u); }
        // 0x152fbc: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x152FBCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x152fc0: 0xe7a00098  swc1        $f0, 0x98($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x152FC0u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_152fc4:
    // 0x152fc4: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152fc8: 0xc0c28b8  jal         func_30A2E0
    SET_GPR_U32(ctx, 31, 0x152FD0u);
    // 0x152fcc: 0x26660080  addiu       $a2, $s3, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0MulMatrix_0x30a2e0, 0x30a2e0u, 0x152fd0u)) {
        return;
    }
label_152fd0:
    // 0x152fd0: 0x8e6200d0  lw          $v0, 0xD0($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 208), 0x152fd0u));
    // 0x152fd4: 0x10540006  beq         $v0, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x152fd4u;
    {
        const bool branch_taken_0x152fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x152FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152FD4u;
        // 0x152fd8: 0xc7a00090  lwc1        $f0, 0x90($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 144), 0x152fd8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x152fd4) {
            ctx->pc = 0x152FF0u;
            goto label_152ff0;
        }
    }
    ctx->pc = 0x152FDCu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x152fdc: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, ctx->pc = 0x152FDCu); }
        // 0x152fe0: 0xc7a10094  lwc1        $f1, 0x94($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), ctx->pc = 0x152FE0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x152fe4: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x152FE4u); }
        // 0x152fe8: 0xc7a00098  lwc1        $f0, 0x98($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), ctx->f[1] = bb_f1; ctx->pc = 0x152FE8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x152fec: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x152FECu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_152ff0:
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x152ff0: 0x26640100  addiu       $a0, $s3, 0x100
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 256));
        // 0x152ff4: 0x260282d  daddu       $a1, $s3, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x152ff8: 0xc051f22  jal         func_147C88
        SET_GPR_U32(ctx, 31, 0x153000u);
    }
    // 0x152ffc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00147C88_0x147c88, 0x147c88u, 0x153000u)) {
        return;
    }
label_153000:
    // 0x153000: 0xc05404e  jal         func_150138
    SET_GPR_U32(ctx, 31, 0x153008u);
    // 0x153004: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cParts_calcLocal_0x150138, 0x150138u, 0x153008u)) {
        return;
    }
    ctx->pc = 0x153008u;
label_153008:
    {
        uint64_t bb_r2 = 0;
        // 0x153008: 0x8e420154  lw          $v0, 0x154($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 340), ctx->pc = 0x153008u)))));
        // 0x15300c: 0x30424000  andi        $v0, $v0, 0x4000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)16384));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x153010: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    {
        const bool branch_taken_0x153010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x153014: 0x262300c0  addiu       $v1, $s1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
        if (branch_taken_0x153010) {
            ctx->pc = 0x1530C4u;
            goto label_1530c4;
        }
    }
    ctx->pc = 0x153018u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        const uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x153018: 0x266400c0  addiu       $a0, $s3, 0xC0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), 192)))));
        // 0x15301c: 0xfba000b0  sqc2        $vf0, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x15301Cu);
        // 0x153020: 0xd8840000  lqc2        $vf4, 0x0($a0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x153020u));
        // 0x153024: 0xd8650000  lqc2        $vf5, 0x0($v1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 3), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x153024u));
        // 0x153028: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x15302c: 0xfba400b0  sqc2        $vf4, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x15302Cu);
        // 0x153030: 0x27a200b0  addiu       $v0, $sp, 0xB0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 176)))));
        // 0x153034: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x153034u));
        // 0x153038: 0xfba400a0  sqc2        $vf4, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x153038u);
        // 0x15303c: 0x8e250148  lw          $a1, 0x148($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 328), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x15303Cu));
        // 0x153040: 0x3c0202d  daddu       $a0, $fp, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r30 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x153044: 0x3c0302d  daddu       $a2, $fp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r30 + (uint64_t)GPR_U64(ctx, 0));
        // 0x153048: 0xc0c28ac  jal         func_30A2B0
        SET_GPR_U32(ctx, 31, 0x153050u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x15304c: 0x24a50080  addiu       $a1, $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x153050u)) {
        return;
    }
label_153050:
    // 0x153050: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x153050u));
    // 0x153054: 0x105e0007  beq         $v0, $fp, . + 4 + (0x7 << 2)
    ctx->pc = 0x153054u;
    {
        const bool branch_taken_0x153054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        ctx->pc = 0x153058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153054u;
        // 0x153058: 0xc7a000a0  lwc1        $f0, 0xA0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 160), 0x153058u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x153054) {
            ctx->pc = 0x153074u;
            goto label_153074;
        }
    }
    ctx->pc = 0x15305Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x15305c: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, ctx->pc = 0x15305Cu); }
        // 0x153060: 0xc7a100a4  lwc1        $f1, 0xA4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 164), ctx->pc = 0x153060u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x153064: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x153064u); }
        // 0x153068: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 168), ctx->f[1] = bb_f1; ctx->pc = 0x153068u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x15306c: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x15306Cu); }
        // 0x153070: 0x8e2200f0  lw          $v0, 0xF0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 240), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x153070u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_153074:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x153074: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x153078: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x15307c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x153080: 0x0  nop
        // NOP
        // 0x153084: 0xe440000c  swc1        $f0, 0xC($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x153084u); }
        // 0x153088: 0x8e250148  lw          $a1, 0x148($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 328), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x153088u));
        // 0x15308c: 0xc0c28fe  jal         func_30A3F8
        SET_GPR_U32(ctx, 31, 0x153094u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x153090: 0x24a50080  addiu       $a1, $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0InversMatrix_0x30a3f8, 0x30a3f8u, 0x153094u)) {
        return;
    }
label_153094:
    // 0x153094: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153098: 0x2c0302d  daddu       $a2, $s6, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15309c: 0xc0c28b8  jal         func_30A2E0
    SET_GPR_U32(ctx, 31, 0x1530A4u);
    // 0x1530a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0MulMatrix_0x30a2e0, 0x30a2e0u, 0x1530a4u)) {
        return;
    }
    ctx->pc = 0x1530A4u;
label_1530a4:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1530a4: 0x26240100  addiu       $a0, $s1, 0x100
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 256));
        // 0x1530a8: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1530ac: 0xc051f22  jal         func_147C88
        SET_GPR_U32(ctx, 31, 0x1530B4u);
    }
    // 0x1530b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00147C88_0x147c88, 0x147c88u, 0x1530b4u)) {
        return;
    }
label_1530b4:
    // 0x1530b4: 0xc05404e  jal         func_150138
    SET_GPR_U32(ctx, 31, 0x1530BCu);
    // 0x1530b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cParts_calcLocal_0x150138, 0x150138u, 0x1530bcu)) {
        return;
    }
label_1530bc:
    // 0x1530bc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1530bcu;
    {
        const bool branch_taken_0x1530bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1530C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1530BCu;
        // 0x1530c0: 0x8e220154  lw          $v0, 0x154($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 340), 0x1530c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1530bc) {
            ctx->pc = 0x1530E8u;
            goto label_1530e8;
        }
    }
label_1530c4:
    // 0x1530c4: 0x8e250148  lw          $a1, 0x148($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 328), 0x1530c4u));
    // 0x1530c8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1530cc: 0xc0c28fe  jal         func_30A3F8
    SET_GPR_U32(ctx, 31, 0x1530D4u);
    // 0x1530d0: 0x24a50080  addiu       $a1, $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0InversMatrix_0x30a3f8, 0x30a3f8u, 0x1530d4u)) {
        return;
    }
label_1530d4:
    // 0x1530d4: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1530d8: 0x2c0302d  daddu       $a2, $s6, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1530dc: 0xc0c28b8  jal         func_30A2E0
    SET_GPR_U32(ctx, 31, 0x1530E4u);
    // 0x1530e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0MulMatrix_0x30a2e0, 0x30a2e0u, 0x1530e4u)) {
        return;
    }
label_1530e4:
    // 0x1530e4: 0x8e220154  lw          $v0, 0x154($s1)
    ctx->pc = 0x1530e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 340), 0x1530e4u));
label_1530e8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1530e8: 0x8fa30104  lw          $v1, 0x104($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 260), ctx->pc = 0x1530E8u)))));
        // 0x1530ec: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x1530f0: 0xae220154  sw          $v0, 0x154($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 340), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1530F0u);
        // 0x1530f4: 0x8e420154  lw          $v0, 0x154($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 340), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1530F4u)))));
        // 0x1530f8: 0x30424000  andi        $v0, $v0, 0x4000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)16384));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1530fc: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1530fcu;
    {
        const bool branch_taken_0x1530fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1530fc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1530FCu;
            // 0x153100: 0x8e520144  lw          $s2, 0x144($s2) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 324), 0x153100u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x153120u;
            goto label_153120;
        }
    }
    // 0x153104: 0x8e300144  lw          $s0, 0x144($s1)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 324), 0x153104u));
    // 0x153108: 0xc05404e  jal         func_150138
    SET_GPR_U32(ctx, 31, 0x153110u);
    // 0x15310c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cParts_calcLocal_0x150138, 0x150138u, 0x153110u)) {
        return;
    }
label_153110:
    // 0x153110: 0x8ea50250  lw          $a1, 0x250($s5)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 592), 0x153110u));
    // 0x153114: 0xc054074  jal         func_1501D0
    SET_GPR_U32(ctx, 31, 0x15311Cu);
    // 0x153118: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001501D0_0x1501d0, 0x1501d0u, 0x15311cu)) {
        return;
    }
label_15311c:
    // 0x15311c: 0x8e520144  lw          $s2, 0x144($s2)
    SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 324), 0x15311cu));
label_153120:
    // 0x153120: 0x5640fe67  bnel        $s2, $zero, . + 4 + (-0x199 << 2)
    ctx->pc = 0x153120u;
    {
        const bool branch_taken_0x153120 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x153120) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153120u;
            // 0x153124: 0x8e430154  lw          $v1, 0x154($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 340), 0x153124u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152AC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152ac0;
        }
    }
    ctx->pc = 0x153128u;
label_153128:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x153128: 0x7bb001a0  lq          $s0, 0x1A0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 416), ctx->pc = 0x153128u));
        // 0x15312c: 0x7bb10190  lq          $s1, 0x190($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), ctx->pc = 0x15312Cu));
        // 0x153130: 0x7bb20180  lq          $s2, 0x180($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), ctx->pc = 0x153130u));
        // 0x153134: 0x7bb30170  lq          $s3, 0x170($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), ctx->pc = 0x153134u));
        // 0x153138: 0x7bb40160  lq          $s4, 0x160($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), ctx->pc = 0x153138u));
        // 0x15313c: 0x7bb50150  lq          $s5, 0x150($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), ctx->pc = 0x15313Cu));
        // 0x153140: 0x7bb60140  lq          $s6, 0x140($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), ctx->pc = 0x153140u));
        // 0x153144: 0x7bb70130  lq          $s7, 0x130($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), ctx->pc = 0x153144u));
        // 0x153148: 0x7bbe0120  lq          $fp, 0x120($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), ctx->pc = 0x153148u));
        // 0x15314c: 0xdfbf0110  ld          $ra, 0x110($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), ctx->pc = 0x15314Cu));
    }
    // 0x153150: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x153154: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153158u;
}