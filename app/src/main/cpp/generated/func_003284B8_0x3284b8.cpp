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

// Function: func_003284B8
// Address: 0x3284b8 - 0x3288e0
void func_003284B8_0x3284b8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003284B8_0x3284b8");
#endif

    if (__builtin_expect(ctx->pc != 0x3284b8u, 0)) {
        switch (ctx->pc) {
            case 0x3284e4u: goto label_3284e4;
            case 0x3284ecu: goto label_3284ec;
            case 0x328510u: goto label_328510;
            case 0x328530u: goto label_328530;
            case 0x328548u: goto label_328548;
            case 0x328560u: goto label_328560;
            case 0x3285a4u: goto label_3285a4;
            case 0x328604u: goto label_328604;
            case 0x32861cu: goto label_32861c;
            case 0x328678u: goto label_328678;
            case 0x3286acu: goto label_3286ac;
            case 0x3286fcu: goto label_3286fc;
            case 0x328714u: goto label_328714;
            case 0x328750u: goto label_328750;
            case 0x3287a8u: goto label_3287a8;
            case 0x328820u: goto label_328820;
            case 0x328854u: goto label_328854;
            case 0x328868u: goto label_328868;
            default: break;
        }
    }

    ctx->pc = 0x3284b8u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3284b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x3284bc: 0xffb00020  sd          $s0, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3284BCu);
        // 0x3284c0: 0xffb30038  sd          $s3, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bb_r19, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3284C0u);
        // 0x3284c4: 0x80982d  daddu       $s3, $a0, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3284c8: 0xffb10028  sd          $s1, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3284C8u);
        // 0x3284cc: 0xffb20030  sd          $s2, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3284CCu);
        // 0x3284d0: 0xffb40040  sd          $s4, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3284D0u);
        // 0x3284d4: 0xffbf0048  sd          $ra, 0x48($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3284D4u);
        // 0x3284d8: 0x8e640008  lw          $a0, 0x8($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 8), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3284D8u)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3284dc: 0xc0cc33c  jal         func_330CF0
    SET_GPR_U32(ctx, 31, 0x3284E4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3284DCu;
    // 0x3284e0: 0x8e740004  lw          $s4, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4), 0x3284e0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00330CF0_0x330cf0, 0x330cf0u, 0x3284e4u)) {
        return;
    }
label_3284e4:
    // 0x3284e4: 0xc0ca40a  jal         func_329028
    SET_GPR_U32(ctx, 31, 0x3284ECu);
    // 0x3284e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3290_Tramp_0033E678_9028_0x329028, 0x329028u, 0x3284ecu)) {
        return;
    }
label_3284ec:
    // 0x3284ec: 0x82630002  lb          $v1, 0x2($s3)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 2), 0x3284ecu));
    // 0x3284f0: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3284f4: 0x54620061  bnel        $v1, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x3284f4u;
    {
        const bool branch_taken_0x3284f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3284f4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3284F4u;
            // 0x3284f8: 0x82630001  lb          $v1, 0x1($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 1), 0x3284f8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32867Cu;
            goto label_32867c;
        }
    }
    ctx->pc = 0x3284FCu;
    // 0x3284fc: 0x5603003c  bnel        $s0, $v1, . + 4 + (0x3C << 2)
    {
        const bool branch_taken_0x3284fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x3284fc) {
            // 0x328500: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->pc = 0x3285F0u;
            goto label_3285f0;
        }
    }
    // 0x328504: 0xa2600002  sb          $zero, 0x2($s3)
    WRITE8_PC(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 0), 0x328504u);
    // 0x328508: 0xc0ca410  jal         func_329040
    SET_GPR_U32(ctx, 31, 0x328510u);
    // 0x32850c: 0x26720024  addiu       $s2, $s3, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3290_Tramp_0033E690_9040_0x329040, 0x329040u, 0x328510u)) {
        return;
    }
    ctx->pc = 0x328510u;
label_328510:
    {
        uint64_t bb_r16 = 0;
        uint64_t bb_r17 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x328510: 0x8e700020  lw          $s0, 0x20($s3)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 32), ctx->pc = 0x328510u)))));
        // 0x328514: 0x27b10010  addiu       $s1, $sp, 0x10
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x328518: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x32851c: 0x1082c0  sll         $s0, $s0, 11
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r16), 11)))));
        // 0x328520: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x328524: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x328528: 0xc0ceb28  jal         func_33ACA0
        SET_GPR_U32(ctx, 31, 0x328530u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x32852c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033ACA0_0x33aca0, 0x33aca0u, 0x328530u)) {
        return;
    }
    ctx->pc = 0x328530u;
