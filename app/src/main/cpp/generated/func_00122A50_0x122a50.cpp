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

// Function: func_00122A50
// Address: 0x122a50 - 0x122c48
void func_00122A50_0x122a50(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00122A50_0x122a50");
#endif

    if (__builtin_expect(ctx->pc != 0x122a50u, 0)) {
        switch (ctx->pc) {
            case 0x122a90u: goto label_122a90;
            case 0x122aa0u: goto label_122aa0;
            case 0x122aacu: goto label_122aac;
            case 0x122aecu: goto label_122aec;
            case 0x122af4u: goto label_122af4;
            case 0x122b60u: goto label_122b60;
            case 0x122b74u: goto label_122b74;
            case 0x122b7cu: goto label_122b7c;
            case 0x122ba4u: goto label_122ba4;
            case 0x122bb0u: goto label_122bb0;
            case 0x122bccu: goto label_122bcc;
            case 0x122be0u: goto label_122be0;
            case 0x122be8u: goto label_122be8;
            case 0x122bfcu: goto label_122bfc;
            case 0x122c20u: goto label_122c20;
            case 0x122c2cu: goto label_122c2c;
            default: break;
        }
    }

    ctx->pc = 0x122a50u;

    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x122a50: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x122a54: 0x3c0140a0  lui         $at, 0x40A0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16544 << 16)))));
        // 0x122a58: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x122a5c: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x122A5Cu);
        // 0x122a60: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x122a64: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x122a68: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x122A68u);
        // 0x122a6c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x122A6Cu);
        // 0x122a70: 0x3c040046  lui         $a0, 0x46
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x122a74: 0xe7b40040  swc1        $f20, 0x40($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x122A74u); }
        // 0x122a78: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x122a7c: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x122A7Cu);
        // 0x122a80: 0x24842fc0  addiu       $a0, $a0, 0x2FC0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 12224)))));
        // 0x122a84: 0xe620054c  swc1        $f0, 0x54C($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1356), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x122A84u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
    }
    // 0x122a88: 0xc04d476  jal         func_1351D8
    SET_GPR_U32(ctx, 31, 0x122A90u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122A88u;
    // 0x122a8c: 0x8e320694  lw          $s2, 0x694($s1) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1684), 0x122a8cu));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x122A88u, 0x122A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122A90u;
label_122a90:
    {
        uint64_t bb_r16 = 0;
        // 0x122a90: 0x3c100058  lui         $s0, 0x58
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x122a94: 0x261064f0  addiu       $s0, $s0, 0x64F0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 25840)))));
        // 0x122a98: 0xc0a4c3c  jal         func_2930F0
        SET_GPR_U32(ctx, 31, 0x122AA0u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x122a9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_SetPlCatched_0x2930f0, 0x2930f0u, 0x122aa0u)) {
        return;
    }
label_122aa0:
    // 0x122aa0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122aa4: 0xc0a480c  jal         func_292030
    SET_GPR_U32(ctx, 31, 0x122AACu);
    // 0x122aa8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_SetSlotWait_0x292030, 0x292030u, 0x122aacu)) {
        return;
    }
    ctx->pc = 0x122AACu;
