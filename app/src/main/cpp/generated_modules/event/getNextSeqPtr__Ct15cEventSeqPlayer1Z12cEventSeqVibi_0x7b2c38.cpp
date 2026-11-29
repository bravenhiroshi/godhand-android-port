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
// Function: getNextSeqPtr__Ct15cEventSeqPlayer1Z12cEventSeqVibi
// Address: 0x7b2c38 - 0x7b2dc8
void getNextSeqPtr__Ct15cEventSeqPlayer1Z12cEventSeqVibi_0x7b2c38(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("getNextSeqPtr__Ct15cEventSeqPlayer1Z12cEventSeqVibi_0x7b2c38");
#endif

    if (__builtin_expect(ctx->pc != 0x7b2c38u, 0)) {
        switch (ctx->pc) {
            case 0x7b2c7cu: goto label_7b2c7c;
            case 0x7b2c8cu: goto label_7b2c8c;
            case 0x7b2c9cu: goto label_7b2c9c;
            case 0x7b2cc8u: goto label_7b2cc8;
            default: break;
        }
    }


    ctx->pc = 0x7b2c38u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x7b2c38: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x7b2c3c: 0x7fb50010  sq          $s5, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B2C3Cu);
        // 0x7b2c40: 0x7fb00060  sq          $s0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B2C40u);
        // 0x7b2c44: 0xa0a82d  daddu       $s5, $a1, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b2c48: 0x7fb10050  sq          $s1, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B2C48u);
        // 0x7b2c4c: 0x3c10007b  lui         $s0, 0x7B
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)123 << 16));
        // 0x7b2c50: 0x7fb30030  sq          $s3, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B2C50u);
        // 0x7b2c54: 0x158e00  sll         $s1, $s5, 24
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 21), 24));
        // 0x7b2c58: 0x261058d8  addiu       $s0, $s0, 0x58D8
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 22744));
        // 0x7b2c5c: 0x118e03  sra         $s1, $s1, 24
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
        // 0x7b2c60: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b2c64: 0x7fb20040  sq          $s2, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B2C64u);
        // 0x7b2c68: 0x7fb40020  sq          $s4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B2C68u);
        // 0x7b2c6c: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7b2c70: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B2C70u);
        // 0x7b2c74: 0xc1ec13a  jal         func_7B04E8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x7B2C7Cu))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x7b2c78: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getMotionNo__C12cEventMotionSc_0x7b04e8, 0x7B04E8u, 0x7B2C7Cu)) {
        return;
    }
label_7b2c7c:
    // 0x7b2c7c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2c80: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2c84: 0xc1ec148  jal         func_7B0520
    SET_GPR_U32(ctx, 31, 0x7B2C8Cu);
    // 0x7b2c88: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getMotionType__C12cEventMotionSc_0x7b0520, 0x7B0520u, 0x7B2C8Cu)) {
        return;
    }
label_7b2c8c:
    // 0x7b2c8c: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2c90: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2c94: 0xc1ec156  jal         func_7B0558
    SET_GPR_U32(ctx, 31, 0x7B2C9Cu);
    // 0x7b2c98: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getMotionFrame__C12cEventMotionSc_0x7b0558, 0x7B0558u, 0x7B2C9Cu)) {
        return;
    }
label_7b2c9c:
    // 0x7b2c9c: 0x46000046  mov.s       $f1, $f0
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x7b2ca0: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2ca4: 0x2402ffff  addiu       $v0, $zero, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7b2ca8: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7b2ca8u;
    {
        const bool branch_taken_0x7b2ca8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x7B2CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2CA8u;
        // 0x7b2cac: 0x8e660010  lw          $a2, 0x10($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 16), 0x7b2cacu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2ca8) {
            ctx->pc = 0x7B2CB8u;
            goto label_7b2cb8;
        }
    }
    ctx->pc = 0x7B2CB0u;
    // 0x7b2cb0: 0x1000003b  b           . + 4 + (0x3B << 2)
    {
        const bool branch_taken_0x7b2cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7b2cb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7b2cb0) {
            ctx->pc = 0x7B2DA0u;
            goto label_7b2da0;
        }
    }
