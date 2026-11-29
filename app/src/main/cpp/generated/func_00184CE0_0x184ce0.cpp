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

// Function: func_00184CE0
// Address: 0x184ce0 - 0x184e60
void func_00184CE0_0x184ce0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00184CE0_0x184ce0");
#endif

    if (__builtin_expect(ctx->pc != 0x184ce0u, 0)) {
        switch (ctx->pc) {
            case 0x184d6cu: goto label_184d6c;
            case 0x184d9cu: goto label_184d9c;
            case 0x184e34u: goto label_184e34;
            default: break;
        }
    }

    ctx->pc = 0x184ce0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x184ce0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x184ce4: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x184CE4u);
        // 0x184ce8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x184CE8u);
        // 0x184cec: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x184cf0: 0x86020622  lh          $v0, 0x622($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 1570), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x184CF0u)))));
        // 0x184cf4: 0x86030630  lh          $v1, 0x630($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 1584), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x184CF4u)))));
        // 0x184cf8: 0x44820800  mtc1        $v0, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x184cfc: 0x0  nop
        // NOP
        // 0x184d00: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x184d04: 0x92050657  lbu         $a1, 0x657($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 1623), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[1] = bb_f1; ctx->pc = 0x184D04u))));
        // 0x184d08: 0x44830000  mtc1        $v1, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x184d0c: 0x0  nop
        // NOP
        // 0x184d10: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x184d14: 0x2ca40007  sltiu       $a0, $a1, 0x7
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((uint64_t)bb_r5 < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0));
        // 0x184d18: 0x0  nop
        // NOP
        // 0x184d1c: 0x0  nop
        // NOP
        // 0x184d20: 0x46000843  div.s       $f1, $f1, $f0
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x184d24: 0x10800049  beqz        $a0, . + 4 + (0x49 << 2)
    {
        const bool branch_taken_0x184d24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x184d28: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x184d24) {
            ctx->pc = 0x184E4Cu;
            goto label_184e4c;
        }
    }
    ctx->pc = 0x184D2Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x184d2c: 0x51880  sll         $v1, $a1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 5), 2)))));
        // 0x184d30: 0x24422da0  addiu       $v0, $v0, 0x2DA0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 11680)))));
        // 0x184d34: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x184d38: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x184D38u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x184d3c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x184D44u: goto label_184d44;
            case 0x184D74u: goto label_184d74;
            case 0x184DA4u: goto label_184da4;
            case 0x184DC8u: goto label_184dc8;
            case 0x184DECu: goto label_184dec;
            case 0x184E10u: goto label_184e10;
            case 0x184E44u: goto label_184e44;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184D3Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x184D44u;
label_184d44:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x184d44: 0x3c013f73  lui         $at, 0x3F73
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16243 << 16)))));
        // 0x184d48: 0x34213333  ori         $at, $at, 0x3333
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)13107));
        // 0x184d4c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x184d50: 0x0  nop
        // NOP
        // 0x184d54: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x184d58: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x184d5c: 0x4500003b  bc1f        . + 4 + (0x3B << 2)
    {
        const bool branch_taken_0x184d5c = (!(ctx->fcr31 & 0x800000));
        // 0x184d60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x184d5c) {
            ctx->pc = 0x184E4Cu;
            goto label_184e4c;
        }
    }
    // 0x184d64: 0xc061644  jal         func_185910
    SET_GPR_U32(ctx, 31, 0x184D6Cu);
    // 0x184d68: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00185910_0x185910, 0x185910u, 0x184d6cu)) {
        return;
    }
label_184d6c:
    // 0x184d6c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x184d6cu;
    {
        const bool branch_taken_0x184d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184D6Cu;
        // 0x184d70: 0x92020657  lbu         $v0, 0x657($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1623), 0x184d70u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184d6c) {
            ctx->pc = 0x184E38u;
            goto label_184e38;
        }
    }
    ctx->pc = 0x184D74u;
label_184d74:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x184d74: 0x3c013f66  lui         $at, 0x3F66
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16230 << 16)))));
        // 0x184d78: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x184d7c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x184d80: 0x0  nop
        // NOP
        // 0x184d84: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x184d88: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x184d8c: 0x4500002f  bc1f        . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x184d8c = (!(ctx->fcr31 & 0x800000));
        // 0x184d90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x184d8c) {
            ctx->pc = 0x184E4Cu;
            goto label_184e4c;
        }
    }
    // 0x184d94: 0xc061644  jal         func_185910
    SET_GPR_U32(ctx, 31, 0x184D9Cu);
    // 0x184d98: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00185910_0x185910, 0x185910u, 0x184d9cu)) {
        return;
    }
