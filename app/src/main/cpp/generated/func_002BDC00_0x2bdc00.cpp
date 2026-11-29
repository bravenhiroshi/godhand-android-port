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

// Function: func_002BDC00
// Address: 0x2bdc00 - 0x2bdd90
void func_002BDC00_0x2bdc00(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002BDC00_0x2bdc00");
#endif

    if (__builtin_expect(ctx->pc != 0x2bdc00u, 0)) {
        switch (ctx->pc) {
            case 0x2bdc4cu: goto label_2bdc4c;
            case 0x2bdc68u: goto label_2bdc68;
            case 0x2bdc9cu: goto label_2bdc9c;
            case 0x2bdcd0u: goto label_2bdcd0;
            case 0x2bdce8u: goto label_2bdce8;
            case 0x2bdd68u: goto label_2bdd68;
            default: break;
        }
    }

    ctx->pc = 0x2bdc00u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2bdc00: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x2bdc04: 0x7fb20040  sq          $s2, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BDC04u);
        // 0x2bdc08: 0x7fb00060  sq          $s0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BDC08u);
        // 0x2bdc0c: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bdc10: 0x7fb10050  sq          $s1, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BDC10u);
        // 0x2bdc14: 0x7fb30030  sq          $s3, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BDC14u);
        // 0x2bdc18: 0x7fb40020  sq          $s4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BDC18u);
        // 0x2bdc1c: 0x7fb50010  sq          $s5, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BDC1Cu);
        // 0x2bdc20: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BDC20u);
        // 0x2bdc24: 0x8e420000  lw          $v0, 0x0($s2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BDC24u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2bdc28: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x2bdc28u;
    {
        const bool branch_taken_0x2bdc28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDC28u;
        // 0x2bdc2c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x2bdc2cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdc28) {
            ctx->pc = 0x2BDD6Cu;
            goto label_2bdd6c;
        }
    }
    // 0x2bdc30: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2bdc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x2bdc30u));
    // 0x2bdc34: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    {
        const bool branch_taken_0x2bdc34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2bdc38: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2bdc34) {
            ctx->pc = 0x2BDD6Cu;
            goto label_2bdd6c;
        }
    }
    // 0x2bdc3c: 0x90460000  lbu         $a2, 0x0($v0)
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 0), 0x2bdc3cu));
    // 0x2bdc40: 0x8e450008  lw          $a1, 0x8($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x2bdc40u));
    // 0x2bdc44: 0xc0af778  jal         func_2BDDE0
    SET_GPR_U32(ctx, 31, 0x2BDC4Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDC44u;
    // 0x2bdc48: 0xc64c0020  lwc1        $f12, 0x20($s2) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 32), 0x2bdc48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BDDE0_0x2bdde0, 0x2bdde0u, 0x2bdc4cu)) {
        return;
    }
    ctx->pc = 0x2BDC4Cu;
label_2bdc4c:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2bdc4c: 0x8e430004  lw          $v1, 0x4($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), ctx->pc = 0x2BDC4Cu)))));
        // 0x2bdc50: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bdc54: 0x8e45000c  lw          $a1, 0xC($s2)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 12), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2BDC54u));
        // 0x2bdc58: 0x305000ff  andi        $s0, $v0, 0xFF
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        // 0x2bdc5c: 0x90660001  lbu         $a2, 0x1($v1)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2BDC5Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2bdc60: 0xc0af778  jal         func_2BDDE0
    SET_GPR_U32(ctx, 31, 0x2BDC68u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDC60u;
    // 0x2bdc64: 0xc64c0020  lwc1        $f12, 0x20($s2) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 32), 0x2bdc64u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BDDE0_0x2bdde0, 0x2bdde0u, 0x2bdc68u)) {
        return;
    }
    ctx->pc = 0x2BDC68u;
label_2bdc68:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2bdc68: 0x3c030074  lui         $v1, 0x74
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x2bdc6c: 0x3c04005f  lui         $a0, 0x5F
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)95 << 16)))));
        // 0x2bdc70: 0x247474a0  addiu       $s4, $v1, 0x74A0
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 29856));
        // 0x2bdc74: 0x24938140  addiu       $s3, $a0, -0x7EC0
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294934848));
        // 0x2bdc78: 0x8e860564  lw          $a2, 0x564($s4)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A04u)))));
        // 0x2bdc7c: 0x108400  sll         $s0, $s0, 16
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r16), 16)))));
        // 0x2bdc80: 0x3c050200  lui         $a1, 0x200
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)512 << 16)))));
        // 0x2bdc84: 0x305100ff  andi        $s1, $v0, 0xFF
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        // 0x2bdc88: 0xd53004  sllv        $a2, $s5, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 21), static_cast<uint32_t>(bb_r6) & 0x1F)))));
        // 0x2bdc8c: 0x2052825  or          $a1, $s0, $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r16 | bb_r5));
        // 0x2bdc90: 0x63400  sll         $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 16)))));
        // 0x2bdc94: 0xc0c6ec2  jal         func_31BB08
        SET_GPR_U32(ctx, 31, 0x2BDC9Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2bdc98: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &classPAD_WORK_Pad_act_set_0x31bb08, 0x31bb08u, 0x2bdc9cu)) {
        return;
    }
    ctx->pc = 0x2BDC9Cu;
