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

// Function: cScenario_move
// Address: 0x2c3678 - 0x2c3818
void cScenario_move_0x2c3678(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cScenario_move_0x2c3678");
#endif

    if (__builtin_expect(ctx->pc != 0x2c3678u, 0)) {
        switch (ctx->pc) {
            case 0x2c36a8u: goto label_2c36a8;
            case 0x2c36ccu: goto label_2c36cc;
            case 0x2c36f0u: goto label_2c36f0;
            case 0x2c3708u: goto label_2c3708;
            case 0x2c37b0u: goto label_2c37b0;
            case 0x2c37c8u: goto label_2c37c8;
            case 0x2c37d0u: goto label_2c37d0;
            case 0x2c37d8u: goto label_2c37d8;
            case 0x2c37f8u: goto label_2c37f8;
            case 0x2c3800u: goto label_2c3800;
            default: break;
        }
    }

    ctx->pc = 0x2c3678u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c3678: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2c367c: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x2c3680: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C3680u);
        // 0x2c3684: 0x24030020  addiu       $v1, $zero, 0x20
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x2c3688: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C3688u);
        // 0x2c368c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C368Cu);
        // 0x2c3690: 0x245174a0  addiu       $s1, $v0, 0x74A0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29856));
        // 0x2c3694: 0x962205b0  lhu         $v0, 0x5B0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)FAST_READ16(0x747A50u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2c3698: 0x10430026  beq         $v0, $v1, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x2c3698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x2c369c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c3698) {
            ctx->pc = 0x2C3734u;
            goto label_2c3734;
        }
    }
    // 0x2c36a0: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2C36A8u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2c36a8u)) {
        return;
    }
    ctx->pc = 0x2C36A8u;
label_2c36a8:
    // 0x2c36a8: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x2c36a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2c36ac: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x2c36a8) {
            ctx->pc = 0x2C3738u;
            goto label_2c3738;
        }
    }
    ctx->pc = 0x2C36B0u;
    {
        uint64_t bb_r2 = 0;
        // 0x2c36b0: 0x9e020048  lwu         $v0, 0x48($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 72), ctx->pc = 0x2C36B0u))));
        // 0x2c36b4: 0x2107b  dsra        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 1));
        // 0x2c36b8: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c36bc: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x2c36bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c36bc) {
            ctx->pc = 0x2C3700u;
            goto label_2c3700;
        }
    }
    // 0x2c36c4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2C36CCu);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2c36ccu)) {
        return;
    }
label_2c36cc:
    // 0x2c36cc: 0x8443054a  lh          $v1, 0x54A($v0)
    ctx->pc = 0x2c36ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1354), 0x2c36ccu));
    // 0x2c36d0: 0x1c600019  bgtz        $v1, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x2c36d0 = (GPR_S64(ctx, 3) > 0);
        // 0x2c36d4: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x2c36d0) {
            ctx->pc = 0x2C3738u;
            goto label_2c3738;
        }
    }
    ctx->pc = 0x2C36D8u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2c36d8: 0x8e020048  lw          $v0, 0x48($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 72), ctx->pc = 0x2C36D8u)))));
        // 0x2c36dc: 0x3c03003c  lui         $v1, 0x3C
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
        // 0x2c36e0: 0x34420002  ori         $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2));
        // 0x2c36e4: 0xae020048  sw          $v0, 0x48($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 72), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2C36E4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c36e8: 0xc0b10e4  jal         func_2C4390
    SET_GPR_U32(ctx, 31, 0x2C36F0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C36E8u;
    // 0x2c36ec: 0x8c642f84  lw          $a0, 0x2F84($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 12164), 0x2c36ecu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cScenario_endMess_0x2c4390, 0x2c4390u, 0x2c36f0u)) {
        return;
    }
label_2c36f0:
    // 0x2c36f0: 0x8e2205e0  lw          $v0, 0x5E0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1504), 0x2c36f0u));
    // 0x2c36f4: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x2c36f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x2c36f8: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x2c36f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c36fc: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        if (branch_taken_0x2c36f8) {
            ctx->pc = 0x2C3730u;
            goto label_2c3730;
        }
    }
