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

// Function: func_00341A00
// Address: 0x341a00 - 0x341b98
void func_00341A00_0x341a00(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00341A00_0x341a00");
#endif

    if (__builtin_expect(ctx->pc != 0x341a00u, 0)) {
        switch (ctx->pc) {
            case 0x341a34u: goto label_341a34;
            case 0x341a54u: goto label_341a54;
            case 0x341ab0u: goto label_341ab0;
            case 0x341b08u: goto label_341b08;
            case 0x341b78u: goto label_341b78;
            default: break;
        }
    }

    ctx->pc = 0x341a00u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x341a00: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x341a04: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x341a08: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x341A08u);
        // 0x341a0c: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x341a10: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x341A10u);
        // 0x341a14: 0x26110048  addiu       $s1, $s0, 0x48
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 72)))));
        // 0x341a18: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x341A18u);
        // 0x341a1c: 0xffbf0018  sd          $ra, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x341A1Cu);
        // 0x341a20: 0x8e030004  lw          $v1, 0x4($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x341A20u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x341a24: 0x1462004c  bne         $v1, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x341a24u;
    {
        const bool branch_taken_0x341a24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x341A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A24u;
        // 0x341a28: 0x8e320000  lw          $s2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x341a28u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341a24) {
            ctx->pc = 0x341B58u;
            goto label_341b58;
        }
    }
    // 0x341a2c: 0xc0cfe9a  jal         func_33FA68
    SET_GPR_U32(ctx, 31, 0x341A34u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x341A2Cu;
    // 0x341a30: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x341a30u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33F8_GetWord_C_FA68_0x33fa68, 0x33fa68u, 0x341a34u)) {
        return;
    }
label_341a34:
    // 0x341a34: 0x54400048  bnel        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x341a34u;
    {
        const bool branch_taken_0x341a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x341a34) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x341A34u;
            // 0x341a38: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x341a38u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x341B58u;
            goto label_341b58;
        }
    }
    ctx->pc = 0x341A3Cu;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x341a3c: 0x8e04007c  lw          $a0, 0x7C($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 124), ctx->pc = 0x341A3Cu));
        // 0x341a40: 0x26050068  addiu       $a1, $s0, 0x68
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 104));
        // 0x341a44: 0x8e020078  lw          $v0, 0x78($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 120), ctx->pc = 0x341A44u));
        // 0x341a48: 0x2606006c  addiu       $a2, $s0, 0x6C
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 108));
    }
    // 0x341a4c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x341A54u);
        // 0x341a50: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x341A4Cu, 0x341A54u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x341A54u;
label_341a54:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r11 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x341a54: 0x8e240018  lw          $a0, 0x18($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 24), ctx->pc = 0x341A54u)))));
        // 0x341a58: 0x8e270020  lw          $a3, 0x20($s1)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 32), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x341A58u)))));
        // 0x341a5c: 0x24060002  addiu       $a2, $zero, 0x2
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x341a60: 0x8e230024  lw          $v1, 0x24($s1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 36), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x341A60u));
        // 0x341a64: 0x874823  subu        $t1, $a0, $a3
        SET_GPR_S32(ctx, 9, (int32_t)SUB32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r7)));
        // 0x341a68: 0x8204000e  lb          $a0, 0xE($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 14), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x341A68u)))));
        // 0x341a6c: 0x69102a  slt         $v0, $v1, $t1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0));
        // 0x341a70: 0x8e250004  lw          $a1, 0x4($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x341A70u));
        // 0x341a74: 0x62480b  movn        $t1, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 3));
        // 0x341a78: 0x71840  sll         $v1, $a3, 1
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(static_cast<uint32_t>(bb_r7), 1));
        // 0x341a7c: 0x8e2b0014  lw          $t3, 0x14($s1)
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x341A7Cu)))));
        // 0x341a80: 0xa9102a  slt         $v0, $a1, $t1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0));
        // 0x341a84: 0xa2480b  movn        $t1, $a1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 5));
        // 0x341a88: 0x1635021  addu        $t2, $t3, $v1
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(static_cast<uint32_t>(bb_r11), GPR_U32(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
    }
    // 0x341a8c: 0x1486001c  bne         $a0, $a2, . + 4 + (0x1C << 2)
    ctx->pc = 0x341a8cu;
    {
        const bool branch_taken_0x341a8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x341A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341A8Cu;
        // 0x341a90: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 14), 0x341a90u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341a8c) {
            ctx->pc = 0x341B00u;
            goto label_341b00;
        }
    }
    ctx->pc = 0x341A94u;
    {
        uint64_t bb_r2 = 0;
        // 0x341a94: 0x8e22001c  lw          $v0, 0x1C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 28), ctx->pc = 0x341A94u)))));
        // 0x341a98: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x341a9c: 0x471021  addu        $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 7))))));
        // 0x341aa0: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x341aa4: 0x19200024  blez        $t1, . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x341aa4 = (GPR_S64(ctx, 9) <= 0);
        // 0x341aa8: 0x1625821  addu        $t3, $t3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
        if (branch_taken_0x341aa4) {
            ctx->pc = 0x341B38u;
            goto label_341b38;
        }
    }
    // 0x341aac: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x341aacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_341ab0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x341ab0: 0x94e20000  lhu         $v0, 0x0($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), ctx->pc = 0x341AB0u))));
        // 0x341ab4: 0x82040  sll         $a0, $t0, 1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x341ab8: 0x8a2821  addu        $a1, $a0, $t2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 10))))));
        // 0x341abc: 0x8b2021  addu        $a0, $a0, $t3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 11))))));
        // 0x341ac0: 0x21a00  sll         $v1, $v0, 8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 8)))));
        // 0x341ac4: 0x21202  srl         $v0, $v0, 8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 8)))));
        // 0x341ac8: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x341acc: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x341ad0: 0xa4a20000  sh          $v0, 0x0($a1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x341AD0u);
        // 0x341ad4: 0x109302a  slt         $a2, $t0, $t1
        SET_GPR_U64(ctx, 6, ((int64_t)static_cast<int64_t>(bb_r8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
        // 0x341ad8: 0x94e20002  lhu         $v0, 0x2($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x341AD8u))));
        // 0x341adc: 0x24e70004  addiu       $a3, $a3, 0x4
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4)))));
        // 0x341ae0: 0x21a00  sll         $v1, $v0, 8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 8)))));
        // 0x341ae4: 0x21202  srl         $v0, $v0, 8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 8)))));
        // 0x341ae8: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x341aec: 0x14c0fff0  bnez        $a2, . + 4 + (-0x10 << 2)
    ctx->pc = 0x341aecu;
    {
        const bool branch_taken_0x341aec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x341AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341AECu;
        // 0x341af0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2), 0x341af0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x341aec) {
            ctx->pc = 0x341AB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_341ab0;
        }
    }
    // 0x341af4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x341af4u;
    {
        const bool branch_taken_0x341af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341AF4u;
        // 0x341af8: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 14), 0x341af8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341af4) {
            ctx->pc = 0x341B38u;
            goto label_341b38;
        }
    }
    // 0x341afc: 0x0  nop
    ctx->pc = 0x341afcu;
    // NOP
