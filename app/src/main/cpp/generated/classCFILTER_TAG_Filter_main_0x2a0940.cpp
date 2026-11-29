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

// Function: classCFILTER_TAG_Filter_main
// Address: 0x2a0940 - 0x2a0c60
void classCFILTER_TAG_Filter_main_0x2a0940(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("classCFILTER_TAG_Filter_main_0x2a0940");
#endif

    if (__builtin_expect(ctx->pc != 0x2a0940u, 0)) {
        switch (ctx->pc) {
            case 0x2a0988u: goto label_2a0988;
            case 0x2a099cu: goto label_2a099c;
            case 0x2a09e0u: goto label_2a09e0;
            case 0x2a0a00u: goto label_2a0a00;
            case 0x2a0a18u: goto label_2a0a18;
            case 0x2a0a30u: goto label_2a0a30;
            case 0x2a0a4cu: goto label_2a0a4c;
            case 0x2a0a68u: goto label_2a0a68;
            case 0x2a0a84u: goto label_2a0a84;
            case 0x2a0aa0u: goto label_2a0aa0;
            case 0x2a0abcu: goto label_2a0abc;
            case 0x2a0ad4u: goto label_2a0ad4;
            case 0x2a0aecu: goto label_2a0aec;
            case 0x2a0b20u: goto label_2a0b20;
            case 0x2a0b5cu: goto label_2a0b5c;
            case 0x2a0b80u: goto label_2a0b80;
            case 0x2a0b90u: goto label_2a0b90;
            case 0x2a0ba0u: goto label_2a0ba0;
            case 0x2a0bb0u: goto label_2a0bb0;
            case 0x2a0bc4u: goto label_2a0bc4;
            case 0x2a0bd4u: goto label_2a0bd4;
            case 0x2a0c00u: goto label_2a0c00;
            case 0x2a0c30u: goto label_2a0c30;
            case 0x2a0c38u: goto label_2a0c38;
            case 0x2a0c40u: goto label_2a0c40;
            default: break;
        }
    }

    ctx->pc = 0x2a0940u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2a0940: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x2a0944: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x2a0948: 0x8c437a80  lw          $v1, 0x7A80($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A80u)))));
        // 0x2a094c: 0x3c050400  lui         $a1, 0x400
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1024 << 16)))));
        // 0x2a0950: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A0950u);
        // 0x2a0954: 0x24467a80  addiu       $a2, $v0, 0x7A80
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 31360));
        // 0x2a0958: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A0958u);
        // 0x2a095c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a0960: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A0960u);
        // 0x2a0964: 0x651824  and         $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r5));
        // 0x2a0968: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A0968u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2a096c: 0x146000b4  bnez        $v1, . + 4 + (0xB4 << 2)
    ctx->pc = 0x2a096cu;
    {
        const bool branch_taken_0x2a096c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A096Cu;
        // 0x2a0970: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x2a0970u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a096c) {
            ctx->pc = 0x2A0C40u;
            goto label_2a0c40;
        }
    }
    ctx->pc = 0x2A0974u;
    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x2a0974: 0x24d3fa20  addiu       $s3, $a2, -0x5E0
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294965792));
        // 0x2a0978: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a097c: 0x2406000e  addiu       $a2, $zero, 0xE
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 14)))));
        // 0x2a0980: 0xc0a6636  jal         func_2998D8
        SET_GPR_U32(ctx, 31, 0x2A0988u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a0984: 0x24120e00  addiu       $s2, $zero, 0xE00 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3584));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002998D8_0x2998d8, 0x2998d8u, 0x2a0988u)) {
        return;
    }
    ctx->pc = 0x2A0988u;
label_2a0988:
    {
        uint64_t bb_r6 = 0;
        // 0x2a0988: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a098c: 0x34068000  ori         $a2, $zero, 0x8000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2a0990: 0x63638  dsll        $a2, $a2, 24
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 24));
        // 0x2a0994: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A099Cu);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a0998: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a099cu)) {
        return;
    }
    ctx->pc = 0x2A099Cu;
