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

// Function: func_00285C58
// Address: 0x285c58 - 0x285eb8
void func_00285C58_0x285c58(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00285C58_0x285c58");
#endif

    if (__builtin_expect(ctx->pc != 0x285c58u, 0)) {
        switch (ctx->pc) {
            case 0x285db4u: goto label_285db4;
            case 0x285dfcu: goto label_285dfc;
            default: break;
        }
    }

    ctx->pc = 0x285c58u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x285c58: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x285c5c: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x285C5Cu);
        // 0x285c60: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x285C60u);
        // 0x285c64: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x285c68: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x285C68u);
        // 0x285c6c: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x285C6Cu);
        // 0x285c70: 0x8602054a  lh          $v0, 0x54A($s0)
        SET_GPR_S32(ctx, 2, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 1354), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x285C70u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x285c74: 0x5840008b  blezl       $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x285c74u;
    {
        const bool branch_taken_0x285c74 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x285c74) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285C74u;
            // 0x285c78: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x285c78u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285EA4u;
            goto label_285ea4;
        }
    }
    // 0x285c7c: 0x8e030670  lw          $v1, 0x670($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1648), 0x285c7cu));
    // 0x285c80: 0x50600088  beql        $v1, $zero, . + 4 + (0x88 << 2)
    ctx->pc = 0x285c80u;
    {
        const bool branch_taken_0x285c80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x285c80) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285C80u;
            // 0x285c84: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x285c84u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285EA4u;
            goto label_285ea4;
        }
    }
    ctx->pc = 0x285C88u;
    {
        uint64_t bb_r2 = 0;
        // 0x285c88: 0x9c620060  lwu         $v0, 0x60($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 96), ctx->pc = 0x285C88u))));
        // 0x285c8c: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x285c90: 0x50400084  beql        $v0, $zero, . + 4 + (0x84 << 2)
    ctx->pc = 0x285c90u;
    {
        const bool branch_taken_0x285c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x285c90) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285C90u;
            // 0x285c94: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x285c94u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285EA4u;
            goto label_285ea4;
        }
    }
    ctx->pc = 0x285C98u;
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x285c98: 0xc601054c  lwc1        $f1, 0x54C($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1356), ctx->pc = 0x285C98u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x285c9c: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x285ca0: 0x0  nop
        // NOP
        // 0x285ca4: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x285ca8: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x285cac: 0x4503007d  bc1tl       . + 4 + (0x7D << 2)
    ctx->pc = 0x285cacu;
    {
        const bool branch_taken_0x285cac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x285cac) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285CACu;
            // 0x285cb0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x285cb0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285EA4u;
            goto label_285ea4;
        }
    }
    // 0x285cb4: 0x8c720034  lw          $s2, 0x34($v1)
    ctx->pc = 0x285cb4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 52), 0x285cb4u));
    // 0x285cb8: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x285cb8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        // 0x285cbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x285cb8) {
            ctx->pc = 0x285CCCu;
            goto label_285ccc;
        }
    }
    ctx->pc = 0x285CC0u;
    {
        uint64_t bb_r2 = 0;
        // 0x285cc0: 0x964202fe  lhu         $v0, 0x2FE($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 18), 766), ctx->pc = 0x285CC0u))));
        // 0x285cc4: 0x38420100  xori        $v0, $v0, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)256));
        // 0x285cc8: 0x2c450001  sltiu       $a1, $v0, 0x1
        SET_GPR_U64(ctx, 5, ((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_285ccc:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        float bb_f0 = 0.0f;
        // 0x285ccc: 0x3c014040  lui         $at, 0x4040
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16448 << 16)))));
        // 0x285cd0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x285cd4: 0x0  nop
        // NOP
        // 0x285cd8: 0xe600054c  swc1        $f0, 0x54C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1356), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x285CD8u); }
        // 0x285cdc: 0x84620046  lh          $v0, 0x46($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 70), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x285CDCu)))));
        // 0x285ce0: 0x2444ffff  addiu       $a0, $v0, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x285ce4: 0x2c830036  sltiu       $v1, $a0, 0x36
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)54) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
    }
    // 0x285ce8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x285ce8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x285cec: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x285ce8) {
            ctx->pc = 0x285D10u;
            goto label_285d10;
        }
    }
    ctx->pc = 0x285CF0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x285cf0: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x285cf4: 0x24428ad0  addiu       $v0, $v0, -0x7530
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294937296)))));
        // 0x285cf8: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x285cfc: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x285CFCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x285d00: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x285D08u: goto label_285d08;
            case 0x285D10u: goto label_285d10;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285D00u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x285D08u;
label_285d08:
    // 0x285d08: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x285d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x285d0c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x285d08) {
            ctx->pc = 0x285D20u;
            goto label_285d20;
        }
    }
    ctx->pc = 0x285D10u;
