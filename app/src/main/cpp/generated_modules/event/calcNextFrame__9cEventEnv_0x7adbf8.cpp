#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: calcNextFrame__9cEventEnv
// Address: 0x7adbf8 - 0x7add28
void calcNextFrame__9cEventEnv_0x7adbf8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("calcNextFrame__9cEventEnv_0x7adbf8");
#endif

    if (__builtin_expect(ctx->pc != 0x7adbf8u, 0)) {
        switch (ctx->pc) {
            case 0x7adc24u: goto label_7adc24;
            case 0x7adc34u: goto label_7adc34;
            case 0x7adc3cu: goto label_7adc3c;
            case 0x7adc4cu: goto label_7adc4c;
            case 0x7adcd8u: goto label_7adcd8;
            case 0x7adce8u: goto label_7adce8;
            case 0x7adcf8u: goto label_7adcf8;
            case 0x7add08u: goto label_7add08;
            case 0x7add10u: goto label_7add10;
            default: break;
        }
    }


    ctx->pc = 0x7adbf8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x7adbf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x7adbfc: 0x3c051000  lui         $a1, 0x1000
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
        // 0x7adc00: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ADC00u);
        // 0x7adc04: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7adc08: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ADC08u);
        // 0x7adc0c: 0x3c10007b  lui         $s0, 0x7B
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)123 << 16));
        // 0x7adc10: 0x26105280  addiu       $s0, $s0, 0x5280
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 21120));
        // 0x7adc14: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7adc18: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ADC18u);
        // 0x7adc1c: 0xc1ed1e0  jal         func_7B4780
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x7ADC24u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x7adc20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &flagSet__9cEventEnvQ29cEventEnv5eFlagb_0x7b4780, 0x7B4780u, 0x7ADC24u)) {
        return;
    }
label_7adc24:
    // 0x7adc24: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7adc28: 0x3c052000  lui         $a1, 0x2000
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8192 << 16));
    // 0x7adc2c: 0xc1ed1e0  jal         func_7B4780
    SET_GPR_U32(ctx, 31, 0x7ADC34u);
    // 0x7adc30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &flagSet__9cEventEnvQ29cEventEnv5eFlagb_0x7b4780, 0x7B4780u, 0x7ADC34u)) {
        return;
    }
label_7adc34:
    // 0x7adc34: 0xc1ebafa  jal         func_7AEBE8
    SET_GPR_U32(ctx, 31, 0x7ADC3Cu);
    // 0x7adc38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &debugIsEditMode__C9cEventEnv_0x7aebe8, 0x7AEBE8u, 0x7ADC3Cu)) {
        return;
    }
    ctx->pc = 0x7ADC3Cu;
label_7adc3c:
    // 0x7adc3c: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    {
        const bool branch_taken_0x7adc3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7adc40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7adc3c) {
            ctx->pc = 0x7ADD14u;
            goto label_7add14;
        }
    }
    // 0x7adc44: 0xc1eb9c2  jal         func_7AE708
    SET_GPR_U32(ctx, 31, 0x7ADC4Cu);
    // 0x7adc48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &checkSkip__9cEventEnv_0x7ae708, 0x7AE708u, 0x7ADC4Cu)) {
        return;
    }
    ctx->pc = 0x7ADC4Cu;
label_7adc4c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x7adc4c: 0x8e230028  lw          $v1, 0x28($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 40), ctx->pc = 0x7ADC4Cu)))));
        // 0x7adc50: 0x311ba  dsrl        $v0, $v1, 6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 >> 6));
        // 0x7adc54: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7adc58: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7adc58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7adc5c: 0x2402ffbf  addiu       $v0, $zero, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
        if (branch_taken_0x7adc58) {
            ctx->pc = 0x7ADC6Cu;
            goto label_7adc6c;
        }
    }
    // 0x7adc60: 0x621024  and         $v0, $v1, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7adc64: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x7adc64u;
    {
        const bool branch_taken_0x7adc64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADC64u;
        // 0x7adc68: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2), 0x7adc68u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adc64) {
            ctx->pc = 0x7ADD08u;
            goto label_7add08;
        }
    }
    ctx->pc = 0x7ADC6Cu;