label_2a099c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x2a099c: 0x3c020001  lui         $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x2a09a0: 0x2222021  addu        $a0, $s1, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r2))))));
        // 0x2a09a4: 0xdc8340c8  ld          $v1, 0x40C8($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16584), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2A09A4u)));
        // 0x2a09a8: 0x30621000  andi        $v0, $v1, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)4096));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2a09ac: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x2a09ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a09ac) {
            // 0x2a09b0: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
            ctx->pc = 0x2A09E4u;
            goto label_2a09e4;
        }
    }
    // 0x2a09b4: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x2a09b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x2a09b8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2a09b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a09b8) {
            ctx->pc = 0x2A09D8u;
            goto label_2a09d8;
        }
    }
    ctx->pc = 0x2A09C0u;
    {
        uint64_t bb_r2 = 0;
        // 0x2a09c0: 0xdc824098  ld          $v0, 0x4098($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 4), 16536), ctx->pc = 0x2A09C0u)));
        // 0x2a09c4: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2a09c8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2a09c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2a09cc: 0x30624018  andi        $v0, $v1, 0x4018 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16408);
        if (branch_taken_0x2a09c8) {
            ctx->pc = 0x2A09D8u;
            goto label_2a09d8;
        }
    }
    ctx->pc = 0x2A09D0u;
    // 0x2a09d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2a09d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2a09d4: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        if (branch_taken_0x2a09d0) {
            ctx->pc = 0x2A09E4u;
            goto label_2a09e4;
        }
    }
label_2a09d8:
    // 0x2a09d8: 0xc0a6778  jal         func_299DE0
    SET_GPR_U32(ctx, 31, 0x2A09E0u);
    // 0x2a09dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00299DE0_0x299de0, 0x299de0u, 0x2a09e0u)) {
        return;
    }
label_2a09e0:
    // 0x2a09e0: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2a09e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_2a09e4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = 0;
        // 0x2a09e4: 0x2238021  addu        $s0, $s1, $v1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3))))));
        // 0x2a09e8: 0xde0240c8  ld          $v0, 0x40C8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16584), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2A09E8u)));
        // 0x2a09ec: 0x30420100  andi        $v0, $v0, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)256));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2a09f0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2a09f0u;
    {
        const bool branch_taken_0x2a09f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a09f0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A09F0u;
            // 0x2a09f4: 0xde0240c8  ld          $v0, 0x40C8($s0) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 16), 16584), 0x2a09f4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0A04u;
            goto label_2a0a04;
        }
    }
    // 0x2a09f8: 0xc0a7df6  jal         func_29F7D8
    SET_GPR_U32(ctx, 31, 0x2A0A00u);
    // 0x2a09fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0029F7D8_0x29f7d8, 0x29f7d8u, 0x2a0a00u)) {
        return;
    }
label_2a0a00:
    // 0x2a0a00: 0xde0240c8  ld          $v0, 0x40C8($s0)
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 16), 16584), 0x2a0a00u));
label_2a0a04:
    // 0x2a0a04: 0x30420002  andi        $v0, $v0, 0x2
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x2a0a08: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2a0a08u;
    {
        const bool branch_taken_0x2a0a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a0a08) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0A08u;
            // 0x2a0a0c: 0xde0240c8  ld          $v0, 0x40C8($s0) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 16), 16584), 0x2a0a0cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0A1Cu;
            goto label_2a0a1c;
        }
    }
    // 0x2a0a10: 0xc0a6b04  jal         func_29AC10
    SET_GPR_U32(ctx, 31, 0x2A0A18u);
    // 0x2a0a14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0029AC10_0x29ac10, 0x29ac10u, 0x2a0a18u)) {
        return;
    }
