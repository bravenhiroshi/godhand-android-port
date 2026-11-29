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

// Function: func_003AD790
// Address: 0x3ad790 - 0x3adda8
void func_003AD790_0x3ad790(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003AD790_0x3ad790");
#endif

    if (__builtin_expect(ctx->pc != 0x3ad790u, 0)) {
        switch (ctx->pc) {
            case 0x3ad820u: goto label_3ad820;
            case 0x3ad848u: goto label_3ad848;
            case 0x3ad8b4u: goto label_3ad8b4;
            case 0x3ad8d8u: goto label_3ad8d8;
            case 0x3ad8f8u: goto label_3ad8f8;
            case 0x3ad91cu: goto label_3ad91c;
            case 0x3ad944u: goto label_3ad944;
            case 0x3ad950u: goto label_3ad950;
            case 0x3ad960u: goto label_3ad960;
            case 0x3ad988u: goto label_3ad988;
            case 0x3ad998u: goto label_3ad998;
            case 0x3ad9a4u: goto label_3ad9a4;
            case 0x3ad9c0u: goto label_3ad9c0;
            case 0x3ad9e4u: goto label_3ad9e4;
            case 0x3ada0cu: goto label_3ada0c;
            case 0x3ada18u: goto label_3ada18;
            case 0x3ada24u: goto label_3ada24;
            case 0x3ada3cu: goto label_3ada3c;
            case 0x3ada48u: goto label_3ada48;
            case 0x3ada54u: goto label_3ada54;
            case 0x3ada64u: goto label_3ada64;
            case 0x3ada80u: goto label_3ada80;
            case 0x3adab4u: goto label_3adab4;
            case 0x3adadcu: goto label_3adadc;
            case 0x3adae8u: goto label_3adae8;
            case 0x3adb0cu: goto label_3adb0c;
            case 0x3adb18u: goto label_3adb18;
            case 0x3adb40u: goto label_3adb40;
            case 0x3adb64u: goto label_3adb64;
            case 0x3adb70u: goto label_3adb70;
            case 0x3adb94u: goto label_3adb94;
            case 0x3adba0u: goto label_3adba0;
            case 0x3adbc4u: goto label_3adbc4;
            case 0x3adbd0u: goto label_3adbd0;
            case 0x3adbdcu: goto label_3adbdc;
            case 0x3adbf4u: goto label_3adbf4;
            case 0x3adc00u: goto label_3adc00;
            case 0x3adc14u: goto label_3adc14;
            case 0x3adc20u: goto label_3adc20;
            case 0x3adc2cu: goto label_3adc2c;
            case 0x3adc54u: goto label_3adc54;
            case 0x3adc64u: goto label_3adc64;
            case 0x3adc70u: goto label_3adc70;
            case 0x3adc98u: goto label_3adc98;
            case 0x3adca4u: goto label_3adca4;
            case 0x3adcb0u: goto label_3adcb0;
            case 0x3adcbcu: goto label_3adcbc;
            case 0x3adcecu: goto label_3adcec;
            case 0x3adcfcu: goto label_3adcfc;
            case 0x3add08u: goto label_3add08;
            case 0x3add30u: goto label_3add30;
            case 0x3add3cu: goto label_3add3c;
            case 0x3add48u: goto label_3add48;
            case 0x3add58u: goto label_3add58;
            case 0x3add64u: goto label_3add64;
            case 0x3add74u: goto label_3add74;
            default: break;
        }
    }

    ctx->pc = 0x3ad790u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3ad790: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x3ad794: 0x80302d  daddu       $a2, $a0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3ad798: 0x7fb00090  sq          $s0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AD798u);
        // 0x3ad79c: 0x7fb10080  sq          $s1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AD79Cu);
        // 0x3ad7a0: 0x7fb20070  sq          $s2, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AD7A0u);
        // 0x3ad7a4: 0x7fb30060  sq          $s3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AD7A4u);
        // 0x3ad7a8: 0x7fb40050  sq          $s4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AD7A8u);
        // 0x3ad7ac: 0x7fb50040  sq          $s5, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AD7ACu);
        // 0x3ad7b0: 0x7fb60030  sq          $s6, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AD7B0u);
        // 0x3ad7b4: 0x7fb70020  sq          $s7, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AD7B4u);
        // 0x3ad7b8: 0x7fbe0010  sq          $fp, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AD7B8u);
        // 0x3ad7bc: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AD7BCu);
        // 0x3ad7c0: 0xc0102d  daddu       $v0, $a2, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3ad7c4: 0x2983f  dsra32      $s3, $v0, 0
        SET_GPR_S64(ctx, 19, static_cast<int64_t>(bb_r2) >> (32 + 0));
        // 0x3ad7c8: 0x2183c  dsll32      $v1, $v0, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x3ad7cc: 0x3183f  dsra32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> (32 + 0)));
        // 0x3ad7d0: 0x3c02000f  lui         $v0, 0xF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15 << 16)))));
        // 0x3ad7d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x3ad7d8: 0x53102a  slt         $v0, $v0, $s3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3ad7dc: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x3ad7dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3ad7e0: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3ad7dc) {
            ctx->pc = 0x3AD828u;
            goto label_3ad828;
        }
    }
    ctx->pc = 0x3AD7E4u;
    {
        uint64_t bb_r2 = 0;
        // 0x3ad7e4: 0x3c027fff  lui         $v0, 0x7FFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32767 << 16)))));
        // 0x3ad7e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x3ad7ec: 0x2621024  and         $v0, $s3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 19) & bb_r2));
        // 0x3ad7f0: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3ad7f4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3ad7f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3ad7f8: 0x3c030046  lui         $v1, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x3ad7f4) {
            ctx->pc = 0x3AD808u;
            goto label_3ad808;
        }
    }
    // 0x3ad7fc: 0x1000015d  b           . + 4 + (0x15D << 2)
    ctx->pc = 0x3ad7fcu;
    {
        const bool branch_taken_0x3ad7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD7FCu;
        // 0x3ad800: 0xdc62fc60  ld          $v0, -0x3A0($v1) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 3), 4294966368), 0x3ad800u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad7fc) {
            ctx->pc = 0x3ADD74u;
            goto label_3add74;
        }
    }
    // 0x3ad804: 0x0  nop
    ctx->pc = 0x3ad804u;
    // NOP
