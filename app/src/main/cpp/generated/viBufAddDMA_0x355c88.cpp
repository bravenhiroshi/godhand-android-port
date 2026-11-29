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

// Function: viBufAddDMA
// Address: 0x355c88 - 0x355e88
void viBufAddDMA_0x355c88(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("viBufAddDMA_0x355c88");
#endif

    if (__builtin_expect(ctx->pc != 0x355c88u, 0)) {
        switch (ctx->pc) {
            case 0x355cc0u: goto label_355cc0;
            case 0x355cd4u: goto label_355cd4;
            case 0x355ce8u: goto label_355ce8;
            case 0x355d08u: goto label_355d08;
            case 0x355db8u: goto label_355db8;
            case 0x355dc8u: goto label_355dc8;
            case 0x355df4u: goto label_355df4;
            case 0x355e4cu: goto label_355e4c;
            case 0x355e54u: goto label_355e54;
            default: break;
        }
    }

    ctx->pc = 0x355c88u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x355c88: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x355c8c: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x355C8Cu);
        // 0x355c90: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x355c94: 0xffb70038  sd          $s7, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bb_r23, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x355C94u);
        // 0x355c98: 0xb82d  daddu       $s7, $zero, $zero
        static_cast<void>(bb_r23 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x355c9c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x355C9Cu);
        // 0x355ca0: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x355CA0u);
        // 0x355ca4: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x355CA4u);
        // 0x355ca8: 0xffb40020  sd          $s4, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x355CA8u);
        // 0x355cac: 0xffb50028  sd          $s5, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x355CACu);
        // 0x355cb0: 0xffb60030  sd          $s6, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 22), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x355CB0u);
        // 0x355cb4: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x355CB4u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x355cb8: 0xc0ebf38  jal         func_3AFCE0
    SET_GPR_U32(ctx, 31, 0x355CC0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355CB8u;
    // 0x355cbc: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 64), 0x355cbcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &WaitSema_0x3afce0, 0x3afce0u, 0x355cc0u)) {
        return;
    }
label_355cc0:
    // 0x355cc0: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x355cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 68), 0x355cc0u));
    // 0x355cc4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x355cc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x355cc4) {
            ctx->pc = 0x355CE0u;
            goto label_355ce0;
        }
    }
    // 0x355ccc: 0xc0ebf30  jal         func_3AFCC0
    SET_GPR_U32(ctx, 31, 0x355CD4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355CCCu;
    // 0x355cd0: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 64), 0x355cd0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SignalSema_0x3afcc0, 0x3afcc0u, 0x355cd4u)) {
        return;
    }
    ctx->pc = 0x355CD4u;
label_355cd4:
    // 0x355cd4: 0x10000060  b           . + 4 + (0x60 << 2)
    {
        const bool branch_taken_0x355cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x355cd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x355cd4) {
            ctx->pc = 0x355E58u;
            goto label_355e58;
        }
    }
    // 0x355cdc: 0x0  nop
    // NOP
label_355ce0:
    // 0x355ce0: 0xc0d5620  jal         func_355880
    SET_GPR_U32(ctx, 31, 0x355CE8u);
    // 0x355ce4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00355880_0x355880, 0x355880u, 0x355ce8u)) {
        return;
    }
    ctx->pc = 0x355CE8u;
label_355ce8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x355ce8: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x355cec: 0x3c031000  lui         $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x355cf0: 0x3442b400  ori         $v0, $v0, 0xB400
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)46080));
        // 0x355cf4: 0x3463b410  ori         $v1, $v1, 0xB410
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)46096));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x355cf8: 0x8c550000  lw          $s5, 0x0($v0)
    ctx->pc = 0x355cf8u;
    SET_GPR_S32(ctx, 21, (int32_t)runtime->Load32(rdram, ctx, 0x1000B400u));
    // 0x355cfc: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x355cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x1000B410u));
    // 0x355d00: 0xc0d55f2  jal         func_3557C8
    SET_GPR_U32(ctx, 31, 0x355D08u);
    // 0x355d04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getFIFOindex_0x3557c8, 0x3557c8u, 0x355d08u)) {
        return;
    }
    ctx->pc = 0x355D08u;
label_355d08:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r6 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x355d08: 0x8e260008  lw          $a2, 0x8($s1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), ctx->pc = 0x355D08u)))));
        // 0x355d0c: 0x8e23000c  lw          $v1, 0xC($s1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x355D0Cu));
        // 0x355d10: 0x461021  addu        $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r6))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x355d14: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x355d14u;
    {
        const bool branch_taken_0x355d14 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x355d14) {
            ctx->pc = 0x355D18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x355D14u;
            // 0x355d18: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x355D1Cu;
            goto label_355d1c;
        }
    }
    ctx->pc = 0x355D1Cu;