label_285d10:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x285d10: 0x3c014170  lui         $at, 0x4170
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16752 << 16)))));
        // 0x285d14: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x285d18: 0x0  nop
        // NOP
        // 0x285d1c: 0xe600054c  swc1        $f0, 0x54C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1356), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x285D1Cu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_285d20:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x285d20: 0xc60115c0  lwc1        $f1, 0x15C0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 5568), ctx->pc = 0x285D20u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x285d24: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x285d28: 0x0  nop
        // NOP
        // 0x285d2c: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x285d30: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x285d34: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x285d34u;
    {
        const bool branch_taken_0x285d34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x285d34) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285D34u;
            // 0x285d38: 0x8e020670  lw          $v0, 0x670($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1648), 0x285d38u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285D54u;
            goto label_285d54;
        }
    }
    // 0x285d3c: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x285d3cu;
    {
        const bool branch_taken_0x285d3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x285d3c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285D3Cu;
            // 0x285d40: 0x8e020670  lw          $v0, 0x670($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1648), 0x285d40u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285D54u;
            goto label_285d54;
        }
    }
    ctx->pc = 0x285D44u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x285d44: 0x8e0215b0  lw          $v0, 0x15B0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5552), ctx->pc = 0x285D44u)))));
        // 0x285d48: 0x34420040  ori         $v0, $v0, 0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)64));
        // 0x285d4c: 0xae0215b0  sw          $v0, 0x15B0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5552), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x285D4Cu);
        // 0x285d50: 0x8e020670  lw          $v0, 0x670($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1648), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x285D50u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_285d54:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x285d54: 0x8611054a  lh          $s1, 0x54A($s0)
        SET_GPR_S32(ctx, 17, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1354), ctx->pc = 0x285D54u));
        // 0x285d58: 0x8c43004c  lw          $v1, 0x4C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 76), ctx->pc = 0x285D58u)))));
        // 0x285d5c: 0x86040548  lh          $a0, 0x548($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1352), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x285D5Cu)))));
        // 0x285d60: 0x31080  sll         $v0, $v1, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x285d64: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x285d68: 0x2228823  subu        $s1, $s1, $v0
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r2)));
        // 0x285d6c: 0x11182a  slt         $v1, $zero, $s1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0));
        // 0x285d70: 0x3880a  movz        $s1, $zero, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        // 0x285d74: 0x224202a  slt         $a0, $s1, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 17) < (int64_t)static_cast<int64_t>(bb_r4)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x285d78: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x285d78u;
    {
        const bool branch_taken_0x285d78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x285D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285D78u;
        // 0x285d7c: 0x96050548  lhu         $a1, 0x548($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1352), 0x285d7cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285d78) {
            ctx->pc = 0x285D88u;
            goto label_285d88;
        }
    }
    // 0x285d80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x285d80u;
    {
        const bool branch_taken_0x285d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285D80u;
        // 0x285d84: 0xa605054a  sh          $a1, 0x54A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 5), 0x285d84u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x285d80) {
            ctx->pc = 0x285D8Cu;
            goto label_285d8c;
        }
    }
label_285d88:
    // 0x285d88: 0xa611054a  sh          $s1, 0x54A($s0)
    ctx->pc = 0x285d88u;
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 17), 0x285d88u);
label_285d8c:
    {
        uint64_t bb_r4 = 0;
        // 0x285d8c: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x285d90: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x285d94: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x285d98: 0x2406000a  addiu       $a2, $zero, 0xA
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x285d9c: 0x200382d  daddu       $a3, $s0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x285da0: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x285da4: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x285da8: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x285dac: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x285DB4u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x285db0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x285db4u)) {
        return;
    }
    ctx->pc = 0x285DB4u;
label_285db4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x285db4: 0x920302b4  lbu         $v1, 0x2B4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 692), ctx->pc = 0x285DB4u))));
        // 0x285db8: 0x24020004  addiu       $v0, $zero, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x285dbc: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x285dc0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x285dc0u;
    {
        const bool branch_taken_0x285dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x285DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285DC0u;
        // 0x285dc4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x285dc4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x285dc0) {
            ctx->pc = 0x285DD4u;
            goto label_285dd4;
        }
    }
    // 0x285dc8: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x285dc8u));
    // 0x285dcc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x285dccu;
    {
        const bool branch_taken_0x285dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285DCCu;
        // 0x285dd0: 0x8c420010  lw          $v0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 16), 0x285dd0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285dcc) {
            ctx->pc = 0x285DD8u;
            goto label_285dd8;
        }
    }
label_285dd4:
    // 0x285dd4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x285dd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_285dd8:
    // 0x285dd8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x285dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x285ddc: 0x24040058  addiu       $a0, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        if (branch_taken_0x285dd8) {
            ctx->pc = 0x285DFCu;
            goto label_285dfc;
        }
    }
    ctx->pc = 0x285DE0u;
    {
        uint64_t bb_r1 = 0;
        // 0x285de0: 0x8c4700f0  lw          $a3, 0xF0($v0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 240), ctx->pc = 0x285DE0u));
        // 0x285de4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x285de8: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x285dec: 0x24050010  addiu       $a1, $zero, 0x10
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        // 0x285df0: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x285df4: 0xc0c1a0e  jal         func_306838
        SET_GPR_U32(ctx, 31, 0x285DFCu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x285df8: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffectPos_0x306838, 0x306838u, 0x285dfcu)) {
        return;
    }
    ctx->pc = 0x285DFCu;