label_328530:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x328530: 0x8e830000  lw          $v1, 0x0($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), ctx->pc = 0x328530u)))));
        // 0x328534: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x328538: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x32853c: 0x8c620020  lw          $v0, 0x20($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32853Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x328540: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x328548u);
        // 0x328544: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x328540u, 0x328548u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x328548u;
label_328548:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x328548: 0x8e830000  lw          $v1, 0x0($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), ctx->pc = 0x328548u)))));
        // 0x32854c: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x328550: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x328554: 0x8c62001c  lw          $v0, 0x1C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x328554u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x328558: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x328560u);
        // 0x32855c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x328558u, 0x328560u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x328560u;
label_328560:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x328560: 0x8e630058  lw          $v1, 0x58($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 88), ctx->pc = 0x328560u)))));
        // 0x328564: 0x8e620034  lw          $v0, 0x34($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 52), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x328564u)))));
        // 0x328568: 0x8e640020  lw          $a0, 0x20($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x328568u)))));
        // 0x32856c: 0x8e650030  lw          $a1, 0x30($s3)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x32856Cu));
        // 0x328570: 0x501021  addu        $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 16))))));
        // 0x328574: 0x641821  addu        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x328578: 0xae620034  sw          $v0, 0x34($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 52), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x328578u);
        // 0x32857c: 0xae400000  sw          $zero, 0x0($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x32857Cu);
        // 0x328580: 0xae630058  sw          $v1, 0x58($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 88), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x328580u);
        // 0x328584: 0xae600028  sw          $zero, 0x28($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 40), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x328584u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x328588: 0x14650006  bne         $v1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x328588u;
    {
        const bool branch_taken_0x328588 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x32858Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328588u;
        // 0x32858c: 0x8e700014  lw          $s0, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 20), 0x32858cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328588) {
            ctx->pc = 0x3285A4u;
            goto label_3285a4;
        }
    }
    // 0x328590: 0x8e620038  lw          $v0, 0x38($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 56), 0x328590u));
    // 0x328594: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x328594u;
    {
        const bool branch_taken_0x328594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x328594) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328594u;
            // 0x328598: 0x8e620058  lw          $v0, 0x58($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 88), 0x328598u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3285A8u;
            goto label_3285a8;
        }
    }
    // 0x32859c: 0x40f809  jalr        $v0
    ctx->pc = 0x32859cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3285A4u);
        ctx->pc = 0x3285A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32859Cu;
        // 0x3285a0: 0x8e64003c  lw          $a0, 0x3C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 60), 0x3285a0u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x32859Cu, 0x3285A4u, "JALR")) {
            return;
        }
    }
label_3285a4:
    // 0x3285a4: 0x8e620058  lw          $v0, 0x58($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 88), 0x3285a4u));
label_3285a8:
    // 0x3285a8: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x3285a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x3285ac: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x3285ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3285b0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x3285ac) {
            ctx->pc = 0x3285E4u;
            goto label_3285e4;
        }
    }
    ctx->pc = 0x3285B4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x3285b4: 0x8e620034  lw          $v0, 0x34($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 52), ctx->pc = 0x3285B4u)))));
        // 0x3285b8: 0x8e63005c  lw          $v1, 0x5C($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 92), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3285B8u)))));
        // 0x3285bc: 0x212c2  srl         $v0, $v0, 11
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 11)))));
        // 0x3285c0: 0x43102b  sltu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)bb_r3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3285c4: 0x5440002c  bnel        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x3285c4u;
    {
        const bool branch_taken_0x3285c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3285c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3285C4u;
            // 0x3285c8: 0xae60004c  sw          $zero, 0x4C($s3) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 0), 0x3285c8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x328678u;
            goto label_328678;
        }
    }
    ctx->pc = 0x3285CCu;
    {
        uint64_t bb_r2 = 0;
        // 0x3285cc: 0x3c02000f  lui         $v0, 0xF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15 << 16)))));
        // 0x3285d0: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x3285d4: 0x43102b  sltu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3285d8: 0x54400027  bnel        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x3285d8u;
    {
        const bool branch_taken_0x3285d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3285d8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3285D8u;
            // 0x3285dc: 0xae60004c  sw          $zero, 0x4C($s3) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 0), 0x3285dcu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x328678u;
            goto label_328678;
        }
    }
    // 0x3285e0: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3285e4:
    // 0x3285e4: 0xa2620001  sb          $v0, 0x1($s3)
    WRITE8_PC(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 2), 0x3285e4u);
    // 0x3285e8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x3285e8u;
    {
        const bool branch_taken_0x3285e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3285ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3285E8u;
        // 0x3285ec: 0xae60004c  sw          $zero, 0x4C($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 0), 0x3285ecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3285e8) {
            ctx->pc = 0x328678u;
            goto label_328678;
        }
    }
    ctx->pc = 0x3285F0u;