label_3ad808:
    // 0x3ad808: 0x6600037  bltz        $s3, . + 4 + (0x37 << 2)
    {
        const bool branch_taken_0x3ad808 = (GPR_S64(ctx, 19) < 0);
        // 0x3ad80c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3ad808) {
            ctx->pc = 0x3AD8E8u;
            goto label_3ad8e8;
        }
    }
    ctx->pc = 0x3AD810u;
    {
        uint64_t bb_r5 = 0;
        // 0x3ad810: 0x340586a0  ori         $a1, $zero, 0x86A0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34464));
        // 0x3ad814: 0x52bfc  dsll32      $a1, $a1, 15
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 15)));
        // 0x3ad818: 0xc0c78d2  jal         func_31E348
        SET_GPR_U32(ctx, 31, 0x3AD820u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3ad81c: 0x241effca  addiu       $fp, $zero, -0x36 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967242));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3ad820u)) {
        return;
    }
    ctx->pc = 0x3AD820u;
label_3ad820:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3ad820: 0x40302d  daddu       $a2, $v0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ad824: 0x2983f  dsra32      $s3, $v0, 0
        SET_GPR_S64(ctx, 19, static_cast<int64_t>(bb_r2) >> (32 + 0));
    }
label_3ad828:
    {
        uint64_t bb_r2 = 0;
        // 0x3ad828: 0x3c027fef  lui         $v0, 0x7FEF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32751 << 16)))));
        // 0x3ad82c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x3ad830: 0x53102a  slt         $v0, $v0, $s3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3ad834: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3ad834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3ad838: 0x3c10000f  lui         $s0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
        if (branch_taken_0x3ad834) {
            ctx->pc = 0x3AD850u;
            goto label_3ad850;
        }
    }
    // 0x3ad83c: 0xc0202d  daddu       $a0, $a2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ad840: 0xc0c78a2  jal         func_31E288
    SET_GPR_U32(ctx, 31, 0x3AD848u);
    // 0x3ad844: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpadd_0x31e288, 0x31e288u, 0x3ad848u)) {
        return;
    }
label_3ad848:
    // 0x3ad848: 0x1000014b  b           . + 4 + (0x14B << 2)
    ctx->pc = 0x3ad848u;
    {
        const bool branch_taken_0x3ad848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD848u;
        // 0x3ad84c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x3ad84cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad848) {
            ctx->pc = 0x3ADD78u;
            goto label_3add78;
        }
    }
    ctx->pc = 0x3AD850u;
label_3ad850:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = 0;
        uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        // 0x3ad850: 0x132503  sra         $a0, $s3, 20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r19)), 20)))));
        // 0x3ad854: 0x3610ffff  ori         $s0, $s0, 0xFFFF
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 | (uint64_t)(uint16_t)65535));
        // 0x3ad858: 0x3c020009  lui         $v0, 0x9
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)9 << 16)))));
        // 0x3ad85c: 0x34425f64  ori         $v0, $v0, 0x5F64
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)24420));
        // 0x3ad860: 0x2709824  and         $s3, $s3, $s0
        static_cast<void>(bb_r19 = static_cast<uint64_t>(bb_r19 & bb_r16));
        // 0x3ad864: 0x2621021  addu        $v0, $s3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), static_cast<uint32_t>(bb_r2))))));
        // 0x3ad868: 0x27c3fc01  addiu       $v1, $fp, -0x3FF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r30), 4294966273)))));
        // 0x3ad86c: 0x3c050010  lui         $a1, 0x10
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16 << 16)))));
        // 0x3ad870: 0x64f021  addu        $fp, $v1, $a0
        static_cast<void>(bb_r30 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x3ad874: 0x45a024  and         $s4, $v0, $a1
        static_cast<void>(bb_r20 = static_cast<uint64_t>(bb_r2 & bb_r5));
        // 0x3ad878: 0xc0202d  daddu       $a0, $a2, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3ad87c: 0x3c023ff0  lui         $v0, 0x3FF0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16368 << 16)))));
        // 0x3ad880: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x3ad884: 0x3183e  dsrl32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 >> (32 + 0)));
        // 0x3ad888: 0x2821026  xor         $v0, $s4, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r20 ^ bb_r2));
        // 0x3ad88c: 0x832024  and         $a0, $a0, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & bb_r3));
        // 0x3ad890: 0x531025  or          $v0, $v0, $s3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r19));
        // 0x3ad894: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x3ad898: 0x823025  or          $a2, $a0, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r4 | bb_r2));
        // 0x3ad89c: 0x141d03  sra         $v1, $s4, 20
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r20)), 20)))));
        // 0x3ad8a0: 0x3405ffc0  ori         $a1, $zero, 0xFFC0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472));
        // 0x3ad8a4: 0x52bbc  dsll32      $a1, $a1, 14
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 14)));
        // 0x3ad8a8: 0x3c3f021  addu        $fp, $fp, $v1
        static_cast<void>(bb_r30 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r30), static_cast<uint32_t>(bb_r3))))));
        // 0x3ad8ac: 0xc0c78b8  jal         func_31E2E0
        SET_GPR_U32(ctx, 31, 0x3AD8B4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
    }
    // 0x3ad8b0: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpsub_0x31e2e0, 0x31e2e0u, 0x3ad8b4u)) {
        return;
    }
    ctx->pc = 0x3AD8B4u;
