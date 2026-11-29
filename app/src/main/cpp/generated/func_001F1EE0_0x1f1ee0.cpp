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

// Function: func_001F1EE0
// Address: 0x1f1ee0 - 0x1f20f0
void func_001F1EE0_0x1f1ee0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001F1EE0_0x1f1ee0");
#endif

    if (__builtin_expect(ctx->pc != 0x1f1ee0u, 0)) {
        switch (ctx->pc) {
            case 0x1f1f20u: goto label_1f1f20;
            case 0x1f1f4cu: goto label_1f1f4c;
            case 0x1f1f80u: goto label_1f1f80;
            case 0x1f1fb4u: goto label_1f1fb4;
            case 0x1f1fe8u: goto label_1f1fe8;
            case 0x1f201cu: goto label_1f201c;
            case 0x1f2050u: goto label_1f2050;
            case 0x1f2084u: goto label_1f2084;
            case 0x1f20a8u: goto label_1f20a8;
            case 0x1f20b0u: goto label_1f20b0;
            default: break;
        }
    }

    ctx->pc = 0x1f1ee0u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1f1ee0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1f1ee4: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F1EE4u);
        // 0x1f1ee8: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F1EE8u);
        // 0x1f1eec: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1f1ef0: 0x8e030b94  lw          $v1, 0xB94($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 2964), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F1EF0u)))));
        // 0x1f1ef4: 0x2c620008  sltiu       $v0, $v1, 0x8
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1f1ef8: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
    {
        const bool branch_taken_0x1f1ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1f1efc: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x1f1ef8) {
            ctx->pc = 0x1F20DCu;
            goto label_1f20dc;
        }
    }
    ctx->pc = 0x1F1F00u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1f1f00: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x1f1f04: 0x2442bf00  addiu       $v0, $v0, -0x4100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294950656)))));
        // 0x1f1f08: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1f1f0c: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1F1F0Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1f1f10: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1F1F18u: goto label_1f1f18;
            case 0x1F1F38u: goto label_1f1f38;
            case 0x1F1F6Cu: goto label_1f1f6c;
            case 0x1F1FA0u: goto label_1f1fa0;
            case 0x1F1FD4u: goto label_1f1fd4;
            case 0x1F2008u: goto label_1f2008;
            case 0x1F203Cu: goto label_1f203c;
            case 0x1F2070u: goto label_1f2070;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1F10u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_1f1f18:
    // 0x1f1f18: 0xc07be5e  jal         func_1EF978
    SET_GPR_U32(ctx, 31, 0x1F1F20u);
    // 0x1f1f1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ColiseumBattle_DefeatAllEnemies_0x1ef978, 0x1ef978u, 0x1f1f20u)) {
        return;
    }
    ctx->pc = 0x1F1F20u;
label_1f1f20:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1f1f20: 0x8e020b94  lw          $v0, 0xB94($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2964), ctx->pc = 0x1F1F20u)))));
        // 0x1f1f24: 0x24030168  addiu       $v1, $zero, 0x168
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 360)))));
        // 0x1f1f28: 0xae030ba0  sw          $v1, 0xBA0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2976), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1F1F28u);
        // 0x1f1f2c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1f1f30: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x1f1f30u;
    {
        const bool branch_taken_0x1f1f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1F30u;
        // 0x1f1f34: 0xae020b94  sw          $v0, 0xB94($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 2964), GPR_U32(ctx, 2), 0x1f1f34u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1f30) {
            ctx->pc = 0x1F20DCu;
            goto label_1f20dc;
        }
    }
label_1f1f38:
    // 0x1f1f38: 0x8e020ba0  lw          $v0, 0xBA0($s0)
    ctx->pc = 0x1f1f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2976), 0x1f1f38u));
    // 0x1f1f3c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1f1f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1f1f40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1f1f3c) {
            ctx->pc = 0x1F1F58u;
            goto label_1f1f58;
        }
    }
    // 0x1f1f44: 0xc07be2e  jal         func_1EF8B8
    SET_GPR_U32(ctx, 31, 0x1F1F4Cu);
    // 0x1f1f48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ColiseumBattle_CountLiveEnemies_0x1ef8b8, 0x1ef8b8u, 0x1f1f4cu)) {
        return;
    }