label_3285f0:
    // 0x3285f0: 0x1602001f  bne         $s0, $v0, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x3285f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x3285f0) {
            ctx->pc = 0x328670u;
            goto label_328670;
        }
    }
    // 0x3285f8: 0xa2600002  sb          $zero, 0x2($s3)
    WRITE8_PC(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 0), 0x3285f8u);
    // 0x3285fc: 0xc0ca410  jal         func_329040
    SET_GPR_U32(ctx, 31, 0x328604u);
    // 0x328600: 0x26700024  addiu       $s0, $s3, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3290_Tramp_0033E690_9040_0x329040, 0x329040u, 0x328604u)) {
        return;
    }
    ctx->pc = 0x328604u;
label_328604:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x328604: 0x8e830000  lw          $v1, 0x0($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), ctx->pc = 0x328604u)))));
        // 0x328608: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x32860c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x328610: 0x8c62001c  lw          $v0, 0x1C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x328610u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x328614: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32861Cu);
        // 0x328618: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x328614u, 0x32861Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32861Cu;
label_32861c:
    {
        uint64_t bb_r2 = 0;
        // 0x32861c: 0xae000000  sw          $zero, 0x0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0), ctx->pc = 0x32861Cu);
        // 0x328620: 0xae600028  sw          $zero, 0x28($s3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 0), ctx->pc = 0x328620u);
        // 0x328624: 0x3c02003d  lui         $v0, 0x3D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x328628: 0x8c4204c8  lw          $v0, 0x4C8($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3D04C8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x32862c: 0x4400008  bltz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x32862cu;
    {
        const bool branch_taken_0x32862c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x328630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32862Cu;
        // 0x328630: 0x8e63004c  lw          $v1, 0x4C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 76), 0x328630u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32862c) {
            ctx->pc = 0x328650u;
            goto label_328650;
        }
    }
    // 0x328634: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x328634u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x328638: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x328638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x32863c: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        if (branch_taken_0x328638) {
            ctx->pc = 0x328654u;
            goto label_328654;
        }
    }
    // 0x328640: 0x24020004  addiu       $v0, $zero, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x328644: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x328644u;
    {
        const bool branch_taken_0x328644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x328648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328644u;
        // 0x328648: 0xa2620001  sb          $v0, 0x1($s3) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 2), 0x328648u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x328644) {
            ctx->pc = 0x328678u;
            goto label_328678;
        }
    }
    // 0x32864c: 0x0  nop
    // NOP
label_328650:
    // 0x328650: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x328650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
label_328654:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x328654: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x328658: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x32865c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x32865cu;
    {
        const bool branch_taken_0x32865c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32865c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32865Cu;
            // 0x328660: 0x82630001  lb          $v1, 0x1($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 1), 0x328660u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32867Cu;
            goto label_32867c;
        }
    }
    // 0x328664: 0x24620001  addiu       $v0, $v1, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x328668: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x328668u;
    {
        const bool branch_taken_0x328668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32866Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328668u;
        // 0x32866c: 0xae62004c  sw          $v0, 0x4C($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 2), 0x32866cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x328668) {
            ctx->pc = 0x328678u;
            goto label_328678;
        }
    }
label_328670:
    // 0x328670: 0xc0ca410  jal         func_329040
    SET_GPR_U32(ctx, 31, 0x328678u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3290_Tramp_0033E690_9040_0x329040, 0x329040u, 0x328678u)) {
        return;
    }