label_3ad8b4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3ad8b4: 0x40a82d  daddu       $s5, $v0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ad8b8: 0x26620002  addiu       $v0, $s3, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), 2)))));
        // 0x3ad8bc: 0x501024  and         $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 16)));
        // 0x3ad8c0: 0x28420003  slti        $v0, $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3ad8c4: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    {
        const bool branch_taken_0x3ad8c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3ad8c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3ad8c4) {
            ctx->pc = 0x3ADA2Cu;
            goto label_3ada2c;
        }
    }
    // 0x3ad8cc: 0x2a0202d  daddu       $a0, $s5, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ad8d0: 0xc0c7a1c  jal         func_31E870
    SET_GPR_U32(ctx, 31, 0x3AD8D8u);
    // 0x3ad8d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x3ad8d8u)) {
        return;
    }
    ctx->pc = 0x3AD8D8u;
label_3ad8d8:
    // 0x3ad8d8: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x3ad8d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3ad8dc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3ad8d8) {
            ctx->pc = 0x3AD958u;
            goto label_3ad958;
        }
    }
    ctx->pc = 0x3AD8E0u;
    // 0x3ad8e0: 0x17c00003  bnez        $fp, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3ad8e0 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ad8e0) {
            ctx->pc = 0x3AD8F0u;
            goto label_3ad8f0;
        }
    }
    ctx->pc = 0x3AD8E8u;
label_3ad8e8:
    // 0x3ad8e8: 0x10000122  b           . + 4 + (0x122 << 2)
    {
        const bool branch_taken_0x3ad8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3ad8ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3ad8e8) {
            ctx->pc = 0x3ADD74u;
            goto label_3add74;
        }
    }
label_3ad8f0:
    // 0x3ad8f0: 0xc0c7a30  jal         func_31E8C0
    SET_GPR_U32(ctx, 31, 0x3AD8F8u);
    // 0x3ad8f4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &litodp_0x31e8c0, 0x31e8c0u, 0x3ad8f8u)) {
        return;
    }
    ctx->pc = 0x3AD8F8u;
label_3ad8f8:
    {
        uint64_t bb_r5 = 0;
        // 0x3ad8f8: 0x40b02d  daddu       $s6, $v0, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ad8fc: 0x3405ff98  ori         $a1, $zero, 0xFF98
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65432));
        // 0x3ad900: 0x52c38  dsll        $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 16));
        // 0x3ad904: 0x34a5b90b  ori         $a1, $a1, 0xB90B
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)47371));
        // 0x3ad908: 0x52c38  dsll        $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 16));
        // 0x3ad90c: 0x34a5fb80  ori         $a1, $a1, 0xFB80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)64384));
        // 0x3ad910: 0x52bb8  dsll        $a1, $a1, 14
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 14));
        // 0x3ad914: 0xc0c78d2  jal         func_31E348
        SET_GPR_U32(ctx, 31, 0x3AD91Cu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3ad918: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3ad91cu)) {
        return;
    }
    ctx->pc = 0x3AD91Cu;
label_3ad91c:
    {
        uint64_t bb_r5 = 0;
        // 0x3ad91c: 0x3405f7a8  ori         $a1, $zero, 0xF7A8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63400));
        // 0x3ad920: 0x52c38  dsll        $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 16));
        // 0x3ad924: 0x34a5e7bc  ori         $a1, $a1, 0xE7BC
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)59324));
        // 0x3ad928: 0x52c38  dsll        $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 16));
        // 0x3ad92c: 0x34a5d5e4  ori         $a1, $a1, 0xD5E4
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)54756));
        // 0x3ad930: 0x52bb8  dsll        $a1, $a1, 14
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 14));
        // 0x3ad934: 0x34a53c76  ori         $a1, $a1, 0x3C76
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)15478));
        // 0x3ad938: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ad93c: 0xc0c78d2  jal         func_31E348
        SET_GPR_U32(ctx, 31, 0x3AD944u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3ad940: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3ad944u)) {
        return;
    }
label_3ad944:
    // 0x3ad944: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ad948: 0xc0c78a2  jal         func_31E288
    SET_GPR_U32(ctx, 31, 0x3AD950u);
    // 0x3ad94c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpadd_0x31e288, 0x31e288u, 0x3ad950u)) {
        return;
    }
label_3ad950:
    // 0x3ad950: 0x10000109  b           . + 4 + (0x109 << 2)
    ctx->pc = 0x3ad950u;
    {
        const bool branch_taken_0x3ad950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD950u;
        // 0x3ad954: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x3ad954u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad950) {
            ctx->pc = 0x3ADD78u;
            goto label_3add78;
        }
    }
label_3ad958:
    // 0x3ad958: 0xc0c78d2  jal         func_31E348
    SET_GPR_U32(ctx, 31, 0x3AD960u);
    // 0x3ad95c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3ad960u)) {
        return;
    }
    ctx->pc = 0x3AD960u;
label_3ad960:
    {
        uint64_t bb_r5 = 0;
        // 0x3ad960: 0x3405ff55  ori         $a1, $zero, 0xFF55
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65365));
        // 0x3ad964: 0x52c78  dsll        $a1, $a1, 17
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 17));
        // 0x3ad968: 0x34a5aaaa  ori         $a1, $a1, 0xAAAA
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)43690));
        // 0x3ad96c: 0x52c38  dsll        $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 16));
        // 0x3ad970: 0x34a5aaaa  ori         $a1, $a1, 0xAAAA
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)43690));
        // 0x3ad974: 0x52b78  dsll        $a1, $a1, 13
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 13));
        // 0x3ad978: 0x34a51555  ori         $a1, $a1, 0x1555
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)5461));
        // 0x3ad97c: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ad980: 0xc0c78d2  jal         func_31E348
        SET_GPR_U32(ctx, 31, 0x3AD988u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3ad984: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3ad988u)) {
        return;
    }
    ctx->pc = 0x3AD988u;
