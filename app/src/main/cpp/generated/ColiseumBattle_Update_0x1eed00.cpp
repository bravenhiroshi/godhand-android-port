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

// Function: ColiseumBattle_Update
// Address: 0x1eed00 - 0x1ef180
void ColiseumBattle_Update_0x1eed00(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ColiseumBattle_Update_0x1eed00");
#endif

    if (__builtin_expect(ctx->pc != 0x1eed00u, 0)) {
        switch (ctx->pc) {
            case 0x1eed58u: goto label_1eed58;
            case 0x1eed6cu: goto label_1eed6c;
            case 0x1eed7cu: goto label_1eed7c;
            case 0x1eed8cu: goto label_1eed8c;
            case 0x1eed9cu: goto label_1eed9c;
            case 0x1eeda8u: goto label_1eeda8;
            case 0x1eedb8u: goto label_1eedb8;
            case 0x1eedc8u: goto label_1eedc8;
            case 0x1eedf0u: goto label_1eedf0;
            case 0x1eee58u: goto label_1eee58;
            case 0x1eee6cu: goto label_1eee6c;
            case 0x1eee78u: goto label_1eee78;
            case 0x1eee94u: goto label_1eee94;
            case 0x1eeeb8u: goto label_1eeeb8;
            case 0x1eeee4u: goto label_1eeee4;
            case 0x1eef24u: goto label_1eef24;
            case 0x1eef64u: goto label_1eef64;
            case 0x1eef74u: goto label_1eef74;
            case 0x1eefa8u: goto label_1eefa8;
            case 0x1eefc4u: goto label_1eefc4;
            case 0x1eefecu: goto label_1eefec;
            case 0x1eeff4u: goto label_1eeff4;
            case 0x1ef050u: goto label_1ef050;
            case 0x1ef068u: goto label_1ef068;
            case 0x1ef078u: goto label_1ef078;
            case 0x1ef0bcu: goto label_1ef0bc;
            case 0x1ef148u: goto label_1ef148;
            case 0x1ef154u: goto label_1ef154;
            case 0x1ef15cu: goto label_1ef15c;
            case 0x1ef164u: goto label_1ef164;
            default: break;
        }
    }

    ctx->pc = 0x1eed00u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1eed00: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x1eed04: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EED04u);
        // 0x1eed08: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EED08u);
        // 0x1eed0c: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eed10: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EED10u);
        // 0x1eed14: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EED14u);
        // 0x1eed18: 0x8e430008  lw          $v1, 0x8($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 8), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EED18u)))));
        // 0x1eed1c: 0x2c620007  sltiu       $v0, $v1, 0x7
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1eed20: 0x10400102  beqz        $v0, . + 4 + (0x102 << 2)
    {
        const bool branch_taken_0x1eed20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1eed24: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x1eed20) {
            ctx->pc = 0x1EF12Cu;
            goto label_1ef12c;
        }
    }
    ctx->pc = 0x1EED28u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1eed28: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x1eed2c: 0x2442be40  addiu       $v0, $v0, -0x41C0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294950464)))));
        // 0x1eed30: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1eed34: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1EED34u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1eed38: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1EED40u: goto label_1eed40;
            case 0x1EEEC0u: goto label_1eeec0;
            case 0x1EEEF4u: goto label_1eeef4;
            case 0x1EEF34u: goto label_1eef34;
            case 0x1EEF6Cu: goto label_1eef6c;
            case 0x1EF0E0u: goto label_1ef0e0;
            case 0x1EF110u: goto label_1ef110;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EED38u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1EED40u;
label_1eed40:
    {
        uint64_t bb_r17 = 0;
        // 0x1eed40: 0x3c02003c  lui         $v0, 0x3C
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        // 0x1eed44: 0x3c11005d  lui         $s1, 0x5D
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)93 << 16)))));
        // 0x1eed48: 0x8c44d6e8  lw          $a0, -0x2918($v0)
        SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3BD6E8u));
        // 0x1eed4c: 0x2630ae50  addiu       $s0, $s1, -0x51B0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294946384));
        // 0x1eed50: 0xc050d2a  jal         func_1434A8
        SET_GPR_U32(ctx, 31, 0x1EED58u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x1eed54: 0x24840460  addiu       $a0, $a0, 0x460 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1120));
    if (!runtime->callDirectStatic(rdram, ctx, &cCockPlBar_initData_0x1434a8, 0x1434a8u, 0x1eed58u)) {
        return;
    }