label_328678:
    // 0x328678: 0x82630001  lb          $v1, 0x1($s3)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 1), 0x328678u));
label_32867c:
    // 0x32867c: 0x24020004  addiu       $v0, $zero, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x328680: 0x1062008f  beq         $v1, $v0, . + 4 + (0x8F << 2)
    ctx->pc = 0x328680u;
    {
        const bool branch_taken_0x328680 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x328684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328680u;
        // 0x328684: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x328684u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328680) {
            ctx->pc = 0x3288C0u;
            goto label_3288c0;
        }
    }
    // 0x328688: 0x82620002  lb          $v0, 0x2($s3)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 2), 0x328688u));
    // 0x32868c: 0x1440008d  bnez        $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x32868cu;
    {
        const bool branch_taken_0x32868c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x328690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32868Cu;
        // 0x328690: 0xdfb10028  ld          $s1, 0x28($sp) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64_PC(ADD32(GPR_U32(ctx, 29), 40), 0x328690u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32868c) {
            ctx->pc = 0x3288C4u;
            goto label_3288c4;
        }
    }
    ctx->pc = 0x328694u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x328694: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x328698: 0xae600024  sw          $zero, 0x24($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 36), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x328698u);
        // 0x32869c: 0xa2620002  sb          $v0, 0x2($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 2), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x32869Cu);
        // 0x3286a0: 0x24110001  addiu       $s1, $zero, 0x1
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3286a4: 0xc0ca410  jal         func_329040
    SET_GPR_U32(ctx, 31, 0x3286ACu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3286A4u;
    // 0x3286a8: 0xae600028  sw          $zero, 0x28($s3) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 0), 0x3286a8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3290_Tramp_0033E690_9040_0x329040, 0x329040u, 0x3286acu)) {
        return;
    }
label_3286ac:
    // 0x3286ac: 0x82620044  lb          $v0, 0x44($s3)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 68), 0x3286acu));
    // 0x3286b0: 0x50510082  beql        $v0, $s1, . + 4 + (0x82 << 2)
    ctx->pc = 0x3286b0u;
    {
        const bool branch_taken_0x3286b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x3286b0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3286B0u;
            // 0x3286b4: 0xa2600002  sb          $zero, 0x2($s3) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 0), 0x3286b4u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3288BCu;
            goto label_3288bc;
        }
    }
    // 0x3286b8: 0x82620048  lb          $v0, 0x48($s3)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 72), 0x3286b8u));
    // 0x3286bc: 0x5051007f  beql        $v0, $s1, . + 4 + (0x7F << 2)
    ctx->pc = 0x3286bcu;
    {
        const bool branch_taken_0x3286bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x3286bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3286BCu;
            // 0x3286c0: 0xa2600002  sb          $zero, 0x2($s3) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 0), 0x3286c0u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3288BCu;
            goto label_3288bc;
        }
    }
    // 0x3286c4: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x3286c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 20), 0x3286c4u));
    // 0x3286c8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3286c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3286cc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x3286c8) {
            ctx->pc = 0x3286E0u;
            goto label_3286e0;
        }
    }
    ctx->pc = 0x3286D0u;
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x3286d0: 0xa2600002  sb          $zero, 0x2($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 2), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x3286D0u);
        // 0x3286d4: 0xa2620001  sb          $v0, 0x1($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x3286D4u);
    }
    // 0x3286d8: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x3286d8u;
    {
        const bool branch_taken_0x3286d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3286DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3286D8u;
        // 0x3286dc: 0xae600020  sw          $zero, 0x20($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 0), 0x3286dcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3286d8) {
            ctx->pc = 0x3288BCu;
            goto label_3288bc;
        }
    }
    ctx->pc = 0x3286E0u;
label_3286e0:
    // 0x3286e0: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3286e0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x3286e0) {
            ctx->pc = 0x3286F4u;
            goto label_3286f4;
        }
    }
    // 0x3286e8: 0x8e820000  lw          $v0, 0x0($s4)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 0), 0x3286e8u));
    // 0x3286ec: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3286ecu;
    {
        const bool branch_taken_0x3286ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3286ec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3286ECu;
            // 0x3286f0: 0x8c420024  lw          $v0, 0x24($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 36), 0x3286f0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328708u;
            goto label_328708;
        }
    }