label_355d1c:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r19 = 0;
        // 0x355d1c: 0x431023  subu        $v0, $v0, $v1
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), static_cast<uint32_t>(bb_r3)));
        // 0x355d20: 0x46001a  div         $zero, $v0, $a2
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r6));    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        // 0x355d24: 0x8e220010  lw          $v0, 0x10($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), ctx->pc = 0x355D24u));
        // 0x355d28: 0x2010  mfhi        $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(ctx->hi));
        // 0x355d2c: 0x641821  addu        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x355d30: 0x441023  subu        $v0, $v0, $a0
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), static_cast<uint32_t>(bb_r4)));
        // 0x355d34: 0x66001a  div         $zero, $v1, $a2
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r6));    int32_t dividend = static_cast<int32_t>(static_cast<uint32_t>(bb_r3));    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        // 0x355d38: 0xae220010  sw          $v0, 0x10($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x355D38u);
        // 0x355d3c: 0x2810  mfhi        $a1
        SET_GPR_U64(ctx, 5, ctx->hi);
        // 0x355d40: 0xa23821  addu        $a3, $a1, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2))))));
        // 0x355d44: 0xae25000c  sw          $a1, 0xC($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), GPR_U32(ctx, 5), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x355D44u);
        // 0x355d48: 0xe6001a  div         $zero, $a3, $a2
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r6));    int32_t dividend = static_cast<int32_t>(static_cast<uint32_t>(bb_r7));    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        // 0x355d4c: 0x8e240014  lw          $a0, 0x14($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x355D4Cu)))));
        // 0x355d50: 0x28830000  slti        $v1, $a0, 0x0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x355d54: 0x248507ff  addiu       $a1, $a0, 0x7FF
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 2047));
        // 0x355d58: 0x80102d  daddu       $v0, $a0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x355d5c: 0xa3100b  movn        $v0, $a1, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        // 0x355d60: 0x29ac3  sra         $s3, $v0, 11
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(GPR_S32(ctx, 2), 11)))));
        // 0x355d64: 0x131ac0  sll         $v1, $s3, 11
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r19), 11)))));
        // 0x355d68: 0x832023  subu        $a0, $a0, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r3))))));
        // 0x355d6c: 0x8010  mfhi        $s0
        SET_GPR_U64(ctx, 16, ctx->hi);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x355d70: 0x1a600011  blez        $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x355d70u;
    {
        const bool branch_taken_0x355d70 = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x355D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355D70u;
        // 0x355d74: 0xae240014  sw          $a0, 0x14($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 4), 0x355d74u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x355d70) {
            ctx->pc = 0x355DB8u;
            goto label_355db8;
        }
    }
    ctx->pc = 0x355D78u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x355d78: 0xe61021  addu        $v0, $a3, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), GPR_U32(ctx, 6))))));
        // 0x355d7c: 0x24070080  addiu       $a3, $zero, 0x80
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 128)))));
        // 0x355d80: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x355d84: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x355d84u;
    {
        const bool branch_taken_0x355d84 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x355d84) {
            ctx->pc = 0x355D88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x355D84u;
            // 0x355d88: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x355D8Cu;
            goto label_355d8c;
        }
    }
    ctx->pc = 0x355D8Cu;
label_355d8c:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r8 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x355d8c: 0x46001a  div         $zero, $v0, $a2
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r6));    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        // 0x355d90: 0x24060003  addiu       $a2, $zero, 0x3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x355d94: 0x8e280004  lw          $t0, 0x4($s1)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x355D94u)))));
        // 0x355d98: 0x24170001  addiu       $s7, $zero, 0x1
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x355d9c: 0x8e230000  lw          $v1, 0x0($s1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x355D9Cu));
        // 0x355da0: 0x2010  mfhi        $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(ctx->hi));
        // 0x355da4: 0x42ac0  sll         $a1, $a0, 11
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(static_cast<uint32_t>(bb_r4), 11));
        // 0x355da8: 0x42100  sll         $a0, $a0, 4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 4)))));
        // 0x355dac: 0x1042021  addu        $a0, $t0, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), static_cast<uint32_t>(bb_r4))))));
        // 0x355db0: 0xc0d563a  jal         func_3558E8
        SET_GPR_U32(ctx, 31, 0x355DB8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x355db4: 0x652821  addu        $a1, $v1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    if (!runtime->callDirectStatic(rdram, ctx, &scTag2_0x3558e8, 0x3558e8u, 0x355db8u)) {
        return;
    }
    ctx->pc = 0x355DB8u;
label_355db8:
    // 0x355db8: 0x1a600018  blez        $s3, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x355db8 = (GPR_S64(ctx, 19) <= 0);
        // 0x355dbc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x355db8) {
            ctx->pc = 0x355E1Cu;
            goto label_355e1c;
        }
    }
    // 0x355dc0: 0x2674ffff  addiu       $s4, $s3, -0x1
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x355dc4: 0x24160003  addiu       $s6, $zero, 0x3
    ctx->pc = 0x355dc4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_355dc8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x355dc8: 0x8e230004  lw          $v1, 0x4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), ctx->pc = 0x355DC8u)))));
        // 0x355dcc: 0x2543826  xor         $a3, $s2, $s4
        static_cast<void>(bb_r7 = static_cast<uint64_t>(GPR_U64(ctx, 18) ^ GPR_U64(ctx, 20)));
        // 0x355dd0: 0x8e220000  lw          $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x355DD0u)))));
        // 0x355dd4: 0x102100  sll         $a0, $s0, 4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r16), 4)))));
        // 0x355dd8: 0x102ac0  sll         $a1, $s0, 11
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r16), 11)))));
        // 0x355ddc: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x355de0: 0x642021  addu        $a0, $v1, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x355de4: 0x452821  addu        $a1, $v0, $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r5))))));
        // 0x355de8: 0x2c7300b  movn        $a2, $s6, $a3
        if (bb_r7 != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 22));
        // 0x355dec: 0xc0d563a  jal         func_3558E8
        SET_GPR_U32(ctx, 31, 0x355DF4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x355df0: 0x24070080  addiu       $a3, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &scTag2_0x3558e8, 0x3558e8u, 0x355df4u)) {
        return;
    }
    ctx->pc = 0x355DF4u;