label_2c3700:
    // 0x2c3700: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2C3708u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2c3708u)) {
        return;
    }
label_2c3708:
    // 0x2c3708: 0x8443054a  lh          $v1, 0x54A($v0)
    ctx->pc = 0x2c3708u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1354), 0x2c3708u));
    // 0x2c370c: 0x18600009  blez        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2c370c = (GPR_S64(ctx, 3) <= 0);
        // 0x2c3710: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        if (branch_taken_0x2c370c) {
            ctx->pc = 0x2C3734u;
            goto label_2c3734;
        }
    }
    ctx->pc = 0x2C3714u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2c3714: 0x8e030048  lw          $v1, 0x48($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 72), ctx->pc = 0x2C3714u)))));
        // 0x2c3718: 0x3c04ffef  lui         $a0, 0xFFEF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65519 << 16)))));
        // 0x2c371c: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x2c3720: 0x3484ffff  ori         $a0, $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)65535));
        // 0x2c3724: 0xae030048  sw          $v1, 0x48($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 72), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2C3724u);
        // 0x2c3728: 0x8e2205e0  lw          $v0, 0x5E0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1504), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2C3728u)))));
        // 0x2c372c: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_2c3730:
    // 0x2c3730: 0xae2205e0  sw          $v0, 0x5E0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1504), GPR_U32(ctx, 2), 0x2c3730u);
label_2c3734:
    // 0x2c3734: 0x3c030074  lui         $v1, 0x74
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
label_2c3738:
    // 0x2c3738: 0x8c627a2c  lw          $v0, 0x7A2C($v1)
    ctx->pc = 0x2c3738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 31276), 0x2c3738u));
    // 0x2c373c: 0x4400030  bltz        $v0, . + 4 + (0x30 << 2)
    {
        const bool branch_taken_0x2c373c = (GPR_S64(ctx, 2) < 0);
        // 0x2c3740: 0x24647a2c  addiu       $a0, $v1, 0x7A2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 31276));
        if (branch_taken_0x2c373c) {
            ctx->pc = 0x2C3800u;
            goto label_2c3800;
        }
    }
    ctx->pc = 0x2C3744u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2c3744: 0x8c820058  lw          $v0, 0x58($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 88), ctx->pc = 0x2C3744u)))));
        // 0x2c3748: 0x3c030800  lui         $v1, 0x800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x2c374c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2c3750: 0x5440002c  bnel        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x2c3750u;
    {
        const bool branch_taken_0x2c3750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c3750) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C3750u;
            // 0x2c3754: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2c3754u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C3804u;
            goto label_2c3804;
        }
    }
    ctx->pc = 0x2C3758u;
    {
        uint64_t bb_r2 = 0;
        // 0x2c3758: 0x8c82fff8  lw          $v0, -0x8($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 4294967288), ctx->pc = 0x2C3758u)))));
        // 0x2c375c: 0x210fa  dsrl        $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 3));
        // 0x2c3760: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c3764: 0x54400027  bnel        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x2c3764u;
    {
        const bool branch_taken_0x2c3764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c3764) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C3764u;
            // 0x2c3768: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2c3768u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C3804u;
            goto label_2c3804;
        }
    }
    ctx->pc = 0x2C376Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2c376c: 0x8c82004c  lw          $v0, 0x4C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 76), ctx->pc = 0x2C376Cu)))));
        // 0x2c3770: 0x3c030001  lui         $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x2c3774: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2c3778: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x2c3778u;
    {
        const bool branch_taken_0x2c3778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c3778) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C3778u;
            // 0x2c377c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2c377cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C3804u;
            goto label_2c3804;
        }
    }
    ctx->pc = 0x2C3780u;
    {
        uint64_t bb_r2 = 0;
        // 0x2c3780: 0x8c820004  lw          $v0, 0x4($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 4), ctx->pc = 0x2C3780u)))));
        // 0x2c3784: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c3788: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x2c3788u;
    {
        const bool branch_taken_0x2c3788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c3788) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C3788u;
            // 0x2c378c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2c378cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C3804u;
            goto label_2c3804;
        }
    }
    ctx->pc = 0x2C3790u;
    {
        uint64_t bb_r2 = 0;
        // 0x2c3790: 0x9e020048  lwu         $v0, 0x48($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 72), ctx->pc = 0x2C3790u))));
        // 0x2c3794: 0x2107b  dsra        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 1));
        // 0x2c3798: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c379c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x2c379c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2c37a0: 0x2611001c  addiu       $s1, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        if (branch_taken_0x2c379c) {
            ctx->pc = 0x2C37E0u;
            goto label_2c37e0;
        }
    }
    // 0x2c37a4: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x2c37a8: 0xc0b053e  jal         func_2C14F8
    SET_GPR_U32(ctx, 31, 0x2C37B0u);
    // 0x2c37ac: 0x2484ea60  addiu       $a0, $a0, -0x15A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961760));
    if (!runtime->callDirectStatic(rdram, ctx, &cSceAtManager_clearCursor_0x2c14f8, 0x2c14f8u, 0x2c37b0u)) {
        return;
    }
    ctx->pc = 0x2C37B0u;
