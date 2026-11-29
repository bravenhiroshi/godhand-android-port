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

// Function: Move
// Address: 0x30eee8 - 0x30f090
void Move_0x30eee8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Move_0x30eee8");
#endif

    if (__builtin_expect(ctx->pc != 0x30eee8u, 0)) {
        switch (ctx->pc) {
            case 0x30ef34u: goto label_30ef34;
            case 0x30ef50u: goto label_30ef50;
            case 0x30ef5cu: goto label_30ef5c;
            case 0x30ef68u: goto label_30ef68;
            case 0x30ef70u: goto label_30ef70;
            case 0x30ef80u: goto label_30ef80;
            case 0x30ef8cu: goto label_30ef8c;
            case 0x30ef98u: goto label_30ef98;
            case 0x30efa4u: goto label_30efa4;
            case 0x30efacu: goto label_30efac;
            case 0x30efb8u: goto label_30efb8;
            case 0x30efc4u: goto label_30efc4;
            case 0x30efd0u: goto label_30efd0;
            case 0x30efd8u: goto label_30efd8;
            case 0x30efe4u: goto label_30efe4;
            case 0x30efecu: goto label_30efec;
            case 0x30eff4u: goto label_30eff4;
            case 0x30f018u: goto label_30f018;
            case 0x30f024u: goto label_30f024;
            case 0x30f030u: goto label_30f030;
            case 0x30f03cu: goto label_30f03c;
            case 0x30f048u: goto label_30f048;
            case 0x30f054u: goto label_30f054;
            case 0x30f060u: goto label_30f060;
            default: break;
        }
    }

    ctx->pc = 0x30eee8u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x30eee8: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x30eeec: 0x3c020075  lui         $v0, 0x75
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
        // 0x30eef0: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30EEF0u);
        // 0x30eef4: 0x3c04005f  lui         $a0, 0x5F
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)95 << 16)))));
        // 0x30eef8: 0x8c432cf0  lw          $v1, 0x2CF0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x752CF0u)))));
        // 0x30eefc: 0x3c130075  lui         $s3, 0x75
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)117 << 16));
        // 0x30ef00: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30EF00u);
        // 0x30ef04: 0x24848040  addiu       $a0, $a0, -0x7FC0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294934592)))));
        // 0x30ef08: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30EF08u);
        // 0x30ef0c: 0x3c101000  lui         $s0, 0x1000
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4096 << 16));
        // 0x30ef10: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30EF10u);
        // 0x30ef14: 0x36100800  ori         $s0, $s0, 0x800
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2048);
        // 0x30ef18: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30EF18u);
        // 0x30ef1c: 0x3c110075  lui         $s1, 0x75
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)117 << 16));
        // 0x30ef20: 0xae632d44  sw          $v1, 0x2D44($s3)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r3)); ps2TraceGuestWrite(rdram, 0x752D44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x752D44u, _value); } while (0);
        // 0x30ef24: 0x3c12003c  lui         $s2, 0x3C
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)60 << 16));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x30ef28: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x30ef28u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000800u));
    // 0x30ef2c: 0xc0ae756  jal         func_2B9D58
    SET_GPR_U32(ctx, 31, 0x30EF34u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EF2Cu;
    // 0x30ef30: 0xae222cfc  sw          $v0, 0x2CFC($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 11516), GPR_U32(ctx, 2), 0x30ef30u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B9D58_0x2b9d58, 0x2b9d58u, 0x30ef34u)) {
        return;
    }
    ctx->pc = 0x30EF34u;
label_30ef34:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x30ef34: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x30EF34u)))));
        // 0x30ef38: 0x3c04005d  lui         $a0, 0x5D
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)93 << 16)))));
        // 0x30ef3c: 0x8e222cfc  lw          $v0, 0x2CFC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 11516), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x30EF3Cu)))));
        // 0x30ef40: 0x2484ae50  addiu       $a0, $a0, -0x51B0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294946384)))));
        // 0x30ef44: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x30ef48: 0xc04ba10  jal         func_12E840
    SET_GPR_U32(ctx, 31, 0x30EF50u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EF48u;
    // 0x30ef4c: 0xae222cfc  sw          $v0, 0x2CFC($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 11516), GPR_U32(ctx, 2), 0x30ef4cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ListOwner_updateFollowFocus_0x12e840, 0x12e840u, 0x30ef50u)) {
        return;
    }
label_30ef50:
    // 0x30ef50: 0x3c040062  lui         $a0, 0x62
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)98 << 16));
    // 0x30ef54: 0xc0b66f8  jal         func_2D9BE0
    SET_GPR_U32(ctx, 31, 0x30EF5Cu);
    // 0x30ef58: 0x2484a990  addiu       $a0, $a0, -0x5670 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945168));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D9BE0_0x2d9be0, 0x2d9be0u, 0x30ef5cu)) {
        return;
    }
