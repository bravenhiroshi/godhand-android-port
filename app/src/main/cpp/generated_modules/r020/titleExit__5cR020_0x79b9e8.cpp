#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r020_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r020
{
// Function: titleExit__5cR020
// Address: 0x79b9e8 - 0x79bdc0
void titleExit__5cR020_0x79b9e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("titleExit__5cR020_0x79b9e8");
#endif

    if (__builtin_expect(ctx->pc != 0x79b9e8u, 0)) {
        switch (ctx->pc) {
            case 0x79ba64u: goto label_79ba64;
            case 0x79ba84u: goto label_79ba84;
            case 0x79baa4u: goto label_79baa4;
            case 0x79bab4u: goto label_79bab4;
            case 0x79bac4u: goto label_79bac4;
            case 0x79bad4u: goto label_79bad4;
            case 0x79baf4u: goto label_79baf4;
            case 0x79bb08u: goto label_79bb08;
            case 0x79bb34u: goto label_79bb34;
            case 0x79bb54u: goto label_79bb54;
            case 0x79bbb4u: goto label_79bbb4;
            case 0x79bbd0u: goto label_79bbd0;
            case 0x79bbf0u: goto label_79bbf0;
            case 0x79bc24u: goto label_79bc24;
            case 0x79bca0u: goto label_79bca0;
            case 0x79bcfcu: goto label_79bcfc;
            case 0x79bd10u: goto label_79bd10;
            case 0x79bd40u: goto label_79bd40;
            case 0x79bd50u: goto label_79bd50;
            case 0x79bd60u: goto label_79bd60;
            case 0x79bd6cu: goto label_79bd6c;
            case 0x79bd84u: goto label_79bd84;
            default: break;
        }
    }


    ctx->pc = 0x79b9e8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79b9e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x79b9ec: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B9ECu);
        // 0x79b9f0: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B9F0u);
        // 0x79b9f4: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b9f8: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B9F8u);
        // 0x79b9fc: 0x24130001  addiu       $s3, $zero, 0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x79ba00: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BA00u);
        // 0x79ba04: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BA04u);
        // 0x79ba08: 0x92430002  lbu         $v1, 0x2($s2)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 2), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BA08u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79ba0c: 0x10730059  beq         $v1, $s3, . + 4 + (0x59 << 2)
    {
        const bool branch_taken_0x79ba0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        // 0x79ba10: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x79ba0c) {
            ctx->pc = 0x79BB74u;
            goto label_79bb74;
        }
    }
    ctx->pc = 0x79BA14u;
    // 0x79ba14: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79ba14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79ba14) {
            // 0x79ba18: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x79BA2Cu;
            goto label_79ba2c;
        }
    }
    // 0x79ba1c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x79ba1cu;
    {
        const bool branch_taken_0x79ba1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79BA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BA1Cu;
        // 0x79ba20: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x79ba20u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ba1c) {
            ctx->pc = 0x79BA44u;
            goto label_79ba44;
        }
    }
    // 0x79ba24: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x79ba24u;
    {
        const bool branch_taken_0x79ba24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79BA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BA24u;
        // 0x79ba28: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x79ba28u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ba24) {
            ctx->pc = 0x79BDACu;
            goto label_79bdac;
        }
    }
    ctx->pc = 0x79BA2Cu;
label_79ba2c:
    // 0x79ba2c: 0x10620086  beq         $v1, $v0, . + 4 + (0x86 << 2)
    {
        const bool branch_taken_0x79ba2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x79ba30: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x79ba2c) {
            ctx->pc = 0x79BC48u;
            goto label_79bc48;
        }
    }
    // 0x79ba34: 0x106200ad  beq         $v1, $v0, . + 4 + (0xAD << 2)
    ctx->pc = 0x79ba34u;
    {
        const bool branch_taken_0x79ba34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x79BA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BA34u;
        // 0x79ba38: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x79ba38u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ba34) {
            ctx->pc = 0x79BCECu;
            goto label_79bcec;
        }
    }
    // 0x79ba3c: 0x100000db  b           . + 4 + (0xDB << 2)
    ctx->pc = 0x79ba3cu;
    {
        const bool branch_taken_0x79ba3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79BA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BA3Cu;
        // 0x79ba40: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x79ba40u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ba3c) {
            ctx->pc = 0x79BDACu;
            goto label_79bdac;
        }
    }
    ctx->pc = 0x79BA44u;
