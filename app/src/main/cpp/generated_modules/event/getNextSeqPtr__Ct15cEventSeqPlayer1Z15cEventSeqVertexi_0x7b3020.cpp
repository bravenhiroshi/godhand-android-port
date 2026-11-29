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
// Function: getNextSeqPtr__Ct15cEventSeqPlayer1Z15cEventSeqVertexi
// Address: 0x7b3020 - 0x7b31b0
void getNextSeqPtr__Ct15cEventSeqPlayer1Z15cEventSeqVertexi_0x7b3020(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("getNextSeqPtr__Ct15cEventSeqPlayer1Z15cEventSeqVertexi_0x7b3020");
#endif

    if (__builtin_expect(ctx->pc != 0x7b3020u, 0)) {
        switch (ctx->pc) {
            case 0x7b3064u: goto label_7b3064;
            case 0x7b3074u: goto label_7b3074;
            case 0x7b3084u: goto label_7b3084;
            case 0x7b30b0u: goto label_7b30b0;
            default: break;
        }
    }


    ctx->pc = 0x7b3020u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x7b3020: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x7b3024: 0x7fb50010  sq          $s5, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B3024u);
        // 0x7b3028: 0x7fb00060  sq          $s0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B3028u);
        // 0x7b302c: 0xa0a82d  daddu       $s5, $a1, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b3030: 0x7fb10050  sq          $s1, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B3030u);
        // 0x7b3034: 0x3c10007b  lui         $s0, 0x7B
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)123 << 16));
        // 0x7b3038: 0x7fb30030  sq          $s3, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B3038u);
        // 0x7b303c: 0x158e00  sll         $s1, $s5, 24
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 21), 24));
        // 0x7b3040: 0x261058d8  addiu       $s0, $s0, 0x58D8
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 22744));
        // 0x7b3044: 0x118e03  sra         $s1, $s1, 24
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
        // 0x7b3048: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b304c: 0x7fb20040  sq          $s2, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B304Cu);
        // 0x7b3050: 0x7fb40020  sq          $s4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B3050u);
        // 0x7b3054: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7b3058: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B3058u);
        // 0x7b305c: 0xc1ec13a  jal         func_7B04E8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x7B3064u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x7b3060: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getMotionNo__C12cEventMotionSc_0x7b04e8, 0x7B04E8u, 0x7B3064u)) {
        return;
    }
label_7b3064:
    // 0x7b3064: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b3068: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b306c: 0xc1ec148  jal         func_7B0520
    SET_GPR_U32(ctx, 31, 0x7B3074u);
    // 0x7b3070: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getMotionType__C12cEventMotionSc_0x7b0520, 0x7B0520u, 0x7B3074u)) {
        return;
    }
label_7b3074:
    // 0x7b3074: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b3078: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b307c: 0xc1ec156  jal         func_7B0558
    SET_GPR_U32(ctx, 31, 0x7B3084u);
    // 0x7b3080: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getMotionFrame__C12cEventMotionSc_0x7b0558, 0x7B0558u, 0x7B3084u)) {
        return;
    }
label_7b3084:
    // 0x7b3084: 0x46000046  mov.s       $f1, $f0
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x7b3088: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b308c: 0x2402ffff  addiu       $v0, $zero, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7b3090: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7b3090u;
    {
        const bool branch_taken_0x7b3090 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x7B3094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3090u;
        // 0x7b3094: 0x8e660010  lw          $a2, 0x10($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 16), 0x7b3094u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3090) {
            ctx->pc = 0x7B30A0u;
            goto label_7b30a0;
        }
    }
    ctx->pc = 0x7B3098u;
    // 0x7b3098: 0x1000003b  b           . + 4 + (0x3B << 2)
    {
        const bool branch_taken_0x7b3098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7b309c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7b3098) {
            ctx->pc = 0x7B3188u;
            goto label_7b3188;
        }
    }