label_1eed58:
    // 0x1eed58: 0xae400b90  sw          $zero, 0xB90($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 2960), GPR_U32(ctx, 0), 0x1eed58u);
    // 0x1eed5c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eed60: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eed64: 0xc04cccc  jal         func_133330
    SET_GPR_U32(ctx, 31, 0x1EED6Cu);
    // 0x1eed68: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCollisionScroll_SetLayerCollEnable_0x133330, 0x133330u, 0x1eed6cu)) {
        return;
    }
label_1eed6c:
    // 0x1eed6c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eed70: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1eed74: 0xc04cccc  jal         func_133330
    SET_GPR_U32(ctx, 31, 0x1EED7Cu);
    // 0x1eed78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCollisionScroll_SetLayerCollEnable_0x133330, 0x133330u, 0x1eed7cu)) {
        return;
    }
label_1eed7c:
    // 0x1eed7c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eed80: 0x24050003  addiu       $a1, $zero, 0x3
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1eed84: 0xc04cccc  jal         func_133330
    SET_GPR_U32(ctx, 31, 0x1EED8Cu);
    // 0x1eed88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCollisionScroll_SetLayerCollEnable_0x133330, 0x133330u, 0x1eed8cu)) {
        return;
    }
label_1eed8c:
    // 0x1eed8c: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eed90: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eed94: 0xc04cccc  jal         func_133330
    SET_GPR_U32(ctx, 31, 0x1EED9Cu);
    // 0x1eed98: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &cCollisionScroll_SetLayerCollEnable_0x133330, 0x133330u, 0x1eed9cu)) {
        return;
    }
label_1eed9c:
    // 0x1eed9c: 0x24040004  addiu       $a0, $zero, 0x4
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1eeda0: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x1EEDA8u);
    // 0x1eeda4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1eeda8u)) {
        return;
    }
label_1eeda8:
    // 0x1eeda8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eedac: 0x24050005  addiu       $a1, $zero, 0x5
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1eedb0: 0xc04cccc  jal         func_133330
    SET_GPR_U32(ctx, 31, 0x1EEDB8u);
    // 0x1eedb4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCollisionScroll_SetLayerCollEnable_0x133330, 0x133330u, 0x1eedb8u)) {
        return;
    }
label_1eedb8:
    // 0x1eedb8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eedbc: 0x24050006  addiu       $a1, $zero, 0x6
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1eedc0: 0xc04cccc  jal         func_133330
    SET_GPR_U32(ctx, 31, 0x1EEDC8u);
    // 0x1eedc4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCollisionScroll_SetLayerCollEnable_0x133330, 0x133330u, 0x1eedc8u)) {
        return;
    }
    ctx->pc = 0x1EEDC8u;
label_1eedc8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x1eedc8: 0x86430b60  lh          $v1, 0xB60($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 18), 2912), ctx->pc = 0x1EEDC8u)))));
        // 0x1eedcc: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x1eedd0: 0x2442e570  addiu       $v0, $v0, -0x1A90
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294960496)))));
        // 0x1eedd4: 0x318c0  sll         $v1, $v1, 3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 3)))));
        // 0x1eedd8: 0x622821  addu        $a1, $v1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1eeddc: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x1eede0: 0x84a40000  lh          $a0, 0x0($a1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1EEDE0u));
        // 0x1eede4: 0x8c430004  lw          $v1, 0x4($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1EEDE4u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1eede8: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1EEDF0u);
        // 0x1eedec: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1EEDE8u, 0x1EEDF0u, "JALR")) {
            return;
        }
    }
label_1eedf0:
    // 0x1eedf0: 0x86430b60  lh          $v1, 0xB60($s2)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 2912), 0x1eedf0u));
    // 0x1eedf4: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x1eedf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1eedf8: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1eedf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1eedfc: 0x28620017  slti        $v0, $v1, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
        if (branch_taken_0x1eedf8) {
            ctx->pc = 0x1EEE2Cu;
            goto label_1eee2c;
        }
    }
    ctx->pc = 0x1EEE00u;
    // 0x1eee00: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1eee00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1eee04: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        if (branch_taken_0x1eee00) {
            ctx->pc = 0x1EEE18u;
            goto label_1eee18;
        }
    }
    ctx->pc = 0x1EEE08u;
    // 0x1eee08: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x1eee08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1eee0c: 0x2624ae50  addiu       $a0, $s1, -0x51B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294946384));
        if (branch_taken_0x1eee08) {
            ctx->pc = 0x1EEE60u;
            goto label_1eee60;
        }
    }
    // 0x1eee10: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1eee10u;
    {
        const bool branch_taken_0x1eee10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEE10u;
        // 0x1eee14: 0x9e420054  lwu         $v0, 0x54($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, READ32_PC(ADD32(GPR_U32(ctx, 18), 84), 0x1eee14u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eee10) {
            ctx->pc = 0x1EEE7Cu;
            goto label_1eee7c;
        }
    }