label_79ba44:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r17 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        // 0x79ba44: 0x3c0142b4  lui         $at, 0x42B4
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17076 << 16)))));
        // 0x79ba48: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x79ba4c: 0x26510080  addiu       $s1, $s2, 0x80
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 128)))));
        // 0x79ba50: 0xae400028  sw          $zero, 0x28($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 40), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->pc = 0x79BA50u);
        // 0x79ba54: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79ba58: 0xe640002c  swc1        $f0, 0x2C($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 44), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->pc = 0x79BA58u); }
        // 0x79ba5c: 0xc0aa904  jal         func_2AA410
        SET_GPR_U32(ctx, 31, 0x79BA64u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        ctx->f[0] = bb_f0;
    }
    // 0x79ba60: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79BA64u)) {
        return;
    }
    ctx->pc = 0x79BA64u;
label_79ba64:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x79ba64: 0x220802d  daddu       $s0, $s1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79ba68: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 44), ctx->pc = 0x79BA68u)))));
        // 0x79ba6c: 0x3c062000  lui         $a2, 0x2000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x79ba70: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79ba74: 0x24050008  addiu       $a1, $zero, 0x8
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x79ba78: 0x661825  or          $v1, $v1, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r6));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x79ba7c: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79BA84u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79BA7Cu;
    // 0x79ba80: 0xac43002c  sw          $v1, 0x2C($v0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3), 0x79ba80u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79BA84u)) {
        return;
    }
    ctx->pc = 0x79BA84u;
label_79ba84:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x79ba84: 0x8c46002c  lw          $a2, 0x2C($v0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 44), ctx->pc = 0x79BA84u)))));
        // 0x79ba88: 0x3c03dfff  lui         $v1, 0xDFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)57343 << 16)))));
        // 0x79ba8c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x79ba90: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79ba94: 0xc33024  and         $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r3));
        // 0x79ba98: 0x24050008  addiu       $a1, $zero, 0x8
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x79ba9c: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79BAA4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79BA9Cu;
    // 0x79baa0: 0xac46002c  sw          $a2, 0x2C($v0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 6), 0x79baa0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79BAA4u)) {
        return;
    }
label_79baa4:
    // 0x79baa4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79baa8: 0x24050008  addiu       $a1, $zero, 0x8
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x79baac: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79BAB4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79BAACu;
    // 0x79bab0: 0xa040004f  sb          $zero, 0x4F($v0) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 2), 79), (uint8_t)GPR_U32(ctx, 0), 0x79bab0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79BAB4u)) {
        return;
    }
label_79bab4:
    // 0x79bab4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79bab8: 0x24050006  addiu       $a1, $zero, 0x6
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x79babc: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79BAC4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79BABCu;
    // 0x79bac0: 0xa053002b  sb          $s3, 0x2B($v0) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 2), 43), (uint8_t)GPR_U32(ctx, 19), 0x79bac0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79BAC4u)) {
        return;
    }
label_79bac4:
    // 0x79bac4: 0xa053002b  sb          $s3, 0x2B($v0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 2), 43), (uint8_t)GPR_U32(ctx, 19), 0x79bac4u);
    // 0x79bac8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79bacc: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79BAD4u);
    // 0x79bad0: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79BAD4u)) {
        return;
    }
    ctx->pc = 0x79BAD4u;
label_79bad4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x79bad4: 0xa053002b  sb          $s3, 0x2B($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 43), (uint8_t)GPR_U32(ctx, 19), ctx->pc = 0x79BAD4u);
        // 0x79bad8: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x79badc: 0x8c627a34  lw          $v0, 0x7A34($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A34u)))));
        // 0x79bae0: 0x30420800  andi        $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2048));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79bae4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79bae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79bae8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79bae4) {
            ctx->pc = 0x79BAFCu;
            goto label_79bafc;
        }
    }
    // 0x79baec: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79BAF4u);
    // 0x79baf0: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79BAF4u)) {
        return;
    }