label_30ef5c:
    // 0x30ef5c: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x30ef60: 0xc0a594c  jal         func_296530
    SET_GPR_U32(ctx, 31, 0x30EF68u);
    // 0x30ef64: 0x24846af0  addiu       $a0, $a0, 0x6AF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27376));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00296530_0x296530, 0x296530u, 0x30ef68u)) {
        return;
    }
label_30ef68:
    // 0x30ef68: 0xc0b0d40  jal         func_2C3500
    SET_GPR_U32(ctx, 31, 0x30EF70u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EF68u;
    // 0x30ef6c: 0x8e442f84  lw          $a0, 0x2F84($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x30ef6cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C3500_0x2c3500, 0x2c3500u, 0x30ef70u)) {
        return;
    }
    ctx->pc = 0x30EF70u;
label_30ef70:
    {
        uint64_t bb_r16 = 0;
        // 0x30ef70: 0x3c100046  lui         $s0, 0x46
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x30ef74: 0x26103050  addiu       $s0, $s0, 0x3050
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 12368)))));
        // 0x30ef78: 0xc04e3e6  jal         func_138F98
        SET_GPR_U32(ctx, 31, 0x30EF80u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x30ef7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00138F98_0x138f98, 0x138f98u, 0x30ef80u)) {
        return;
    }
label_30ef80:
    // 0x30ef80: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x30ef84: 0xc0a4094  jal         func_290250
    SET_GPR_U32(ctx, 31, 0x30EF8Cu);
    // 0x30ef88: 0x248464f0  addiu       $a0, $a0, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_Main_0x290250, 0x290250u, 0x30ef8cu)) {
        return;
    }
label_30ef8c:
    // 0x30ef8c: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x30ef90: 0xc0b5d58  jal         func_2D7560
    SET_GPR_U32(ctx, 31, 0x30EF98u);
    // 0x30ef94: 0x24844700  addiu       $a0, $a0, 0x4700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18176));
    if (!runtime->callDirectStatic(rdram, ctx, &cWorldLight_Move_0x2d7560, 0x2d7560u, 0x30ef98u)) {
        return;
    }
label_30ef98:
    // 0x30ef98: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x30ef9c: 0xc07f7f6  jal         func_1FDFD8
    SET_GPR_U32(ctx, 31, 0x30EFA4u);
    // 0x30efa0: 0x24844380  addiu       $a0, $a0, 0x4380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17280));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FDFD8_0x1fdfd8, 0x1fdfd8u, 0x30efa4u)) {
        return;
    }
label_30efa4:
    // 0x30efa4: 0xc0c3c24  jal         func_30F090
    SET_GPR_U32(ctx, 31, 0x30EFACu);
    if (!runtime->callDirectStatic(rdram, ctx, &MoveObj_0x30f090, 0x30f090u, 0x30efacu)) {
        return;
    }
label_30efac:
    // 0x30efac: 0x3c040046  lui         $a0, 0x46
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x30efb0: 0xc04d4bc  jal         func_1352F0
    SET_GPR_U32(ctx, 31, 0x30EFB8u);
    // 0x30efb4: 0x24842fc0  addiu       $a0, $a0, 0x2FC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12224));
    if (!runtime->callDirectStatic(rdram, ctx, &NoOp_1352F0_0x1352f0, 0x1352f0u, 0x30efb8u)) {
        return;
    }
label_30efb8:
    // 0x30efb8: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x30efbc: 0xc0afcb4  jal         func_2BF2D0
    SET_GPR_U32(ctx, 31, 0x30EFC4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EFBCu;
    // 0x30efc0: 0x8c442648  lw          $a0, 0x2648($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9800), 0x30efc0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BF2D0_0x2bf2d0, 0x2bf2d0u, 0x30efc4u)) {
        return;
    }
label_30efc4:
    // 0x30efc4: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x30efc8: 0xc058076  jal         func_1601D8
    SET_GPR_U32(ctx, 31, 0x30EFD0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EFC8u;
    // 0x30efcc: 0x8c44d930  lw          $a0, -0x26D0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4294957360), 0x30efccu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_001601D8_0x1601d8, 0x1601d8u, 0x30efd0u)) {
        return;
    }
label_30efd0:
    // 0x30efd0: 0xc0c3c8a  jal         func_30F228
    SET_GPR_U32(ctx, 31, 0x30EFD8u);
    if (!runtime->callDirectStatic(rdram, ctx, &MoveEffect_0x30f228, 0x30f228u, 0x30efd8u)) {
        return;
    }
label_30efd8:
    // 0x30efd8: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x30efdc: 0xc07ff84  jal         func_1FFE10
    SET_GPR_U32(ctx, 31, 0x30EFE4u);
    // 0x30efe0: 0x24843ec0  addiu       $a0, $a0, 0x3EC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16064));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FFE10_0x1ffe10, 0x1ffe10u, 0x30efe4u)) {
        return;
    }