label_1eee18:
    // 0x1eee18: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x1eee18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x1eee1c: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x1eee1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1eee20: 0x2624ae50  addiu       $a0, $s1, -0x51B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294946384));
        if (branch_taken_0x1eee1c) {
            ctx->pc = 0x1EEE60u;
            goto label_1eee60;
        }
    }
    // 0x1eee24: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1eee24u;
    {
        const bool branch_taken_0x1eee24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEE24u;
        // 0x1eee28: 0x9e420054  lwu         $v0, 0x54($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, READ32_PC(ADD32(GPR_U32(ctx, 18), 84), 0x1eee28u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eee24) {
            ctx->pc = 0x1EEE7Cu;
            goto label_1eee7c;
        }
    }
    ctx->pc = 0x1EEE2Cu;
label_1eee2c:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x1eee2c: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), ctx->pc = 0x1EEE2Cu);
        // 0x1eee30: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eee34: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1eee38: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1eee3c: 0x2405037b  addiu       $a1, $zero, 0x37B
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 891));
        // 0x1eee40: 0xc7ac0000  lwc1        $f12, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1EEE40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x1eee44: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eee48: 0xe7a0000c  swc1        $f0, 0xC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1EEE48u); }
        // 0x1eee4c: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1EEE4Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x1eee50: 0xc07c126  jal         func_1F0498
    SET_GPR_U32(ctx, 31, 0x1EEE58u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEE50u;
    // 0x1eee54: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x1eee54u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F0498_0x1f0498, 0x1f0498u, 0x1eee58u)) {
        return;
    }
label_1eee58:
    // 0x1eee58: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1eee58u;
    {
        const bool branch_taken_0x1eee58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEE58u;
        // 0x1eee5c: 0x9e420054  lwu         $v0, 0x54($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, READ32_PC(ADD32(GPR_U32(ctx, 18), 84), 0x1eee5cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eee58) {
            ctx->pc = 0x1EEE7Cu;
            goto label_1eee7c;
        }
    }
label_1eee60:
    // 0x1eee60: 0x24050004  addiu       $a1, $zero, 0x4
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1eee64: 0xc04cccc  jal         func_133330
    SET_GPR_U32(ctx, 31, 0x1EEE6Cu);
    // 0x1eee68: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cCollisionScroll_SetLayerCollEnable_0x133330, 0x133330u, 0x1eee6cu)) {
        return;
    }
label_1eee6c:
    // 0x1eee6c: 0x24040004  addiu       $a0, $zero, 0x4
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1eee70: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x1EEE78u);
    // 0x1eee74: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1eee78u)) {
        return;
    }
label_1eee78:
    // 0x1eee78: 0x9e420054  lwu         $v0, 0x54($s2)
    ctx->pc = 0x1eee78u;
    SET_GPR_ZE32(ctx, 2, READ32_PC(ADD32(GPR_U32(ctx, 18), 84), 0x1eee78u));
label_1eee7c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1eee7c: 0x210fb  dsra        $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 3));
        // 0x1eee80: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1eee84: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1eee84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1eee88: 0x3c040074  lui         $a0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x1eee84) {
            ctx->pc = 0x1EEE98u;
            goto label_1eee98;
        }
    }
    // 0x1eee8c: 0xc07bffe  jal         func_1EFFF8
    SET_GPR_U32(ctx, 31, 0x1EEE94u);
    // 0x1eee90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GiveOwner_createGiveVolumes_0x1efff8, 0x1efff8u, 0x1eee94u)) {
        return;
    }
label_1eee94:
    // 0x1eee94: 0x3c040074  lui         $a0, 0x74
    ctx->pc = 0x1eee94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