label_3286f4:
    // 0x3286f4: 0xc0ca128  jal         func_3284A0
    SET_GPR_U32(ctx, 31, 0x3286FCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3286F4u;
    // 0x3286f8: 0xa2600002  sb          $zero, 0x2($s3) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 0), 0x3286f8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_PostInc_D_003D04CC_3284A0_0x3284a0, 0x3284a0u, 0x3286fcu)) {
        return;
    }
label_3286fc:
    // 0x3286fc: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x3286fcu;
    {
        const bool branch_taken_0x3286fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x328700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3286FCu;
        // 0x328700: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x328700u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3286fc) {
            ctx->pc = 0x3288C0u;
            goto label_3288c0;
        }
    }
    // 0x328704: 0x0  nop
    // NOP
label_328708:
    // 0x328708: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x328708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32870c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x328714u);
        // 0x328710: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x32870Cu, 0x328714u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x328714u;
label_328714:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x328714: 0x8e630040  lw          $v1, 0x40($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 64), ctx->pc = 0x328714u)))));
        // 0x328718: 0x8e64001c  lw          $a0, 0x1C($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x328718u)))));
        // 0x32871c: 0x621823  subu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x328720: 0x64182a  slt         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)static_cast<int64_t>(bb_r4)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x328724: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x328724u;
    {
        const bool branch_taken_0x328724 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x328724) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x328724u;
            // 0x328728: 0x8e830000  lw          $v1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 0), 0x328728u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328738u;
            goto label_328738;
        }
    }
    // 0x32872c: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x32872cu;
    {
        const bool branch_taken_0x32872c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x328730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32872Cu;
        // 0x328730: 0xa2600002  sb          $zero, 0x2($s3) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 0), 0x328730u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32872c) {
            ctx->pc = 0x3288BCu;
            goto label_3288bc;
        }
    }
    // 0x328734: 0x0  nop
    // NOP
label_328738:
    // 0x328738: 0x27a70010  addiu       $a3, $sp, 0x10
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x32873c: 0x8e660018  lw          $a2, 0x18($s3)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 24), 0x32873cu));
    // 0x328740: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328744: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x328744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 24), 0x328744u));
    // 0x328748: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x328750u);
        // 0x32874c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x328748u, 0x328750u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x328750u;
label_328750:
    {
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x328750: 0x8e650030  lw          $a1, 0x30($s3)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 48), ctx->pc = 0x328750u));
        // 0x328754: 0x8fa30014  lw          $v1, 0x14($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 20), ctx->pc = 0x328754u));
        // 0x328758: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x32875c: 0x8e670058  lw          $a3, 0x58($s3)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 88), ctx->pc = 0x32875Cu)))));
        // 0x328760: 0x246407ff  addiu       $a0, $v1, 0x7FF
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 2047));
        // 0x328764: 0x28620000  slti        $v0, $v1, 0x0
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0);
        // 0x328768: 0x82180b  movn        $v1, $a0, $v0
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
        // 0x32876c: 0x8e620014  lw          $v0, 0x14($s3)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 20), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x32876Cu));
        // 0x328770: 0xa72823  subu        $a1, $a1, $a3
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), static_cast<uint32_t>(bb_r7)));
        // 0x328774: 0x382c3  sra         $s0, $v1, 11
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 11));
        // 0x328778: 0x205182a  slt         $v1, $s0, $a1
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
        // 0x32877c: 0x471023  subu        $v0, $v0, $a3
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), static_cast<uint32_t>(bb_r7)));
        // 0x328780: 0xa3800a  movz        $s0, $a1, $v1
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
        // 0x328784: 0x8e65000c  lw          $a1, 0xC($s3)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 12), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x328784u));
        // 0x328788: 0x202182a  slt         $v1, $s0, $v0
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        // 0x32878c: 0x8e68002c  lw          $t0, 0x2C($s3)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 44), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x32878Cu)))));
        // 0x328790: 0x43800a  movz        $s0, $v0, $v1
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        // 0x328794: 0x8e640008  lw          $a0, 0x8($s3)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 8), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x328794u));
        // 0x328798: 0x208102a  slt         $v0, $s0, $t0
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)static_cast<int64_t>(bb_r8)) ? 1 : 0);
        // 0x32879c: 0xa72821  addu        $a1, $a1, $a3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), static_cast<uint32_t>(bb_r7)));
        // 0x3287a0: 0xc0cc2ec  jal         func_330BB0
        SET_GPR_U32(ctx, 31, 0x3287A8u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x3287a4: 0x102800a  movz        $s0, $t0, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00330BB0_0x330bb0, 0x330bb0u, 0x3287a8u)) {
        return;
    }
