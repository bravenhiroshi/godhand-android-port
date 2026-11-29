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

// Function: cOmWeapon_setThrowPL
// Address: 0x1cfc48 - 0x1cfd60
void cOmWeapon_setThrowPL_0x1cfc48(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cOmWeapon_setThrowPL_0x1cfc48");
#endif

    if (__builtin_expect(ctx->pc != 0x1cfc48u, 0)) {
        switch (ctx->pc) {
            case 0x1cfcf0u: goto label_1cfcf0;
            case 0x1cfd10u: goto label_1cfd10;
            default: break;
        }
    }

    ctx->pc = 0x1cfc48u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1cfc48: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x1cfc4c: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1CFC4Cu);
        // 0x1cfc50: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1CFC50u);
        // 0x1cfc54: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1cfc58: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1CFC58u);
        // 0x1cfc5c: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1CFC5Cu);
        // 0x1cfc60: 0x8e020600  lw          $v0, 0x600($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1536), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1CFC60u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1cfc64: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1cfc64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1cfc68: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1cfc64) {
            ctx->pc = 0x1CFC94u;
            goto label_1cfc94;
        }
    }
    ctx->pc = 0x1CFC6Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1cfc6c: 0x8c4200f0  lw          $v0, 0xF0($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 240), ctx->pc = 0x1CFC6Cu)))));
        // 0x1cfc70: 0x26030490  addiu       $v1, $s0, 0x490
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1168));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1cfc74: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1cfc74u;
    {
        const bool branch_taken_0x1cfc74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cfc74) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CFC74u;
            // 0x1cfc78: 0x8e030250  lw          $v1, 0x250($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 592), 0x1cfc78u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CFC98u;
            goto label_1cfc98;
        }
    }
    ctx->pc = 0x1CFC7Cu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1cfc7c: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x1CFC7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1cfc80: 0xe6000490  swc1        $f0, 0x490($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1168), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1CFC80u); }
        // 0x1cfc84: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1CFC84u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1cfc88: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CFC88u); }
        // 0x1cfc8c: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CFC8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1cfc90: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CFC90u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1cfc94:
    // 0x1cfc94: 0x8e030250  lw          $v1, 0x250($s0)
    ctx->pc = 0x1cfc94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 592), 0x1cfc94u));
label_1cfc98:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x1cfc98: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x1cfc9c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1cfca0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1cfca4: 0x3442ffef  ori         $v0, $v0, 0xFFEF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65519));
        // 0x1cfca8: 0x920402b4  lbu         $a0, 0x2B4($s0)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 692), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x1CFCA8u));
        // 0x1cfcac: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x1cfcb0: 0xe600024c  swc1        $f0, 0x24C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 588), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x1CFCB0u); }
        // 0x1cfcb4: 0xae030250  sw          $v1, 0x250($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x1CFCB4u);
        // 0x1cfcb8: 0xae000600  sw          $zero, 0x600($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1536), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x1CFCB8u);
        // 0x1cfcbc: 0xae000630  sw          $zero, 0x630($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1584), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x1CFCBCu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
    }
    // 0x1cfcc0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1cfcc0u;
    {
        const bool branch_taken_0x1cfcc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFCC0u;
        // 0x1cfcc4: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4), 0x1cfcc4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfcc0) {
            ctx->pc = 0x1CFCD4u;
            goto label_1cfcd4;
        }
    }
    // 0x1cfcc8: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x1cfcc8u));
    // 0x1cfccc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1cfcccu;
    {
        const bool branch_taken_0x1cfccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFCCCu;
        // 0x1cfcd0: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1cfcd0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfccc) {
            ctx->pc = 0x1CFCD8u;
            goto label_1cfcd8;
        }
    }
label_1cfcd4:
    // 0x1cfcd4: 0x882d  daddu       $s1, $zero, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cfcd8:
    // 0x1cfcd8: 0x5220001c  beql        $s1, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x1cfcd8u;
    {
        const bool branch_taken_0x1cfcd8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfcd8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CFCD8u;
            // 0x1cfcdc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1cfcdcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CFD4Cu;
            goto label_1cfd4c;
        }
    }
    ctx->pc = 0x1CFCE0u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1cfce0: 0xae300148  sw          $s0, 0x148($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 328), GPR_U32(ctx, 16), ctx->pc = 0x1CFCE0u);
        // 0x1cfce4: 0xae200100  sw          $zero, 0x100($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 256), GPR_U32(ctx, 0), ctx->pc = 0x1CFCE4u);
    }
    // 0x1cfce8: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x1CFCF0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFCE8u;
    // 0x1cfcec: 0xae200104  sw          $zero, 0x104($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 260), GPR_U32(ctx, 0), 0x1cfcecu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x1cfcf0u)) {
        return;
    }
    ctx->pc = 0x1CFCF0u;
label_1cfcf0:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x1cfcf0: 0x3c013f06  lui         $at, 0x3F06
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16134 << 16)))));
        // 0x1cfcf4: 0x34210a92  ori         $at, $at, 0xA92
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)2706));
        // 0x1cfcf8: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1cfcfc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1cfd00: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x1cfd04: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1cfd08: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x1CFD10u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFD08u;
    // 0x1cfd0c: 0xe6200108  swc1        $f0, 0x108($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 264), bits, 0x1cfd0cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x1cfd10u)) {
        return;
    }
label_1cfd10:
    // 0x1cfd10: 0x26020640  addiu       $v0, $s0, 0x640
    ctx->pc = 0x1cfd10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1600));
    // 0x1cfd14: 0x50520008  beql        $v0, $s2, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1cfd14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x1cfd14) {
            // 0x1cfd18: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->pc = 0x1CFD38u;
            goto label_1cfd38;
        }
    }
    ctx->pc = 0x1CFD1Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1cfd1c: 0xc6400000  lwc1        $f0, 0x0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), ctx->pc = 0x1CFD1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1cfd20: 0xe6000640  swc1        $f0, 0x640($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1600), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1CFD20u); }
        // 0x1cfd24: 0xc6410004  lwc1        $f1, 0x4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1CFD24u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1cfd28: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CFD28u); }
        // 0x1cfd2c: 0xc6400008  lwc1        $f0, 0x8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CFD2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1cfd30: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CFD30u); }
        // 0x1cfd34: 0x24020005  addiu       $v0, $zero, 0x5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 5)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1cfd38:
    // 0x1cfd38: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x1cfd38u);
    // 0x1cfd3c: 0xa20202f5  sb          $v0, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 2), 0x1cfd3cu);
    // 0x1cfd40: 0xa20002f4  sb          $zero, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 0), 0x1cfd40u);
    // 0x1cfd44: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x1cfd44u);
    // 0x1cfd48: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1cfd48u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1cfd48u));
label_1cfd4c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1cfd4c: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1CFD4Cu));
        // 0x1cfd50: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1CFD50u));
        // 0x1cfd54: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1CFD54u));
    }
    // 0x1cfd58: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1cfd5c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CFD58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CFD60u;
}