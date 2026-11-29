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

// Function: cDataManager_loadSeWait
// Address: 0x1feaa0 - 0x1fec90
void cDataManager_loadSeWait_0x1feaa0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cDataManager_loadSeWait_0x1feaa0");
#endif

    if (__builtin_expect(ctx->pc != 0x1feaa0u, 0)) {
        switch (ctx->pc) {
            case 0x1fead0u: goto label_1fead0;
            case 0x1feb98u: goto label_1feb98;
            case 0x1febecu: goto label_1febec;
            case 0x1fec04u: goto label_1fec04;
            case 0x1fec14u: goto label_1fec14;
            case 0x1fec24u: goto label_1fec24;
            case 0x1fec34u: goto label_1fec34;
            case 0x1fec40u: goto label_1fec40;
            case 0x1fec48u: goto label_1fec48;
            case 0x1fec54u: goto label_1fec54;
            default: break;
        }
    }

    ctx->pc = 0x1feaa0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x1feaa0: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x1feaa4: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FEAA4u);
        // 0x1feaa8: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FEAA8u);
        // 0x1feaac: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1feab0: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FEAB0u);
        // 0x1feab4: 0xa0982d  daddu       $s3, $a1, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1feab8: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FEAB8u);
        // 0x1feabc: 0xc0802d  daddu       $s0, $a2, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1feac0: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FEAC0u);
        // 0x1feac4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FEAC4u);
        // 0x1feac8: 0xc07fb80  jal         func_1FEE00
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x1FEAD0u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x1feacc: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_findKind_0x1fee00, 0x1fee00u, 0x1fead0u)) {
        return;
    }
label_1fead0:
    // 0x1fead0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1fead0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fead4: 0x6800061  bltz        $s4, . + 4 + (0x61 << 2)
    {
        const bool branch_taken_0x1fead4 = (GPR_S64(ctx, 20) < 0);
        // 0x1fead8: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        if (branch_taken_0x1fead4) {
            ctx->pc = 0x1FEC5Cu;
            goto label_1fec5c;
        }
    }
    ctx->pc = 0x1FEADCu;
    // 0x1feadc: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x1feadc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1feae0: 0x2603fe00  addiu       $v1, $s0, -0x200 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966784));
        if (branch_taken_0x1feadc) {
            ctx->pc = 0x1FEB5Cu;
            goto label_1feb5c;
        }
    }
    // 0x1feae4: 0x2c62004a  sltiu       $v0, $v1, 0x4A
    ctx->pc = 0x1feae4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)74) ? 1 : 0);
    // 0x1feae8: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x1feae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1feaec: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x1feae8) {
            ctx->pc = 0x1FEB5Cu;
            goto label_1feb5c;
        }
    }
    ctx->pc = 0x1FEAF0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1feaf0: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x1feaf4: 0x2442c540  addiu       $v0, $v0, -0x3AC0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294952256)))));
        // 0x1feaf8: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1feafc: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1FEAFCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1feb00: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1FEB08u: goto label_1feb08;
            case 0x1FEB10u: goto label_1feb10;
            case 0x1FEB18u: goto label_1feb18;
            case 0x1FEB20u: goto label_1feb20;
            case 0x1FEB28u: goto label_1feb28;
            case 0x1FEB30u: goto label_1feb30;
            case 0x1FEB38u: goto label_1feb38;
            case 0x1FEB40u: goto label_1feb40;
            case 0x1FEB48u: goto label_1feb48;
            case 0x1FEB50u: goto label_1feb50;
            case 0x1FEB58u: goto label_1feb58;
            case 0x1FEB5Cu: goto label_1feb5c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FEB00u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FEB08u;
label_1feb08:
    // 0x1feb08: 0x10000014  b           . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x1feb08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1feb0c: 0x24100227  addiu       $s0, $zero, 0x227 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 551));
        if (branch_taken_0x1feb08) {
            ctx->pc = 0x1FEB5Cu;
            goto label_1feb5c;
        }
    }
    ctx->pc = 0x1FEB10u;
label_1feb10:
    // 0x1feb10: 0x10000012  b           . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x1feb10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1feb14: 0x2410022a  addiu       $s0, $zero, 0x22A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 554));
        if (branch_taken_0x1feb10) {
            ctx->pc = 0x1FEB5Cu;
            goto label_1feb5c;
        }
    }
    ctx->pc = 0x1FEB18u;