label_184d9c:
    // 0x184d9c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x184d9cu;
    {
        const bool branch_taken_0x184d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184D9Cu;
        // 0x184da0: 0x92020657  lbu         $v0, 0x657($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1623), 0x184da0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184d9c) {
            ctx->pc = 0x184E38u;
            goto label_184e38;
        }
    }
    ctx->pc = 0x184DA4u;
label_184da4:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x184da4: 0x3c013f40  lui         $at, 0x3F40
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16192 << 16)))));
        // 0x184da8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x184dac: 0x0  nop
        // NOP
        // 0x184db0: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x184db4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x184db8: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x184db8 = (!(ctx->fcr31 & 0x800000));
        // 0x184dbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x184db8) {
            ctx->pc = 0x184E4Cu;
            goto label_184e4c;
        }
    }
    ctx->pc = 0x184DC0u;
    // 0x184dc0: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x184dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x184dc4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x184dc0) {
            ctx->pc = 0x184E2Cu;
            goto label_184e2c;
        }
    }
    ctx->pc = 0x184DC8u;
label_184dc8:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x184dc8: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x184dcc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x184dd0: 0x0  nop
        // NOP
        // 0x184dd4: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x184dd8: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x184ddc: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x184ddc = (!(ctx->fcr31 & 0x800000));
        // 0x184de0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x184ddc) {
            ctx->pc = 0x184E4Cu;
            goto label_184e4c;
        }
    }
    ctx->pc = 0x184DE4u;
    // 0x184de4: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x184de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x184de8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x184de4) {
            ctx->pc = 0x184E2Cu;
            goto label_184e2c;
        }
    }
    ctx->pc = 0x184DECu;
label_184dec:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x184dec: 0x3c013e80  lui         $at, 0x3E80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16000 << 16)))));
        // 0x184df0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x184df4: 0x0  nop
        // NOP
        // 0x184df8: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x184dfc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x184e00: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x184e00 = (!(ctx->fcr31 & 0x800000));
        // 0x184e04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x184e00) {
            ctx->pc = 0x184E4Cu;
            goto label_184e4c;
        }
    }
    ctx->pc = 0x184E08u;
    // 0x184e08: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x184e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x184e0c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x184e08) {
            ctx->pc = 0x184E2Cu;
            goto label_184e2c;
        }
    }
    ctx->pc = 0x184E10u;
label_184e10:
    {
        float bb_f0 = 0.0f;
        // 0x184e10: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x184e14: 0x0  nop
        // NOP
        // 0x184e18: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x184e1c: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x184e20: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x184e20 = (!(ctx->fcr31 & 0x800000));
        // 0x184e24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x184e20) {
            ctx->pc = 0x184E4Cu;
            goto label_184e4c;
        }
    }
    // 0x184e28: 0x24050004  addiu       $a1, $zero, 0x4
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_184e2c:
    // 0x184e2c: 0xc061688  jal         func_185A20
    SET_GPR_U32(ctx, 31, 0x184E34u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00185A20_0x185a20, 0x185a20u, 0x184e34u)) {
        return;
    }
label_184e34:
    // 0x184e34: 0x92020657  lbu         $v0, 0x657($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1623), 0x184e34u));
label_184e38:
    // 0x184e38: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x184e3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x184e3cu;
    {
        const bool branch_taken_0x184e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184E3Cu;
        // 0x184e40: 0xa2020657  sb          $v0, 0x657($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 1623), (uint8_t)GPR_U32(ctx, 2), 0x184e40u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x184e3c) {
            ctx->pc = 0x184E4Cu;
            goto label_184e4c;
        }
    }
    ctx->pc = 0x184E44u;
label_184e44:
    {
        uint64_t bb_r2 = 0;
        // 0x184e44: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x184e48: 0xa202065e  sb          $v0, 0x65E($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 1630), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x184E48u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_184e4c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x184e4c: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x184E4Cu));
        // 0x184e50: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x184E50u));
    }
    // 0x184e54: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x184e58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x184e5c: 0x0  nop
    // NOP
    ctx->pc = 0x184e60u;
}