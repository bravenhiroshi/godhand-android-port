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

// Function: func_001BCD70
// Address: 0x1bcd70 - 0x1bcfb0
void func_001BCD70_0x1bcd70(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001BCD70_0x1bcd70");
#endif

    if (__builtin_expect(ctx->pc != 0x1bcd70u, 0)) {
        switch (ctx->pc) {
            case 0x1bcd9cu: goto label_1bcd9c;
            case 0x1bcda8u: goto label_1bcda8;
            case 0x1bcdc4u: goto label_1bcdc4;
            case 0x1bcde4u: goto label_1bcde4;
            case 0x1bcdfcu: goto label_1bcdfc;
            case 0x1bce48u: goto label_1bce48;
            case 0x1bcefcu: goto label_1bcefc;
            case 0x1bcf68u: goto label_1bcf68;
            case 0x1bcf78u: goto label_1bcf78;
            default: break;
        }
    }

    ctx->pc = 0x1bcd70u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1bcd70: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x1bcd74: 0x7fb10050  sq          $s1, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1BCD74u);
        // 0x1bcd78: 0x7fb00060  sq          $s0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1BCD78u);
        // 0x1bcd7c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1bcd80: 0x7fb20040  sq          $s2, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1BCD80u);
        // 0x1bcd84: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1BCD84u);
        // 0x1bcd88: 0x8e240600  lw          $a0, 0x600($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1536), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1BCD88u)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1bcd8c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1bcd8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bcd8c) {
            // 0x1bcd90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x1BCDA0u;
            goto label_1bcda0;
        }
    }
    // 0x1bcd94: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x1BCD9Cu);
    // 0x1bcd98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x1bcd9cu)) {
        return;
    }
label_1bcd9c:
    // 0x1bcd9c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1bcda0:
    // 0x1bcda0: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x1BCDA8u);
    // 0x1bcda4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x1bcda8u)) {
        return;
    }
    ctx->pc = 0x1BCDA8u;
label_1bcda8:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1bcda8: 0x263005c0  addiu       $s0, $s1, 0x5C0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1472));
        // 0x1bcdac: 0x8c430380  lw          $v1, 0x380($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 896), ctx->pc = 0x1BCDACu)))));
        // 0x1bcdb0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1bcdb4: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1bcdb8: 0x34630001  ori         $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1bcdbc: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x1BCDC4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCDBCu;
    // 0x1bcdc0: 0xac430380  sw          $v1, 0x380($v0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 896), GPR_U32(ctx, 3), 0x1bcdc0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x1bcdc4u)) {
        return;
    }
    ctx->pc = 0x1BCDC4u;
label_1bcdc4:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x1bcdc4: 0x8c460380  lw          $a2, 0x380($v0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 896), ctx->pc = 0x1BCDC4u)))));
        // 0x1bcdc8: 0x3c03ffff  lui         $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x1bcdcc: 0x3463fffe  ori         $v1, $v1, 0xFFFE
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65534));
        // 0x1bcdd0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1bcdd4: 0xc33024  and         $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r3));
        // 0x1bcdd8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x1bcddc: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x1BCDE4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCDDCu;
    // 0x1bcde0: 0xac460380  sw          $a2, 0x380($v0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 896), GPR_U32(ctx, 6), 0x1bcde0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x1bcde4u)) {
        return;
    }
    ctx->pc = 0x1BCDE4u;
label_1bcde4:
    {
        uint64_t bb_r3 = 0;
        // 0x1bcde4: 0x8c430380  lw          $v1, 0x380($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 896), ctx->pc = 0x1BCDE4u)))));
        // 0x1bcde8: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1bcdec: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1bcdf0: 0x34632000  ori         $v1, $v1, 0x2000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)8192));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1bcdf4: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x1BCDFCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCDF4u;
    // 0x1bcdf8: 0xac430380  sw          $v1, 0x380($v0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 896), GPR_U32(ctx, 3), 0x1bcdf8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x1bcdfcu)) {
        return;
    }
    ctx->pc = 0x1BCDFCu;