label_2a0a18:
    // 0x2a0a18: 0xde0240c8  ld          $v0, 0x40C8($s0)
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 16), 16584), 0x2a0a18u));
label_2a0a1c:
    // 0x2a0a1c: 0x30420020  andi        $v0, $v0, 0x20
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x2a0a20: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2a0a20u;
    {
        const bool branch_taken_0x2a0a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a0a20) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0A20u;
            // 0x2a0a24: 0xde0240c8  ld          $v0, 0x40C8($s0) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 16), 16584), 0x2a0a24u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0A34u;
            goto label_2a0a34;
        }
    }
    // 0x2a0a28: 0xc0a6eae  jal         func_29BAB8
    SET_GPR_U32(ctx, 31, 0x2A0A30u);
    // 0x2a0a2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0029BAB8_0x29bab8, 0x29bab8u, 0x2a0a30u)) {
        return;
    }
label_2a0a30:
    // 0x2a0a30: 0xde0240c8  ld          $v0, 0x40C8($s0)
    ctx->pc = 0x2a0a30u;
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 16), 16584), 0x2a0a30u));
label_2a0a34:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2a0a34: 0x24030040  addiu       $v1, $zero, 0x40
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        // 0x2a0a38: 0x30421040  andi        $v0, $v0, 0x1040
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4160));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2a0a3c: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2a0a3cu;
    {
        const bool branch_taken_0x2a0a3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2a0a3c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0A3Cu;
            // 0x2a0a40: 0xde0240c8  ld          $v0, 0x40C8($s0) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 16), 16584), 0x2a0a40u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0A50u;
            goto label_2a0a50;
        }
    }
    // 0x2a0a44: 0xc0a739c  jal         func_29CE70
    SET_GPR_U32(ctx, 31, 0x2A0A4Cu);
    // 0x2a0a48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0029CE70_0x29ce70, 0x29ce70u, 0x2a0a4cu)) {
        return;
    }
label_2a0a4c:
    // 0x2a0a4c: 0xde0240c8  ld          $v0, 0x40C8($s0)
    ctx->pc = 0x2a0a4cu;
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 16), 16584), 0x2a0a4cu));
label_2a0a50:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2a0a50: 0x24030080  addiu       $v1, $zero, 0x80
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        // 0x2a0a54: 0x30421080  andi        $v0, $v0, 0x1080
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4224));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2a0a58: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2a0a58u;
    {
        const bool branch_taken_0x2a0a58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2a0a58) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0A58u;
            // 0x2a0a5c: 0xde0240c8  ld          $v0, 0x40C8($s0) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 16), 16584), 0x2a0a5cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0A6Cu;
            goto label_2a0a6c;
        }
    }
    // 0x2a0a60: 0xc0a769c  jal         func_29DA70
    SET_GPR_U32(ctx, 31, 0x2A0A68u);
    // 0x2a0a64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0029DA70_0x29da70, 0x29da70u, 0x2a0a68u)) {
        return;
    }
label_2a0a68:
    // 0x2a0a68: 0xde0240c8  ld          $v0, 0x40C8($s0)
    ctx->pc = 0x2a0a68u;
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 16), 16584), 0x2a0a68u));
label_2a0a6c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2a0a6c: 0x24030008  addiu       $v1, $zero, 0x8
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x2a0a70: 0x30421008  andi        $v0, $v0, 0x1008
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4104));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2a0a74: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2a0a74u;
    {
        const bool branch_taken_0x2a0a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2a0a74) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0A74u;
            // 0x2a0a78: 0xde0240c8  ld          $v0, 0x40C8($s0) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 16), 16584), 0x2a0a78u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0A88u;
            goto label_2a0a88;
        }
    }
    // 0x2a0a7c: 0xc0a7a38  jal         func_29E8E0
    SET_GPR_U32(ctx, 31, 0x2A0A84u);
    // 0x2a0a80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0029E8E0_0x29e8e0, 0x29e8e0u, 0x2a0a84u)) {
        return;
    }
