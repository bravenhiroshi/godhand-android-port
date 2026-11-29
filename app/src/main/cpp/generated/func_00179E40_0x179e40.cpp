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

// Function: func_00179E40
// Address: 0x179e40 - 0x179fd0
void func_00179E40_0x179e40(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00179E40_0x179e40");
#endif

    if (__builtin_expect(ctx->pc != 0x179e40u, 0)) {
        switch (ctx->pc) {
            case 0x179e58u: goto label_179e58;
            case 0x179e84u: goto label_179e84;
            case 0x179ec4u: goto label_179ec4;
            case 0x179ee0u: goto label_179ee0;
            case 0x179ef0u: goto label_179ef0;
            case 0x179f10u: goto label_179f10;
            default: break;
        }
    }

    ctx->pc = 0x179e40u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x179e40: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x179e44: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x179E44u);
        // 0x179e48: 0xe7b40040  swc1        $f20, 0x40($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x179E48u); }
        // 0x179e4c: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x179E4Cu);
        // 0x179e50: 0xc06dbee  jal         func_1B6FB8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x179E58u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x179e54: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001B6FB8_0x1b6fb8, 0x1b6fb8u, 0x179e58u)) {
        return;
    }
    ctx->pc = 0x179E58u;
label_179e58:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f20 = 0.0f;
        // 0x179e58: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x179e5c: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x179e60: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x179e64: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[20] = bb_f20; ctx->pc = 0x179E64u);
        // 0x179e68: 0x24844380  addiu       $a0, $a0, 0x4380
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 17280)))));
        // 0x179e6c: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[20] = bb_f20; ctx->pc = 0x179E6Cu);
        // 0x179e70: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[20] = bb_f20; ctx->pc = 0x179E70u);
        // 0x179e74: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x179e78: 0xe7b4000c  swc1        $f20, 0xC($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[20] = bb_f20; ctx->pc = 0x179E78u); }
        // 0x179e7c: 0xc07f886  jal         func_1FE218
        SET_GPR_U32(ctx, 31, 0x179E84u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[20] = bb_f20;
    }
    // 0x179e80: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_CreateDamageTake_0x1fe218, 0x1fe218u, 0x179e84u)) {
        return;
    }
label_179e84:
    // 0x179e84: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179e88: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x179e88u;
    {
        const bool branch_taken_0x179e88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x179E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179E88u;
        // 0x179e8c: 0xae040650  sw          $a0, 0x650($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1616), GPR_U32(ctx, 4), 0x179e8cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x179e88) {
            ctx->pc = 0x179EC4u;
            goto label_179ec4;
        }
    }
    ctx->pc = 0x179E90u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        const float bb_f20 = ctx->f[20];
        // 0x179e90: 0x27a20010  addiu       $v0, $sp, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x179e94: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x179E94u);
        // 0x179e98: 0xafa00014  sw          $zero, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x179E98u);
        // 0x179e9c: 0x40382d  daddu       $a3, $v0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x179ea0: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x179EA0u);
        // 0x179ea4: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(bb_f20);
        // 0x179ea8: 0x3c013f19  lui         $at, 0x3F19
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16153 << 16)))));
        // 0x179eac: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x179eb0: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x179eb4: 0x26050080  addiu       $a1, $s0, 0x80
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
        // 0x179eb8: 0xe454000c  swc1        $f20, 0xC($v0)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x179EB8u); }
        // 0x179ebc: 0xc07f700  jal         func_1FDC00
        SET_GPR_U32(ctx, 31, 0x179EC4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x179ec0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_AddDamageCollCylinder_0x1fdc00, 0x1fdc00u, 0x179ec4u)) {
        return;
    }
    ctx->pc = 0x179EC4u;
label_179ec4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x179ec4: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x179ec8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x179ecc: 0xa602054a  sh          $v0, 0x54A($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1354), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x179ECCu);
        // 0x179ed0: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x179ed4: 0xa6020548  sh          $v0, 0x548($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1352), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x179ED4u);
        // 0x179ed8: 0xc06dca0  jal         func_1B7280
        SET_GPR_U32(ctx, 31, 0x179EE0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x179edc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_setMeshDispFromLayer_0x1b7280, 0x1b7280u, 0x179ee0u)) {
        return;
    }
label_179ee0:
    // 0x179ee0: 0x24050040  addiu       $a1, $zero, 0x40
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x179ee4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179ee8: 0xc06dca0  jal         func_1B7280
    SET_GPR_U32(ctx, 31, 0x179EF0u);
    // 0x179eec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_setMeshDispFromLayer_0x1b7280, 0x1b7280u, 0x179ef0u)) {
        return;
    }