label_1bcdfc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1bcdfc: 0x8c430380  lw          $v1, 0x380($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 896), ctx->pc = 0x1BCDFCu)))));
        // 0x1bce00: 0x3c040001  lui         $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x1bce04: 0x24060001  addiu       $a2, $zero, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1bce08: 0x27b20020  addiu       $s2, $sp, 0x20
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        // 0x1bce0c: 0x34632000  ori         $v1, $v1, 0x2000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)8192));
        // 0x1bce10: 0xac430380  sw          $v1, 0x380($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 896), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1BCE10u);
        // 0x1bce14: 0x8e220250  lw          $v0, 0x250($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 592), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1BCE14u)))));
        // 0x1bce18: 0x82230624  lb          $v1, 0x624($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1572), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1BCE18u)))));
        // 0x1bce1c: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x1bce20: 0xc3182a  slt         $v1, $a2, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x1bce24: 0x10600033  beqz        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x1bce24u;
    {
        const bool branch_taken_0x1bce24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCE24u;
        // 0x1bce28: 0xae220250  sw          $v0, 0x250($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 2), 0x1bce28u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bce24) {
            ctx->pc = 0x1BCEF4u;
            goto label_1bcef4;
        }
    }
    // 0x1bce2c: 0x922202b4  lbu         $v0, 0x2B4($s1)
    ctx->pc = 0x1bce2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x1bce2cu));
    // 0x1bce30: 0x10460030  beq         $v0, $a2, . + 4 + (0x30 << 2)
    {
        const bool branch_taken_0x1bce30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        // 0x1bce34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1bce30) {
            ctx->pc = 0x1BCEF4u;
            goto label_1bcef4;
        }
    }
    // 0x1bce38: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bce3c: 0x240afff7  addiu       $t2, $zero, -0x9
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1bce40: 0x2409ffef  addiu       $t1, $zero, -0x11
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x1bce44: 0x24070001  addiu       $a3, $zero, 0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bce48:
    // 0x1bce48: 0xafa40000  sw          $a0, 0x0($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4), 0x1bce48u);
    // 0x1bce4c: 0xe8102a  slt         $v0, $a3, $t0
    ctx->pc = 0x1bce4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1bce50: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1bce50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1bce54: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1bce50) {
            ctx->pc = 0x1BCE60u;
            goto label_1bce60;
        }
    }
    ctx->pc = 0x1BCE58u;
    {
        uint64_t bb_r2 = 0;
        // 0x1bce58: 0xc4102a  slt         $v0, $a2, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0));
        // 0x1bce5c: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1bce60:
    // 0x1bce60: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1bce60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bce64: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1bce64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1bce68: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        if (branch_taken_0x1bce64) {
            ctx->pc = 0x1BCE7Cu;
            goto label_1bce7c;
        }
    }
    ctx->pc = 0x1BCE6Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1bce6c: 0x8e230278  lw          $v1, 0x278($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 632), ctx->pc = 0x1BCE6Cu)))));
        // 0x1bce70: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1bce74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1bce74u;
    {
        const bool branch_taken_0x1bce74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCE74u;
        // 0x1bce78: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1bce78u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bce74) {
            ctx->pc = 0x1BCE80u;
            goto label_1bce80;
        }
    }
label_1bce7c:
    // 0x1bce7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bce7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bce80:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1bce80: 0x8c820154  lw          $v0, 0x154($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 340), ctx->pc = 0x1BCE80u)))));
        // 0x1bce84: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1bce88: 0xe8182a  slt         $v1, $a3, $t0
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
        // 0x1bce8c: 0x4a1024  and         $v0, $v0, $t2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 10)));
        // 0x1bce90: 0xac820154  sw          $v0, 0x154($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 340), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1BCE90u);
        // 0x1bce94: 0x922202b4  lbu         $v0, 0x2B4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 692), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1BCE94u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1bce98: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1bce98u;
    {
        const bool branch_taken_0x1bce98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCE98u;
        // 0x1bce9c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x1bce9cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bce98) {
            ctx->pc = 0x1BCEA8u;
            goto label_1bcea8;
        }
    }
    ctx->pc = 0x1BCEA0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1bcea0: 0xc2102a  slt         $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 6) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        // 0x1bcea4: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1bcea8:
    // 0x1bcea8: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1bcea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bceac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1bceac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1bceb0: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        if (branch_taken_0x1bceac) {
            ctx->pc = 0x1BCEC4u;
            goto label_1bcec4;
        }
    }
    ctx->pc = 0x1BCEB4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1bceb4: 0x8e230278  lw          $v1, 0x278($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 632), ctx->pc = 0x1BCEB4u)))));
        // 0x1bceb8: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1bcebc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1bcebcu;
    {
        const bool branch_taken_0x1bcebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCEBCu;
        // 0x1bcec0: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1bcec0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcebc) {
            ctx->pc = 0x1BCEC8u;
            goto label_1bcec8;
        }
    }