label_7b2cb8:
    // 0x7b2cb8: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x7b2cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 20), 0x7b2cb8u));
    // 0x7b2cbc: 0x18800038  blez        $a0, . + 4 + (0x38 << 2)
    {
        const bool branch_taken_0x7b2cbc = (GPR_S64(ctx, 4) <= 0);
        // 0x7b2cc0: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7b2cbc) {
            ctx->pc = 0x7B2DA0u;
            goto label_7b2da0;
        }
    }
    // 0x7b2cc4: 0x24080001  addiu       $t0, $zero, 0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b2cc8:
    // 0x7b2cc8: 0x80c20005  lb          $v0, 0x5($a2)
    ctx->pc = 0x7b2cc8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 5), 0x7b2cc8u));
    // 0x7b2ccc: 0x54550031  bnel        $v0, $s5, . + 4 + (0x31 << 2)
    {
        const bool branch_taken_0x7b2ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x7b2ccc) {
            // 0x7b2cd0: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->pc = 0x7B2D94u;
            goto label_7b2d94;
        }
    }
    ctx->pc = 0x7B2CD4u;
    {
        uint64_t bb_r3 = 0;
        // 0x7b2cd4: 0x90c30003  lbu         $v1, 0x3($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 6), 3), ctx->pc = 0x7B2CD4u))));
        // 0x7b2cd8: 0x74102a  slt         $v0, $v1, $s4
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7b2cdc: 0x5440002d  bnel        $v0, $zero, . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x7b2cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b2cdc) {
            // 0x7b2ce0: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->pc = 0x7B2D94u;
            goto label_7b2d94;
        }
    }
    ctx->pc = 0x7B2CE4u;
    // 0x7b2ce4: 0x14740012  bne         $v1, $s4, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x7b2ce4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x7b2ce4) {
            ctx->pc = 0x7B2D30u;
            goto label_7b2d30;
        }
    }
    // 0x7b2cec: 0x90c20004  lbu         $v0, 0x4($a2)
    ctx->pc = 0x7b2cecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 4), 0x7b2cecu));
    // 0x7b2cf0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7b2cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b2cf0) {
            ctx->pc = 0x7B2D08u;
            goto label_7b2d08;
        }
    }
    ctx->pc = 0x7B2CF8u;
    // 0x7b2cf8: 0x52480026  beql        $s2, $t0, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x7b2cf8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 8));
        if (branch_taken_0x7b2cf8) {
            // 0x7b2cfc: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->pc = 0x7B2D94u;
            goto label_7b2d94;
        }
    }
    // 0x7b2d00: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7b2d00u;
    {
        const bool branch_taken_0x7b2d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2D00u;
        // 0x7b2d04: 0x84c20006  lh          $v0, 0x6($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 6), 6), 0x7b2d04u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2d00) {
            ctx->pc = 0x7B2D14u;
            goto label_7b2d14;
        }
    }
    ctx->pc = 0x7B2D08u;
label_7b2d08:
    // 0x7b2d08: 0x16480009  bne         $s2, $t0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x7b2d08 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 8));
        if (branch_taken_0x7b2d08) {
            ctx->pc = 0x7B2D30u;
            goto label_7b2d30;
        }
    }
    // 0x7b2d10: 0x84c20006  lh          $v0, 0x6($a2)
    ctx->pc = 0x7b2d10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 6), 6), 0x7b2d10u));
label_7b2d14:
    {
        float bb_f0 = 0.0f;
        // 0x7b2d14: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x7b2d18: 0x0  nop
        // NOP
        // 0x7b2d1c: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x7b2d20: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x7b2d24: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x7b2d28: 0x4503001a  bc1tl       . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x7b2d28 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b2d28) {
            // 0x7b2d2c: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->pc = 0x7B2D94u;
            goto label_7b2d94;
        }
    }
    ctx->pc = 0x7B2D30u;