label_285dfc:
    {
        uint64_t bb_r3 = 0;
        // 0x285dfc: 0x964302fe  lhu         $v1, 0x2FE($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 18), 766), ctx->pc = 0x285DFCu))));
        // 0x285e00: 0x28620200  slti        $v0, $v1, 0x200
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)512) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x285e04: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x285e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x285e08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x285e04) {
            ctx->pc = 0x285E14u;
            goto label_285e14;
        }
    }
    ctx->pc = 0x285E0Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x285e0c: 0x28620300  slti        $v0, $v1, 0x300
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)768) ? 1 : 0));
        // 0x285e10: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_285e14:
    // 0x285e14: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x285e14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x285e18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x285e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x285e18) {
            ctx->pc = 0x285E30u;
            goto label_285e30;
        }
    }
    ctx->pc = 0x285E20u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x285e20: 0x3c014100  lui         $at, 0x4100
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16640 << 16)))));
        // 0x285e24: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x285e28: 0x0  nop
        // NOP
        // 0x285e2c: 0xe600054c  swc1        $f0, 0x54C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1356), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x285E2Cu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_285e30:
    // 0x285e30: 0x5e20000c  bgtzl       $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x285e30u;
    {
        const bool branch_taken_0x285e30 = (GPR_S64(ctx, 17) > 0);
        if (branch_taken_0x285e30) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285E30u;
            // 0x285e34: 0x8e0215b0  lw          $v0, 0x15B0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5552), 0x285e34u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285E64u;
            goto label_285e64;
        }
    }
    ctx->pc = 0x285E38u;
    {
        uint64_t bb_r2 = 0;
        // 0x285e38: 0x960203ac  lhu         $v0, 0x3AC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 940), ctx->pc = 0x285E38u))));
        // 0x285e3c: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x285e40: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x285e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x285e44: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x285e40) {
            ctx->pc = 0x285E5Cu;
            goto label_285e5c;
        }
    }
    ctx->pc = 0x285E48u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x285e48: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x285e4c: 0xa20202f4  sb          $v0, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 756), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x285E4Cu);
        // 0x285e50: 0xa20302f5  sb          $v1, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x285E50u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x285e54: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x285e54u;
    {
        const bool branch_taken_0x285e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285E54u;
        // 0x285e58: 0xa20002f7  sb          $zero, 0x2F7($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x285e58u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x285e54) {
            ctx->pc = 0x285E9Cu;
            goto label_285e9c;
        }
    }
label_285e5c:
    // 0x285e5c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x285e5cu;
    {
        const bool branch_taken_0x285e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285E5Cu;
        // 0x285e60: 0xa20002f7  sb          $zero, 0x2F7($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x285e60u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x285e5c) {
            ctx->pc = 0x285E94u;
            goto label_285e94;
        }
    }
label_285e64:
    // 0x285e64: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x285e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x285e68: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x285e68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x285e6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x285e68) {
            ctx->pc = 0x285E80u;
            goto label_285e80;
        }
    }
    ctx->pc = 0x285E70u;
    {
        uint64_t bb_r2 = 0;
        // 0x285e70: 0x960203ac  lhu         $v0, 0x3AC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 940), ctx->pc = 0x285E70u))));
        // 0x285e74: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x285e78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x285e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x285e7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x285e78) {
            ctx->pc = 0x285E90u;
            goto label_285e90;
        }
    }
    ctx->pc = 0x285E80u;
label_285e80:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x285e80: 0xa20002f7  sb          $zero, 0x2F7($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 759), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x285E80u);
        // 0x285e84: 0xa20202f5  sb          $v0, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x285E84u);
    }
    // 0x285e88: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x285e88u;
    {
        const bool branch_taken_0x285e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285E88u;
        // 0x285e8c: 0xa20202f4  sb          $v0, 0x2F4($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 2), 0x285e8cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x285e88) {
            ctx->pc = 0x285E9Cu;
            goto label_285e9c;
        }
    }
label_285e90:
    // 0x285e90: 0xa20002f7  sb          $zero, 0x2F7($s0)
    ctx->pc = 0x285e90u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x285e90u);
label_285e94:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x285e94: 0xa20202f4  sb          $v0, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 756), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x285E94u);
        // 0x285e98: 0xa20002f5  sb          $zero, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x285E98u);
    }
label_285e9c:
    // 0x285e9c: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x285e9cu);
    // 0x285ea0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x285ea0u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x285ea0u));
label_285ea4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x285ea4: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x285EA4u));
        // 0x285ea8: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x285EA8u));
        // 0x285eac: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x285EACu));
    }
    // 0x285eb0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x285eb4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285EB8u;
}