label_1eee98:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1eee98: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eee9c: 0x24847470  addiu       $a0, $a0, 0x7470
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 29808)))));
        // 0x1eeea0: 0x2406000a  addiu       $a2, $zero, 0xA
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x1eeea4: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eeea8: 0x3c08ff00  lui         $t0, 0xFF00
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65280 << 16));
        // 0x1eeeac: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1eeeb0: 0xc0c1c82  jal         func_307208
        SET_GPR_U32(ctx, 31, 0x1EEEB8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1eeeb4: 0x240a000f  addiu       $t2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    if (!runtime->callDirectStatic(rdram, ctx, &classFADE_start_0x307208, 0x307208u, 0x1eeeb8u)) {
        return;
    }
label_1eeeb8:
    // 0x1eeeb8: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x1eeeb8u;
    {
        const bool branch_taken_0x1eeeb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEEB8u;
        // 0x1eeebc: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x1eeebcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeeb8) {
            ctx->pc = 0x1EF0D4u;
            goto label_1ef0d4;
        }
    }
    ctx->pc = 0x1EEEC0u;
label_1eeec0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x1eeec0: 0x3c030074  lui         $v1, 0x74
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x1eeec4: 0x24647470  addiu       $a0, $v1, 0x7470
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 29808));
        // 0x1eeec8: 0x9082001c  lbu         $v0, 0x1C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)FAST_READ8(0x74748Cu))));
        // 0x1eeecc: 0x21082  srl         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x1eeed0: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1eeed4: 0x50400096  beql        $v0, $zero, . + 4 + (0x96 << 2)
    ctx->pc = 0x1eeed4u;
    {
        const bool branch_taken_0x1eeed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eeed4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EEED4u;
            // 0x1eeed8: 0x9e420054  lwu         $v0, 0x54($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, READ32_PC(ADD32(GPR_U32(ctx, 18), 84), 0x1eeed8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF130u;
            goto label_1ef130;
        }
    }
    // 0x1eeedc: 0xc0c1db8  jal         func_3076E0
    SET_GPR_U32(ctx, 31, 0x1EEEE4u);
    if (!runtime->callDirectStatic(rdram, ctx, &classFADE_kill_0x3076e0, 0x3076e0u, 0x1eeee4u)) {
        return;
    }
label_1eeee4:
    // 0x1eeee4: 0x8e420008  lw          $v0, 0x8($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x1eeee4u));
    // 0x1eeee8: 0x2403001e  addiu       $v1, $zero, 0x1E
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1eeeec: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x1eeeecu;
    {
        const bool branch_taken_0x1eeeec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEEECu;
        // 0x1eeef0: 0xae430010  sw          $v1, 0x10($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3), 0x1eeef0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeeec) {
            ctx->pc = 0x1EF0D4u;
            goto label_1ef0d4;
        }
    }
label_1eeef4:
    // 0x1eeef4: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x1eeef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 16), 0x1eeef4u));
    // 0x1eeef8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1eeef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1eeefc: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1eeef8) {
            ctx->pc = 0x1EEF0Cu;
            goto label_1eef0c;
        }
    }
    // 0x1eef00: 0x182d  daddu       $v1, $zero, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eef04: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1eef04u;
    {
        const bool branch_taken_0x1eef04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEF04u;
        // 0x1eef08: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2), 0x1eef08u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eef04) {
            ctx->pc = 0x1EEF10u;
            goto label_1eef10;
        }
    }
label_1eef0c:
    // 0x1eef0c: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1eef10:
    // 0x1eef10: 0x306200ff  andi        $v0, $v1, 0xFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1eef14: 0x50400086  beql        $v0, $zero, . + 4 + (0x86 << 2)
    ctx->pc = 0x1eef14u;
    {
        const bool branch_taken_0x1eef14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eef14) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EEF14u;
            // 0x1eef18: 0x9e420054  lwu         $v0, 0x54($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, READ32_PC(ADD32(GPR_U32(ctx, 18), 84), 0x1eef18u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF130u;
            goto label_1ef130;
        }
    }
    // 0x1eef1c: 0xc07cb3c  jal         func_1F2CF0
    SET_GPR_U32(ctx, 31, 0x1EEF24u);
    // 0x1eef20: 0x26440060  addiu       $a0, $s2, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F2CF0_0x1f2cf0, 0x1f2cf0u, 0x1eef24u)) {
        return;
    }
