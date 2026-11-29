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

// Function: func_002C3500
// Address: 0x2c3500 - 0x2c3678
void func_002C3500_0x2c3500(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002C3500_0x2c3500");
#endif

    if (__builtin_expect(ctx->pc != 0x2c3500u, 0)) {
        switch (ctx->pc) {
            case 0x2c3530u: goto label_2c3530;
            case 0x2c3554u: goto label_2c3554;
            case 0x2c3578u: goto label_2c3578;
            case 0x2c3590u: goto label_2c3590;
            case 0x2c3640u: goto label_2c3640;
            case 0x2c3654u: goto label_2c3654;
            case 0x2c3660u: goto label_2c3660;
            default: break;
        }
    }

    ctx->pc = 0x2c3500u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c3500: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2c3504: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x2c3508: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C3508u);
        // 0x2c350c: 0x24030020  addiu       $v1, $zero, 0x20
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x2c3510: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C3510u);
        // 0x2c3514: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C3514u);
        // 0x2c3518: 0x245174a0  addiu       $s1, $v0, 0x74A0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29856));
        // 0x2c351c: 0x962205b0  lhu         $v0, 0x5B0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)FAST_READ16(0x747A50u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2c3520: 0x10430026  beq         $v0, $v1, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x2c3520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x2c3524: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c3520) {
            ctx->pc = 0x2C35BCu;
            goto label_2c35bc;
        }
    }
    // 0x2c3528: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2C3530u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2c3530u)) {
        return;
    }
    ctx->pc = 0x2C3530u;
label_2c3530:
    // 0x2c3530: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x2c3530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2c3534: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x2c3530) {
            ctx->pc = 0x2C35C0u;
            goto label_2c35c0;
        }
    }
    ctx->pc = 0x2C3538u;
    {
        uint64_t bb_r2 = 0;
        // 0x2c3538: 0x9e020048  lwu         $v0, 0x48($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 72), ctx->pc = 0x2C3538u))));
        // 0x2c353c: 0x2107b  dsra        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 1));
        // 0x2c3540: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c3544: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x2c3544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c3544) {
            ctx->pc = 0x2C3588u;
            goto label_2c3588;
        }
    }
    // 0x2c354c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2C3554u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2c3554u)) {
        return;
    }
label_2c3554:
    // 0x2c3554: 0x8443054a  lh          $v1, 0x54A($v0)
    ctx->pc = 0x2c3554u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1354), 0x2c3554u));
    // 0x2c3558: 0x1c600019  bgtz        $v1, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x2c3558 = (GPR_S64(ctx, 3) > 0);
        // 0x2c355c: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x2c3558) {
            ctx->pc = 0x2C35C0u;
            goto label_2c35c0;
        }
    }
    ctx->pc = 0x2C3560u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2c3560: 0x8e020048  lw          $v0, 0x48($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 72), ctx->pc = 0x2C3560u)))));
        // 0x2c3564: 0x3c03003c  lui         $v1, 0x3C
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
        // 0x2c3568: 0x34420002  ori         $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2));
        // 0x2c356c: 0xae020048  sw          $v0, 0x48($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 72), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2C356Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c3570: 0xc0b10e4  jal         func_2C4390
    SET_GPR_U32(ctx, 31, 0x2C3578u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3570u;
    // 0x2c3574: 0x8c642f84  lw          $a0, 0x2F84($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 12164), 0x2c3574u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cScenario_endMess_0x2c4390, 0x2c4390u, 0x2c3578u)) {
        return;
    }
label_2c3578:
    // 0x2c3578: 0x8e2205e0  lw          $v0, 0x5E0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1504), 0x2c3578u));
    // 0x2c357c: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x2c357cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x2c3580: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x2c3580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c3584: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        if (branch_taken_0x2c3580) {
            ctx->pc = 0x2C35B8u;
            goto label_2c35b8;
        }
    }
label_2c3588:
    // 0x2c3588: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2C3590u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2c3590u)) {
        return;
    }
label_2c3590:
    // 0x2c3590: 0x8443054a  lh          $v1, 0x54A($v0)
    ctx->pc = 0x2c3590u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1354), 0x2c3590u));
    // 0x2c3594: 0x18600009  blez        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2c3594 = (GPR_S64(ctx, 3) <= 0);
        // 0x2c3598: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        if (branch_taken_0x2c3594) {
            ctx->pc = 0x2C35BCu;
            goto label_2c35bc;
        }
    }
    ctx->pc = 0x2C359Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2c359c: 0x8e030048  lw          $v1, 0x48($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 72), ctx->pc = 0x2C359Cu)))));
        // 0x2c35a0: 0x3c04ffef  lui         $a0, 0xFFEF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65519 << 16)))));
        // 0x2c35a4: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x2c35a8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)65535));
        // 0x2c35ac: 0xae030048  sw          $v1, 0x48($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 72), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2C35ACu);
        // 0x2c35b0: 0x8e2205e0  lw          $v0, 0x5E0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1504), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2C35B0u)))));
        // 0x2c35b4: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_2c35b8:
    // 0x2c35b8: 0xae2205e0  sw          $v0, 0x5E0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1504), GPR_U32(ctx, 2), 0x2c35b8u);