label_355df4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x355df4: 0x26030001  addiu       $v1, $s0, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 1)))));
        // 0x355df8: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x355DF8u)))));
        // 0x355dfc: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x355e00: 0x253282a  slt         $a1, $s2, $s3
        SET_GPR_U64(ctx, 5, ((int64_t)static_cast<int64_t>(bb_r18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        // 0x355e04: 0x62001a  div         $zero, $v1, $v0
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r2));    int32_t dividend = static_cast<int32_t>(static_cast<uint32_t>(bb_r3));    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x355e08: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x355e08u;
    {
        const bool branch_taken_0x355e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x355e08) {
            ctx->pc = 0x355E0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x355E08u;
            // 0x355e0c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x355E10u;
            goto label_355e10;
        }
    }
label_355e10:
    // 0x355e10: 0x2010  mfhi        $a0
    ctx->pc = 0x355e10u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x355e14: 0x14a0ffec  bnez        $a1, . + 4 + (-0x14 << 2)
    {
        const bool branch_taken_0x355e14 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        // 0x355e18: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x355e14) {
            ctx->pc = 0x355DC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_355dc8;
        }
    }
    ctx->pc = 0x355E1Cu;
label_355e1c:
    {
        uint64_t bb_r2 = 0;
        // 0x355e1c: 0x8e220010  lw          $v0, 0x10($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 16), ctx->pc = 0x355E1Cu)))));
        // 0x355e20: 0x531021  addu        $v0, $v0, $s3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 19))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x355e24: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x355e24u;
    {
        const bool branch_taken_0x355e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x355E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355E24u;
        // 0x355e28: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2), 0x355e28u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x355e24) {
            ctx->pc = 0x355E4Cu;
            goto label_355e4c;
        }
    }
    ctx->pc = 0x355E2Cu;
    // 0x355e2c: 0x12e00005  beqz        $s7, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x355e2c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        // 0x355e30: 0x3c020fff  lui         $v0, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
        if (branch_taken_0x355e2c) {
            ctx->pc = 0x355E44u;
            goto label_355e44;
        }
    }
    ctx->pc = 0x355E34u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x355e34: 0x3c033000  lui         $v1, 0x3000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)12288 << 16)))));
        // 0x355e38: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x355e3c: 0x2a21024  and         $v0, $s5, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r21 & bb_r2));
        // 0x355e40: 0x43a825  or          $s5, $v0, $v1
        static_cast<void>(bb_r21 = static_cast<uint64_t>(bb_r2 | bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
label_355e44:
    // 0x355e44: 0xc0d5620  jal         func_355880
    SET_GPR_U32(ctx, 31, 0x355E4Cu);
    // 0x355e48: 0x36a40100  ori         $a0, $s5, 0x100 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)256);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00355880_0x355880, 0x355880u, 0x355e4cu)) {
        return;
    }
label_355e4c:
    // 0x355e4c: 0xc0ebf30  jal         func_3AFCC0
    SET_GPR_U32(ctx, 31, 0x355E54u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355E4Cu;
    // 0x355e50: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 64), 0x355e50u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SignalSema_0x3afcc0, 0x3afcc0u, 0x355e54u)) {
        return;
    }
label_355e54:
    // 0x355e54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x355e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_355e58:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x355e58: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x355E58u));
        // 0x355e5c: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x355E5Cu));
        // 0x355e60: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x355E60u));
        // 0x355e64: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x355E64u));
        // 0x355e68: 0xdfb40020  ld          $s4, 0x20($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x355E68u));
        // 0x355e6c: 0xdfb50028  ld          $s5, 0x28($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x355E6Cu));
        // 0x355e70: 0xdfb60030  ld          $s6, 0x30($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x355E70u));
        // 0x355e74: 0xdfb70038  ld          $s7, 0x38($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x355E74u));
        // 0x355e78: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x355E78u));
    }
    // 0x355e7c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x355e80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x355e84: 0x0  nop
    // NOP
    ctx->pc = 0x355e88u;
}