label_1eef24:
    // 0x1eef24: 0x8e420008  lw          $v0, 0x8($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x1eef24u));
    // 0x1eef28: 0x2403003c  addiu       $v1, $zero, 0x3C
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1eef2c: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x1eef2cu;
    {
        const bool branch_taken_0x1eef2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEF2Cu;
        // 0x1eef30: 0xae430010  sw          $v1, 0x10($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3), 0x1eef30u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eef2c) {
            ctx->pc = 0x1EF0D4u;
            goto label_1ef0d4;
        }
    }
label_1eef34:
    // 0x1eef34: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x1eef34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 16), 0x1eef34u));
    // 0x1eef38: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1eef38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1eef3c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1eef38) {
            ctx->pc = 0x1EEF4Cu;
            goto label_1eef4c;
        }
    }
    // 0x1eef40: 0x182d  daddu       $v1, $zero, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eef44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1eef44u;
    {
        const bool branch_taken_0x1eef44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEF44u;
        // 0x1eef48: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2), 0x1eef48u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eef44) {
            ctx->pc = 0x1EEF50u;
            goto label_1eef50;
        }
    }
label_1eef4c:
    // 0x1eef4c: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1eef50:
    // 0x1eef50: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1eef50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1eef54: 0x10400075  beqz        $v0, . + 4 + (0x75 << 2)
    {
        const bool branch_taken_0x1eef54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1eef58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1eef54) {
            ctx->pc = 0x1EF12Cu;
            goto label_1ef12c;
        }
    }
    // 0x1eef5c: 0xc07bf9c  jal         func_1EFE70
    SET_GPR_U32(ctx, 31, 0x1EEF64u);
    // 0x1eef60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ColiseumBattle_PlCtrlOff_0x1efe70, 0x1efe70u, 0x1eef64u)) {
        return;
    }
label_1eef64:
    // 0x1eef64: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x1eef64u;
    {
        const bool branch_taken_0x1eef64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEF64u;
        // 0x1eef68: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x1eef68u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eef64) {
            ctx->pc = 0x1EF0D4u;
            goto label_1ef0d4;
        }
    }
label_1eef6c:
    // 0x1eef6c: 0xc07be2e  jal         func_1EF8B8
    SET_GPR_U32(ctx, 31, 0x1EEF74u);
    // 0x1eef70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ColiseumBattle_CountLiveEnemies_0x1ef8b8, 0x1ef8b8u, 0x1eef74u)) {
        return;
    }
    ctx->pc = 0x1EEF74u;
label_1eef74:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x1eef74: 0x8e430b8c  lw          $v1, 0xB8C($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 2956), ctx->pc = 0x1EEF74u)))));
        // 0x1eef78: 0x3c040074  lui         $a0, 0x74
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x1eef7c: 0x621823  subu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1eef80: 0xae430b88  sw          $v1, 0xB88($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 2952), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1EEF80u);
        // 0x1eef84: 0x8c827a84  lw          $v0, 0x7A84($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 31364), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1EEF84u)))));
        // 0x1eef88: 0x211ba  dsrl        $v0, $v0, 6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 6));
        // 0x1eef8c: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1eef90: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1eef90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1eef94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1eef90) {
            ctx->pc = 0x1EEFB0u;
            goto label_1eefb0;
        }
    }
    ctx->pc = 0x1EEF98u;
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x1eef98: 0x86450b6a  lh          $a1, 0xB6A($s2)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 2922), ctx->pc = 0x1EEF98u));
        // 0x1eef9c: 0x26440060  addiu       $a0, $s2, 0x60
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r18), 96));
        // 0x1eefa0: 0xc07caca  jal         func_1F2B28
        SET_GPR_U32(ctx, 31, 0x1EEFA8u);
    }
    // 0x1eefa4: 0xa32823  subu        $a1, $a1, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F2B28_0x1f2b28, 0x1f2b28u, 0x1eefa8u)) {
        return;
    }
label_1eefa8:
    // 0x1eefa8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1eefa8u;
    {
        const bool branch_taken_0x1eefa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEFA8u;
        // 0x1eefac: 0x86430b60  lh          $v1, 0xB60($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 2912), 0x1eefacu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eefa8) {
            ctx->pc = 0x1EEFC8u;
            goto label_1eefc8;
        }
    }
    ctx->pc = 0x1EEFB0u;