label_2c35bc:
    // 0x2c35bc: 0x3c030074  lui         $v1, 0x74
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
label_2c35c0:
    // 0x2c35c0: 0x8c627a2c  lw          $v0, 0x7A2C($v1)
    ctx->pc = 0x2c35c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 31276), 0x2c35c0u));
    // 0x2c35c4: 0x4400026  bltz        $v0, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x2c35c4 = (GPR_S64(ctx, 2) < 0);
        // 0x2c35c8: 0x24647a2c  addiu       $a0, $v1, 0x7A2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 31276));
        if (branch_taken_0x2c35c4) {
            ctx->pc = 0x2C3660u;
            goto label_2c3660;
        }
    }
    ctx->pc = 0x2C35CCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2c35cc: 0x8c820058  lw          $v0, 0x58($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 88), ctx->pc = 0x2C35CCu)))));
        // 0x2c35d0: 0x3c030800  lui         $v1, 0x800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x2c35d4: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2c35d8: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x2c35d8u;
    {
        const bool branch_taken_0x2c35d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c35d8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C35D8u;
            // 0x2c35dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2c35dcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C3664u;
            goto label_2c3664;
        }
    }
    ctx->pc = 0x2C35E0u;
    {
        uint64_t bb_r2 = 0;
        // 0x2c35e0: 0x8c82fff8  lw          $v0, -0x8($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 4294967288), ctx->pc = 0x2C35E0u)))));
        // 0x2c35e4: 0x210fa  dsrl        $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 3));
        // 0x2c35e8: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c35ec: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x2c35ecu;
    {
        const bool branch_taken_0x2c35ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c35ec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C35ECu;
            // 0x2c35f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2c35f0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C3664u;
            goto label_2c3664;
        }
    }
    ctx->pc = 0x2C35F4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2c35f4: 0x8c82004c  lw          $v0, 0x4C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 76), ctx->pc = 0x2C35F4u)))));
        // 0x2c35f8: 0x3c030001  lui         $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x2c35fc: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2c3600: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x2c3600u;
    {
        const bool branch_taken_0x2c3600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c3600) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C3600u;
            // 0x2c3604: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2c3604u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C3664u;
            goto label_2c3664;
        }
    }
    ctx->pc = 0x2C3608u;
    {
        uint64_t bb_r2 = 0;
        // 0x2c3608: 0x8c820004  lw          $v0, 0x4($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 4), ctx->pc = 0x2C3608u)))));
        // 0x2c360c: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c3610: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x2c3610u;
    {
        const bool branch_taken_0x2c3610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c3610) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C3610u;
            // 0x2c3614: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2c3614u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C3664u;
            goto label_2c3664;
        }
    }
    ctx->pc = 0x2C3618u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2c3618: 0x3403ffff  ori         $v1, $zero, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x2c361c: 0xac830084  sw          $v1, 0x84($a0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 132), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C361Cu);
        // 0x2c3620: 0x9e020048  lwu         $v0, 0x48($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 72), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C3620u))));
        // 0x2c3624: 0x2107b  dsra        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 1));
        // 0x2c3628: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2c362c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2c362cu;
    {
        const bool branch_taken_0x2c362c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c362c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C362Cu;
            // 0x2c3630: 0x8e040104  lw          $a0, 0x104($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 260), 0x2c3630u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C3644u;
            goto label_2c3644;
        }
    }
    // 0x2c3634: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x2c3638: 0xc0b0550  jal         func_2C1540
    SET_GPR_U32(ctx, 31, 0x2C3640u);
    // 0x2c363c: 0x2484ea60  addiu       $a0, $a0, -0x15A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961760));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C1540_0x2c1540, 0x2c1540u, 0x2c3640u)) {
        return;
    }
label_2c3640:
    // 0x2c3640: 0x8e040104  lw          $a0, 0x104($s0)
    ctx->pc = 0x2c3640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 260), 0x2c3640u));
label_2c3644:
    // 0x2c3644: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2c3644 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3644) {
            // 0x2c3648: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
            ctx->pc = 0x2C3658u;
            goto label_2c3658;
        }
    }
    ctx->pc = 0x2C364Cu;
    // 0x2c364c: 0x80f809  jalr        $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        SET_GPR_U32(ctx, 31, 0x2C3654u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2C364Cu, 0x2C3654u, "JALR")) {
            return;
        }
    }
label_2c3654:
    // 0x2c3654: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
label_2c3658:
    // 0x2c3658: 0xc07dcd8  jal         func_1F7360
    SET_GPR_U32(ctx, 31, 0x2C3660u);
    // 0x2c365c: 0x24848288  addiu       $a0, $a0, -0x7D78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935176));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F7360_0x1f7360, 0x1f7360u, 0x2c3660u)) {
        return;
    }
label_2c3660:
    // 0x2c3660: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c3660u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2c3660u));
label_2c3664:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c3664: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2C3664u));
        // 0x2c3668: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2C3668u));
    }
    // 0x2c366c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2c3670: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C366Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2c3674: 0x0  nop
    // NOP
    ctx->pc = 0x2c3678u;
}