label_1feb18:
    // 0x1feb18: 0x10000010  b           . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x1feb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1feb1c: 0x2410022b  addiu       $s0, $zero, 0x22B (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 555));
        if (branch_taken_0x1feb18) {
            ctx->pc = 0x1FEB5Cu;
            goto label_1feb5c;
        }
    }
    ctx->pc = 0x1FEB20u;
label_1feb20:
    // 0x1feb20: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x1feb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1feb24: 0x2410022c  addiu       $s0, $zero, 0x22C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 556));
        if (branch_taken_0x1feb20) {
            ctx->pc = 0x1FEB5Cu;
            goto label_1feb5c;
        }
    }
    ctx->pc = 0x1FEB28u;
label_1feb28:
    // 0x1feb28: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1feb28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1feb2c: 0x2410022e  addiu       $s0, $zero, 0x22E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 558));
        if (branch_taken_0x1feb28) {
            ctx->pc = 0x1FEB5Cu;
            goto label_1feb5c;
        }
    }
    ctx->pc = 0x1FEB30u;
label_1feb30:
    // 0x1feb30: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1feb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1feb34: 0x2410022f  addiu       $s0, $zero, 0x22F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 559));
        if (branch_taken_0x1feb30) {
            ctx->pc = 0x1FEB5Cu;
            goto label_1feb5c;
        }
    }
    ctx->pc = 0x1FEB38u;
label_1feb38:
    // 0x1feb38: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1feb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1feb3c: 0x2410022d  addiu       $s0, $zero, 0x22D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 557));
        if (branch_taken_0x1feb38) {
            ctx->pc = 0x1FEB5Cu;
            goto label_1feb5c;
        }
    }
    ctx->pc = 0x1FEB40u;
label_1feb40:
    // 0x1feb40: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1feb40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1feb44: 0x2410024d  addiu       $s0, $zero, 0x24D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 589));
        if (branch_taken_0x1feb40) {
            ctx->pc = 0x1FEB5Cu;
            goto label_1feb5c;
        }
    }
    ctx->pc = 0x1FEB48u;
label_1feb48:
    // 0x1feb48: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1feb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1feb4c: 0x2410024a  addiu       $s0, $zero, 0x24A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 586));
        if (branch_taken_0x1feb48) {
            ctx->pc = 0x1FEB5Cu;
            goto label_1feb5c;
        }
    }
    ctx->pc = 0x1FEB50u;
label_1feb50:
    // 0x1feb50: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1feb50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1feb54: 0x24100243  addiu       $s0, $zero, 0x243 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 579));
        if (branch_taken_0x1feb50) {
            ctx->pc = 0x1FEB5Cu;
            goto label_1feb5c;
        }
    }
label_1feb58:
    // 0x1feb58: 0x2410024e  addiu       $s0, $zero, 0x24E
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 590));
label_1feb5c:
    // 0x1feb5c: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x1feb60: 0x24040504  addiu       $a0, $zero, 0x504
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1284));
    // 0x1feb64: 0x94437a50  lhu         $v1, 0x7A50($v0)
    ctx->pc = 0x1feb64u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x747A50u));
    // 0x1feb68: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1feb68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x1feb6c: 0x2402005c  addiu       $v0, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        if (branch_taken_0x1feb68) {
            ctx->pc = 0x1FEB84u;
            goto label_1feb84;
        }
    }
    ctx->pc = 0x1FEB70u;
    {
        uint64_t bb_r2 = 0;
        // 0x1feb70: 0x2602fdb0  addiu       $v0, $s0, -0x250
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 4294966704)))));
        // 0x1feb74: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1feb78: 0x54400039  bnel        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x1feb78u;
    {
        const bool branch_taken_0x1feb78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1feb78) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FEB78u;
            // 0x1feb7c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x1feb7cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEC60u;
            goto label_1fec60;
        }
    }
    // 0x1feb80: 0x2402005c  addiu       $v0, $zero, 0x5C
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
label_1feb84:
    // 0x1feb84: 0x8e440008  lw          $a0, 0x8($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x1feb84u));
    // 0x1feb88: 0x2828818  mult        $s1, $s4, $v0
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x1feb8c: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1feb90: 0xc07fd34  jal         func_1FF4D0
    SET_GPR_U32(ctx, 31, 0x1FEB98u);
    // 0x1feb94: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    if (!runtime->callDirectStatic(rdram, ctx, &AddQueueEntry_1FF4D0_0x1ff4d0, 0x1ff4d0u, 0x1feb98u)) {
        return;
    }
