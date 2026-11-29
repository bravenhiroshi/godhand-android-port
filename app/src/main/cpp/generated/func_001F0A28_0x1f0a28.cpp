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

// Function: func_001F0A28
// Address: 0x1f0a28 - 0x1f0bf8
void func_001F0A28_0x1f0a28(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001F0A28_0x1f0a28");
#endif

    if (__builtin_expect(ctx->pc != 0x1f0a28u, 0)) {
        switch (ctx->pc) {
            case 0x1f0a68u: goto label_1f0a68;
            case 0x1f0bb8u: goto label_1f0bb8;
            case 0x1f0bc0u: goto label_1f0bc0;
            default: break;
        }
    }

    ctx->pc = 0x1f0a28u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1f0a28: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1f0a2c: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F0A2Cu);
        // 0x1f0a30: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F0A30u);
        // 0x1f0a34: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1f0a38: 0x8e030b94  lw          $v1, 0xB94($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 2964), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F0A38u)))));
        // 0x1f0a3c: 0x2c620008  sltiu       $v0, $v1, 0x8
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1f0a40: 0x10400069  beqz        $v0, . + 4 + (0x69 << 2)
    {
        const bool branch_taken_0x1f0a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1f0a44: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x1f0a40) {
            ctx->pc = 0x1F0BE8u;
            goto label_1f0be8;
        }
    }
    ctx->pc = 0x1F0A48u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1f0a48: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x1f0a4c: 0x2442bea0  addiu       $v0, $v0, -0x4160
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294950560)))));
        // 0x1f0a50: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1f0a54: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1F0A54u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1f0a58: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1F0A60u: goto label_1f0a60;
            case 0x1F0A80u: goto label_1f0a80;
            case 0x1F0AACu: goto label_1f0aac;
            case 0x1F0AD8u: goto label_1f0ad8;
            case 0x1F0B04u: goto label_1f0b04;
            case 0x1F0B30u: goto label_1f0b30;
            case 0x1F0B5Cu: goto label_1f0b5c;
            case 0x1F0B88u: goto label_1f0b88;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0A58u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_1f0a60:
    // 0x1f0a60: 0xc07be5e  jal         func_1EF978
    SET_GPR_U32(ctx, 31, 0x1F0A68u);
    // 0x1f0a64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ColiseumBattle_DefeatAllEnemies_0x1ef978, 0x1ef978u, 0x1f0a68u)) {
        return;
    }
    ctx->pc = 0x1F0A68u;
label_1f0a68:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1f0a68: 0x8e020b94  lw          $v0, 0xB94($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2964), ctx->pc = 0x1F0A68u)))));
        // 0x1f0a6c: 0x240300f0  addiu       $v1, $zero, 0xF0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 240)))));
        // 0x1f0a70: 0xae030ba0  sw          $v1, 0xBA0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2976), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1F0A70u);
        // 0x1f0a74: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1f0a78: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x1f0a78u;
    {
        const bool branch_taken_0x1f0a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0A78u;
        // 0x1f0a7c: 0xae020b94  sw          $v0, 0xB94($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 2964), GPR_U32(ctx, 2), 0x1f0a7cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0a78) {
            ctx->pc = 0x1F0BE8u;
            goto label_1f0be8;
        }
    }
label_1f0a80:
    // 0x1f0a80: 0x8e020ba0  lw          $v0, 0xBA0($s0)
    ctx->pc = 0x1f0a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2976), 0x1f0a80u));
    // 0x1f0a84: 0x14400057  bnez        $v0, . + 4 + (0x57 << 2)
    {
        const bool branch_taken_0x1f0a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1f0a88: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1f0a84) {
            ctx->pc = 0x1F0BE4u;
            goto label_1f0be4;
        }
    }
    ctx->pc = 0x1F0A8Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x1f0a8c: 0x3c030058  lui         $v1, 0x58
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
        // 0x1f0a90: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1f0a94: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x1f0a98: 0xa0606aa5  sb          $zero, 0x6AA5($v1)
        do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x586AA5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x586AA5u, _value); } while (0);
        // 0x1f0a9c: 0xa3a20000  sb          $v0, 0x0($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1F0A9Cu);
        // 0x1f0aa0: 0x24846ab0  addiu       $a0, $a0, 0x6AB0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 27312)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1f0aa4: 0x10000042  b           . + 4 + (0x42 << 2)
    {
        const bool branch_taken_0x1f0aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1f0aa8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1f0aa4) {
            ctx->pc = 0x1F0BB0u;
            goto label_1f0bb0;
        }
    }
