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

// Function: end_fde_sort
// Address: 0x321ad0 - 0x321d38
void end_fde_sort_0x321ad0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("end_fde_sort_0x321ad0");
#endif

    if (__builtin_expect(ctx->pc != 0x321ad0u, 0)) {
        switch (ctx->pc) {
            case 0x321afcu: goto label_321afc;
            case 0x321b08u: goto label_321b08;
            case 0x321b24u: goto label_321b24;
            case 0x321b38u: goto label_321b38;
            case 0x321b48u: goto label_321b48;
            case 0x321c18u: goto label_321c18;
            case 0x321c48u: goto label_321c48;
            case 0x321d10u: goto label_321d10;
            case 0x321d18u: goto label_321d18;
            default: break;
        }
    }

    ctx->pc = 0x321ad0u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x321ad0: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x321ad4: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x321AD4u);
        // 0x321ad8: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x321AD8u);
        // 0x321adc: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x321ae0: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x321AE0u);
        // 0x321ae4: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x321AE4u);
        // 0x321ae8: 0x8e300004  lw          $s0, 0x4($s1)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x321AE8u)))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x321aec: 0x12050003  beq         $s0, $a1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x321aec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 5));
        // 0x321af0: 0x26320008  addiu       $s2, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        if (branch_taken_0x321aec) {
            ctx->pc = 0x321AFCu;
            goto label_321afc;
        }
    }
    // 0x321af4: 0xc0e9ed2  jal         func_3A7B48
    SET_GPR_U32(ctx, 31, 0x321AFCu);
    if (!runtime->callDirectStatic(rdram, ctx, &abort_0x3a7b48, 0x3a7b48u, 0x321afcu)) {
        return;
    }
label_321afc:
    // 0x321afc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321b00: 0xc0c89d2  jal         func_322748
    SET_GPR_U32(ctx, 31, 0x321B08u);
    // 0x321b04: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &fde_split_0x322748, 0x322748u, 0x321b08u)) {
        return;
    }
    ctx->pc = 0x321B08u;
label_321b08:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x321b08: 0x8e220004  lw          $v0, 0x4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), ctx->pc = 0x321B08u)))));
        // 0x321b0c: 0x8e23000c  lw          $v1, 0xC($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x321B0Cu)))));
        // 0x321b10: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x321b14: 0x50500003  beql        $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x321b14u;
    {
        const bool branch_taken_0x321b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x321b14) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x321B14u;
            // 0x321b18: 0x8e4d0004  lw          $t5, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x321b18u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x321B24u;
            goto label_321b24;
        }
    }
    // 0x321b1c: 0xc0e9ed2  jal         func_3A7B48
    SET_GPR_U32(ctx, 31, 0x321B24u);
    if (!runtime->callDirectStatic(rdram, ctx, &abort_0x3a7b48, 0x3a7b48u, 0x321b24u)) {
        return;
    }
label_321b24:
    // 0x321b24: 0x8e2b0008  lw          $t3, 0x8($s1)
    ctx->pc = 0x321b24u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x321b24u));
    // 0x321b28: 0x11a00034  beqz        $t5, . + 4 + (0x34 << 2)
    {
        const bool branch_taken_0x321b28 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        // 0x321b2c: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x321b28) {
            ctx->pc = 0x321BFCu;
            goto label_321bfc;
        }
    }
    // 0x321b30: 0x2daf0002  sltiu       $t7, $t5, 0x2
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x321b34: 0x25c4ffff  addiu       $a0, $t6, -0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
label_321b38:
    // 0x321b38: 0x45040  sll         $t2, $a0, 1
    ctx->pc = 0x321b38u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x321b3c: 0x10000027  b           . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x321b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x321b40: 0x80702d  daddu       $t6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x321b3c) {
            ctx->pc = 0x321BDCu;
            goto label_321bdc;
        }
    }
    // 0x321b44: 0x0  nop
    ctx->pc = 0x321b44u;
    // NOP