label_1feb98:
    // 0x1feb98: 0x24020264  addiu       $v0, $zero, 0x264
    ctx->pc = 0x1feb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 612));
    // 0x1feb9c: 0x1262000c  beq         $s3, $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1feb9c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        // 0x1feba0: 0x2a620265  slti        $v0, $s3, 0x265 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)613) ? 1 : 0);
        if (branch_taken_0x1feb9c) {
            ctx->pc = 0x1FEBD0u;
            goto label_1febd0;
        }
    }
    ctx->pc = 0x1FEBA4u;
    // 0x1feba4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1feba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1feba8: 0x24020211  addiu       $v0, $zero, 0x211 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 529));
        if (branch_taken_0x1feba4) {
            ctx->pc = 0x1FEBBCu;
            goto label_1febbc;
        }
    }
    ctx->pc = 0x1FEBACu;
    // 0x1febac: 0x12620011  beq         $s3, $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x1febac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        // 0x1febb0: 0x2402005c  addiu       $v0, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        if (branch_taken_0x1febac) {
            ctx->pc = 0x1FEBF4u;
            goto label_1febf4;
        }
    }
    ctx->pc = 0x1FEBB4u;
    // 0x1febb4: 0x10000024  b           . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x1febb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1febb8: 0x2828018  mult        $s0, $s4, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
        if (branch_taken_0x1febb4) {
            ctx->pc = 0x1FEC48u;
            goto label_1fec48;
        }
    }
label_1febbc:
    // 0x1febbc: 0x24020278  addiu       $v0, $zero, 0x278
    ctx->pc = 0x1febbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 632));
    // 0x1febc0: 0x12620006  beq         $s3, $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1febc0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        // 0x1febc4: 0x2402005c  addiu       $v0, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        if (branch_taken_0x1febc0) {
            ctx->pc = 0x1FEBDCu;
            goto label_1febdc;
        }
    }
    ctx->pc = 0x1FEBC8u;
    // 0x1febc8: 0x1000001f  b           . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x1febc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1febcc: 0x2828018  mult        $s0, $s4, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
        if (branch_taken_0x1febc8) {
            ctx->pc = 0x1FEC48u;
            goto label_1fec48;
        }
    }
label_1febd0:
    // 0x1febd0: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x1febd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x1febd0u));
    // 0x1febd4: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1febd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1febd8: 0x24050263  addiu       $a1, $zero, 0x263 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 611));
        if (branch_taken_0x1febd4) {
            ctx->pc = 0x1FEBE4u;
            goto label_1febe4;
        }
    }
label_1febdc:
    // 0x1febdc: 0x8e440008  lw          $a0, 0x8($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x1febdcu));
    // 0x1febe0: 0x2405020f  addiu       $a1, $zero, 0x20F
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 527));
label_1febe4:
    // 0x1febe4: 0xc07fd34  jal         func_1FF4D0
    SET_GPR_U32(ctx, 31, 0x1FEBECu);
    // 0x1febe8: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    if (!runtime->callDirectStatic(rdram, ctx, &AddQueueEntry_1FF4D0_0x1ff4d0, 0x1ff4d0u, 0x1febecu)) {
        return;
    }
    ctx->pc = 0x1FEBECu;
label_1febec:
    // 0x1febec: 0x10000012  b           . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x1febec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1febf0: 0x2402005c  addiu       $v0, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        if (branch_taken_0x1febec) {
            ctx->pc = 0x1FEC38u;
            goto label_1fec38;
        }
    }
label_1febf4:
    // 0x1febf4: 0x8e440008  lw          $a0, 0x8($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x1febf4u));
    // 0x1febf8: 0x24050200  addiu       $a1, $zero, 0x200
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1febfc: 0xc07fd34  jal         func_1FF4D0
    SET_GPR_U32(ctx, 31, 0x1FEC04u);
    // 0x1fec00: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    if (!runtime->callDirectStatic(rdram, ctx, &AddQueueEntry_1FF4D0_0x1ff4d0, 0x1ff4d0u, 0x1fec04u)) {
        return;
    }