label_341b00:
    // 0x341b00: 0x1920000d  blez        $t1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x341b00 = (GPR_S64(ctx, 9) <= 0);
        // 0x341b04: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x341b00) {
            ctx->pc = 0x341B38u;
            goto label_341b38;
        }
    }
    ctx->pc = 0x341B08u;
label_341b08:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x341b08: 0x82040  sll         $a0, $t0, 1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x341b0c: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x341b10: 0x921021  addu        $v0, $a0, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 18))))));
        // 0x341b14: 0x8a2021  addu        $a0, $a0, $t2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 10))))));
        // 0x341b18: 0x94420000  lhu         $v0, 0x0($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x341B18u))));
        // 0x341b1c: 0x109282a  slt         $a1, $t0, $t1
        SET_GPR_U64(ctx, 5, ((int64_t)static_cast<int64_t>(bb_r8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
        // 0x341b20: 0x21a00  sll         $v1, $v0, 8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 8)))));
        // 0x341b24: 0x21202  srl         $v0, $v0, 8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 8)))));
        // 0x341b28: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x341b2c: 0x14a0fff6  bnez        $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x341b2cu;
    {
        const bool branch_taken_0x341b2c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x341B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341B2Cu;
        // 0x341b30: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2), 0x341b30u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x341b2c) {
            ctx->pc = 0x341B08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_341b08;
        }
    }
    // 0x341b34: 0x9203000e  lbu         $v1, 0xE($s0)
    ctx->pc = 0x341b34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 14), 0x341b34u));
label_341b38:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x341b38: 0x31600  sll         $v0, $v1, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 24)))));
        // 0x341b3c: 0x24030002  addiu       $v1, $zero, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x341b40: 0x21603  sra         $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 24)))));
        // 0x341b44: 0xae030004  sw          $v1, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x341B44u);
        // 0x341b48: 0x1221018  mult        $v0, $t1, $v0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r9)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x341b4c: 0xae090090  sw          $t1, 0x90($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 144), static_cast<uint32_t>(bb_r9), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x341B4Cu);
        // 0x341b50: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x341b54: 0xae020094  sw          $v0, 0x94($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 148), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x341B54u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_341b58:
    // 0x341b58: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x341b5c: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x341b5cu;
    {
        const bool branch_taken_0x341b5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x341b5c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x341B5Cu;
            // 0x341b60: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x341b60u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x341B84u;
            goto label_341b84;
        }
    }
    ctx->pc = 0x341B64u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x341b64: 0x8e030080  lw          $v1, 0x80($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 128), ctx->pc = 0x341B64u));
        // 0x341b68: 0x8e040084  lw          $a0, 0x84($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 132), ctx->pc = 0x341B68u));
        // 0x341b6c: 0x8e050094  lw          $a1, 0x94($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 148), ctx->pc = 0x341B6Cu));
    }
    // 0x341b70: 0x60f809  jalr        $v1
    ctx->pc = 0x341b70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x341B78u);
        ctx->pc = 0x341B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341B70u;
        // 0x341b74: 0x8e060090  lw          $a2, 0x90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 144), 0x341b74u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x341B70u, 0x341B78u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x341B78u;
label_341b78:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x341b78: 0x24020003  addiu       $v0, $zero, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x341b7c: 0xae020004  sw          $v0, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x341B7Cu);
        // 0x341b80: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x341B80u)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_341b84:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x341b84: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x341B84u));
        // 0x341b88: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x341B88u));
        // 0x341b8c: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x341B8Cu));
    }
    // 0x341b90: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x341b94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x341B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x341B98u;
}