label_321b48:
    {
        uint64_t bb_r12 = 0;
        // 0x321b48: 0x246c0002  addiu       $t4, $v1, 0x2
        static_cast<void>(bb_r12 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 3), 2)))));
        // 0x321b4c: 0x18d102b  sltu        $v0, $t4, $t5
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r12 < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12));
    }
    // 0x321b50: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x321b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x321b54: 0x438c0  sll         $a3, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        if (branch_taken_0x321b50) {
            ctx->pc = 0x321BA0u;
            goto label_321ba0;
        }
    }
    ctx->pc = 0x321B58u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        // 0x321b58: 0xeb4021  addu        $t0, $a3, $t3
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11))))));
        // 0x321b5c: 0x8d090008  lw          $t1, 0x8($t0)
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x321B5Cu)))));
        // 0x321b60: 0x8d030004  lw          $v1, 0x4($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 4), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x321B60u)))));
        // 0x321b64: 0x8d260008  lw          $a2, 0x8($t1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x321B64u)))));
        // 0x321b68: 0x8c620008  lw          $v0, 0x8($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x321B68u)))));
        // 0x321b6c: 0xc21023  subu        $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x321b70: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x321b70 = (GPR_S64(ctx, 2) <= 0);
        // 0x321b74: 0x42880  sll         $a1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x321b70) {
            ctx->pc = 0x321BA4u;
            goto label_321ba4;
        }
    }
    ctx->pc = 0x321B78u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x321b78: 0xab1821  addu        $v1, $a1, $t3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11))))));
        // 0x321b7c: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x321B7Cu)))));
        // 0x321b80: 0x8c820008  lw          $v0, 0x8($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x321B80u)))));
        // 0x321b84: 0xc21023  subu        $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 6), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x321b88: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x321b88 = (GPR_S64(ctx, 2) <= 0);
        // 0x321b8c: 0xeb3821  addu        $a3, $a3, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
        if (branch_taken_0x321b88) {
            ctx->pc = 0x321BA8u;
            goto label_321ba8;
        }
    }
    // 0x321b90: 0xac690000  sw          $t1, 0x0($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9), 0x321b90u);
    // 0x321b94: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x321b94u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4), 0x321b94u);
    // 0x321b98: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x321b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x321b9c: 0x180202d  daddu       $a0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x321b98) {
            ctx->pc = 0x321BD8u;
            goto label_321bd8;
        }
    }
label_321ba0:
    // 0x321ba0: 0x42880  sll         $a1, $a0, 2
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_321ba4:
    // 0x321ba4: 0xeb3821  addu        $a3, $a3, $t3
    ctx->pc = 0x321ba4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
label_321ba8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = 0;
        // 0x321ba8: 0xab3021  addu        $a2, $a1, $t3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), GPR_U32(ctx, 11))))));
        // 0x321bac: 0x8ce40004  lw          $a0, 0x4($a3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 7), 4), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x321BACu)))));
        // 0x321bb0: 0x8cc50000  lw          $a1, 0x0($a2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x321BB0u)))));
        // 0x321bb4: 0x8c820008  lw          $v0, 0x8($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x321BB4u)))));
        // 0x321bb8: 0x8ca30008  lw          $v1, 0x8($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x321BB8u)))));
        // 0x321bbc: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x321bc0: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x321bc0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x321bc0) {
            ctx->pc = 0x321BECu;
            goto label_321bec;
        }
    }
    ctx->pc = 0x321BC8u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x321bc8: 0xacc40000  sw          $a0, 0x0($a2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 6), 0), static_cast<uint32_t>(bb_r4), ctx->pc = 0x321BC8u);
        // 0x321bcc: 0xace50004  sw          $a1, 0x4($a3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 5), ctx->pc = 0x321BCCu);
        // 0x321bd0: 0x25440001  addiu       $a0, $t2, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 10), 1)))));
        // 0x321bd4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_321bd8:
    // 0x321bd8: 0x45040  sll         $t2, $a0, 1
    ctx->pc = 0x321bd8u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_321bdc:
    {
        uint64_t bb_r2 = 0;
        // 0x321bdc: 0x25420001  addiu       $v0, $t2, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 10), 1)))));
        // 0x321be0: 0x4d102b  sltu        $v0, $v0, $t5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x321be4: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    {
        const bool branch_taken_0x321be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x321be8: 0x140182d  daddu       $v1, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x321be4) {
            ctx->pc = 0x321B48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_321b48;
        }
    }
    ctx->pc = 0x321BECu;
label_321bec:
    // 0x321bec: 0x15c0ffd2  bnez        $t6, . + 4 + (-0x2E << 2)
    {
        const bool branch_taken_0x321bec = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        // 0x321bf0: 0x25c4ffff  addiu       $a0, $t6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
        if (branch_taken_0x321bec) {
            ctx->pc = 0x321B38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_321b38;
        }
    }
    ctx->pc = 0x321BF4u;
    // 0x321bf4: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x321bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x321bf4) {
            ctx->pc = 0x321C00u;
            goto label_321c00;
        }
    }