label_1f0aac:
    // 0x1f0aac: 0x8e020ba0  lw          $v0, 0xBA0($s0)
    ctx->pc = 0x1f0aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2976), 0x1f0aacu));
    // 0x1f0ab0: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
    {
        const bool branch_taken_0x1f0ab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1f0ab4: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1f0ab0) {
            ctx->pc = 0x1F0BE4u;
            goto label_1f0be4;
        }
    }
    ctx->pc = 0x1F0AB8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x1f0ab8: 0x3c030058  lui         $v1, 0x58
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
        // 0x1f0abc: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x1f0ac0: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x1f0ac4: 0xa0606aa5  sb          $zero, 0x6AA5($v1)
        do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x586AA5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x586AA5u, _value); } while (0);
        // 0x1f0ac8: 0xa3a20000  sb          $v0, 0x0($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1F0AC8u);
        // 0x1f0acc: 0x24846ab0  addiu       $a0, $a0, 0x6AB0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 27312)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1f0ad0: 0x10000037  b           . + 4 + (0x37 << 2)
    {
        const bool branch_taken_0x1f0ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1f0ad4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1f0ad0) {
            ctx->pc = 0x1F0BB0u;
            goto label_1f0bb0;
        }
    }
label_1f0ad8:
    // 0x1f0ad8: 0x8e020ba0  lw          $v0, 0xBA0($s0)
    ctx->pc = 0x1f0ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2976), 0x1f0ad8u));
    // 0x1f0adc: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    {
        const bool branch_taken_0x1f0adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1f0ae0: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1f0adc) {
            ctx->pc = 0x1F0BE4u;
            goto label_1f0be4;
        }
    }
    ctx->pc = 0x1F0AE4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x1f0ae4: 0x3c030058  lui         $v1, 0x58
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
        // 0x1f0ae8: 0x24020003  addiu       $v0, $zero, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x1f0aec: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x1f0af0: 0xa0606aa5  sb          $zero, 0x6AA5($v1)
        do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x586AA5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x586AA5u, _value); } while (0);
        // 0x1f0af4: 0xa3a20000  sb          $v0, 0x0($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1F0AF4u);
        // 0x1f0af8: 0x24846ab0  addiu       $a0, $a0, 0x6AB0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 27312)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1f0afc: 0x1000002c  b           . + 4 + (0x2C << 2)
    {
        const bool branch_taken_0x1f0afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1f0b00: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1f0afc) {
            ctx->pc = 0x1F0BB0u;
            goto label_1f0bb0;
        }
    }
label_1f0b04:
    // 0x1f0b04: 0x8e020ba0  lw          $v0, 0xBA0($s0)
    ctx->pc = 0x1f0b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2976), 0x1f0b04u));
    // 0x1f0b08: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
    {
        const bool branch_taken_0x1f0b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1f0b0c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1f0b08) {
            ctx->pc = 0x1F0BE4u;
            goto label_1f0be4;
        }
    }
    ctx->pc = 0x1F0B10u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x1f0b10: 0x3c030058  lui         $v1, 0x58
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
        // 0x1f0b14: 0x24020004  addiu       $v0, $zero, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x1f0b18: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x1f0b1c: 0xa0606aa5  sb          $zero, 0x6AA5($v1)
        do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x586AA5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x586AA5u, _value); } while (0);
        // 0x1f0b20: 0xa3a20000  sb          $v0, 0x0($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1F0B20u);
        // 0x1f0b24: 0x24846ab0  addiu       $a0, $a0, 0x6AB0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 27312)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1f0b28: 0x10000021  b           . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x1f0b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1f0b2c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x1f0b28) {
            ctx->pc = 0x1F0BB0u;
            goto label_1f0bb0;
        }
    }
label_1f0b30:
    // 0x1f0b30: 0x8e020ba0  lw          $v0, 0xBA0($s0)
    ctx->pc = 0x1f0b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2976), 0x1f0b30u));
    // 0x1f0b34: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x1f0b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1f0b38: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1f0b34) {
            ctx->pc = 0x1F0BE4u;
            goto label_1f0be4;
        }
    }
    ctx->pc = 0x1F0B3Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x1f0b3c: 0x3c030058  lui         $v1, 0x58
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
        // 0x1f0b40: 0x24020005  addiu       $v0, $zero, 0x5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 5)))));
        // 0x1f0b44: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x1f0b48: 0xa0606aa5  sb          $zero, 0x6AA5($v1)
        do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x586AA5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x586AA5u, _value); } while (0);
        // 0x1f0b4c: 0xa3a20000  sb          $v0, 0x0($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1F0B4Cu);
        // 0x1f0b50: 0x24846ab0  addiu       $a0, $a0, 0x6AB0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 27312)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1f0b54: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x1f0b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1f0b58: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x1f0b54) {
            ctx->pc = 0x1F0BB0u;
            goto label_1f0bb0;
        }
    }