label_7b2d30:
    // 0x7b2d30: 0x50e00017  beql        $a3, $zero, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x7b2d30 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b2d30) {
            // 0x7b2d34: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x7B2D90u;
            goto label_7b2d90;
        }
    }
    ctx->pc = 0x7B2D38u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x7b2d38: 0x90c50003  lbu         $a1, 0x3($a2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 6), 3), ctx->pc = 0x7B2D38u))));
        // 0x7b2d3c: 0x90e30003  lbu         $v1, 0x3($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 7), 3), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x7B2D3Cu))));
        // 0x7b2d40: 0x65102b  sltu        $v0, $v1, $a1
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)bb_r5) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7b2d44: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x7b2d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b2d44) {
            // 0x7b2d48: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->pc = 0x7B2D94u;
            goto label_7b2d94;
        }
    }
    ctx->pc = 0x7B2D4Cu;
    // 0x7b2d4c: 0x54a30010  bnel        $a1, $v1, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x7b2d4c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x7b2d4c) {
            // 0x7b2d50: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x7B2D90u;
            goto label_7b2d90;
        }
    }
    // 0x7b2d54: 0x90c20004  lbu         $v0, 0x4($a2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 4), 0x7b2d54u));
    // 0x7b2d58: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7b2d58u;
    {
        const bool branch_taken_0x7b2d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B2D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2D58u;
        // 0x7b2d5c: 0x90e20004  lbu         $v0, 0x4($a3) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 7), 4), 0x7b2d5cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2d58) {
            ctx->pc = 0x7B2D70u;
            goto label_7b2d70;
        }
    }
    ctx->pc = 0x7B2D60u;
    // 0x7b2d60: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x7b2d60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b2d60) {
            // 0x7b2d64: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x7B2D90u;
            goto label_7b2d90;
        }
    }
    // 0x7b2d68: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7b2d68u;
    {
        const bool branch_taken_0x7b2d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2D68u;
        // 0x7b2d6c: 0x84c30006  lh          $v1, 0x6($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 6), 6), 0x7b2d6cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2d68) {
            ctx->pc = 0x7B2D7Cu;
            goto label_7b2d7c;
        }
    }
    ctx->pc = 0x7B2D70u;
label_7b2d70:
    // 0x7b2d70: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x7b2d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b2d70) {
            // 0x7b2d74: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->pc = 0x7B2D94u;
            goto label_7b2d94;
        }
    }
    // 0x7b2d78: 0x84c30006  lh          $v1, 0x6($a2)
    ctx->pc = 0x7b2d78u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 6), 6), 0x7b2d78u));
label_7b2d7c:
    {
        uint64_t bb_r2 = 0;
        // 0x7b2d7c: 0x84e20006  lh          $v0, 0x6($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 7), 6), ctx->pc = 0x7B2D7Cu)))));
        // 0x7b2d80: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7b2d84: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7b2d84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b2d84) {
            // 0x7b2d88: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->pc = 0x7B2D94u;
            goto label_7b2d94;
        }
    }
    // 0x7b2d8c: 0xc0382d  daddu       $a3, $a2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b2d90:
    // 0x7b2d90: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7b2d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_7b2d94:
    // 0x7b2d94: 0x1480ffcc  bnez        $a0, . + 4 + (-0x34 << 2)
    {
        const bool branch_taken_0x7b2d94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x7b2d98: 0x24c60018  addiu       $a2, $a2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
        if (branch_taken_0x7b2d94) {
            ctx->pc = 0x7B2CC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7b2cc8;
        }
    }
    // 0x7b2d9c: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x7b2d9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7b2da0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7b2da0: 0x7bb00060  lq          $s0, 0x60($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x7B2DA0u));
        // 0x7b2da4: 0x7bb10050  lq          $s1, 0x50($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x7B2DA4u));
        // 0x7b2da8: 0x7bb20040  lq          $s2, 0x40($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x7B2DA8u));
        // 0x7b2dac: 0x7bb30030  lq          $s3, 0x30($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7B2DACu));
        // 0x7b2db0: 0x7bb40020  lq          $s4, 0x20($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7B2DB0u));
        // 0x7b2db4: 0x7bb50010  lq          $s5, 0x10($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7B2DB4u));
        // 0x7b2db8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7B2DB8u));
    }
    // 0x7b2dbc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7b2dc0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7b2dc4: 0x0  nop
    // NOP
    ctx->pc = 0x7b2dc8u;
}
} // namespace gh_event
