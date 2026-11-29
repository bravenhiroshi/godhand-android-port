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

// Function: func_001CFD60
// Address: 0x1cfd60 - 0x1cfe88
void func_001CFD60_0x1cfd60(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001CFD60_0x1cfd60");
#endif

    if (__builtin_expect(ctx->pc != 0x1cfd60u, 0)) {
        switch (ctx->pc) {
            case 0x1cfe08u: goto label_1cfe08;
            case 0x1cfe14u: goto label_1cfe14;
            case 0x1cfe30u: goto label_1cfe30;
            case 0x1cfe4cu: goto label_1cfe4c;
            default: break;
        }
    }

    ctx->pc = 0x1cfd60u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1cfd60: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x1cfd64: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1CFD64u);
        // 0x1cfd68: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1CFD68u);
        // 0x1cfd6c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1cfd70: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1CFD70u);
        // 0x1cfd74: 0x8e020600  lw          $v0, 0x600($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1536), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1CFD74u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1cfd78: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1cfd78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1cfd7c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1cfd78) {
            ctx->pc = 0x1CFDA8u;
            goto label_1cfda8;
        }
    }
    ctx->pc = 0x1CFD80u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1cfd80: 0x8c4200f0  lw          $v0, 0xF0($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 240), ctx->pc = 0x1CFD80u)))));
        // 0x1cfd84: 0x26030490  addiu       $v1, $s0, 0x490
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1168));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1cfd88: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1cfd88u;
    {
        const bool branch_taken_0x1cfd88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cfd88) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CFD88u;
            // 0x1cfd8c: 0x8e030250  lw          $v1, 0x250($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 592), 0x1cfd8cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CFDACu;
            goto label_1cfdac;
        }
    }
    ctx->pc = 0x1CFD90u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1cfd90: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x1CFD90u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1cfd94: 0xe6000490  swc1        $f0, 0x490($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1168), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1CFD94u); }
        // 0x1cfd98: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1CFD98u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1cfd9c: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CFD9Cu); }
        // 0x1cfda0: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CFDA0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1cfda4: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CFDA4u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1cfda8:
    // 0x1cfda8: 0x8e030250  lw          $v1, 0x250($s0)
    ctx->pc = 0x1cfda8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 592), 0x1cfda8u));
label_1cfdac:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x1cfdac: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x1cfdb0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1cfdb4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1cfdb8: 0x3442ffef  ori         $v0, $v0, 0xFFEF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65519));
        // 0x1cfdbc: 0x920402b4  lbu         $a0, 0x2B4($s0)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 692), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x1CFDBCu));
        // 0x1cfdc0: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x1cfdc4: 0xe600024c  swc1        $f0, 0x24C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 588), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x1CFDC4u); }
        // 0x1cfdc8: 0xae030250  sw          $v1, 0x250($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x1CFDC8u);
        // 0x1cfdcc: 0xae000600  sw          $zero, 0x600($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1536), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x1CFDCCu);
        // 0x1cfdd0: 0xae000630  sw          $zero, 0x630($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1584), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x1CFDD0u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
    }
    // 0x1cfdd4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1cfdd4u;
    {
        const bool branch_taken_0x1cfdd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFDD4u;
        // 0x1cfdd8: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4), 0x1cfdd8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfdd4) {
            ctx->pc = 0x1CFDE8u;
            goto label_1cfde8;
        }
    }
    // 0x1cfddc: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x1cfddcu));
    // 0x1cfde0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1cfde0u;
    {
        const bool branch_taken_0x1cfde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFDE0u;
        // 0x1cfde4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1cfde4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfde0) {
            ctx->pc = 0x1CFDECu;
            goto label_1cfdec;
        }
    }