label_79baf4:
    // 0x79baf4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x79baf4u;
    {
        const bool branch_taken_0x79baf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BAF4u;
        // 0x79baf8: 0xa053002b  sb          $s3, 0x2B($v0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 2), 43), (uint8_t)GPR_U32(ctx, 19), 0x79baf8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79baf4) {
            ctx->pc = 0x79BB0Cu;
            goto label_79bb0c;
        }
    }
label_79bafc:
    // 0x79bafc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79bb00: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79BB08u);
    // 0x79bb04: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79BB08u)) {
        return;
    }
label_79bb08:
    // 0x79bb08: 0xa040002b  sb          $zero, 0x2B($v0)
    ctx->pc = 0x79bb08u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 2), 43), (uint8_t)GPR_U32(ctx, 0), 0x79bb08u);
label_79bb0c:
    {
        uint64_t bb_r16 = 0;
        // 0x79bb0c: 0x3c100060  lui         $s0, 0x60
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x79bb10: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x79bb14: 0x2610ee00  addiu       $s0, $s0, -0x1200
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294962688)))));
        // 0x79bb18: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79bb1c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79bb20: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79bb24: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79bb28: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79bb2c: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x79BB34u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x79bb30: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x79BB34u)) {
        return;
    }
    ctx->pc = 0x79BB34u;
label_79bb34:
    {
        uint64_t bb_r1 = 0;
        // 0x79bb34: 0x3c014270  lui         $at, 0x4270
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17008 << 16)))));
        // 0x79bb38: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x79bb3c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79bb40: 0x44806800  mtc1        $zero, $f13
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x79bb44: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x79bb48: 0x44817000  mtc1        $at, $f14
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
        // 0x79bb4c: 0xc0b45da  jal         func_2D1768
        SET_GPR_U32(ctx, 31, 0x79BB54u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x79bb50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_BgmEventFade_0x2d1768, 0x2D1768u, 0x79BB54u)) {
        return;
    }
    ctx->pc = 0x79BB54u;
label_79bb54:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x79bb54: 0x92420002  lbu         $v0, 0x2($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 2), ctx->pc = 0x79BB54u))));
        // 0x79bb58: 0x92430000  lbu         $v1, 0x0($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79BB58u))));
        // 0x79bb5c: 0x92440001  lbu         $a0, 0x1($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79BB5Cu))));
        // 0x79bb60: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x79bb64: 0xa2430000  sb          $v1, 0x0($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79BB64u);
        // 0x79bb68: 0xa2440001  sb          $a0, 0x1($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79BB68u);
        // 0x79bb6c: 0xa2420002  sb          $v0, 0x2($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 2), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79BB6Cu);
        // 0x79bb70: 0xa2400003  sb          $zero, 0x3($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 3), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79BB70u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_79bb74:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x79bb74: 0xc6400028  lwc1        $f0, 0x28($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 40), ctx->pc = 0x79BB74u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79bb78: 0x3c014170  lui         $at, 0x4170
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16752 << 16)))));
        // 0x79bb7c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x79bb80: 0x3c014334  lui         $at, 0x4334
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17204 << 16)))));
        // 0x79bb84: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x79bb88: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x79bb8c: 0x46001036  c.le.s      $f2, $f0
        ctx->fcr31 = (FPU_C_OLE_S(bb_f2, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x79bb90: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x79bb94: 0x45000083  bc1f        . + 4 + (0x83 << 2)
    ctx->pc = 0x79bb94u;
    {
        const bool branch_taken_0x79bb94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x79BB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BB94u;
        // 0x79bb98: 0xe6400028  swc1        $f0, 0x28($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 40), bits, 0x79bb98u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bb94) {
            ctx->pc = 0x79BDA4u;
            goto label_79bda4;
        }
    }
    ctx->pc = 0x79BB9Cu;
    {
        uint64_t bb_r16 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x79bb9c: 0x26500080  addiu       $s0, $s2, 0x80
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 128)))));
        // 0x79bba0: 0xa2400025  sb          $zero, 0x25($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 37), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x79BBA0u);
        // 0x79bba4: 0xae400028  sw          $zero, 0x28($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 40), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x79BBA4u);
        // 0x79bba8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79bbac: 0xc0aa904  jal         func_2AA410
        SET_GPR_U32(ctx, 31, 0x79BBB4u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x79bbb0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79BBB4u)) {
        return;
    }
    ctx->pc = 0x79BBB4u;