label_2a0a84:
    // 0x2a0a84: 0xde0240c8  ld          $v0, 0x40C8($s0)
    ctx->pc = 0x2a0a84u;
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 16), 16584), 0x2a0a84u));
label_2a0a88:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2a0a88: 0x24034000  addiu       $v1, $zero, 0x4000
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        // 0x2a0a8c: 0x30425000  andi        $v0, $v0, 0x5000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)20480));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2a0a90: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2a0a90u;
    {
        const bool branch_taken_0x2a0a90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2a0a90) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0A90u;
            // 0x2a0a94: 0xde0240c8  ld          $v0, 0x40C8($s0) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 16), 16584), 0x2a0a94u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0AA4u;
            goto label_2a0aa4;
        }
    }
    // 0x2a0a98: 0xc0a8e6a  jal         func_2A39A8
    SET_GPR_U32(ctx, 31, 0x2A0AA0u);
    // 0x2a0a9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A39A8_0x2a39a8, 0x2a39a8u, 0x2a0aa0u)) {
        return;
    }
label_2a0aa0:
    // 0x2a0aa0: 0xde0240c8  ld          $v0, 0x40C8($s0)
    ctx->pc = 0x2a0aa0u;
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 16), 16584), 0x2a0aa0u));
label_2a0aa4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2a0aa4: 0x24030010  addiu       $v1, $zero, 0x10
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        // 0x2a0aa8: 0x30421010  andi        $v0, $v0, 0x1010
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4112));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2a0aac: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2a0aacu;
    {
        const bool branch_taken_0x2a0aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2a0aac) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0AACu;
            // 0x2a0ab0: 0xde024098  ld          $v0, 0x4098($s0) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 16), 16536), 0x2a0ab0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0AC0u;
            goto label_2a0ac0;
        }
    }
    // 0x2a0ab4: 0xc0a78b0  jal         func_29E2C0
    SET_GPR_U32(ctx, 31, 0x2A0ABCu);
    // 0x2a0ab8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0029E2C0_0x29e2c0, 0x29e2c0u, 0x2a0abcu)) {
        return;
    }
label_2a0abc:
    // 0x2a0abc: 0xde024098  ld          $v0, 0x4098($s0)
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 16), 16536), 0x2a0abcu));
label_2a0ac0:
    // 0x2a0ac0: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2a0ac4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2a0ac4u;
    {
        const bool branch_taken_0x2a0ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a0ac4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0AC4u;
            // 0x2a0ac8: 0xde024098  ld          $v0, 0x4098($s0) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 16), 16536), 0x2a0ac8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0AD8u;
            goto label_2a0ad8;
        }
    }
    // 0x2a0acc: 0xc0a8318  jal         func_2A0C60
    SET_GPR_U32(ctx, 31, 0x2A0AD4u);
    // 0x2a0ad0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A0C60_0x2a0c60, 0x2a0c60u, 0x2a0ad4u)) {
        return;
    }
label_2a0ad4:
    // 0x2a0ad4: 0xde024098  ld          $v0, 0x4098($s0)
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 16), 16536), 0x2a0ad4u));
label_2a0ad8:
    // 0x2a0ad8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x2a0ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x2a0adc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2a0adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2a0ae0: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        if (branch_taken_0x2a0adc) {
            ctx->pc = 0x2A0AF0u;
            goto label_2a0af0;
        }
    }
    // 0x2a0ae4: 0xc0a843a  jal         func_2A10E8
    SET_GPR_U32(ctx, 31, 0x2A0AECu);
    // 0x2a0ae8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A10E8_0x2a10e8, 0x2a10e8u, 0x2a0aecu)) {
        return;
    }
label_2a0aec:
    // 0x2a0aec: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2a0aecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2a0af0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2a0af0: 0x2221021  addu        $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r2))))));
        // 0x2a0af4: 0xdc434098  ld          $v1, 0x4098($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16536), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2A0AF4u)));
        // 0x2a0af8: 0x30630004  andi        $v1, $v1, 0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2a0afc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2a0afc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x2a0b00: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x2a0afc) {
            ctx->pc = 0x2A0B18u;
            goto label_2a0b18;
        }
    }
    ctx->pc = 0x2A0B04u;
    {
        uint64_t bb_r2 = 0;
        // 0x2a0b04: 0x8c627a24  lw          $v0, 0x7A24($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 31268), ctx->pc = 0x2A0B04u)))));
        // 0x2a0b08: 0x2117a  dsrl        $v0, $v0, 5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 5));
        // 0x2a0b0c: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2a0b10: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2a0b10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2a0b14: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        if (branch_taken_0x2a0b10) {
            ctx->pc = 0x2A0B24u;
            goto label_2a0b24;
        }
    }