label_3ad988:
    {
        uint64_t bb_r4 = 0;
        // 0x3ad988: 0x3404ff80  ori         $a0, $zero, 0xFF80
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408));
        // 0x3ad98c: 0x423bc  dsll32      $a0, $a0, 14
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << (32 + 14)));
        // 0x3ad990: 0xc0c78b8  jal         func_31E2E0
        SET_GPR_U32(ctx, 31, 0x3AD998u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3ad994: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpsub_0x31e2e0, 0x31e2e0u, 0x3ad998u)) {
        return;
    }
label_3ad998:
    // 0x3ad998: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ad99c: 0xc0c78d2  jal         func_31E348
    SET_GPR_U32(ctx, 31, 0x3AD9A4u);
    // 0x3ad9a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3ad9a4u)) {
        return;
    }
    ctx->pc = 0x3AD9A4u;
label_3ad9a4:
    // 0x3ad9a4: 0x17c00004  bnez        $fp, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3ad9a4 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        // 0x3ad9a8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3ad9a4) {
            ctx->pc = 0x3AD9B8u;
            goto label_3ad9b8;
        }
    }
    // 0x3ad9ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3ad9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ad9b0: 0x100000ee  b           . + 4 + (0xEE << 2)
    {
        const bool branch_taken_0x3ad9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3ad9b4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3ad9b0) {
            ctx->pc = 0x3ADD6Cu;
            goto label_3add6c;
        }
    }
label_3ad9b8:
    // 0x3ad9b8: 0xc0c7a30  jal         func_31E8C0
    SET_GPR_U32(ctx, 31, 0x3AD9C0u);
    // 0x3ad9bc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &litodp_0x31e8c0, 0x31e8c0u, 0x3ad9c0u)) {
        return;
    }
    ctx->pc = 0x3AD9C0u;
label_3ad9c0:
    {
        uint64_t bb_r5 = 0;
        // 0x3ad9c0: 0x40b02d  daddu       $s6, $v0, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ad9c4: 0x3405ff98  ori         $a1, $zero, 0xFF98
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65432));
        // 0x3ad9c8: 0x52c38  dsll        $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 16));
        // 0x3ad9cc: 0x34a5b90b  ori         $a1, $a1, 0xB90B
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)47371));
        // 0x3ad9d0: 0x52c38  dsll        $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 16));
        // 0x3ad9d4: 0x34a5fb80  ori         $a1, $a1, 0xFB80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)64384));
        // 0x3ad9d8: 0x52bb8  dsll        $a1, $a1, 14
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 14));
        // 0x3ad9dc: 0xc0c78d2  jal         func_31E348
        SET_GPR_U32(ctx, 31, 0x3AD9E4u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3ad9e0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3ad9e4u)) {
        return;
    }
    ctx->pc = 0x3AD9E4u;
label_3ad9e4:
    {
        uint64_t bb_r5 = 0;
        // 0x3ad9e4: 0x3405f7a8  ori         $a1, $zero, 0xF7A8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63400));
        // 0x3ad9e8: 0x52c38  dsll        $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 16));
        // 0x3ad9ec: 0x34a5e7bc  ori         $a1, $a1, 0xE7BC
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)59324));
        // 0x3ad9f0: 0x52c38  dsll        $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 16));
        // 0x3ad9f4: 0x34a5d5e4  ori         $a1, $a1, 0xD5E4
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)54756));
        // 0x3ad9f8: 0x52bb8  dsll        $a1, $a1, 14
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 14));
        // 0x3ad9fc: 0x34a53c76  ori         $a1, $a1, 0x3C76
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)15478));
        // 0x3ada00: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ada04: 0xc0c78d2  jal         func_31E348
        SET_GPR_U32(ctx, 31, 0x3ADA0Cu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3ada08: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3ada0cu)) {
        return;
    }
label_3ada0c:
    // 0x3ada0c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ada10: 0xc0c78b8  jal         func_31E2E0
    SET_GPR_U32(ctx, 31, 0x3ADA18u);
    // 0x3ada14: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpsub_0x31e2e0, 0x31e2e0u, 0x3ada18u)) {
        return;
    }
label_3ada18:
    // 0x3ada18: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ada1c: 0xc0c78b8  jal         func_31E2E0
    SET_GPR_U32(ctx, 31, 0x3ADA24u);
    // 0x3ada20: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpsub_0x31e2e0, 0x31e2e0u, 0x3ada24u)) {
        return;
    }
    ctx->pc = 0x3ADA24u;
label_3ada24:
    // 0x3ada24: 0x100000d0  b           . + 4 + (0xD0 << 2)
    {
        const bool branch_taken_0x3ada24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3ada28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3ada24) {
            ctx->pc = 0x3ADD68u;
            goto label_3add68;
        }
    }
    ctx->pc = 0x3ADA2Cu;
label_3ada2c:
    {
        uint64_t bb_r5 = 0;
        // 0x3ada2c: 0x34058000  ori         $a1, $zero, 0x8000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x3ada30: 0x52bfc  dsll32      $a1, $a1, 15
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 15)));
        // 0x3ada34: 0xc0c78a2  jal         func_31E288
        SET_GPR_U32(ctx, 31, 0x3ADA3Cu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3ada38: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpadd_0x31e288, 0x31e288u, 0x3ada3cu)) {
        return;
    }
label_3ada3c:
    // 0x3ada3c: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ada40: 0xc0c797c  jal         func_31E5F0
    SET_GPR_U32(ctx, 31, 0x3ADA48u);
    // 0x3ada44: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpdiv_0x31e5f0, 0x31e5f0u, 0x3ada48u)) {
        return;
    }