label_3287a8:
    // 0x3287a8: 0x3c03003d  lui         $v1, 0x3D
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x3287ac: 0x8c641400  lw          $a0, 0x1400($v1)
    ctx->pc = 0x3287acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3D1400u));
    // 0x3287b0: 0x1491000b  bne         $a0, $s1, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x3287b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 17));
        // 0x3287b4: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        if (branch_taken_0x3287b0) {
            ctx->pc = 0x3287E0u;
            goto label_3287e0;
        }
    }
    // 0x3287b8: 0x3c02003e  lui         $v0, 0x3E
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x3287bc: 0xac448498  sw          $a0, -0x7B68($v0)
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3D8498u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D8498u, _value); } while (0);
    // 0x3287c0: 0x82630003  lb          $v1, 0x3($s3)
    ctx->pc = 0x3287c0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 3), 0x3287c0u));
    // 0x3287c4: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3287c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x3287c8: 0x3c02003e  lui         $v0, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
        if (branch_taken_0x3287c4) {
            ctx->pc = 0x3287D8u;
            goto label_3287d8;
        }
    }
    // 0x3287cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3287ccu;
    {
        const bool branch_taken_0x3287cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3287D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3287CCu;
        // 0x3287d0: 0xa040849c  sb          $zero, -0x7B64($v0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 2), 4294935708), (uint8_t)GPR_U32(ctx, 0), 0x3287d0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3287cc) {
            ctx->pc = 0x3287DCu;
            goto label_3287dc;
        }
    }
    // 0x3287d4: 0x0  nop
    // NOP
label_3287d8:
    // 0x3287d8: 0xa044849c  sb          $a0, -0x7B64($v0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 2), 4294935708), (uint8_t)GPR_U32(ctx, 4), 0x3287d8u);
label_3287dc:
    // 0x3287dc: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x3287dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_3287e0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3287e0: 0x8e65005c  lw          $a1, 0x5C($s3)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 92), ctx->pc = 0x3287E0u));
        // 0x3287e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3287e8: 0x50a2000a  beql        $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3287e8u;
    {
        const bool branch_taken_0x3287e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x3287e8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3287E8u;
            // 0x3287ec: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 8), 0x3287ecu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328814u;
            goto label_328814;
        }
    }
    ctx->pc = 0x3287F0u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x3287f0: 0x8e620034  lw          $v0, 0x34($s3)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 52), ctx->pc = 0x3287F0u));
        // 0x3287f4: 0x28430000  slti        $v1, $v0, 0x0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x3287f8: 0x244407ff  addiu       $a0, $v0, 0x7FF
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2047));
        // 0x3287fc: 0x83100b  movn        $v0, $a0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        // 0x328800: 0x212c3  sra         $v0, $v0, 11
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
        // 0x328804: 0xa21023  subu        $v0, $a1, $v0
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        // 0x328808: 0x202182a  slt         $v1, $s0, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0));
        // 0x32880c: 0x43800a  movz        $s0, $v0, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        // 0x328810: 0x8e640008  lw          $a0, 0x8($s3)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x328810u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_328814:
    // 0x328814: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328818: 0xc0cc306  jal         func_330C18
    SET_GPR_U32(ctx, 31, 0x328820u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328818u;
    // 0x32881c: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x32881cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00330C18_0x330c18, 0x330c18u, 0x328820u)) {
        return;
    }
    ctx->pc = 0x328820u;
label_328820:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x328820: 0x8fa40014  lw          $a0, 0x14($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->pc = 0x328820u)))));
        // 0x328824: 0x8fa30010  lw          $v1, 0x10($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x328824u)))));
        // 0x328828: 0xae640028  sw          $a0, 0x28($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 40), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x328828u);
        // 0x32882c: 0xae630024  sw          $v1, 0x24($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 36), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x32882Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x328830: 0x1c400022  bgtz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x328830u;
    {
        const bool branch_taken_0x328830 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x328834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328830u;
        // 0x328834: 0xae620020  sw          $v0, 0x20($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2), 0x328834u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x328830) {
            ctx->pc = 0x3288BCu;
            goto label_3288bc;
        }
    }
    ctx->pc = 0x328838u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x328838: 0x8e830000  lw          $v1, 0x0($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), ctx->pc = 0x328838u)))));
        // 0x32883c: 0x26700024  addiu       $s0, $s3, 0x24
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
        // 0x328840: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x328844: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x328848: 0x8c62001c  lw          $v0, 0x1C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x328848u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x32884c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x328854u);
        // 0x328850: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x32884Cu, 0x328854u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x328854u;