label_1cfde8:
    // 0x1cfde8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cfde8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cfdec:
    // 0x1cfdec: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x1cfdec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1cfdf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1cfdec) {
            ctx->pc = 0x1CFE74u;
            goto label_1cfe74;
        }
    }
    ctx->pc = 0x1CFDF4u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1cfdf4: 0xac400108  sw          $zero, 0x108($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 264), GPR_U32(ctx, 0), ctx->pc = 0x1CFDF4u);
        // 0x1cfdf8: 0xac500148  sw          $s0, 0x148($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 328), GPR_U32(ctx, 16), ctx->pc = 0x1CFDF8u);
        // 0x1cfdfc: 0xac400100  sw          $zero, 0x100($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 256), GPR_U32(ctx, 0), ctx->pc = 0x1CFDFCu);
    }
    // 0x1cfe00: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x1CFE08u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFE00u;
    // 0x1cfe04: 0xac400104  sw          $zero, 0x104($v0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 0), 0x1cfe04u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x1cfe08u)) {
        return;
    }
label_1cfe08:
    // 0x1cfe08: 0xae110690  sw          $s1, 0x690($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1680), GPR_U32(ctx, 17), 0x1cfe08u);
    // 0x1cfe0c: 0xc0c7400  jal         func_31D000
    SET_GPR_U32(ctx, 31, 0x1CFE14u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFE0Cu;
    // 0x1cfe10: 0xae0006a0  sw          $zero, 0x6A0($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1696), GPR_U32(ctx, 0), 0x1cfe10u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand0_1_0x31d000, 0x31d000u, 0x1cfe14u)) {
        return;
    }
    ctx->pc = 0x1CFE14u;
label_1cfe14:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x1cfe14: 0x46000000  add.s       $f0, $f0, $f0
        bb_f0 = FPU_ADD_S(bb_f0, bb_f0);
        // 0x1cfe18: 0x3c014000  lui         $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x1cfe1c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1cfe20: 0x0  nop
        // NOP
        // 0x1cfe24: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1cfe28: 0xc0c7400  jal         func_31D000
    SET_GPR_U32(ctx, 31, 0x1CFE30u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFE28u;
    // 0x1cfe2c: 0xe60006a4  swc1        $f0, 0x6A4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1700), bits, 0x1cfe2cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand0_1_0x31d000, 0x31d000u, 0x1cfe30u)) {
        return;
    }
    ctx->pc = 0x1CFE30u;
label_1cfe30:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x1cfe30: 0x46000000  add.s       $f0, $f0, $f0
        bb_f0 = FPU_ADD_S(bb_f0, bb_f0);
        // 0x1cfe34: 0x3c0140e0  lui         $at, 0x40E0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16608 << 16)))));
        // 0x1cfe38: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1cfe3c: 0x0  nop
        // NOP
        // 0x1cfe40: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1cfe44: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x1CFE4Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFE44u;
    // 0x1cfe48: 0xe60006a8  swc1        $f0, 0x6A8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1704), bits, 0x1cfe48u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x1cfe4cu)) {
        return;
    }
    ctx->pc = 0x1CFE4Cu;
label_1cfe4c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x1cfe4c: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x1cfe50: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x1cfe54: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1cfe58: 0x2402000c  addiu       $v0, $zero, 0xC
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 12)))));
        // 0x1cfe5c: 0xa20202f5  sb          $v0, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x1CFE5Cu);
        // 0x1cfe60: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x1cfe64: 0xa20002f7  sb          $zero, 0x2F7($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CFE64u);
        // 0x1cfe68: 0xa20002f4  sb          $zero, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 756), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CFE68u);
        // 0x1cfe6c: 0xa20002f6  sb          $zero, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CFE6Cu);
        // 0x1cfe70: 0xe6000694  swc1        $f0, 0x694($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1684), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1CFE70u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1cfe74:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1cfe74: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1CFE74u));
        // 0x1cfe78: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1CFE78u));
        // 0x1cfe7c: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1CFE7Cu));
    }
    // 0x1cfe80: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1cfe84: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CFE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CFE88u;
}