label_3ada48:
    // 0x3ada48: 0x40b82d  daddu       $s7, $v0, $zero
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ada4c: 0xc0c7a30  jal         func_31E8C0
    SET_GPR_U32(ctx, 31, 0x3ADA54u);
    // 0x3ada50: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &litodp_0x31e8c0, 0x31e8c0u, 0x3ada54u)) {
        return;
    }
    ctx->pc = 0x3ADA54u;
label_3ada54:
    {
        const uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        // 0x3ada54: 0x2e0202d  daddu       $a0, $s7, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r23 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ada58: 0x2e0282d  daddu       $a1, $s7, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r23 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ada5c: 0xc0c78d2  jal         func_31E348
        SET_GPR_U32(ctx, 31, 0x3ADA64u);
    }
    // 0x3ada60: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3ada64u)) {
        return;
    }
    ctx->pc = 0x3ADA64u;
label_3ada64:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r18 = 0;
        // 0x3ada64: 0x3c03fff9  lui         $v1, 0xFFF9
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65529 << 16)))));
        // 0x3ada68: 0x40902d  daddu       $s2, $v0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3ada6c: 0x3463eb86  ori         $v1, $v1, 0xEB86
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)60294));
        // 0x3ada70: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ada74: 0x263a021  addu        $s4, $s3, $v1
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), static_cast<uint32_t>(bb_r3)));
        // 0x3ada78: 0xc0c78d2  jal         func_31E348
        SET_GPR_U32(ctx, 31, 0x3ADA80u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x3ada7c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3ada80u)) {
        return;
    }
    ctx->pc = 0x3ADA80u;
label_3ada80:
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r16 = 0;
        // 0x3ada80: 0x3c100006  lui         $s0, 0x6
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)6 << 16)))));
        // 0x3ada84: 0x40882d  daddu       $s1, $v0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ada88: 0x3610b851  ori         $s0, $s0, 0xB851
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 | (uint64_t)(uint16_t)47185));
        // 0x3ada8c: 0x3405ff0e  ori         $a1, $zero, 0xFF0E
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65294));
        // 0x3ada90: 0x52c78  dsll        $a1, $a1, 17
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 17));
        // 0x3ada94: 0x34a5d04e  ori         $a1, $a1, 0xD04E
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)53326));
        // 0x3ada98: 0x52c38  dsll        $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 16));
        // 0x3ada9c: 0x34a583c6  ori         $a1, $a1, 0x83C6
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)33734));
        // 0x3adaa0: 0x52b78  dsll        $a1, $a1, 13
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 13));
        // 0x3adaa4: 0x34a5069f  ori         $a1, $a1, 0x69F
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)1695));
        // 0x3adaa8: 0x2138023  subu        $s0, $s0, $s3
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r16), GPR_U32(ctx, 19))))));
        // 0x3adaac: 0xc0c78d2  jal         func_31E348
        SET_GPR_U32(ctx, 31, 0x3ADAB4u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3adab0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3adab4u)) {
        return;
    }
    ctx->pc = 0x3ADAB4u;
label_3adab4:
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x3adab4: 0x290a025  or          $s4, $s4, $s0
        static_cast<void>(bb_r20 = static_cast<uint64_t>(bb_r20 | GPR_U64(ctx, 16)));
        // 0x3adab8: 0x3405ff31  ori         $a1, $zero, 0xFF31
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65329));
        // 0x3adabc: 0x52c38  dsll        $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 16));
        // 0x3adac0: 0x34a5c714  ori         $a1, $a1, 0xC714
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)50964));
        // 0x3adac4: 0x52c78  dsll        $a1, $a1, 17
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 17));
        // 0x3adac8: 0x34a5ec73  ori         $a1, $a1, 0xEC73
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)60531));
        // 0x3adacc: 0x52b78  dsll        $a1, $a1, 13
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 13));
        // 0x3adad0: 0x34a518af  ori         $a1, $a1, 0x18AF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)6319));
        // 0x3adad4: 0xc0c78a2  jal         func_31E288
        SET_GPR_U32(ctx, 31, 0x3ADADCu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x3adad8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpadd_0x31e288, 0x31e288u, 0x3adadcu)) {
        return;
    }
label_3adadc:
    // 0x3adadc: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3adae0: 0xc0c78d2  jal         func_31E348
    SET_GPR_U32(ctx, 31, 0x3ADAE8u);
    // 0x3adae4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3adae8u)) {
        return;
    }
    ctx->pc = 0x3ADAE8u;
label_3adae8:
    {
        uint64_t bb_r5 = 0;
        // 0x3adae8: 0x3405ff66  ori         $a1, $zero, 0xFF66
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65382));
        // 0x3adaec: 0x52c78  dsll        $a1, $a1, 17
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 17));
        // 0x3adaf0: 0x34a5cccc  ori         $a1, $a1, 0xCCCC
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)52428));
        // 0x3adaf4: 0x52c38  dsll        $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 16));
        // 0x3adaf8: 0x34a5ccbf  ori         $a1, $a1, 0xCCBF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)52415));
        // 0x3adafc: 0x52b78  dsll        $a1, $a1, 13
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 13));
        // 0x3adb00: 0x34a51a04  ori         $a1, $a1, 0x1A04
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)6660));
        // 0x3adb04: 0xc0c78a2  jal         func_31E288
        SET_GPR_U32(ctx, 31, 0x3ADB0Cu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3adb08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpadd_0x31e288, 0x31e288u, 0x3adb0cu)) {
        return;
    }
label_3adb0c:
    // 0x3adb0c: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3adb10: 0xc0c78d2  jal         func_31E348
    SET_GPR_U32(ctx, 31, 0x3ADB18u);
    // 0x3adb14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3adb18u)) {
        return;
    }
    ctx->pc = 0x3ADB18u;