label_79bbb4:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x79bbb4: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 44), ctx->pc = 0x79BBB4u)))));
        // 0x79bbb8: 0x3c062000  lui         $a2, 0x2000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x79bbbc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79bbc0: 0x24050007  addiu       $a1, $zero, 0x7
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x79bbc4: 0x661825  or          $v1, $v1, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r6));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x79bbc8: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79BBD0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79BBC8u;
    // 0x79bbcc: 0xac43002c  sw          $v1, 0x2C($v0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3), 0x79bbccu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79BBD0u)) {
        return;
    }
    ctx->pc = 0x79BBD0u;
label_79bbd0:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x79bbd0: 0x8c46002c  lw          $a2, 0x2C($v0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 44), ctx->pc = 0x79BBD0u)))));
        // 0x79bbd4: 0x3c03dfff  lui         $v1, 0xDFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)57343 << 16)))));
        // 0x79bbd8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x79bbdc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79bbe0: 0xc33024  and         $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r3));
        // 0x79bbe4: 0x24050007  addiu       $a1, $zero, 0x7
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x79bbe8: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79BBF0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79BBE8u;
    // 0x79bbec: 0xac46002c  sw          $a2, 0x2C($v0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 6), 0x79bbecu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79BBF0u)) {
        return;
    }
    ctx->pc = 0x79BBF0u;
label_79bbf0:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        // 0x79bbf0: 0xa040004f  sb          $zero, 0x4F($v0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 2), 79), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x79BBF0u);
        // 0x79bbf4: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x79bbf8: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x79bbfc: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x79bc00: 0x9646001c  lhu         $a2, 0x1C($s2)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 18), 28), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79BC00u))));
        // 0x79bc04: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79bc08: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79bc0c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79bc10: 0x24c6000a  addiu       $a2, $a2, 0xA
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 10)))));
        // 0x79bc14: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79bc18: 0x63400  sll         $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 16)))));
        // 0x79bc1c: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x79BC24u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x79bc20: 0x63403  sra         $a2, $a2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x79BC24u)) {
        return;
    }
    ctx->pc = 0x79BC24u;
label_79bc24:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x79bc24: 0x92430002  lbu         $v1, 0x2($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 2), ctx->pc = 0x79BC24u))));
        // 0x79bc28: 0x92420000  lbu         $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79BC28u))));
        // 0x79bc2c: 0x92440001  lbu         $a0, 0x1($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79BC2Cu))));
        // 0x79bc30: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x79bc34: 0xa2420000  sb          $v0, 0x0($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79BC34u);
        // 0x79bc38: 0xa2440001  sb          $a0, 0x1($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79BC38u);
        // 0x79bc3c: 0xa2430002  sb          $v1, 0x2($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 2), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79BC3Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79bc40: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x79bc40u;
    {
        const bool branch_taken_0x79bc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BC40u;
        // 0x79bc44: 0xa2400003  sb          $zero, 0x3($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 0), 0x79bc44u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bc40) {
            ctx->pc = 0x79BDA4u;
            goto label_79bda4;
        }
    }
    ctx->pc = 0x79BC48u;