label_1eefb0:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x1eefb0: 0x86450b6a  lh          $a1, 0xB6A($s2)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 2922), ctx->pc = 0x1EEFB0u));
        // 0x1eefb4: 0x26440060  addiu       $a0, $s2, 0x60
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r18), 96));
        // 0x1eefb8: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1eefbc: 0xc07caca  jal         func_1F2B28
        SET_GPR_U32(ctx, 31, 0x1EEFC4u);
    }
    // 0x1eefc0: 0xa32823  subu        $a1, $a1, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F2B28_0x1f2b28, 0x1f2b28u, 0x1eefc4u)) {
        return;
    }
label_1eefc4:
    // 0x1eefc4: 0x86430b60  lh          $v1, 0xB60($s2)
    ctx->pc = 0x1eefc4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 2912), 0x1eefc4u));
label_1eefc8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r5 = 0;
        // 0x1eefc8: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x1eefcc: 0x2442e710  addiu       $v0, $v0, -0x18F0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294960912)))));
        // 0x1eefd0: 0x318c0  sll         $v1, $v1, 3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 3)))));
        // 0x1eefd4: 0x622821  addu        $a1, $v1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1eefd8: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x1eefdc: 0x84a40000  lh          $a0, 0x0($a1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1EEFDCu));
        // 0x1eefe0: 0x8c430004  lw          $v1, 0x4($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1EEFE0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1eefe4: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1EEFECu);
        // 0x1eefe8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1EEFE4u, 0x1EEFECu, "JALR")) {
            return;
        }
    }
label_1eefec:
    // 0x1eefec: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1EEFF4u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1eeff4u)) {
        return;
    }
label_1eeff4:
    // 0x1eeff4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eeff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeff8: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1eeff8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x1eeffc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1eeff8) {
            ctx->pc = 0x1EF004u;
            goto label_1ef004;
        }
    }
    // 0x1ef000: 0x8602054a  lh          $v0, 0x54A($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x1ef000u));
label_1ef004:
    // 0x1ef004: 0x5040004a  beql        $v0, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x1ef004u;
    {
        const bool branch_taken_0x1ef004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef004) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF004u;
            // 0x1ef008: 0x9e420054  lwu         $v0, 0x54($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, READ32_PC(ADD32(GPR_U32(ctx, 18), 84), 0x1ef008u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF130u;
            goto label_1ef130;
        }
    }
    // 0x1ef00c: 0x8e420b6c  lw          $v0, 0xB6C($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 2924), 0x1ef00cu));
    // 0x1ef010: 0x50400023  beql        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x1ef010u;
    {
        const bool branch_taken_0x1ef010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef010) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF010u;
            // 0x1ef014: 0x86430b6a  lh          $v1, 0xB6A($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 2922), 0x1ef014u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF0A0u;
            goto label_1ef0a0;
        }
    }
    ctx->pc = 0x1EF018u;
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1ef018: 0xc6410b98  lwc1        $f1, 0xB98($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 2968), ctx->pc = 0x1EF018u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1ef01c: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1ef020: 0x0  nop
        // NOP
        // 0x1ef024: 0x46000832  c.eq.s      $f1, $f0
        ctx->fcr31 = (FPU_C_EQ_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1ef028: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1ef02c: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x1ef02c = ((ctx->fcr31 & 0x800000));
        // 0x1ef030: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1ef02c) {
            ctx->pc = 0x1EF070u;
            goto label_1ef070;
        }
    }
    ctx->pc = 0x1EF034u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x1ef034: 0x86430b6a  lh          $v1, 0xB6A($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 2922), ctx->pc = 0x1EF034u)))));
        // 0x1ef038: 0x8e420b88  lw          $v0, 0xB88($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 2952), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1EF038u)))));
        // 0x1ef03c: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1ef040: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1ef040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ef040) {
            ctx->pc = 0x1EF060u;
            goto label_1ef060;
        }
    }
    // 0x1ef048: 0xc07bf9c  jal         func_1EFE70
    SET_GPR_U32(ctx, 31, 0x1EF050u);
    // 0x1ef04c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &ColiseumBattle_PlCtrlOff_0x1efe70, 0x1efe70u, 0x1ef050u)) {
        return;
    }
label_1ef050:
    // 0x1ef050: 0x8e420008  lw          $v0, 0x8($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x1ef050u));
    // 0x1ef054: 0x2403003c  addiu       $v1, $zero, 0x3C
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1ef058: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1ef058u;
    {
        const bool branch_taken_0x1ef058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF058u;
        // 0x1ef05c: 0xae430010  sw          $v1, 0x10($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3), 0x1ef05cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef058) {
            ctx->pc = 0x1EF0D4u;
            goto label_1ef0d4;
        }
    }