label_3adb18:
    {
        uint64_t bb_r5 = 0;
        // 0x3adb18: 0x3405ff0b  ori         $a1, $zero, 0xFF0B
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65291));
        // 0x3adb1c: 0x52c38  dsll        $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 16));
        // 0x3adb20: 0x34a5c44b  ori         $a1, $a1, 0xC44B
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)50251));
        // 0x3adb24: 0x52c78  dsll        $a1, $a1, 17
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 17));
        // 0x3adb28: 0x34a5f9f2  ori         $a1, $a1, 0xF9F2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)63986));
        // 0x3adb2c: 0x52b78  dsll        $a1, $a1, 13
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 13));
        // 0x3adb30: 0x34a51244  ori         $a1, $a1, 0x1244
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)4676));
        // 0x3adb34: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3adb38: 0xc0c78d2  jal         func_31E348
        SET_GPR_U32(ctx, 31, 0x3ADB40u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3adb3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3adb40u)) {
        return;
    }
    ctx->pc = 0x3ADB40u;
label_3adb40:
    {
        uint64_t bb_r5 = 0;
        // 0x3adb40: 0x3405ff1d  ori         $a1, $zero, 0xFF1D
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65309));
        // 0x3adb44: 0x52cf8  dsll        $a1, $a1, 19
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 19));
        // 0x3adb48: 0x34a5cc92  ori         $a1, $a1, 0xCC92
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)52370));
        // 0x3adb4c: 0x52c38  dsll        $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 16));
        // 0x3adb50: 0x34a5d960  ori         $a1, $a1, 0xD960
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)55648));
        // 0x3adb54: 0x52af8  dsll        $a1, $a1, 11
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 11));
        // 0x3adb58: 0x34a503de  ori         $a1, $a1, 0x3DE
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)990));
        // 0x3adb5c: 0xc0c78a2  jal         func_31E288
        SET_GPR_U32(ctx, 31, 0x3ADB64u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3adb60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpadd_0x31e288, 0x31e288u, 0x3adb64u)) {
        return;
    }
label_3adb64:
    // 0x3adb64: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3adb68: 0xc0c78d2  jal         func_31E348
    SET_GPR_U32(ctx, 31, 0x3ADB70u);
    // 0x3adb6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3adb70u)) {
        return;
    }
    ctx->pc = 0x3ADB70u;
label_3adb70:
    {
        uint64_t bb_r5 = 0;
        // 0x3adb70: 0x3405ff49  ori         $a1, $zero, 0xFF49
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65353));
        // 0x3adb74: 0x52cb8  dsll        $a1, $a1, 18
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 18));
        // 0x3adb78: 0x34a59249  ori         $a1, $a1, 0x9249
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)37449));
        // 0x3adb7c: 0x52c78  dsll        $a1, $a1, 17
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 17));
        // 0x3adb80: 0x34a58452  ori         $a1, $a1, 0x8452
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)33874));
        // 0x3adb84: 0x52af8  dsll        $a1, $a1, 11
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 11));
        // 0x3adb88: 0x34a50359  ori         $a1, $a1, 0x359
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)857));
        // 0x3adb8c: 0xc0c78a2  jal         func_31E288
        SET_GPR_U32(ctx, 31, 0x3ADB94u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3adb90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpadd_0x31e288, 0x31e288u, 0x3adb94u)) {
        return;
    }
label_3adb94:
    // 0x3adb94: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3adb98: 0xc0c78d2  jal         func_31E348
    SET_GPR_U32(ctx, 31, 0x3ADBA0u);
    // 0x3adb9c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3adba0u)) {
        return;
    }
    ctx->pc = 0x3ADBA0u;
label_3adba0:
    {
        uint64_t bb_r5 = 0;
        // 0x3adba0: 0x3405ff95  ori         $a1, $zero, 0xFF95
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65429));
        // 0x3adba4: 0x52c78  dsll        $a1, $a1, 17
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 17));
        // 0x3adba8: 0x34a5aaaa  ori         $a1, $a1, 0xAAAA
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)43690));
        // 0x3adbac: 0x52c38  dsll        $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 16));
        // 0x3adbb0: 0x34a5aaaa  ori         $a1, $a1, 0xAAAA
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)43690));
        // 0x3adbb4: 0x52b78  dsll        $a1, $a1, 13
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 13));
        // 0x3adbb8: 0x34a51593  ori         $a1, $a1, 0x1593
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)5523));
        // 0x3adbbc: 0xc0c78a2  jal         func_31E288
        SET_GPR_U32(ctx, 31, 0x3ADBC4u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3adbc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpadd_0x31e288, 0x31e288u, 0x3adbc4u)) {
        return;
    }
label_3adbc4:
    // 0x3adbc4: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3adbc8: 0xc0c78d2  jal         func_31E348
    SET_GPR_U32(ctx, 31, 0x3ADBD0u);
    // 0x3adbcc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3adbd0u)) {
        return;
    }
label_3adbd0:
    // 0x3adbd0: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3adbd4: 0xc0c78a2  jal         func_31E288
    SET_GPR_U32(ctx, 31, 0x3ADBDCu);
    // 0x3adbd8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpadd_0x31e288, 0x31e288u, 0x3adbdcu)) {
        return;
    }
    ctx->pc = 0x3ADBDCu;
label_3adbdc:
    // 0x3adbdc: 0x1a800039  blez        $s4, . + 4 + (0x39 << 2)
    {
        const bool branch_taken_0x3adbdc = (GPR_S64(ctx, 20) <= 0);
        // 0x3adbe0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3adbdc) {
            ctx->pc = 0x3ADCC4u;
            goto label_3adcc4;
        }
    }
    ctx->pc = 0x3ADBE4u;
    {
        uint64_t bb_r5 = 0;
        // 0x3adbe4: 0x3405ff80  ori         $a1, $zero, 0xFF80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408));
        // 0x3adbe8: 0x52bbc  dsll32      $a1, $a1, 14
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 14)));
        // 0x3adbec: 0xc0c78d2  jal         func_31E348
        SET_GPR_U32(ctx, 31, 0x3ADBF4u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3adbf0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3adbf4u)) {
        return;
    }