label_7b30a0:
    // 0x7b30a0: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x7b30a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 20), 0x7b30a0u));
    // 0x7b30a4: 0x18800038  blez        $a0, . + 4 + (0x38 << 2)
    {
        const bool branch_taken_0x7b30a4 = (GPR_S64(ctx, 4) <= 0);
        // 0x7b30a8: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7b30a4) {
            ctx->pc = 0x7B3188u;
            goto label_7b3188;
        }
    }
    // 0x7b30ac: 0x24080001  addiu       $t0, $zero, 0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b30b0:
    // 0x7b30b0: 0x80c20005  lb          $v0, 0x5($a2)
    ctx->pc = 0x7b30b0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 5), 0x7b30b0u));
    // 0x7b30b4: 0x54550031  bnel        $v0, $s5, . + 4 + (0x31 << 2)
    {
        const bool branch_taken_0x7b30b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x7b30b4) {
            // 0x7b30b8: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->pc = 0x7B317Cu;
            goto label_7b317c;
        }
    }
    ctx->pc = 0x7B30BCu;
    {
        uint64_t bb_r3 = 0;
        // 0x7b30bc: 0x90c30003  lbu         $v1, 0x3($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 6), 3), ctx->pc = 0x7B30BCu))));
        // 0x7b30c0: 0x74102a  slt         $v0, $v1, $s4
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7b30c4: 0x5440002d  bnel        $v0, $zero, . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x7b30c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b30c4) {
            // 0x7b30c8: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->pc = 0x7B317Cu;
            goto label_7b317c;
        }
    }
    ctx->pc = 0x7B30CCu;
    // 0x7b30cc: 0x14740012  bne         $v1, $s4, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x7b30cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x7b30cc) {
            ctx->pc = 0x7B3118u;
            goto label_7b3118;
        }
    }
    // 0x7b30d4: 0x90c20004  lbu         $v0, 0x4($a2)
    ctx->pc = 0x7b30d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 4), 0x7b30d4u));
    // 0x7b30d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7b30d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b30d8) {
            ctx->pc = 0x7B30F0u;
            goto label_7b30f0;
        }
    }
    ctx->pc = 0x7B30E0u;
    // 0x7b30e0: 0x52480026  beql        $s2, $t0, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x7b30e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 8));
        if (branch_taken_0x7b30e0) {
            // 0x7b30e4: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->pc = 0x7B317Cu;
            goto label_7b317c;
        }
    }
    // 0x7b30e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7b30e8u;
    {
        const bool branch_taken_0x7b30e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B30ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B30E8u;
        // 0x7b30ec: 0x84c20006  lh          $v0, 0x6($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 6), 6), 0x7b30ecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b30e8) {
            ctx->pc = 0x7B30FCu;
            goto label_7b30fc;
        }
    }
    ctx->pc = 0x7B30F0u;
label_7b30f0:
    // 0x7b30f0: 0x16480009  bne         $s2, $t0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x7b30f0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 8));
        if (branch_taken_0x7b30f0) {
            ctx->pc = 0x7B3118u;
            goto label_7b3118;
        }
    }
    // 0x7b30f8: 0x84c20006  lh          $v0, 0x6($a2)
    ctx->pc = 0x7b30f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 6), 6), 0x7b30f8u));
label_7b30fc:
    {
        float bb_f0 = 0.0f;
        // 0x7b30fc: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x7b3100: 0x0  nop
        // NOP
        // 0x7b3104: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x7b3108: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x7b310c: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x7b3110: 0x4503001a  bc1tl       . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x7b3110 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b3110) {
            // 0x7b3114: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->pc = 0x7B317Cu;
            goto label_7b317c;
        }
    }
    ctx->pc = 0x7B3118u;