label_1f0b5c:
    // 0x1f0b5c: 0x8e020ba0  lw          $v0, 0xBA0($s0)
    ctx->pc = 0x1f0b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2976), 0x1f0b5cu));
    // 0x1f0b60: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x1f0b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1f0b64: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1f0b60) {
            ctx->pc = 0x1F0BE4u;
            goto label_1f0be4;
        }
    }
    ctx->pc = 0x1F0B68u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x1f0b68: 0x3c030058  lui         $v1, 0x58
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
        // 0x1f0b6c: 0x24020006  addiu       $v0, $zero, 0x6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 6)))));
        // 0x1f0b70: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x1f0b74: 0xa0606aa5  sb          $zero, 0x6AA5($v1)
        do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x586AA5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x586AA5u, _value); } while (0);
        // 0x1f0b78: 0xa3a20000  sb          $v0, 0x0($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1F0B78u);
        // 0x1f0b7c: 0x24846ab0  addiu       $a0, $a0, 0x6AB0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 27312)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1f0b80: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1f0b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1f0b84: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x1f0b80) {
            ctx->pc = 0x1F0BB0u;
            goto label_1f0bb0;
        }
    }
label_1f0b88:
    // 0x1f0b88: 0x8e020ba0  lw          $v0, 0xBA0($s0)
    ctx->pc = 0x1f0b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2976), 0x1f0b88u));
    // 0x1f0b8c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x1f0b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1f0b90: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1f0b8c) {
            ctx->pc = 0x1F0BE4u;
            goto label_1f0be4;
        }
    }
    ctx->pc = 0x1F0B94u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x1f0b94: 0x3c030058  lui         $v1, 0x58
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
        // 0x1f0b98: 0x24020007  addiu       $v0, $zero, 0x7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 7)))));
        // 0x1f0b9c: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x1f0ba0: 0xa0606aa5  sb          $zero, 0x6AA5($v1)
        do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x586AA5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x586AA5u, _value); } while (0);
        // 0x1f0ba4: 0xa3a20000  sb          $v0, 0x0($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1F0BA4u);
        // 0x1f0ba8: 0x24846ab0  addiu       $a0, $a0, 0x6AB0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 27312)))));
        // 0x1f0bac: 0x24050007  addiu       $a1, $zero, 0x7
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_1f0bb0:
    // 0x1f0bb0: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x1F0BB8u);
    if (!runtime->callDirectStatic(rdram, ctx, &cEmSetParam_setEm_0x2952d0, 0x2952d0u, 0x1f0bb8u)) {
        return;
    }
label_1f0bb8:
    // 0x1f0bb8: 0xc0a573a  jal         func_295CE8
    SET_GPR_U32(ctx, 31, 0x1F0BC0u);
    // 0x1f0bbc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmWrap_StartAction_0x295ce8, 0x295ce8u, 0x1f0bc0u)) {
        return;
    }
    ctx->pc = 0x1F0BC0u;
label_1f0bc0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1f0bc0: 0x8e030b8c  lw          $v1, 0xB8C($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2956), ctx->pc = 0x1F0BC0u)))));
        // 0x1f0bc4: 0x240400f0  addiu       $a0, $zero, 0xF0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 240)))));
        // 0x1f0bc8: 0x8e020b94  lw          $v0, 0xB94($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2964), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1F0BC8u)))));
        // 0x1f0bcc: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x1f0bd0: 0xae040ba0  sw          $a0, 0xBA0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2976), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1F0BD0u);
        // 0x1f0bd4: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x1f0bd8: 0xae030b8c  sw          $v1, 0xB8C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2956), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1F0BD8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1f0bdc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1f0bdcu;
    {
        const bool branch_taken_0x1f0bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0BDCu;
        // 0x1f0be0: 0xae020b94  sw          $v0, 0xB94($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 2964), GPR_U32(ctx, 2), 0x1f0be0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0bdc) {
            ctx->pc = 0x1F0BE8u;
            goto label_1f0be8;
        }
    }
label_1f0be4:
    // 0x1f0be4: 0xae020ba0  sw          $v0, 0xBA0($s0)
    ctx->pc = 0x1f0be4u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 2976), GPR_U32(ctx, 2), 0x1f0be4u);
label_1f0be8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1f0be8: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1F0BE8u));
        // 0x1f0bec: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1F0BECu));
    }
    // 0x1f0bf0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1f0bf4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0BF8u;
}