label_7adc6c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x7adc6c: 0xc6200014  lwc1        $f0, 0x14($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 20), ctx->pc = 0x7ADC6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7adc70: 0x24040001  addiu       $a0, $zero, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7adc74: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x7adc78: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x7adc7c: 0x8e220010  lw          $v0, 0x10($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7ADC7Cu)))));
        // 0x7adc80: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x7adc84: 0x8e230004  lw          $v1, 0x4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7ADC84u)))));
        // 0x7adc88: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x7adc8c: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x7adc90: 0xe620001c  swc1        $f0, 0x1C($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 28), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7ADC90u); }
        // 0x7adc94: 0x90430000  lbu         $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7ADC94u))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x7adc98: 0x10640011  beq         $v1, $a0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x7adc98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        // 0x7adc9c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x7adc98) {
            ctx->pc = 0x7ADCE0u;
            goto label_7adce0;
        }
    }
    ctx->pc = 0x7ADCA0u;
    // 0x7adca0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7adca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7adca4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x7adca0) {
            ctx->pc = 0x7ADCB8u;
            goto label_7adcb8;
        }
    }
    ctx->pc = 0x7ADCA8u;
    // 0x7adca8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x7adca8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7adca8) {
            ctx->pc = 0x7ADCD0u;
            goto label_7adcd0;
        }
    }
    ctx->pc = 0x7ADCB0u;
    // 0x7adcb0: 0x10000015  b           . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x7adcb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7adcb0) {
            ctx->pc = 0x7ADD08u;
            goto label_7add08;
        }
    }
    ctx->pc = 0x7ADCB8u;
label_7adcb8:
    // 0x7adcb8: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x7adcb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x7adcbc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x7adcb8) {
            ctx->pc = 0x7ADCF0u;
            goto label_7adcf0;
        }
    }
    ctx->pc = 0x7ADCC0u;
    // 0x7adcc0: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x7adcc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7adcc0) {
            ctx->pc = 0x7ADD00u;
            goto label_7add00;
        }
    }
    ctx->pc = 0x7ADCC8u;
    // 0x7adcc8: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x7adcc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7adcc8) {
            ctx->pc = 0x7ADD08u;
            goto label_7add08;
        }
    }
label_7adcd0:
    // 0x7adcd0: 0xc1eb74a  jal         func_7ADD28
    SET_GPR_U32(ctx, 31, 0x7ADCD8u);
    // 0x7adcd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &calcNextFrameNormal__9cEventEnv_0x7add28, 0x7ADD28u, 0x7ADCD8u)) {
        return;
    }
    ctx->pc = 0x7ADCD8u;
label_7adcd8:
    // 0x7adcd8: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x7adcd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7adcd8) {
            ctx->pc = 0x7ADD08u;
            goto label_7add08;
        }
    }
label_7adce0:
    // 0x7adce0: 0xc1eb796  jal         func_7ADE58
    SET_GPR_U32(ctx, 31, 0x7ADCE8u);
    // 0x7adce4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &calcNextFrameLoop__9cEventEnv_0x7ade58, 0x7ADE58u, 0x7ADCE8u)) {
        return;
    }
    ctx->pc = 0x7ADCE8u;
label_7adce8:
    // 0x7adce8: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7adce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7adce8) {
            ctx->pc = 0x7ADD08u;
            goto label_7add08;
        }
    }
label_7adcf0:
    // 0x7adcf0: 0xc1eb7ae  jal         func_7ADEB8
    SET_GPR_U32(ctx, 31, 0x7ADCF8u);
    // 0x7adcf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &calcNextFrameStop__9cEventEnv_0x7adeb8, 0x7ADEB8u, 0x7ADCF8u)) {
        return;
    }
    ctx->pc = 0x7ADCF8u;
label_7adcf8:
    // 0x7adcf8: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7adcf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7adcf8) {
            ctx->pc = 0x7ADD08u;
            goto label_7add08;
        }
    }
label_7add00:
    // 0x7add00: 0xc1eb846  jal         func_7AE118
    SET_GPR_U32(ctx, 31, 0x7ADD08u);
    // 0x7add04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &calcNextFrameClip__9cEventEnv_0x7ae118, 0x7AE118u, 0x7ADD08u)) {
        return;
    }
label_7add08:
    // 0x7add08: 0xc1eb952  jal         func_7AE548
    SET_GPR_U32(ctx, 31, 0x7ADD10u);
    // 0x7add0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &isEndQuitFadeOut__9cEventEnv_0x7ae548, 0x7AE548u, 0x7ADD10u)) {
        return;
    }
label_7add10:
    // 0x7add10: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7add10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7add14:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7add14: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7ADD14u));
        // 0x7add18: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7ADD18u));
        // 0x7add1c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7ADD1Cu));
    }
    // 0x7add20: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7add24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ADD20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ADD28u;
}
} // namespace gh_event