label_1f1f4c:
    // 0x1f1f4c: 0x54400061  bnel        $v0, $zero, . + 4 + (0x61 << 2)
    ctx->pc = 0x1f1f4cu;
    {
        const bool branch_taken_0x1f1f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1f4c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1F4Cu;
            // 0x1f1f50: 0x8e020ba0  lw          $v0, 0xBA0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2976), 0x1f1f50u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F20D4u;
            goto label_1f20d4;
        }
    }
    // 0x1f1f54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f1f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f1f58:
    {
        uint64_t bb_r4 = 0;
        // 0x1f1f58: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x1f1f5c: 0xa3a20000  sb          $v0, 0x0($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1F1F5Cu);
        // 0x1f1f60: 0x24846ab0  addiu       $a0, $a0, 0x6AB0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 27312)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1f1f64: 0x1000004e  b           . + 4 + (0x4E << 2)
    {
        const bool branch_taken_0x1f1f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1f1f68: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1f1f64) {
            ctx->pc = 0x1F20A0u;
            goto label_1f20a0;
        }
    }
label_1f1f6c:
    // 0x1f1f6c: 0x8e020ba0  lw          $v0, 0xBA0($s0)
    ctx->pc = 0x1f1f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2976), 0x1f1f6cu));
    // 0x1f1f70: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1f1f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1f1f74: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1f1f70) {
            ctx->pc = 0x1F1F8Cu;
            goto label_1f1f8c;
        }
    }
    // 0x1f1f78: 0xc07be2e  jal         func_1EF8B8
    SET_GPR_U32(ctx, 31, 0x1F1F80u);
    // 0x1f1f7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ColiseumBattle_CountLiveEnemies_0x1ef8b8, 0x1ef8b8u, 0x1f1f80u)) {
        return;
    }
label_1f1f80:
    // 0x1f1f80: 0x54400054  bnel        $v0, $zero, . + 4 + (0x54 << 2)
    ctx->pc = 0x1f1f80u;
    {
        const bool branch_taken_0x1f1f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1f80) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1F80u;
            // 0x1f1f84: 0x8e020ba0  lw          $v0, 0xBA0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2976), 0x1f1f84u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F20D4u;
            goto label_1f20d4;
        }
    }
    // 0x1f1f88: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1f1f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1f1f8c:
    {
        uint64_t bb_r4 = 0;
        // 0x1f1f8c: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x1f1f90: 0xa3a20000  sb          $v0, 0x0($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1F1F90u);
        // 0x1f1f94: 0x24846ab0  addiu       $a0, $a0, 0x6AB0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 27312)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1f1f98: 0x10000041  b           . + 4 + (0x41 << 2)
    {
        const bool branch_taken_0x1f1f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1f1f9c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1f1f98) {
            ctx->pc = 0x1F20A0u;
            goto label_1f20a0;
        }
    }
label_1f1fa0:
    // 0x1f1fa0: 0x8e020ba0  lw          $v0, 0xBA0($s0)
    ctx->pc = 0x1f1fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2976), 0x1f1fa0u));
    // 0x1f1fa4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1f1fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1f1fa8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1f1fa4) {
            ctx->pc = 0x1F1FC0u;
            goto label_1f1fc0;
        }
    }
    // 0x1f1fac: 0xc07be2e  jal         func_1EF8B8
    SET_GPR_U32(ctx, 31, 0x1F1FB4u);
    // 0x1f1fb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ColiseumBattle_CountLiveEnemies_0x1ef8b8, 0x1ef8b8u, 0x1f1fb4u)) {
        return;
    }
label_1f1fb4:
    // 0x1f1fb4: 0x54400047  bnel        $v0, $zero, . + 4 + (0x47 << 2)
    ctx->pc = 0x1f1fb4u;
    {
        const bool branch_taken_0x1f1fb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1fb4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1FB4u;
            // 0x1f1fb8: 0x8e020ba0  lw          $v0, 0xBA0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2976), 0x1f1fb8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F20D4u;
            goto label_1f20d4;
        }
    }
    // 0x1f1fbc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f1fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1f1fc0:
    {
        uint64_t bb_r4 = 0;
        // 0x1f1fc0: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x1f1fc4: 0xa3a20000  sb          $v0, 0x0($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1F1FC4u);
        // 0x1f1fc8: 0x24846ab0  addiu       $a0, $a0, 0x6AB0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 27312)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1f1fcc: 0x10000034  b           . + 4 + (0x34 << 2)
    {
        const bool branch_taken_0x1f1fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1f1fd0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1f1fcc) {
            ctx->pc = 0x1F20A0u;
            goto label_1f20a0;
        }
    }