label_2c37b0:
    {
        uint64_t bb_r2 = 0;
        // 0x2c37b0: 0x8e0200d4  lw          $v0, 0xD4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 212), ctx->pc = 0x2C37B0u)))));
        // 0x2c37b4: 0x8c42000c  lw          $v0, 0xC($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2C37B4u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c37b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2c37b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c37b8) {
            ctx->pc = 0x2C37C8u;
            goto label_2c37c8;
        }
    }
    ctx->pc = 0x2C37C0u;
    // 0x2c37c0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C37C8u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2C37C0u, 0x2C37C8u, "JALR")) {
            return;
        }
    }
label_2c37c8:
    // 0x2c37c8: 0xc0b54d6  jal         func_2D5358
    SET_GPR_U32(ctx, 31, 0x2C37D0u);
    // 0x2c37cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cTaskManager_runTasksWithWait_0x2d5358, 0x2d5358u, 0x2c37d0u)) {
        return;
    }
label_2c37d0:
    // 0x2c37d0: 0xc0b1386  jal         func_2C4E18
    SET_GPR_U32(ctx, 31, 0x2C37D8u);
    // 0x2c37d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cScenario_checkEnd_0x2c4e18, 0x2c4e18u, 0x2c37d8u)) {
        return;
    }
label_2c37d8:
    // 0x2c37d8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2c37d8u;
    {
        const bool branch_taken_0x2c37d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C37DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C37D8u;
        // 0x2c37dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2c37dcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c37d8) {
            ctx->pc = 0x2C3804u;
            goto label_2c3804;
        }
    }
    ctx->pc = 0x2C37E0u;
label_2c37e0:
    {
        uint64_t bb_r2 = 0;
        // 0x2c37e0: 0x8e0200d4  lw          $v0, 0xD4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 212), ctx->pc = 0x2C37E0u)))));
        // 0x2c37e4: 0x8c44000c  lw          $a0, 0xC($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2C37E4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c37e8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2c37e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c37e8) {
            ctx->pc = 0x2C37F8u;
            goto label_2c37f8;
        }
    }
    ctx->pc = 0x2C37F0u;
    // 0x2c37f0: 0x80f809  jalr        $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        SET_GPR_U32(ctx, 31, 0x2C37F8u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2C37F0u, 0x2C37F8u, "JALR")) {
            return;
        }
    }
label_2c37f8:
    // 0x2c37f8: 0xc0b54d6  jal         func_2D5358
    SET_GPR_U32(ctx, 31, 0x2C3800u);
    // 0x2c37fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cTaskManager_runTasksWithWait_0x2d5358, 0x2d5358u, 0x2c3800u)) {
        return;
    }
label_2c3800:
    // 0x2c3800: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c3800u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2c3800u));
label_2c3804:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c3804: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2C3804u));
        // 0x2c3808: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2C3808u));
    }
    // 0x2c380c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2c3810: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C380Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2c3814: 0x0  nop
    // NOP
    ctx->pc = 0x2c3818u;
}