label_1ef060:
    // 0x1ef060: 0xc07bf5c  jal         func_1EFD70
    SET_GPR_U32(ctx, 31, 0x1EF068u);
    // 0x1ef064: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &ColiseumBattle_UpdateCountdown_0x1efd70, 0x1efd70u, 0x1ef068u)) {
        return;
    }
label_1ef068:
    // 0x1ef068: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1ef068u;
    {
        const bool branch_taken_0x1ef068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF068u;
        // 0x1ef06c: 0x9e420054  lwu         $v0, 0x54($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, READ32_PC(ADD32(GPR_U32(ctx, 18), 84), 0x1ef06cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef068) {
            ctx->pc = 0x1EF130u;
            goto label_1ef130;
        }
    }
label_1ef070:
    // 0x1ef070: 0xc07bf9c  jal         func_1EFE70
    SET_GPR_U32(ctx, 31, 0x1EF078u);
    // 0x1ef074: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &ColiseumBattle_PlCtrlOff_0x1efe70, 0x1efe70u, 0x1ef078u)) {
        return;
    }
    ctx->pc = 0x1EF078u;
label_1ef078:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        float bb_f0 = 0.0f;
        // 0x1ef078: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1ef07c: 0x3c030058  lui         $v1, 0x58
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
        // 0x1ef080: 0x3c0144e1  lui         $at, 0x44E1
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17633 << 16)))));
        // 0x1ef084: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1ef088: 0xa0626aa5  sb          $v0, 0x6AA5($v1)
        do { uint8_t _value = static_cast<uint8_t>((uint8_t)static_cast<uint32_t>(bb_r2)); ps2TraceGuestWrite(rdram, 0x586AA5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x586AA5u, _value); } while (0);
        // 0x1ef08c: 0xe600054c  swc1        $f0, 0x54C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1356), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x1EF08Cu); }
        // 0x1ef090: 0x8e420008  lw          $v0, 0x8($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 8), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x1EF090u)))));
        // 0x1ef094: 0x24420002  addiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 2)))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
    // 0x1ef098: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1ef098u;
    {
        const bool branch_taken_0x1ef098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF098u;
        // 0x1ef09c: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2), 0x1ef09cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef098) {
            ctx->pc = 0x1EF12Cu;
            goto label_1ef12c;
        }
    }
    ctx->pc = 0x1EF0A0u;
label_1ef0a0:
    {
        uint64_t bb_r2 = 0;
        // 0x1ef0a0: 0x8e420b88  lw          $v0, 0xB88($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 2952), ctx->pc = 0x1EF0A0u)))));
        // 0x1ef0a4: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1ef0a8: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x1ef0a8u;
    {
        const bool branch_taken_0x1ef0a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ef0a8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF0A8u;
            // 0x1ef0ac: 0x9e420054  lwu         $v0, 0x54($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, READ32_PC(ADD32(GPR_U32(ctx, 18), 84), 0x1ef0acu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF130u;
            goto label_1ef130;
        }
    }
    // 0x1ef0b0: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef0b4: 0xc07bf9c  jal         func_1EFE70
    SET_GPR_U32(ctx, 31, 0x1EF0BCu);
    // 0x1ef0b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &ColiseumBattle_PlCtrlOff_0x1efe70, 0x1efe70u, 0x1ef0bcu)) {
        return;
    }
    ctx->pc = 0x1EF0BCu;
label_1ef0bc:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        // 0x1ef0bc: 0x3c0144e1  lui         $at, 0x44E1
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17633 << 16)))));
        // 0x1ef0c0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1ef0c4: 0x2403003c  addiu       $v1, $zero, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 60)))));
        // 0x1ef0c8: 0xe600054c  swc1        $f0, 0x54C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1356), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x1EF0C8u); }
        // 0x1ef0cc: 0xae430010  sw          $v1, 0x10($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 16), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x1EF0CCu);
        // 0x1ef0d0: 0x8e420008  lw          $v0, 0x8($s2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x1EF0D0u));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
    }
label_1ef0d4:
    // 0x1ef0d4: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ef0d8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1ef0d8u;
    {
        const bool branch_taken_0x1ef0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF0D8u;
        // 0x1ef0dc: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2), 0x1ef0dcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef0d8) {
            ctx->pc = 0x1EF12Cu;
            goto label_1ef12c;
        }
    }