label_3adbf4:
    // 0x3adbf4: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3adbf8: 0xc0c78d2  jal         func_31E348
    SET_GPR_U32(ctx, 31, 0x3ADC00u);
    // 0x3adbfc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3adc00u)) {
        return;
    }
    ctx->pc = 0x3ADC00u;
label_3adc00:
    // 0x3adc00: 0x17c0000c  bnez        $fp, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x3adc00 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        // 0x3adc04: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3adc00) {
            ctx->pc = 0x3ADC34u;
            goto label_3adc34;
        }
    }
    // 0x3adc08: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3adc0c: 0xc0c78a2  jal         func_31E288
    SET_GPR_U32(ctx, 31, 0x3ADC14u);
    // 0x3adc10: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpadd_0x31e288, 0x31e288u, 0x3adc14u)) {
        return;
    }
label_3adc14:
    // 0x3adc14: 0x2e0202d  daddu       $a0, $s7, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3adc18: 0xc0c78d2  jal         func_31E348
    SET_GPR_U32(ctx, 31, 0x3ADC20u);
    // 0x3adc1c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3adc20u)) {
        return;
    }
label_3adc20:
    // 0x3adc20: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3adc24: 0xc0c78b8  jal         func_31E2E0
    SET_GPR_U32(ctx, 31, 0x3ADC2Cu);
    // 0x3adc28: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpsub_0x31e2e0, 0x31e2e0u, 0x3adc2cu)) {
        return;
    }
    ctx->pc = 0x3ADC2Cu;
label_3adc2c:
    // 0x3adc2c: 0x1000004e  b           . + 4 + (0x4E << 2)
    {
        const bool branch_taken_0x3adc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3adc30: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3adc2c) {
            ctx->pc = 0x3ADD68u;
            goto label_3add68;
        }
    }
    ctx->pc = 0x3ADC34u;
label_3adc34:
    {
        uint64_t bb_r5 = 0;
        // 0x3adc34: 0x3405ff98  ori         $a1, $zero, 0xFF98
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65432));
        // 0x3adc38: 0x52c38  dsll        $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 16));
        // 0x3adc3c: 0x34a5b90b  ori         $a1, $a1, 0xB90B
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)47371));
        // 0x3adc40: 0x52c38  dsll        $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 16));
        // 0x3adc44: 0x34a5fb80  ori         $a1, $a1, 0xFB80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)64384));
        // 0x3adc48: 0x52bb8  dsll        $a1, $a1, 14
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 14));
        // 0x3adc4c: 0xc0c78d2  jal         func_31E348
        SET_GPR_U32(ctx, 31, 0x3ADC54u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3adc50: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3adc54u)) {
        return;
    }
label_3adc54:
    // 0x3adc54: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3adc58: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3adc5c: 0xc0c78a2  jal         func_31E288
    SET_GPR_U32(ctx, 31, 0x3ADC64u);
    // 0x3adc60: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpadd_0x31e288, 0x31e288u, 0x3adc64u)) {
        return;
    }
label_3adc64:
    // 0x3adc64: 0x2e0202d  daddu       $a0, $s7, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3adc68: 0xc0c78d2  jal         func_31E348
    SET_GPR_U32(ctx, 31, 0x3ADC70u);
    // 0x3adc6c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3adc70u)) {
        return;
    }
    ctx->pc = 0x3ADC70u;
label_3adc70:
    {
        uint64_t bb_r5 = 0;
        // 0x3adc70: 0x3405f7a8  ori         $a1, $zero, 0xF7A8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63400));
        // 0x3adc74: 0x52c38  dsll        $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 16));
        // 0x3adc78: 0x34a5e7bc  ori         $a1, $a1, 0xE7BC
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)59324));
        // 0x3adc7c: 0x52c38  dsll        $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 16));
        // 0x3adc80: 0x34a5d5e4  ori         $a1, $a1, 0xD5E4
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)54756));
        // 0x3adc84: 0x52bb8  dsll        $a1, $a1, 14
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 14));
        // 0x3adc88: 0x34a53c76  ori         $a1, $a1, 0x3C76
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)15478));
        // 0x3adc8c: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3adc90: 0xc0c78d2  jal         func_31E348
        SET_GPR_U32(ctx, 31, 0x3ADC98u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3adc94: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3adc98u)) {
        return;
    }
label_3adc98:
    // 0x3adc98: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3adc9c: 0xc0c78a2  jal         func_31E288
    SET_GPR_U32(ctx, 31, 0x3ADCA4u);
    // 0x3adca0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpadd_0x31e288, 0x31e288u, 0x3adca4u)) {
        return;
    }
label_3adca4:
    // 0x3adca4: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3adca8: 0xc0c78b8  jal         func_31E2E0
    SET_GPR_U32(ctx, 31, 0x3ADCB0u);
    // 0x3adcac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpsub_0x31e2e0, 0x31e2e0u, 0x3adcb0u)) {
        return;
    }
label_3adcb0:
    // 0x3adcb0: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3adcb4: 0xc0c78b8  jal         func_31E2E0
    SET_GPR_U32(ctx, 31, 0x3ADCBCu);
    // 0x3adcb8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpsub_0x31e2e0, 0x31e2e0u, 0x3adcbcu)) {
        return;
    }
    ctx->pc = 0x3ADCBCu;
label_3adcbc:
    // 0x3adcbc: 0x1000002a  b           . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x3adcbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3adcc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3adcbc) {
            ctx->pc = 0x3ADD68u;
            goto label_3add68;
        }
    }
    ctx->pc = 0x3ADCC4u;