label_79bc48:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x79bc48: 0xc6400028  lwc1        $f0, 0x28($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 40), ctx->pc = 0x79BC48u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79bc4c: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x79bc50: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x79bc54: 0x3c014220  lui         $at, 0x4220
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16928 << 16)))));
        // 0x79bc58: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x79bc5c: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x79bc60: 0x46001036  c.le.s      $f2, $f0
        ctx->fcr31 = (FPU_C_OLE_S(bb_f2, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x79bc64: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x79bc68: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x79bc68u;
    {
        const bool branch_taken_0x79bc68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x79BC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BC68u;
        // 0x79bc6c: 0xe6400028  swc1        $f0, 0x28($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 40), bits, 0x79bc6cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bc68) {
            ctx->pc = 0x79BCA4u;
            goto label_79bca4;
        }
    }
    // 0x79bc70: 0x92420025  lbu         $v0, 0x25($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 37), 0x79bc70u));
    // 0x79bc74: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x79bc74u;
    {
        const bool branch_taken_0x79bc74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79bc74) {
            ctx->pc = 0x79BC78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79BC74u;
            // 0x79bc78: 0xc6400028  lwc1        $f0, 0x28($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 40), 0x79bc78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x79BCA8u;
            goto label_79bca8;
        }
    }
    ctx->pc = 0x79BC7Cu;
    {
        uint64_t bb_r4 = 0;
        // 0x79bc7c: 0x3c040074  lui         $a0, 0x74
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x79bc80: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79bc84: 0x24847470  addiu       $a0, $a0, 0x7470
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 29808)))));
        // 0x79bc88: 0x2406000a  addiu       $a2, $zero, 0xA
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x79bc8c: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79bc90: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79bc94: 0x3c09ff00  lui         $t1, 0xFF00
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65280 << 16));
        // 0x79bc98: 0xc0c1c82  jal         func_307208
        SET_GPR_U32(ctx, 31, 0x79BCA0u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79bc9c: 0x240a0025  addiu       $t2, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    if (!runtime->callDirectStatic(rdram, ctx, &::classFADE_start_0x307208, 0x307208u, 0x79BCA0u)) {
        return;
    }
label_79bca0:
    // 0x79bca0: 0xa2530025  sb          $s3, 0x25($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 37), (uint8_t)GPR_U32(ctx, 19), 0x79bca0u);
label_79bca4:
    // 0x79bca4: 0xc6400028  lwc1        $f0, 0x28($s2)
    ctx->pc = 0x79bca4u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 40), 0x79bca4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_79bca8:
    {
        uint64_t bb_r1 = 0;
        float bb_f1 = 0.0f;
        // 0x79bca8: 0x3c01428c  lui         $at, 0x428C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17036 << 16)))));
        // 0x79bcac: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x79bcb0: 0x0  nop
        // NOP
        // 0x79bcb4: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(bb_f1, ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x79bcb8: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
    }
    // 0x79bcbc: 0x4500003a  bc1f        . + 4 + (0x3A << 2)
    ctx->pc = 0x79bcbcu;
    {
        const bool branch_taken_0x79bcbc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x79BCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BCBCu;
        // 0x79bcc0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x79bcc0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bcbc) {
            ctx->pc = 0x79BDA8u;
            goto label_79bda8;
        }
    }
    ctx->pc = 0x79BCC4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x79bcc4: 0x92420002  lbu         $v0, 0x2($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 2), ctx->pc = 0x79BCC4u))));
        // 0x79bcc8: 0x92430000  lbu         $v1, 0x0($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79BCC8u))));
        // 0x79bccc: 0x92440001  lbu         $a0, 0x1($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79BCCCu))));
        // 0x79bcd0: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x79bcd4: 0xe6410028  swc1        $f1, 0x28($s2)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 40), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79BCD4u); }
        // 0x79bcd8: 0xa2430000  sb          $v1, 0x0($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79BCD8u);
        // 0x79bcdc: 0xa2440001  sb          $a0, 0x1($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79BCDCu);
        // 0x79bce0: 0xa2420002  sb          $v0, 0x2($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 2), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79BCE0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79bce4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x79bce4u;
    {
        const bool branch_taken_0x79bce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79BCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BCE4u;
        // 0x79bce8: 0xa2400003  sb          $zero, 0x3($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 0), 0x79bce8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bce4) {
            ctx->pc = 0x79BDA8u;
            goto label_79bda8;
        }
    }
    ctx->pc = 0x79BCECu;
label_79bcec:
    {
        uint64_t bb_r2 = 0;
        // 0x79bcec: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x79bcf0: 0x24507470  addiu       $s0, $v0, 0x7470
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29808));
        // 0x79bcf4: 0xc0c1dc6  jal         func_307718
        SET_GPR_U32(ctx, 31, 0x79BCFCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79bcf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::classFADE_status_0x307718, 0x307718u, 0x79BCFCu)) {
        return;
    }
label_79bcfc:
    // 0x79bcfc: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x79bd00: 0x50400029  beql        $v0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x79bd00u;
    {
        const bool branch_taken_0x79bd00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79bd00) {
            ctx->pc = 0x79BD04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79BD00u;
            // 0x79bd04: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x79bd04u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79BDA8u;
            goto label_79bda8;
        }
    }
    // 0x79bd08: 0xc0c1dc6  jal         func_307718
    SET_GPR_U32(ctx, 31, 0x79BD10u);
    // 0x79bd0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::classFADE_status_0x307718, 0x307718u, 0x79BD10u)) {
        return;
    }