label_328854:
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x328854: 0xae000000  sw          $zero, 0x0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0), ctx->pc = 0x328854u);
        // 0x328858: 0xae600028  sw          $zero, 0x28($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 40), GPR_U32(ctx, 0), ctx->pc = 0x328858u);
        // 0x32885c: 0xa2600002  sb          $zero, 0x2($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 2), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x32885Cu);
    }
    // 0x328860: 0xc0cc33c  jal         func_330CF0
    SET_GPR_U32(ctx, 31, 0x328868u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328860u;
    // 0x328864: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 8), 0x328864u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00330CF0_0x330cf0, 0x330cf0u, 0x328868u)) {
        return;
    }
label_328868:
    // 0x328868: 0x24030003  addiu       $v1, $zero, 0x3
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x32886c: 0x54430014  bnel        $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x32886cu;
    {
        const bool branch_taken_0x32886c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x32886c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32886Cu;
            // 0x328870: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x328870u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3288C0u;
            goto label_3288c0;
        }
    }
    ctx->pc = 0x328874u;
    {
        uint64_t bb_r2 = 0;
        // 0x328874: 0x3c02003d  lui         $v0, 0x3D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x328878: 0x8c4204c8  lw          $v0, 0x4C8($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3D04C8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x32887c: 0x4400008  bltz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x32887cu;
    {
        const bool branch_taken_0x32887c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x328880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32887Cu;
        // 0x328880: 0x8e63004c  lw          $v1, 0x4C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 76), 0x328880u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32887c) {
            ctx->pc = 0x3288A0u;
            goto label_3288a0;
        }
    }
    // 0x328884: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x328884u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x328888: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x328888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x32888c: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        if (branch_taken_0x328888) {
            ctx->pc = 0x3288A4u;
            goto label_3288a4;
        }
    }
    // 0x328890: 0x24020004  addiu       $v0, $zero, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x328894: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x328894u;
    {
        const bool branch_taken_0x328894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x328898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328894u;
        // 0x328898: 0xa2620001  sb          $v0, 0x1($s3) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 2), 0x328898u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x328894) {
            ctx->pc = 0x3288BCu;
            goto label_3288bc;
        }
    }
    // 0x32889c: 0x0  nop
    // NOP
label_3288a0:
    // 0x3288a0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x3288a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
label_3288a4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3288a4: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x3288a8: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3288ac: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3288acu;
    {
        const bool branch_taken_0x3288ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3288B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3288ACu;
        // 0x3288b0: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x3288b0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3288ac) {
            ctx->pc = 0x3288C0u;
            goto label_3288c0;
        }
    }
    ctx->pc = 0x3288B4u;
    {
        uint64_t bb_r2 = 0;
        // 0x3288b4: 0x24620001  addiu       $v0, $v1, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 3), 1)))));
        // 0x3288b8: 0xae62004c  sw          $v0, 0x4C($s3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 76), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3288B8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3288bc:
    // 0x3288bc: 0xdfb00020  ld          $s0, 0x20($sp)
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x3288bcu));
label_3288c0:
    // 0x3288c0: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x3288c0u;
    SET_GPR_U64(ctx, 17, READ64_PC(ADD32(GPR_U32(ctx, 29), 40), 0x3288c0u));
label_3288c4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3288c4: 0xdfb20030  ld          $s2, 0x30($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x3288C4u));
        // 0x3288c8: 0xdfb30038  ld          $s3, 0x38($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x3288C8u));
        // 0x3288cc: 0xdfb40040  ld          $s4, 0x40($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x3288CCu));
        // 0x3288d0: 0xdfbf0048  ld          $ra, 0x48($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x3288D0u));
    }
    // 0x3288d4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3288d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3288D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3288dc: 0x0  nop
    // NOP
    ctx->pc = 0x3288e0u;
}