label_321bfc:
    // 0x321bfc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x321bfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_321c00:
    // 0x321c00: 0x15e00041  bnez        $t7, . + 4 + (0x41 << 2)
    {
        const bool branch_taken_0x321c00 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        // 0x321c04: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x321c00) {
            ctx->pc = 0x321D08u;
            goto label_321d08;
        }
    }
    ctx->pc = 0x321C08u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r14 = 0;
        // 0x321c08: 0xd1080  sll         $v0, $t5, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 13), 2)))));
        // 0x321c0c: 0x24100001  addiu       $s0, $zero, 0x1
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x321c10: 0x4b7021  addu        $t6, $v0, $t3
        static_cast<void>(bb_r14 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 11))))));
        // 0x321c14: 0x25cefffc  addiu       $t6, $t6, -0x4
        static_cast<void>(bb_r14 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r14), 4294967292)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14));
    }
label_321c18:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r11 = Ps2GetGprU64(ctx, 11);
        uint64_t bb_r13 = Ps2GetGprU64(ctx, 13);
        const uint64_t bb_r14 = Ps2GetGprU64(ctx, 14);
        // 0x321c18: 0x25adffff  addiu       $t5, $t5, -0x1
        static_cast<void>(bb_r13 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r13), 4294967295)))));
        // 0x321c1c: 0x8d620000  lw          $v0, 0x0($t3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 0), Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x321C1Cu)))));
        // 0x321c20: 0x8dc30000  lw          $v1, 0x0($t6)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x321C20u)))));
        // 0x321c24: 0xad630000  sw          $v1, 0x0($t3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x321C24u);
        // 0x321c28: 0xadc20000  sw          $v0, 0x0($t6)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x321C28u);
        // 0x321c2c: 0x20d102b  sltu        $v0, $s0, $t5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 16) < (uint64_t)bb_r13) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13));
    }
    // 0x321c30: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    {
        const bool branch_taken_0x321c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x321c34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x321c30) {
            ctx->pc = 0x321CF8u;
            goto label_321cf8;
        }
    }
    ctx->pc = 0x321C38u;
    {
        uint64_t bb_r10 = 0;
        // 0x321c38: 0x502d  daddu       $t2, $zero, $zero
        static_cast<void>(bb_r10 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x321c3c: 0x2daf0002  sltiu       $t7, $t5, 0x2
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        // 0x321c40: 0x254c0002  addiu       $t4, $t2, 0x2
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(static_cast<uint32_t>(bb_r10), 2));
        // 0x321c44: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
label_321c48:
    // 0x321c48: 0x18d102b  sltu        $v0, $t4, $t5
    ctx->pc = 0x321c48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x321c4c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x321c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x321c50: 0x438c0  sll         $a3, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        if (branch_taken_0x321c4c) {
            ctx->pc = 0x321CA0u;
            goto label_321ca0;
        }
    }
    ctx->pc = 0x321C54u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        // 0x321c54: 0xeb4021  addu        $t0, $a3, $t3
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11))))));
        // 0x321c58: 0x8d090008  lw          $t1, 0x8($t0)
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x321C58u)))));
        // 0x321c5c: 0x8d030004  lw          $v1, 0x4($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 4), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x321C5Cu)))));
        // 0x321c60: 0x8d260008  lw          $a2, 0x8($t1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x321C60u)))));
        // 0x321c64: 0x8c620008  lw          $v0, 0x8($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x321C64u)))));
        // 0x321c68: 0xc21023  subu        $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x321c6c: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x321c6c = (GPR_S64(ctx, 2) <= 0);
        // 0x321c70: 0x42880  sll         $a1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x321c6c) {
            ctx->pc = 0x321CA4u;
            goto label_321ca4;
        }
    }
    ctx->pc = 0x321C74u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x321c74: 0xab1821  addu        $v1, $a1, $t3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11))))));
        // 0x321c78: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x321C78u)))));
        // 0x321c7c: 0x8c820008  lw          $v0, 0x8($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x321C7Cu)))));
        // 0x321c80: 0xc21023  subu        $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 6), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x321c84: 0x18400008  blez        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x321c84 = (GPR_S64(ctx, 2) <= 0);
        // 0x321c88: 0xeb3821  addu        $a3, $a3, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
        if (branch_taken_0x321c84) {
            ctx->pc = 0x321CA8u;
            goto label_321ca8;
        }
    }
    // 0x321c8c: 0xac690000  sw          $t1, 0x0($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9), 0x321c8cu);
    // 0x321c90: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x321c90u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4), 0x321c90u);
    // 0x321c94: 0x10000010  b           . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x321c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x321c98: 0x180202d  daddu       $a0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x321c94) {
            ctx->pc = 0x321CD8u;
            goto label_321cd8;
        }
    }
    // 0x321c9c: 0x0  nop
    // NOP