label_1fec04:
    // 0x1fec04: 0x8e440008  lw          $a0, 0x8($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x1fec04u));
    // 0x1fec08: 0x24050203  addiu       $a1, $zero, 0x203
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 515));
    // 0x1fec0c: 0xc07fd34  jal         func_1FF4D0
    SET_GPR_U32(ctx, 31, 0x1FEC14u);
    // 0x1fec10: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    if (!runtime->callDirectStatic(rdram, ctx, &AddQueueEntry_1FF4D0_0x1ff4d0, 0x1ff4d0u, 0x1fec14u)) {
        return;
    }
label_1fec14:
    // 0x1fec14: 0x8e440008  lw          $a0, 0x8($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x1fec14u));
    // 0x1fec18: 0x24050227  addiu       $a1, $zero, 0x227
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 551));
    // 0x1fec1c: 0xc07fd34  jal         func_1FF4D0
    SET_GPR_U32(ctx, 31, 0x1FEC24u);
    // 0x1fec20: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    if (!runtime->callDirectStatic(rdram, ctx, &AddQueueEntry_1FF4D0_0x1ff4d0, 0x1ff4d0u, 0x1fec24u)) {
        return;
    }
label_1fec24:
    // 0x1fec24: 0x8e440008  lw          $a0, 0x8($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x1fec24u));
    // 0x1fec28: 0x2405022a  addiu       $a1, $zero, 0x22A
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 554));
    // 0x1fec2c: 0xc07fd34  jal         func_1FF4D0
    SET_GPR_U32(ctx, 31, 0x1FEC34u);
    // 0x1fec30: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    if (!runtime->callDirectStatic(rdram, ctx, &AddQueueEntry_1FF4D0_0x1ff4d0, 0x1ff4d0u, 0x1fec34u)) {
        return;
    }
label_1fec34:
    // 0x1fec34: 0x2402005c  addiu       $v0, $zero, 0x5C
    ctx->pc = 0x1fec34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
label_1fec38:
    // 0x1fec38: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1fec38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1fec3c: 0x2828018  mult        $s0, $s4, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
        if (branch_taken_0x1fec38) {
            ctx->pc = 0x1FEC48u;
            goto label_1fec48;
        }
    }
label_1fec40:
    // 0x1fec40: 0xc0b5494  jal         func_2D5250
    SET_GPR_U32(ctx, 31, 0x1FEC48u);
    // 0x1fec44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D5250_0x2d5250, 0x2d5250u, 0x1fec48u)) {
        return;
    }
label_1fec48:
    // 0x1fec48: 0x8e440008  lw          $a0, 0x8($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x1fec48u));
    // 0x1fec4c: 0xc07fc8e  jal         func_1FF238
    SET_GPR_U32(ctx, 31, 0x1FEC54u);
    // 0x1fec50: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    if (!runtime->callDirectStatic(rdram, ctx, &UpdateStateReady_1FF238_0x1ff238, 0x1ff238u, 0x1fec54u)) {
        return;
    }
    ctx->pc = 0x1FEC54u;
label_1fec54:
    // 0x1fec54: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x1fec54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fec54) {
            ctx->pc = 0x1FEC40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fec40;
        }
    }
label_1fec5c:
    // 0x1fec5c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1fec5cu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x1fec5cu));
label_1fec60:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1fec60: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x1FEC60u));
        // 0x1fec64: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1FEC64u));
        // 0x1fec68: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1FEC68u));
        // 0x1fec6c: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1FEC6Cu));
        // 0x1fec70: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1FEC70u));
    }
    // 0x1fec74: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1fec78: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FEC74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FEC7Cu;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1fec7c: 0x0  nop
        // NOP
        // 0x1fec80: 0x27bd0050  addiu       $sp, $sp, 0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80)))));
        // 0x1fec84: 0x0  nop
        // NOP
        // 0x1fec88: 0x27bd0050  addiu       $sp, $sp, 0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80)))));
        // 0x1fec8c: 0x0  nop
        // NOP
        ctx->pc = 0x1fec90u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}