label_79bd10:
    // 0x79bd10: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x79bd10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x79bd14: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x79bd14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79bd18: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x79bd14) {
            ctx->pc = 0x79BDA4u;
            goto label_79bda4;
        }
    }
    ctx->pc = 0x79BD1Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = 0;
        // 0x79bd1c: 0x26500080  addiu       $s0, $s2, 0x80
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 128)))));
        // 0x79bd20: 0x8c627a24  lw          $v0, 0x7A24($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 31268), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x79BD20u)))));
        // 0x79bd24: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79bd28: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79bd2c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79bd30: 0x34420200  ori         $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)512));
        // 0x79bd34: 0x3c112000  lui         $s1, 0x2000
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)8192 << 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x79bd38: 0xc0aa94e  jal         func_2AA538
    SET_GPR_U32(ctx, 31, 0x79BD40u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79BD38u;
    // 0x79bd3c: 0xac627a24  sw          $v0, 0x7A24($v1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 31268), GPR_U32(ctx, 2), 0x79bd3cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_setDispFamily_0x2aa538, 0x2AA538u, 0x79BD40u)) {
        return;
    }
label_79bd40:
    // 0x79bd40: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79bd44: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79bd48: 0xc0aa94e  jal         func_2AA538
    SET_GPR_U32(ctx, 31, 0x79BD50u);
    // 0x79bd4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_setDispFamily_0x2aa538, 0x2AA538u, 0x79BD50u)) {
        return;
    }
label_79bd50:
    // 0x79bd50: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79bd54: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79bd58: 0xc0aa94e  jal         func_2AA538
    SET_GPR_U32(ctx, 31, 0x79BD60u);
    // 0x79bd5c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_setDispFamily_0x2aa538, 0x2AA538u, 0x79BD60u)) {
        return;
    }
label_79bd60:
    // 0x79bd60: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79bd64: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79BD6Cu);
    // 0x79bd68: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79BD6Cu)) {
        return;
    }
    ctx->pc = 0x79BD6Cu;
label_79bd6c:
    {
        uint64_t bb_r3 = 0;
        // 0x79bd6c: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 44), ctx->pc = 0x79BD6Cu)))));
        // 0x79bd70: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79bd74: 0x24050011  addiu       $a1, $zero, 0x11
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        // 0x79bd78: 0x711825  or          $v1, $v1, $s1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | GPR_U64(ctx, 17)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79bd7c: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x79BD84u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79BD7Cu;
    // 0x79bd80: 0xac43002c  sw          $v1, 0x2C($v0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3), 0x79bd80u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cIDBase_getIDWork_0x2aa410, 0x2AA410u, 0x79BD84u)) {
        return;
    }
    ctx->pc = 0x79BD84u;
label_79bd84:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x79bd84: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), ctx->pc = 0x79BD84u)))));
        // 0x79bd88: 0x24040004  addiu       $a0, $zero, 0x4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x79bd8c: 0x711825  or          $v1, $v1, $s1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | GPR_U64(ctx, 17)));
        // 0x79bd90: 0xac43002c  sw          $v1, 0x2C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79BD90u);
        // 0x79bd94: 0xa2440000  sb          $a0, 0x0($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79BD94u);
        // 0x79bd98: 0xa2400003  sb          $zero, 0x3($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 3), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79BD98u);
        // 0x79bd9c: 0xa2400001  sb          $zero, 0x1($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79BD9Cu);
        // 0x79bda0: 0xa2400002  sb          $zero, 0x2($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 2), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79BDA0u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_79bda4:
    // 0x79bda4: 0x7bb00040  lq          $s0, 0x40($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x79bda4u));
label_79bda8:
    // 0x79bda8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x79bda8u;
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x79bda8u));
label_79bdac:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79bdac: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x79BDACu));
        // 0x79bdb0: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79BDB0u));
        // 0x79bdb4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x79BDB4u));
    }
    // 0x79bdb8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79bdbc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BDB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79BDC0u;
}
} // namespace gh_r020