label_321ca0:
    // 0x321ca0: 0x42880  sll         $a1, $a0, 2
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_321ca4:
    // 0x321ca4: 0xeb3821  addu        $a3, $a3, $t3
    ctx->pc = 0x321ca4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
label_321ca8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = 0;
        // 0x321ca8: 0xab3021  addu        $a2, $a1, $t3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), GPR_U32(ctx, 11))))));
        // 0x321cac: 0x8ce40004  lw          $a0, 0x4($a3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 7), 4), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x321CACu)))));
        // 0x321cb0: 0x8cc50000  lw          $a1, 0x0($a2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x321CB0u)))));
        // 0x321cb4: 0x8c820008  lw          $v0, 0x8($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x321CB4u)))));
        // 0x321cb8: 0x8ca30008  lw          $v1, 0x8($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x321CB8u)))));
        // 0x321cbc: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x321cc0: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x321cc0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x321cc0) {
            ctx->pc = 0x321CFCu;
            goto label_321cfc;
        }
    }
    ctx->pc = 0x321CC8u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x321cc8: 0xacc40000  sw          $a0, 0x0($a2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 6), 0), static_cast<uint32_t>(bb_r4), ctx->pc = 0x321CC8u);
        // 0x321ccc: 0xace50004  sw          $a1, 0x4($a3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 5), ctx->pc = 0x321CCCu);
        // 0x321cd0: 0x25440001  addiu       $a0, $t2, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 10), 1)))));
        // 0x321cd4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_321cd8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r10 = 0;
        // 0x321cd8: 0x41840  sll         $v1, $a0, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 4), 1)))));
        // 0x321cdc: 0x60502d  daddu       $t2, $v1, $zero
        static_cast<void>(bb_r10 = static_cast<uint64_t>((uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x321ce0: 0x25420001  addiu       $v0, $t2, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r10), 1)))));
        // 0x321ce4: 0x4d102b  sltu        $v0, $v0, $t5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
    // 0x321ce8: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    {
        const bool branch_taken_0x321ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x321cec: 0x254c0002  addiu       $t4, $t2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
        if (branch_taken_0x321ce8) {
            ctx->pc = 0x321C48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_321c48;
        }
    }
    ctx->pc = 0x321CF0u;
    // 0x321cf0: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x321cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x321cf0) {
            ctx->pc = 0x321CFCu;
            goto label_321cfc;
        }
    }
label_321cf8:
    // 0x321cf8: 0x2daf0002  sltiu       $t7, $t5, 0x2
    ctx->pc = 0x321cf8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_321cfc:
    // 0x321cfc: 0x11e0ffc6  beqz        $t7, . + 4 + (-0x3A << 2)
    {
        const bool branch_taken_0x321cfc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        // 0x321d00: 0x25cefffc  addiu       $t6, $t6, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967292));
        if (branch_taken_0x321cfc) {
            ctx->pc = 0x321C18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_321c18;
        }
    }
    // 0x321d04: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_321d08:
    // 0x321d08: 0xc0c8674  jal         func_3219D0
    SET_GPR_U32(ctx, 31, 0x321D10u);
    // 0x321d0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &fde_merge_0x3219d0, 0x3219d0u, 0x321d10u)) {
        return;
    }
label_321d10:
    // 0x321d10: 0xc0e9f30  jal         func_3A7CC0
    SET_GPR_U32(ctx, 31, 0x321D18u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321D10u;
    // 0x321d14: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x321d14u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &UpdateGlobalPtrWithParam_3A7CC0_0x3a7cc0, 0x3a7cc0u, 0x321d18u)) {
        return;
    }
    ctx->pc = 0x321D18u;
label_321d18:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x321d18: 0x8e220000  lw          $v0, 0x0($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x321D18u));
        // 0x321d1c: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x321D1Cu));
        // 0x321d20: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x321D20u));
        // 0x321d24: 0xdfb10010  ld          $s1, 0x10($sp)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x321D24u)));
        // 0x321d28: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x321D28u));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x321d2c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x321d30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x321D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x321d34: 0x0  nop
    // NOP
    ctx->pc = 0x321d38u;
}