label_179ef0:
    // 0x179ef0: 0x920202b4  lbu         $v0, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x179ef0u));
    // 0x179ef4: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179ef8: 0x50450030  beql        $v0, $a1, . + 4 + (0x30 << 2)
    ctx->pc = 0x179ef8u;
    {
        const bool branch_taken_0x179ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x179ef8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x179EF8u;
            // 0x179efc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x179efcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x179FBCu;
            goto label_179fbc;
        }
    }
    // 0x179f00: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179f04: 0x24070001  addiu       $a3, $zero, 0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179f08: 0x920302b4  lbu         $v1, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x179f08u));
    // 0x179f0c: 0x0  nop
    // NOP
label_179f10:
    // 0x179f10: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179f14: 0xe8102a  slt         $v0, $a3, $t0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x179f18: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x179f18u;
    {
        const bool branch_taken_0x179f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x179F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179F18u;
        // 0x179f1c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x179f1cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x179f18) {
            ctx->pc = 0x179F28u;
            goto label_179f28;
        }
    }
    ctx->pc = 0x179F20u;
    {
        uint64_t bb_r2 = 0;
        // 0x179f20: 0xa3102a  slt         $v0, $a1, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x179f24: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_179f28:
    // 0x179f28: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x179f28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x179f2c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x179f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x179f30: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x179f2c) {
            ctx->pc = 0x179F44u;
            goto label_179f44;
        }
    }
    ctx->pc = 0x179F34u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x179f34: 0x8e030278  lw          $v1, 0x278($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 632), ctx->pc = 0x179F34u)))));
        // 0x179f38: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x179f3c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x179f3cu;
    {
        const bool branch_taken_0x179f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179F3Cu;
        // 0x179f40: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x179f40u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179f3c) {
            ctx->pc = 0x179F48u;
            goto label_179f48;
        }
    }
label_179f44:
    // 0x179f44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x179f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_179f48:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x179f48: 0x8c820154  lw          $v0, 0x154($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 340), ctx->pc = 0x179F48u)))));
        // 0x179f4c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x179f50: 0xe8182a  slt         $v1, $a3, $t0
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
        // 0x179f54: 0x34420008  ori         $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8));
        // 0x179f58: 0xac820154  sw          $v0, 0x154($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 340), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x179F58u);
        // 0x179f5c: 0x920202b4  lbu         $v0, 0x2B4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 692), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x179F5Cu))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x179f60: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x179f60u;
    {
        const bool branch_taken_0x179f60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x179F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179F60u;
        // 0x179f64: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x179f64u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x179f60) {
            ctx->pc = 0x179F70u;
            goto label_179f70;
        }
    }
    ctx->pc = 0x179F68u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x179f68: 0xa2102a  slt         $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 5) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        // 0x179f6c: 0x40302d  daddu       $a2, $v0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_179f70:
    // 0x179f70: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x179f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x179f74: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x179f74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x179f78: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x179f74) {
            ctx->pc = 0x179F8Cu;
            goto label_179f8c;
        }
    }
    ctx->pc = 0x179F7Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x179f7c: 0x8e030278  lw          $v1, 0x278($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 632), ctx->pc = 0x179F7Cu)))));
        // 0x179f80: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x179f84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x179f84u;
    {
        const bool branch_taken_0x179f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179F84u;
        // 0x179f88: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x179f88u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179f84) {
            ctx->pc = 0x179F90u;
            goto label_179f90;
        }
    }
label_179f8c:
    // 0x179f8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x179f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_179f90:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x179f90: 0x8c820154  lw          $v0, 0x154($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 340), ctx->pc = 0x179F90u)))));
        // 0x179f94: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x179f98: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x179f9c: 0x28a30009  slti        $v1, $a1, 0x9
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r5) < (int64_t)(int32_t)9) ? 1 : 0);
        // 0x179fa0: 0x34420010  ori         $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x179fa4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x179fa4u;
    {
        const bool branch_taken_0x179fa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x179FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179FA4u;
        // 0x179fa8: 0xac820154  sw          $v0, 0x154($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 340), GPR_U32(ctx, 2), 0x179fa8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x179fa4) {
            ctx->pc = 0x179FB8u;
            goto label_179fb8;
        }
    }
    // 0x179fac: 0x920202b4  lbu         $v0, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x179facu));
    // 0x179fb0: 0x5445ffd7  bnel        $v0, $a1, . + 4 + (-0x29 << 2)
    ctx->pc = 0x179fb0u;
    {
        const bool branch_taken_0x179fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x179fb0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x179FB0u;
            // 0x179fb4: 0x920302b4  lbu         $v1, 0x2B4($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x179fb4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x179F10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179f10;
        }
    }
label_179fb8:
    // 0x179fb8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x179fb8u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x179fb8u));
label_179fbc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x179fbc: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x179fc0: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x179FC0u));
        // 0x179fc4: 0xc7b40040  lwc1        $f20, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x179FC4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x179fc8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x179fcc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179FD0u;
}