label_1f1fd4:
    // 0x1f1fd4: 0x8e020ba0  lw          $v0, 0xBA0($s0)
    ctx->pc = 0x1f1fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2976), 0x1f1fd4u));
    // 0x1f1fd8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1f1fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1f1fdc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x1f1fd8) {
            ctx->pc = 0x1F1FF4u;
            goto label_1f1ff4;
        }
    }
    // 0x1f1fe0: 0xc07be2e  jal         func_1EF8B8
    SET_GPR_U32(ctx, 31, 0x1F1FE8u);
    // 0x1f1fe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ColiseumBattle_CountLiveEnemies_0x1ef8b8, 0x1ef8b8u, 0x1f1fe8u)) {
        return;
    }
label_1f1fe8:
    // 0x1f1fe8: 0x5440003a  bnel        $v0, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x1f1fe8u;
    {
        const bool branch_taken_0x1f1fe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1fe8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1FE8u;
            // 0x1f1fec: 0x8e020ba0  lw          $v0, 0xBA0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2976), 0x1f1fecu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F20D4u;
            goto label_1f20d4;
        }
    }
    // 0x1f1ff0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1f1ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1f1ff4:
    {
        uint64_t bb_r4 = 0;
        // 0x1f1ff4: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x1f1ff8: 0xa3a20000  sb          $v0, 0x0($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1F1FF8u);
        // 0x1f1ffc: 0x24846ab0  addiu       $a0, $a0, 0x6AB0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 27312)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1f2000: 0x10000027  b           . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x1f2000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1f2004: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x1f2000) {
            ctx->pc = 0x1F20A0u;
            goto label_1f20a0;
        }
    }
label_1f2008:
    // 0x1f2008: 0x8e020ba0  lw          $v0, 0xBA0($s0)
    ctx->pc = 0x1f2008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2976), 0x1f2008u));
    // 0x1f200c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1f200c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1f2010: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x1f200c) {
            ctx->pc = 0x1F2028u;
            goto label_1f2028;
        }
    }
    // 0x1f2014: 0xc07be2e  jal         func_1EF8B8
    SET_GPR_U32(ctx, 31, 0x1F201Cu);
    // 0x1f2018: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ColiseumBattle_CountLiveEnemies_0x1ef8b8, 0x1ef8b8u, 0x1f201cu)) {
        return;
    }
label_1f201c:
    // 0x1f201c: 0x5440002d  bnel        $v0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x1f201cu;
    {
        const bool branch_taken_0x1f201c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f201c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F201Cu;
            // 0x1f2020: 0x8e020ba0  lw          $v0, 0xBA0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2976), 0x1f2020u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F20D4u;
            goto label_1f20d4;
        }
    }
    // 0x1f2024: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1f2024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1f2028:
    {
        uint64_t bb_r4 = 0;
        // 0x1f2028: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x1f202c: 0xa3a20000  sb          $v0, 0x0($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1F202Cu);
        // 0x1f2030: 0x24846ab0  addiu       $a0, $a0, 0x6AB0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 27312)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1f2034: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x1f2034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1f2038: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x1f2034) {
            ctx->pc = 0x1F20A0u;
            goto label_1f20a0;
        }
    }
label_1f203c:
    // 0x1f203c: 0x8e020ba0  lw          $v0, 0xBA0($s0)
    ctx->pc = 0x1f203cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2976), 0x1f203cu));
    // 0x1f2040: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1f2040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1f2044: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x1f2040) {
            ctx->pc = 0x1F205Cu;
            goto label_1f205c;
        }
    }
    // 0x1f2048: 0xc07be2e  jal         func_1EF8B8
    SET_GPR_U32(ctx, 31, 0x1F2050u);
    // 0x1f204c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ColiseumBattle_CountLiveEnemies_0x1ef8b8, 0x1ef8b8u, 0x1f2050u)) {
        return;
    }