label_1bcec4:
    // 0x1bcec4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bcec4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bcec8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x1bcec8: 0x8c430154  lw          $v1, 0x154($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 340), ctx->pc = 0x1BCEC8u)))));
        // 0x1bcecc: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x1bced0: 0x691824  and         $v1, $v1, $t1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & GPR_U64(ctx, 9)));
        // 0x1bced4: 0xac430154  sw          $v1, 0x154($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 340), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1BCED4u);
        // 0x1bced8: 0x82220624  lb          $v0, 0x624($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 1572), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1BCED8u)))));
        // 0x1bcedc: 0xc2102a  slt         $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x1bcee0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1bcee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1bcee4: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        if (branch_taken_0x1bcee0) {
            ctx->pc = 0x1BCEF4u;
            goto label_1bcef4;
        }
    }
    // 0x1bcee8: 0x922202b4  lbu         $v0, 0x2B4($s1)
    ctx->pc = 0x1bcee8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x1bcee8u));
    // 0x1bceec: 0x1446ffd6  bne         $v0, $a2, . + 4 + (-0x2A << 2)
    {
        const bool branch_taken_0x1bceec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        // 0x1bcef0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1bceec) {
            ctx->pc = 0x1BCE48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bce48;
        }
    }
label_1bcef4:
    // 0x1bcef4: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x1BCEFCu);
    // 0x1bcef8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x1bcefcu)) {
        return;
    }
    ctx->pc = 0x1BCEFCu;
label_1bcefc:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x1bcefc: 0xda040000  lqc2        $vf4, 0x0($s0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x1BCEFCu));
        // 0x1bcf00: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1BCF00u);
        // 0x1bcf04: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1bcf08: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1bcf0c: 0xafa00020  sw          $zero, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1BCF0Cu);
        // 0x1bcf10: 0xafa00024  sw          $zero, 0x24($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1BCF10u);
        // 0x1bcf14: 0xafa00028  sw          $zero, 0x28($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1BCF14u);
        // 0x1bcf18: 0xe641000c  swc1        $f1, 0xC($s2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1BCF18u); }
        // 0x1bcf1c: 0x3c013c23  lui         $at, 0x3C23
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15395 << 16)))));
        // 0x1bcf20: 0x3421d70a  ori         $at, $at, 0xD70A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)55050));
        // 0x1bcf24: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1bcf28: 0xdba40010  lqc2        $vf4, 0x10($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1BCF28u));
        // 0x1bcf2c: 0x44080000  mfc1        $t0, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x1bcf30: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x1bcf34: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x1bcf38: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1BCF38u);
        // 0x1bcf3c: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1BCF3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1bcf40: 0x24100001  addiu       $s0, $zero, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1bcf44: 0x3c013ca3  lui         $at, 0x3CA3
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15523 << 16)))));
        // 0x1bcf48: 0x3421d70a  ori         $at, $at, 0xD70A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)55050));
        // 0x1bcf4c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1bcf50: 0x82220624  lb          $v0, 0x624($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 1572), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1BCF50u)))));
        // 0x1bcf54: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x1bcf58: 0x202102b  sltu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r16 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x1bcf5c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1bcf5cu;
    {
        const bool branch_taken_0x1bcf5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCF5Cu;
        // 0x1bcf60: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 20), bits, 0x1bcf60u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcf5c) {
            ctx->pc = 0x1BCF84u;
            goto label_1bcf84;
        }
    }
    // 0x1bcf64: 0x0  nop
    // NOP
label_1bcf68:
    // 0x1bcf68: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcf6c: 0x27a60010  addiu       $a2, $sp, 0x10
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1bcf70: 0xc06f2ce  jal         func_1BCB38
    SET_GPR_U32(ctx, 31, 0x1BCF78u);
    // 0x1bcf74: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001BCB38_0x1bcb38, 0x1bcb38u, 0x1bcf78u)) {
        return;
    }
    ctx->pc = 0x1BCF78u;
label_1bcf78:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1bcf78: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x1bcf7c: 0x82220624  lb          $v0, 0x624($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 1572), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x1BCF7Cu)))));
        // 0x1bcf80: 0x202102b  sltu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r16 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_1bcf84:
    // 0x1bcf84: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1bcf84u;
    {
        const bool branch_taken_0x1bcf84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bcf84) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCF84u;
            // 0x1bcf88: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x1bcf88u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BCF9Cu;
            goto label_1bcf9c;
        }
    }
    // 0x1bcf8c: 0x922202b4  lbu         $v0, 0x2B4($s1)
    ctx->pc = 0x1bcf8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x1bcf8cu));
    // 0x1bcf90: 0x1450fff5  bne         $v0, $s0, . + 4 + (-0xB << 2)
    {
        const bool branch_taken_0x1bcf90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        // 0x1bcf94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1bcf90) {
            ctx->pc = 0x1BCF68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bcf68;
        }
    }
    // 0x1bcf98: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1bcf98u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x1bcf98u));
label_1bcf9c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1bcf9c: 0x7bb10050  lq          $s1, 0x50($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x1BCF9Cu));
        // 0x1bcfa0: 0x7bb20040  lq          $s2, 0x40($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x1BCFA0u));
        // 0x1bcfa4: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1BCFA4u));
    }
    // 0x1bcfa8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1bcfac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BCFA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BCFB0u;
}