label_2a0b18:
    // 0x2a0b18: 0xc0a8590  jal         func_2A1640
    SET_GPR_U32(ctx, 31, 0x2A0B20u);
    // 0x2a0b1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A1640_0x2a1640, 0x2a1640u, 0x2a0b20u)) {
        return;
    }
label_2a0b20:
    // 0x2a0b20: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2a0b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2a0b24:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = 0;
        // 0x2a0b24: 0x2221021  addu        $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r2))))));
        // 0x2a0b28: 0xdc4540c8  ld          $a1, 0x40C8($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16584), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2A0B28u)));
        // 0x2a0b2c: 0x30a30400  andi        $v1, $a1, 0x400
        SET_GPR_U64(ctx, 3, bb_r5 & (uint64_t)(uint16_t)1024);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2a0b30: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2a0b30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x2a0b34: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x2a0b30) {
            ctx->pc = 0x2A0B54u;
            goto label_2a0b54;
        }
    }
    ctx->pc = 0x2A0B38u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x2a0b38: 0x3c040002  lui         $a0, 0x2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2 << 16)))));
        // 0x2a0b3c: 0x8c437a24  lw          $v1, 0x7A24($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 31268), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2A0B3Cu)))));
        // 0x2a0b40: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2a0b44: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2a0b44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x2a0b48: 0x30a21000  andi        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4096);
        if (branch_taken_0x2a0b44) {
            ctx->pc = 0x2A0B54u;
            goto label_2a0b54;
        }
    }
    ctx->pc = 0x2A0B4Cu;
    // 0x2a0b4c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2a0b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2a0b50: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        if (branch_taken_0x2a0b4c) {
            ctx->pc = 0x2A0B64u;
            goto label_2a0b64;
        }
    }
label_2a0b54:
    // 0x2a0b54: 0xc0a86fe  jal         func_2A1BF8
    SET_GPR_U32(ctx, 31, 0x2A0B5Cu);
    // 0x2a0b58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A1BF8_0x2a1bf8, 0x2a1bf8u, 0x2a0b5cu)) {
        return;
    }
    ctx->pc = 0x2A0B5Cu;
label_2a0b5c:
    // 0x2a0b5c: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2a0b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2a0b60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2a0b5c) {
            ctx->pc = 0x2A0B78u;
            goto label_2a0b78;
        }
    }
    ctx->pc = 0x2A0B64u;
label_2a0b64:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2a0b64: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        // 0x2a0b68: 0x2221021  addu        $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r2))))));
        // 0x2a0b6c: 0xa4401ada  sh          $zero, 0x1ADA($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 6874), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2A0B6Cu);
        // 0x2a0b70: 0xa0401ad8  sb          $zero, 0x1AD8($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 6872), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2A0B70u);
        // 0x2a0b74: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2a0b78:
    // 0x2a0b78: 0xc0a6642  jal         func_299908
    SET_GPR_U32(ctx, 31, 0x2A0B80u);
    // 0x2a0b7c: 0x3c10003c  lui         $s0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00299908_0x299908, 0x299908u, 0x2a0b80u)) {
        return;
    }
label_2a0b80:
    // 0x2a0b80: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0b84: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a0b88: 0xc0a6636  jal         func_2998D8
    SET_GPR_U32(ctx, 31, 0x2A0B90u);
    // 0x2a0b8c: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002998D8_0x2998d8, 0x2998d8u, 0x2a0b90u)) {
        return;
    }
label_2a0b90:
    // 0x2a0b90: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0b94: 0x2405003f  addiu       $a1, $zero, 0x3F
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x2a0b98: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x2A0BA0u);
    // 0x2a0b9c: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a0ba0u)) {
        return;
    }
label_2a0ba0:
    // 0x2a0ba0: 0xde660490  ld          $a2, 0x490($s3)
    SET_GPR_U64(ctx, 6, READ64_PC(ADD32(GPR_U32(ctx, 19), 1168), 0x2a0ba0u));
    // 0x2a0ba4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0ba8: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x2A0BB0u);
    // 0x2a0bac: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a0bb0u)) {
        return;
    }
    ctx->pc = 0x2A0BB0u;