label_30efe4:
    // 0x30efe4: 0xc0b0d9e  jal         func_2C3678
    SET_GPR_U32(ctx, 31, 0x30EFECu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EFE4u;
    // 0x30efe8: 0x8e442f84  lw          $a0, 0x2F84($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x30efe8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cScenario_move_0x2c3678, 0x2c3678u, 0x30efecu)) {
        return;
    }
label_30efec:
    // 0x30efec: 0xc04e3f2  jal         func_138FC8
    SET_GPR_U32(ctx, 31, 0x30EFF4u);
    // 0x30eff0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00138FC8_0x138fc8, 0x138fc8u, 0x30eff4u)) {
        return;
    }
    ctx->pc = 0x30EFF4u;
label_30eff4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x30eff4: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x30eff8: 0x3c040002  lui         $a0, 0x2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2 << 16)))));
        // 0x30effc: 0x8c627a78  lw          $v0, 0x7A78($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A78u)))));
        // 0x30f000: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x30f004: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x30f004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30f004) {
            // 0x30f008: 0x3c040074  lui         $a0, 0x74 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
            ctx->pc = 0x30F01Cu;
            goto label_30f01c;
        }
    }
    // 0x30f00c: 0x3c040075  lui         $a0, 0x75
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
    // 0x30f010: 0xc0b151c  jal         func_2C5470
    SET_GPR_U32(ctx, 31, 0x30F018u);
    // 0x30f014: 0x24844c50  addiu       $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19536));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardListEntries_2C5470_0x2c5470, 0x2c5470u, 0x30f018u)) {
        return;
    }
label_30f018:
    // 0x30f018: 0x3c040074  lui         $a0, 0x74
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
label_30f01c:
    // 0x30f01c: 0xc0c1eca  jal         func_307B28
    SET_GPR_U32(ctx, 31, 0x30F024u);
    // 0x30f020: 0x24847b20  addiu       $a0, $a0, 0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31520));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00307B28_0x307b28, 0x307b28u, 0x30f024u)) {
        return;
    }
label_30f024:
    // 0x30f024: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x30f028: 0xc0abbea  jal         func_2AEFA8
    SET_GPR_U32(ctx, 31, 0x30F030u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F028u;
    // 0x30f02c: 0x8c4423a4  lw          $a0, 0x23A4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9124), 0x30f02cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cMessage_updateAll_0x2aefa8, 0x2aefa8u, 0x30f030u)) {
        return;
    }
label_30f030:
    // 0x30f030: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x30f034: 0xc050396  jal         func_140E58
    SET_GPR_U32(ctx, 31, 0x30F03Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F034u;
    // 0x30f038: 0x8c44d6e8  lw          $a0, -0x2918($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4294956776), 0x30f038u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00140E58_0x140e58, 0x140e58u, 0x30f03cu)) {
        return;
    }
label_30f03c:
    // 0x30f03c: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x30f040: 0xc07f9d2  jal         func_1FE748
    SET_GPR_U32(ctx, 31, 0x30F048u);
    // 0x30f044: 0x24840d20  addiu       $a0, $a0, 0xD20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3360));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FE748_0x1fe748, 0x1fe748u, 0x30f048u)) {
        return;
    }
label_30f048:
    // 0x30f048: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x30f04c: 0xc07f9d2  jal         func_1FE748
    SET_GPR_U32(ctx, 31, 0x30F054u);
    // 0x30f050: 0x248464e0  addiu       $a0, $a0, 0x64E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25824));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FE748_0x1fe748, 0x1fe748u, 0x30f054u)) {
        return;
    }
label_30f054:
    // 0x30f054: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x30f058: 0xc0b2946  jal         func_2CA518
    SET_GPR_U32(ctx, 31, 0x30F060u);
    // 0x30f05c: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &InitSubsystemGroup_2CA518_0x2ca518, 0x2ca518u, 0x30f060u)) {
        return;
    }
label_30f060:
    // 0x30f060: 0x8e622d44  lw          $v0, 0x2D44($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 11588), 0x30f060u));
    // 0x30f064: 0x3c031000  lui         $v1, 0x1000
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x30f068: 0x8c630800  lw          $v1, 0x800($v1)
    ctx->pc = 0x30f068u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000800u));
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x30f06c: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x30F06Cu));
        // 0x30f070: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 3))))));
        // 0x30f074: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30F074u));
        // 0x30f078: 0xae622d44  sw          $v0, 0x2D44($s3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 11588), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30F078u);
        // 0x30f07c: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30F07Cu));
        // 0x30f080: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30F080u));
        // 0x30f084: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30F084u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x30f088: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x30f08c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30F090u;
}