label_122aac:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x122aac: 0x8e2215f4  lw          $v0, 0x15F4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5620), ctx->pc = 0x122AACu)))));
        // 0x122ab0: 0x3c030008  lui         $v1, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8 << 16)))));
        // 0x122ab4: 0x922502f6  lbu         $a1, 0x2F6($s1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x122AB4u))));
        // 0x122ab8: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x122abc: 0x2ca40008  sltiu       $a0, $a1, 0x8
        SET_GPR_U64(ctx, 4, ((uint64_t)bb_r5 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x122ac0: 0x1080005a  beqz        $a0, . + 4 + (0x5A << 2)
    ctx->pc = 0x122ac0u;
    {
        const bool branch_taken_0x122ac0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x122AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122AC0u;
        // 0x122ac4: 0xae2215f4  sw          $v0, 0x15F4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5620), GPR_U32(ctx, 2), 0x122ac4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x122ac0) {
            ctx->pc = 0x122C2Cu;
            goto label_122c2c;
        }
    }
    ctx->pc = 0x122AC8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x122ac8: 0x3c020042  lui         $v0, 0x42
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x122acc: 0x51880  sll         $v1, $a1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 5), 2)))));
        // 0x122ad0: 0x2442c770  addiu       $v0, $v0, -0x3890
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294952816)))));
        // 0x122ad4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x122ad8: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x122AD8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x122adc: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x122AE4u: goto label_122ae4;
            case 0x122B3Cu: goto label_122b3c;
            case 0x122B4Cu: goto label_122b4c;
            case 0x122B6Cu: goto label_122b6c;
            case 0x122BB8u: goto label_122bb8;
            case 0x122BD8u: goto label_122bd8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122ADCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_122ae4:
    // 0x122ae4: 0xc04ab0a  jal         func_12AC28
    SET_GPR_U32(ctx, 31, 0x122AECu);
    // 0x122ae8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CallWithAndClearField698_12AC28_0x12ac28, 0x12ac28u, 0x122aecu)) {
        return;
    }
label_122aec:
    // 0x122aec: 0xc04ae4a  jal         func_12B928
    SET_GPR_U32(ctx, 31, 0x122AF4u);
    // 0x122af0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012B928_0x12b928, 0x12b928u, 0x122af4u)) {
        return;
    }
    ctx->pc = 0x122AF4u;
label_122af4:
    // 0x122af4: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x122af4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x122af4) {
            ctx->pc = 0x122B2Cu;
            goto label_122b2c;
        }
    }
    // 0x122afc: 0x8e4300f0  lw          $v1, 0xF0($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x122afcu));
    // 0x122b00: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x122b00u));
    // 0x122b04: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x122b04u;
    {
        const bool branch_taken_0x122b04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x122b04) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122B04u;
            // 0x122b08: 0xc6200104  lwc1        $f0, 0x104($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 260), 0x122b08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x122B28u;
            goto label_122b28;
        }
    }
    ctx->pc = 0x122B0Cu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x122b0c: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x122B0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x122b10: 0xe4600000  swc1        $f0, 0x0($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x122B10u); }
        // 0x122b14: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x122B14u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x122b18: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x122B18u); }
        // 0x122b1c: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x122B1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x122b20: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x122B20u); }
        // 0x122b24: 0xc6200104  lwc1        $f0, 0x104($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 260), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x122B24u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_122b28:
    // 0x122b28: 0xe6400104  swc1        $f0, 0x104($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 260), bits, 0x122b28u); }
label_122b2c:
    // 0x122b2c: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x122b30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x122b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122b34: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x122b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x122b38: 0x24050054  addiu       $a1, $zero, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        if (branch_taken_0x122b34) {
            ctx->pc = 0x122B58u;
            goto label_122b58;
        }
    }
label_122b3c:
    // 0x122b3c: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x122b40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x122b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122b44: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x122b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x122b48: 0x24050055  addiu       $a1, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        if (branch_taken_0x122b44) {
            ctx->pc = 0x122B58u;
            goto label_122b58;
        }
    }
label_122b4c:
    // 0x122b4c: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x122b50: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122b54: 0x24050056  addiu       $a1, $zero, 0x56
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
label_122b58:
    // 0x122b58: 0xc08e8c0  jal         func_23A300
    SET_GPR_U32(ctx, 31, 0x122B60u);
    // 0x122b5c: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &cEm00_GetPlMotion_0x23a300, 0x23a300u, 0x122b60u)) {
        return;
    }
    ctx->pc = 0x122B60u;
label_122b60:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x122b60: 0x922202f6  lbu         $v0, 0x2F6($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), ctx->pc = 0x122B60u))));
        // 0x122b64: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x122b68: 0xa22202f6  sb          $v0, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x122B68u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_122b6c:
    // 0x122b6c: 0xc0493b0  jal         func_124EC0
    SET_GPR_U32(ctx, 31, 0x122B74u);
    // 0x122b70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00124EC0_0x124ec0, 0x124ec0u, 0x122b74u)) {
        return;
    }