label_2bdc9c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2bdc9c: 0x8e420024  lw          $v0, 0x24($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 36), ctx->pc = 0x2BDC9Cu)))));
        // 0x2bdca0: 0x511821  addu        $v1, $v0, $s1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 17))))));
        // 0x2bdca4: 0x2c6200ff  sltiu       $v0, $v1, 0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)255) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2bdca8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2bdca8u;
    {
        const bool branch_taken_0x2bdca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BDCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDCA8u;
        // 0x2bdcac: 0xae430024  sw          $v1, 0x24($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 3), 0x2bdcacu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdca8) {
            ctx->pc = 0x2BDCD0u;
            goto label_2bdcd0;
        }
    }
    ctx->pc = 0x2BDCB0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = 0;
        // 0x2bdcb0: 0x2462ff01  addiu       $v0, $v1, -0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 3), 4294967041)))));
        // 0x2bdcb4: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bdcb8: 0xae420024  sw          $v0, 0x24($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 36), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2BDCB8u);
        // 0x2bdcbc: 0x3c050100  lui         $a1, 0x100
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
        // 0x2bdcc0: 0x8e860564  lw          $a2, 0x564($s4)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 1380), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2BDCC0u)))));
        // 0x2bdcc4: 0xd53004  sllv        $a2, $s5, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 21), static_cast<uint32_t>(bb_r6) & 0x1F)))));
        // 0x2bdcc8: 0xc0c6ec2  jal         func_31BB08
        SET_GPR_U32(ctx, 31, 0x2BDCD0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2bdccc: 0x63400  sll         $a2, $a2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &classPAD_WORK_Pad_act_set_0x31bb08, 0x31bb08u, 0x2bdcd0u)) {
        return;
    }
    ctx->pc = 0x2BDCD0u;
label_2bdcd0:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2bdcd0: 0xc6400020  lwc1        $f0, 0x20($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 32), ctx->pc = 0x2BDCD0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bdcd4: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bdcd8: 0xc641001c  lwc1        $f1, 0x1C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 28), ctx->f[0] = bb_f0; ctx->pc = 0x2BDCD8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bdcdc: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2bdce0: 0xc0af764  jal         func_2BDD90
    SET_GPR_U32(ctx, 31, 0x2BDCE8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDCE0u;
    // 0x2bdce4: 0xe6400020  swc1        $f0, 0x20($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 32), bits, 0x2bdce4u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BDD90_0x2bdd90, 0x2bdd90u, 0x2bdce8u)) {
        return;
    }
    ctx->pc = 0x2BDCE8u;
label_2bdce8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2bdce8: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bdcec: 0x8e420018  lw          $v0, 0x18($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 24), ctx->pc = 0x2BDCECu)))));
        // 0x2bdcf0: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2bdcf4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2bdcf4u;
    {
        const bool branch_taken_0x2bdcf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDCF4u;
        // 0x2bdcf8: 0xc6420020  lwc1        $f2, 0x20($s2) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 32), 0x2bdcf8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdcf4) {
            ctx->pc = 0x2BDD34u;
            goto label_2bdd34;
        }
    }
    ctx->pc = 0x2BDCFCu;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2bdcfc: 0x44830800  mtc1        $v1, $f1
        { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2bdd00: 0x0  nop
        // NOP
        // 0x2bdd04: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x2bdd08: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2bdd0c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2bdd10: 0x0  nop
        // NOP
        // 0x2bdd14: 0x46000801  sub.s       $f0, $f1, $f0
        bb_f0 = FPU_SUB_S(bb_f1, bb_f0);
        // 0x2bdd18: 0x46020036  c.le.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2bdd1c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2bdd20: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x2bdd20u;
    {
        const bool branch_taken_0x2bdd20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2BDD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDD20u;
        // 0x2bdd24: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x2bdd24u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdd20) {
            ctx->pc = 0x2BDD6Cu;
            goto label_2bdd6c;
        }
    }
    // 0x2bdd28: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x2bdd2c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2bdd2cu;
    {
        const bool branch_taken_0x2bdd2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDD2Cu;
        // 0x2bdd30: 0xe6400020  swc1        $f0, 0x20($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 32), bits, 0x2bdd30u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdd2c) {
            ctx->pc = 0x2BDD6Cu;
            goto label_2bdd6c;
        }
    }
    ctx->pc = 0x2BDD34u;
label_2bdd34:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2bdd34: 0x44830000  mtc1        $v1, $f0
        { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2bdd38: 0x0  nop
        // NOP
        // 0x2bdd3c: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x2bdd40: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2bdd44: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2bdd48: 0x0  nop
        // NOP
        // 0x2bdd4c: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, bb_f1);
        // 0x2bdd50: 0x46020034  c.lt.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2bdd54: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2bdd58: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x2bdd58u;
    {
        const bool branch_taken_0x2bdd58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2BDD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDD58u;
        // 0x2bdd5c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x2bdd5cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdd58) {
            ctx->pc = 0x2BDD6Cu;
            goto label_2bdd6c;
        }
    }
    // 0x2bdd60: 0xc0af7f6  jal         func_2BDFD8
    SET_GPR_U32(ctx, 31, 0x2BDD68u);
    // 0x2bdd64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cPadVib_stopSeq_0x2bdfd8, 0x2bdfd8u, 0x2bdd68u)) {
        return;
    }
label_2bdd68:
    // 0x2bdd68: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2bdd68u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x2bdd68u));
label_2bdd6c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2bdd6c: 0x7bb10050  lq          $s1, 0x50($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2BDD6Cu));
        // 0x2bdd70: 0x7bb20040  lq          $s2, 0x40($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2BDD70u));
        // 0x2bdd74: 0x7bb30030  lq          $s3, 0x30($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2BDD74u));
        // 0x2bdd78: 0x7bb40020  lq          $s4, 0x20($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2BDD78u));
        // 0x2bdd7c: 0x7bb50010  lq          $s5, 0x10($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2BDD7Cu));
        // 0x2bdd80: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2BDD80u));
    }
    // 0x2bdd84: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2bdd88: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BDD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2bdd8c: 0x0  nop
    // NOP
    ctx->pc = 0x2bdd90u;
}