label_3adcc4:
    // 0x3adcc4: 0x13c00022  beqz        $fp, . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x3adcc4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        // 0x3adcc8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3adcc4) {
            ctx->pc = 0x3ADD50u;
            goto label_3add50;
        }
    }
    ctx->pc = 0x3ADCCCu;
    {
        uint64_t bb_r5 = 0;
        // 0x3adccc: 0x3405ff98  ori         $a1, $zero, 0xFF98
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65432));
        // 0x3adcd0: 0x52c38  dsll        $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 16));
        // 0x3adcd4: 0x34a5b90b  ori         $a1, $a1, 0xB90B
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)47371));
        // 0x3adcd8: 0x52c38  dsll        $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 16));
        // 0x3adcdc: 0x34a5fb80  ori         $a1, $a1, 0xFB80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)64384));
        // 0x3adce0: 0x52bb8  dsll        $a1, $a1, 14
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 14));
        // 0x3adce4: 0xc0c78d2  jal         func_31E348
        SET_GPR_U32(ctx, 31, 0x3ADCECu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3adce8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3adcecu)) {
        return;
    }
label_3adcec:
    // 0x3adcec: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3adcf0: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3adcf4: 0xc0c78b8  jal         func_31E2E0
    SET_GPR_U32(ctx, 31, 0x3ADCFCu);
    // 0x3adcf8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpsub_0x31e2e0, 0x31e2e0u, 0x3adcfcu)) {
        return;
    }
label_3adcfc:
    // 0x3adcfc: 0x2e0202d  daddu       $a0, $s7, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3add00: 0xc0c78d2  jal         func_31E348
    SET_GPR_U32(ctx, 31, 0x3ADD08u);
    // 0x3add04: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3add08u)) {
        return;
    }
    ctx->pc = 0x3ADD08u;
label_3add08:
    {
        uint64_t bb_r5 = 0;
        // 0x3add08: 0x3405f7a8  ori         $a1, $zero, 0xF7A8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63400));
        // 0x3add0c: 0x52c38  dsll        $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 16));
        // 0x3add10: 0x34a5e7bc  ori         $a1, $a1, 0xE7BC
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)59324));
        // 0x3add14: 0x52c38  dsll        $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 16));
        // 0x3add18: 0x34a5d5e4  ori         $a1, $a1, 0xD5E4
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)54756));
        // 0x3add1c: 0x52bb8  dsll        $a1, $a1, 14
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 14));
        // 0x3add20: 0x34a53c76  ori         $a1, $a1, 0x3C76
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)15478));
        // 0x3add24: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3add28: 0xc0c78d2  jal         func_31E348
        SET_GPR_U32(ctx, 31, 0x3ADD30u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3add2c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3add30u)) {
        return;
    }
label_3add30:
    // 0x3add30: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3add34: 0xc0c78b8  jal         func_31E2E0
    SET_GPR_U32(ctx, 31, 0x3ADD3Cu);
    // 0x3add38: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpsub_0x31e2e0, 0x31e2e0u, 0x3add3cu)) {
        return;
    }
label_3add3c:
    // 0x3add3c: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3add40: 0xc0c78b8  jal         func_31E2E0
    SET_GPR_U32(ctx, 31, 0x3ADD48u);
    // 0x3add44: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpsub_0x31e2e0, 0x31e2e0u, 0x3add48u)) {
        return;
    }
    ctx->pc = 0x3ADD48u;
label_3add48:
    // 0x3add48: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3add48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3add4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3add48) {
            ctx->pc = 0x3ADD68u;
            goto label_3add68;
        }
    }
label_3add50:
    // 0x3add50: 0xc0c78b8  jal         func_31E2E0
    SET_GPR_U32(ctx, 31, 0x3ADD58u);
    // 0x3add54: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpsub_0x31e2e0, 0x31e2e0u, 0x3add58u)) {
        return;
    }
label_3add58:
    // 0x3add58: 0x2e0202d  daddu       $a0, $s7, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3add5c: 0xc0c78d2  jal         func_31E348
    SET_GPR_U32(ctx, 31, 0x3ADD64u);
    // 0x3add60: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpmul_0x31e348, 0x31e348u, 0x3add64u)) {
        return;
    }
label_3add64:
    // 0x3add64: 0x2a0202d  daddu       $a0, $s5, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3add68:
    // 0x3add68: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3add6c:
    // 0x3add6c: 0xc0c78b8  jal         func_31E2E0
    SET_GPR_U32(ctx, 31, 0x3ADD74u);
    if (!runtime->callDirectStatic(rdram, ctx, &dpsub_0x31e2e0, 0x31e2e0u, 0x3add74u)) {
        return;
    }
label_3add74:
    // 0x3add74: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3add74u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x3add74u));
label_3add78:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3add78: 0x7bb10080  lq          $s1, 0x80($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x3ADD78u));
        // 0x3add7c: 0x7bb20070  lq          $s2, 0x70($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x3ADD7Cu));
        // 0x3add80: 0x7bb30060  lq          $s3, 0x60($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x3ADD80u));
        // 0x3add84: 0x7bb40050  lq          $s4, 0x50($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x3ADD84u));
        // 0x3add88: 0x7bb50040  lq          $s5, 0x40($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x3ADD88u));
        // 0x3add8c: 0x7bb60030  lq          $s6, 0x30($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x3ADD8Cu));
        // 0x3add90: 0x7bb70020  lq          $s7, 0x20($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3ADD90u));
        // 0x3add94: 0x7bbe0010  lq          $fp, 0x10($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3ADD94u));
        // 0x3add98: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3ADD98u));
    }
    // 0x3add9c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3adda0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADD9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3adda4: 0x0  nop
    // NOP
    ctx->pc = 0x3adda8u;
}