label_122b74:
    // 0x122b74: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x122B7Cu);
    // 0x122b78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x122B74u, 0x122B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122B7Cu;
label_122b7c:
    // 0x122b7c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x122b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x122b7c) {
            ctx->pc = 0x122B90u;
            goto label_122b90;
        }
    }
    ctx->pc = 0x122B84u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x122b84: 0x922202f6  lbu         $v0, 0x2F6($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), ctx->pc = 0x122B84u))));
        // 0x122b88: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x122b8c: 0xa22202f6  sb          $v0, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x122B8Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_122b90:
    {
        uint64_t bb_r1 = 0;
        // 0x122b90: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x122b94: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x122b98: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x122b9c: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x122BA4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x122ba0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x122B9Cu, 0x122BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_122ba4:
    // 0x122ba4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122ba8: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x122BB0u);
    // 0x122bac: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x122BA8u, 0x122BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_122bb0:
    // 0x122bb0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x122bb0u;
    {
        const bool branch_taken_0x122bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122BB0u;
        // 0x122bb4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x122bb4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122bb0) {
            ctx->pc = 0x122C30u;
            goto label_122c30;
        }
    }
label_122bb8:
    // 0x122bb8: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x122bbc: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122bc0: 0x24050057  addiu       $a1, $zero, 0x57
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x122bc4: 0xc08e8c0  jal         func_23A300
    SET_GPR_U32(ctx, 31, 0x122BCCu);
    // 0x122bc8: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &cEm00_GetPlMotion_0x23a300, 0x23a300u, 0x122bccu)) {
        return;
    }
    ctx->pc = 0x122BCCu;
label_122bcc:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x122bcc: 0x922202f6  lbu         $v0, 0x2F6($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), ctx->pc = 0x122BCCu))));
        // 0x122bd0: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x122bd4: 0xa22202f6  sb          $v0, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x122BD4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_122bd8:
    // 0x122bd8: 0xc0493b0  jal         func_124EC0
    SET_GPR_U32(ctx, 31, 0x122BE0u);
    // 0x122bdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00124EC0_0x124ec0, 0x124ec0u, 0x122be0u)) {
        return;
    }
label_122be0:
    // 0x122be0: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x122BE8u);
    // 0x122be4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x122BE0u, 0x122BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122BE8u;
label_122be8:
    // 0x122be8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x122be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x122bec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x122be8) {
            ctx->pc = 0x122C0Cu;
            goto label_122c0c;
        }
    }
    // 0x122bf0: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122bf4: 0xc0493d8  jal         func_124F60
    SET_GPR_U32(ctx, 31, 0x122BFCu);
    // 0x122bf8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_clearMotionCam_0x124f60, 0x124f60u, 0x122bfcu)) {
        return;
    }
    ctx->pc = 0x122BFCu;
label_122bfc:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x122bfc: 0xa22002f4  sb          $zero, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x122BFCu);
        // 0x122c00: 0xa22002f5  sb          $zero, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x122C00u);
        // 0x122c04: 0xa22002f6  sb          $zero, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x122C04u);
        // 0x122c08: 0xa22002f7  sb          $zero, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x122C08u);
    }
label_122c0c:
    {
        uint64_t bb_r1 = 0;
        // 0x122c0c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x122c10: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x122c14: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x122c18: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x122C20u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x122c1c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x122C18u, 0x122C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_122c20:
    // 0x122c20: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122c24: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x122C2Cu);
    // 0x122c28: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x122C24u, 0x122C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_122c2c:
    // 0x122c2c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x122c2cu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x122c2cu));
label_122c30:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x122c30: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x122C30u));
        // 0x122c34: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x122C34u));
        // 0x122c38: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x122C38u));
        // 0x122c3c: 0xc7b40040  lwc1        $f20, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x122C3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x122c40: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x122c44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122C48u;
}