label_2a0bb0:
    {
        uint64_t bb_r6 = 0;
        // 0x2a0bb0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a0bb4: 0x3c060a00  lui         $a2, 0xA00
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2560 << 16)))));
        // 0x2a0bb8: 0x34c600f8  ori         $a2, $a2, 0xF8
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)248));
        // 0x2a0bbc: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A0BC4u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a0bc0: 0x2405004f  addiu       $a1, $zero, 0x4F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a0bc4u)) {
        return;
    }
label_2a0bc4:
    // 0x2a0bc4: 0x3c060005  lui         $a2, 0x5
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)5 << 16));
    // 0x2a0bc8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0bcc: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x2A0BD4u);
    // 0x2a0bd0: 0x24050048  addiu       $a1, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a0bd4u)) {
        return;
    }
    ctx->pc = 0x2A0BD4u;
label_2a0bd4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = 0;
        // 0x2a0bd4: 0x3c03003c  lui         $v1, 0x3C
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
        // 0x2a0bd8: 0x8e021180  lw          $v0, 0x1180($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4480), ctx->pc = 0x2A0BD8u)))));
        // 0x2a0bdc: 0x8c66118c  lw          $a2, 0x118C($v1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C118Cu)))));
        // 0x2a0be0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a0be4: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x2a0be8: 0x24050041  addiu       $a1, $zero, 0x41
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        // 0x2a0bec: 0x24c6ffff  addiu       $a2, $a2, -0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294967295)))));
        // 0x2a0bf0: 0x21438  dsll        $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 16));
        // 0x2a0bf4: 0x6343c  dsll32      $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 16)));
        // 0x2a0bf8: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A0C00u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a0bfc: 0x463025  or          $a2, $v0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a0c00u)) {
        return;
    }
    ctx->pc = 0x2A0C00u;
label_2a0c00:
    {
        uint64_t bb_r2 = 0;
        // 0x2a0c00: 0x8e031180  lw          $v1, 0x1180($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4480), ctx->pc = 0x2A0C00u));
        // 0x2a0c04: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x2a0c08: 0x123942  srl         $a3, $s2, 5
        SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 18), 5));
        // 0x2a0c0c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a0c10: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x2a0c14: 0x2466003f  addiu       $a2, $v1, 0x3F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
        // 0x2a0c18: 0x62300b  movn        $a2, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
        // 0x2a0c1c: 0x2405004d  addiu       $a1, $zero, 0x4D
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
        // 0x2a0c20: 0x63183  sra         $a2, $a2, 6
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 6));
        // 0x2a0c24: 0x63438  dsll        $a2, $a2, 16
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
        // 0x2a0c28: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A0C30u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2a0c2c: 0xe63025  or          $a2, $a3, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a0c30u)) {
        return;
    }
label_2a0c30:
    // 0x2a0c30: 0xc0a6642  jal         func_299908
    SET_GPR_U32(ctx, 31, 0x2A0C38u);
    // 0x2a0c34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00299908_0x299908, 0x299908u, 0x2a0c38u)) {
        return;
    }
label_2a0c38:
    // 0x2a0c38: 0xc0a6652  jal         func_299948
    SET_GPR_U32(ctx, 31, 0x2A0C40u);
    // 0x2a0c3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GifPacket_closeAndQueue_0x299948, 0x299948u, 0x2a0c40u)) {
        return;
    }
    ctx->pc = 0x2A0C40u;
label_2a0c40:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2a0c40: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2A0C40u));
        // 0x2a0c44: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2A0C44u));
        // 0x2a0c48: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2A0C48u));
        // 0x2a0c4c: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2A0C4Cu));
        // 0x2a0c50: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2A0C50u));
    }
    // 0x2a0c54: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2a0c58: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A0C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2a0c5c: 0x0  nop
    // NOP
    ctx->pc = 0x2a0c60u;
}