label_1ef0e0:
    // 0x1ef0e0: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x1ef0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 16), 0x1ef0e0u));
    // 0x1ef0e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1ef0e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1ef0e8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1ef0e4) {
            ctx->pc = 0x1EF0F8u;
            goto label_1ef0f8;
        }
    }
    // 0x1ef0ec: 0x182d  daddu       $v1, $zero, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef0f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1ef0f0u;
    {
        const bool branch_taken_0x1ef0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF0F0u;
        // 0x1ef0f4: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2), 0x1ef0f4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef0f0) {
            ctx->pc = 0x1EF0FCu;
            goto label_1ef0fc;
        }
    }
label_1ef0f8:
    // 0x1ef0f8: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ef0fc:
    // 0x1ef0fc: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1ef0fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ef100: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1ef100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1ef104: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1ef100) {
            ctx->pc = 0x1EF12Cu;
            goto label_1ef12c;
        }
    }
    // 0x1ef108: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1ef108u;
    {
        const bool branch_taken_0x1ef108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF108u;
        // 0x1ef10c: 0x8e430054  lw          $v1, 0x54($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 84), 0x1ef10cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef108) {
            ctx->pc = 0x1EF118u;
            goto label_1ef118;
        }
    }
label_1ef110:
    // 0x1ef110: 0x8e430054  lw          $v1, 0x54($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 84), 0x1ef110u));
    // 0x1ef114: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ef114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1ef118:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x1ef118: 0xae420004  sw          $v0, 0x4($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), GPR_U32(ctx, 2), ctx->pc = 0x1EF118u);
        // 0x1ef11c: 0x34630004  ori         $v1, $v1, 0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)4));
        // 0x1ef120: 0xae400008  sw          $zero, 0x8($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1EF120u);
        // 0x1ef124: 0xae430054  sw          $v1, 0x54($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 84), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1EF124u);
        // 0x1ef128: 0xae40000c  sw          $zero, 0xC($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 12), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1EF128u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1ef12c:
    // 0x1ef12c: 0x9e420054  lwu         $v0, 0x54($s2)
    ctx->pc = 0x1ef12cu;
    SET_GPR_ZE32(ctx, 2, READ32_PC(ADD32(GPR_U32(ctx, 18), 84), 0x1ef12cu));
label_1ef130:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1ef130: 0x210fb  dsra        $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 3));
        // 0x1ef134: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1ef138: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1ef138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef138) {
            // 0x1ef13c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x1EF14Cu;
            goto label_1ef14c;
        }
    }
    // 0x1ef140: 0xc07c0fa  jal         func_1F03E8
    SET_GPR_U32(ctx, 31, 0x1EF148u);
    // 0x1ef144: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ColiseumBattle_findNearEnemy_0x1f03e8, 0x1f03e8u, 0x1ef148u)) {
        return;
    }
label_1ef148:
    // 0x1ef148: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1ef14c:
    // 0x1ef14c: 0xc07c124  jal         func_1F0490
    SET_GPR_U32(ctx, 31, 0x1EF154u);
    // 0x1ef150: 0x26500060  addiu       $s0, $s2, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    if (!runtime->callDirectStatic(rdram, ctx, &NoOp_1F0490_0x1f0490, 0x1f0490u, 0x1ef154u)) {
        return;
    }
label_1ef154:
    // 0x1ef154: 0xc07ca3c  jal         func_1F28F0
    SET_GPR_U32(ctx, 31, 0x1EF15Cu);
    // 0x1ef158: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F28F0_0x1f28f0, 0x1f28f0u, 0x1ef15cu)) {
        return;
    }
label_1ef15c:
    // 0x1ef15c: 0xc07ca64  jal         func_1F2990
    SET_GPR_U32(ctx, 31, 0x1EF164u);
    // 0x1ef160: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F2990_0x1f2990, 0x1f2990u, 0x1ef164u)) {
        return;
    }
    ctx->pc = 0x1EF164u;
label_1ef164:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1ef164: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x1EF164u));
        // 0x1ef168: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1EF168u));
        // 0x1ef16c: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1EF16Cu));
        // 0x1ef170: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1EF170u));
    }
    // 0x1ef174: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1ef178: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1ef17c: 0x0  nop
    // NOP
    ctx->pc = 0x1ef180u;
}