label_7b3118:
    // 0x7b3118: 0x50e00017  beql        $a3, $zero, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x7b3118 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b3118) {
            // 0x7b311c: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x7B3178u;
            goto label_7b3178;
        }
    }
    ctx->pc = 0x7B3120u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x7b3120: 0x90c50003  lbu         $a1, 0x3($a2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 6), 3), ctx->pc = 0x7B3120u))));
        // 0x7b3124: 0x90e30003  lbu         $v1, 0x3($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 7), 3), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x7B3124u))));
        // 0x7b3128: 0x65102b  sltu        $v0, $v1, $a1
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)bb_r5) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7b312c: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x7b312c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b312c) {
            // 0x7b3130: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->pc = 0x7B317Cu;
            goto label_7b317c;
        }
    }
    ctx->pc = 0x7B3134u;
    // 0x7b3134: 0x54a30010  bnel        $a1, $v1, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x7b3134 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x7b3134) {
            // 0x7b3138: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x7B3178u;
            goto label_7b3178;
        }
    }
    // 0x7b313c: 0x90c20004  lbu         $v0, 0x4($a2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 4), 0x7b313cu));
    // 0x7b3140: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7b3140u;
    {
        const bool branch_taken_0x7b3140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B3144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3140u;
        // 0x7b3144: 0x90e20004  lbu         $v0, 0x4($a3) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 7), 4), 0x7b3144u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3140) {
            ctx->pc = 0x7B3158u;
            goto label_7b3158;
        }
    }
    ctx->pc = 0x7B3148u;
    // 0x7b3148: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x7b3148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b3148) {
            // 0x7b314c: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x7B3178u;
            goto label_7b3178;
        }
    }
    // 0x7b3150: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7b3150u;
    {
        const bool branch_taken_0x7b3150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3150u;
        // 0x7b3154: 0x84c30006  lh          $v1, 0x6($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 6), 6), 0x7b3154u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3150) {
            ctx->pc = 0x7B3164u;
            goto label_7b3164;
        }
    }
    ctx->pc = 0x7B3158u;
label_7b3158:
    // 0x7b3158: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x7b3158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b3158) {
            // 0x7b315c: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->pc = 0x7B317Cu;
            goto label_7b317c;
        }
    }
    // 0x7b3160: 0x84c30006  lh          $v1, 0x6($a2)
    ctx->pc = 0x7b3160u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 6), 6), 0x7b3160u));
label_7b3164:
    {
        uint64_t bb_r2 = 0;
        // 0x7b3164: 0x84e20006  lh          $v0, 0x6($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 7), 6), ctx->pc = 0x7B3164u)))));
        // 0x7b3168: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7b316c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7b316c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b316c) {
            // 0x7b3170: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->pc = 0x7B317Cu;
            goto label_7b317c;
        }
    }
    // 0x7b3174: 0xc0382d  daddu       $a3, $a2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b3178:
    // 0x7b3178: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7b3178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_7b317c:
    // 0x7b317c: 0x1480ffcc  bnez        $a0, . + 4 + (-0x34 << 2)
    {
        const bool branch_taken_0x7b317c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x7b3180: 0x24c6000c  addiu       $a2, $a2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
        if (branch_taken_0x7b317c) {
            ctx->pc = 0x7B30B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7b30b0;
        }
    }
    // 0x7b3184: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x7b3184u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7b3188:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7b3188: 0x7bb00060  lq          $s0, 0x60($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x7B3188u));
        // 0x7b318c: 0x7bb10050  lq          $s1, 0x50($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x7B318Cu));
        // 0x7b3190: 0x7bb20040  lq          $s2, 0x40($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x7B3190u));
        // 0x7b3194: 0x7bb30030  lq          $s3, 0x30($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7B3194u));
        // 0x7b3198: 0x7bb40020  lq          $s4, 0x20($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7B3198u));
        // 0x7b319c: 0x7bb50010  lq          $s5, 0x10($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7B319Cu));
        // 0x7b31a0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7B31A0u));
    }
    // 0x7b31a4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7b31a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B31A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7b31ac: 0x0  nop
    // NOP
    ctx->pc = 0x7b31b0u;
}
} // namespace gh_event