label_1f2050:
    // 0x1f2050: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x1f2050u;
    {
        const bool branch_taken_0x1f2050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f2050) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2050u;
            // 0x1f2054: 0x8e020ba0  lw          $v0, 0xBA0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2976), 0x1f2054u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F20D4u;
            goto label_1f20d4;
        }
    }
    // 0x1f2058: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1f2058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1f205c:
    {
        uint64_t bb_r4 = 0;
        // 0x1f205c: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x1f2060: 0xa3a20000  sb          $v0, 0x0($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1F2060u);
        // 0x1f2064: 0x24846ab0  addiu       $a0, $a0, 0x6AB0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 27312)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1f2068: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1f2068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1f206c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x1f2068) {
            ctx->pc = 0x1F20A0u;
            goto label_1f20a0;
        }
    }
label_1f2070:
    // 0x1f2070: 0x8e020ba0  lw          $v0, 0xBA0($s0)
    ctx->pc = 0x1f2070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2976), 0x1f2070u));
    // 0x1f2074: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1f2074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1f2078: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        if (branch_taken_0x1f2074) {
            ctx->pc = 0x1F2090u;
            goto label_1f2090;
        }
    }
    // 0x1f207c: 0xc07be2e  jal         func_1EF8B8
    SET_GPR_U32(ctx, 31, 0x1F2084u);
    // 0x1f2080: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ColiseumBattle_CountLiveEnemies_0x1ef8b8, 0x1ef8b8u, 0x1f2084u)) {
        return;
    }
label_1f2084:
    // 0x1f2084: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x1f2084u;
    {
        const bool branch_taken_0x1f2084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f2084) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2084u;
            // 0x1f2088: 0x8e020ba0  lw          $v0, 0xBA0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2976), 0x1f2088u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F20D4u;
            goto label_1f20d4;
        }
    }
    // 0x1f208c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1f208cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1f2090:
    {
        uint64_t bb_r4 = 0;
        // 0x1f2090: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x1f2094: 0xa3a20000  sb          $v0, 0x0($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1F2094u);
        // 0x1f2098: 0x24846ab0  addiu       $a0, $a0, 0x6AB0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 27312)))));
        // 0x1f209c: 0x24050007  addiu       $a1, $zero, 0x7
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_1f20a0:
    // 0x1f20a0: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x1F20A8u);
    if (!runtime->callDirectStatic(rdram, ctx, &cEmSetParam_setEm_0x2952d0, 0x2952d0u, 0x1f20a8u)) {
        return;
    }
label_1f20a8:
    // 0x1f20a8: 0xc0a573a  jal         func_295CE8
    SET_GPR_U32(ctx, 31, 0x1F20B0u);
    // 0x1f20ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmWrap_StartAction_0x295ce8, 0x295ce8u, 0x1f20b0u)) {
        return;
    }
    ctx->pc = 0x1F20B0u;
label_1f20b0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1f20b0: 0x8e030b8c  lw          $v1, 0xB8C($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2956), ctx->pc = 0x1F20B0u)))));
        // 0x1f20b4: 0x24040168  addiu       $a0, $zero, 0x168
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 360)))));
        // 0x1f20b8: 0x8e020b94  lw          $v0, 0xB94($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2964), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1F20B8u)))));
        // 0x1f20bc: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x1f20c0: 0xae040ba0  sw          $a0, 0xBA0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2976), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1F20C0u);
        // 0x1f20c4: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x1f20c8: 0xae030b8c  sw          $v1, 0xB8C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2956), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1F20C8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1f20cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1f20ccu;
    {
        const bool branch_taken_0x1f20cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F20D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F20CCu;
        // 0x1f20d0: 0xae020b94  sw          $v0, 0xB94($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 2964), GPR_U32(ctx, 2), 0x1f20d0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f20cc) {
            ctx->pc = 0x1F20DCu;
            goto label_1f20dc;
        }
    }
    ctx->pc = 0x1F20D4u;
label_1f20d4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1f20d4: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x1f20d8: 0xae020ba0  sw          $v0, 0xBA0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 2976), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1F20D8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1f20dc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1f20dc: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1F20DCu));
        // 0x1f20e0: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1F20E0u));
    }
    // 0x1f20e4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1f20e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F20E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1f20ec: 0x0  nop
    // NOP
    ctx->pc = 0x1f20f0u;
}