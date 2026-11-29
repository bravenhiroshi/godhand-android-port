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

// Function: func_002AC9B8
// Address: 0x2ac9b8 - 0x2acbe8
void func_002AC9B8_0x2ac9b8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002AC9B8_0x2ac9b8");
#endif

    if (__builtin_expect(ctx->pc != 0x2ac9b8u, 0)) {
        switch (ctx->pc) {
            case 0x2aca18u: goto label_2aca18;
            case 0x2aca24u: goto label_2aca24;
            case 0x2aca30u: goto label_2aca30;
            case 0x2aca3cu: goto label_2aca3c;
            case 0x2aca48u: goto label_2aca48;
            case 0x2aca54u: goto label_2aca54;
            case 0x2aca60u: goto label_2aca60;
            case 0x2aca6cu: goto label_2aca6c;
            case 0x2aca78u: goto label_2aca78;
            case 0x2aca84u: goto label_2aca84;
            case 0x2acae0u: goto label_2acae0;
            case 0x2acb14u: goto label_2acb14;
            case 0x2acb20u: goto label_2acb20;
            case 0x2acb2cu: goto label_2acb2c;
            case 0x2acb38u: goto label_2acb38;
            case 0x2acb44u: goto label_2acb44;
            case 0x2acb50u: goto label_2acb50;
            case 0x2acb5cu: goto label_2acb5c;
            case 0x2acb68u: goto label_2acb68;
            case 0x2acb74u: goto label_2acb74;
            case 0x2acb80u: goto label_2acb80;
            default: break;
        }
    }

    ctx->pc = 0x2ac9b8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2ac9b8: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x2ac9bc: 0x7fb10080  sq          $s1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AC9BCu);
        // 0x2ac9c0: 0x7fb00090  sq          $s0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AC9C0u);
        // 0x2ac9c4: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ac9c8: 0x7fb20070  sq          $s2, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AC9C8u);
        // 0x2ac9cc: 0x30d0ffff  andi        $s0, $a2, 0xFFFF
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        // 0x2ac9d0: 0x7fb30060  sq          $s3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AC9D0u);
        // 0x2ac9d4: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ac9d8: 0x7fb40050  sq          $s4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AC9D8u);
        // 0x2ac9dc: 0x7fb50040  sq          $s5, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AC9DCu);
        // 0x2ac9e0: 0x7fb60030  sq          $s6, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AC9E0u);
        // 0x2ac9e4: 0x7fb70020  sq          $s7, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AC9E4u);
        // 0x2ac9e8: 0x7fbe0010  sq          $fp, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AC9E8u);
        // 0x2ac9ec: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AC9ECu);
        // 0x2ac9f0: 0xa620001a  sh          $zero, 0x1A($s1)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 17), 26), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AC9F0u);
        // 0x2ac9f4: 0xa220001d  sb          $zero, 0x1D($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 29), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AC9F4u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2ac9f8: 0x1240006e  beqz        $s2, . + 4 + (0x6E << 2)
    ctx->pc = 0x2ac9f8u;
    {
        const bool branch_taken_0x2ac9f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC9F8u;
        // 0x2ac9fc: 0xa220001e  sb          $zero, 0x1E($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 30), (uint8_t)GPR_U32(ctx, 0), 0x2ac9fcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac9f8) {
            ctx->pc = 0x2ACBB4u;
            goto label_2acbb4;
        }
    }
    ctx->pc = 0x2ACA00u;
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2aca00: 0xa64000a0  sh          $zero, 0xA0($s2)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 160), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x2ACA00u);
        // 0x2aca04: 0xa64000a2  sh          $zero, 0xA2($s2)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 162), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x2ACA04u);
        // 0x2aca08: 0xa64000a6  sh          $zero, 0xA6($s2)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 166), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x2ACA08u);
        // 0x2aca0c: 0xa64000a8  sh          $zero, 0xA8($s2)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 168), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x2ACA0Cu);
    }
    // 0x2aca10: 0xc0aaf06  jal         func_2ABC18
    SET_GPR_U32(ctx, 31, 0x2ACA18u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACA10u;
    // 0x2aca14: 0xa64000a4  sh          $zero, 0xA4($s2) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 164), (uint16_t)GPR_U32(ctx, 0), 0x2aca14u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002ABC18_0x2abc18, 0x2abc18u, 0x2aca18u)) {
        return;
    }
label_2aca18:
    // 0x2aca18: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aca1c: 0xc0aaf0c  jal         func_2ABC30
    SET_GPR_U32(ctx, 31, 0x2ACA24u);
    // 0x2aca20: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002ABC30_0x2abc30, 0x2abc30u, 0x2aca24u)) {
        return;
    }
label_2aca24:
    // 0x2aca24: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aca28: 0xc0aaf3a  jal         func_2ABCE8
    SET_GPR_U32(ctx, 31, 0x2ACA30u);
    // 0x2aca2c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002ABCE8_0x2abce8, 0x2abce8u, 0x2aca30u)) {
        return;
    }
label_2aca30:
    // 0x2aca30: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aca34: 0xc0aaf4c  jal         func_2ABD30
    SET_GPR_U32(ctx, 31, 0x2ACA3Cu);
    // 0x2aca38: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002ABD30_0x2abd30, 0x2abd30u, 0x2aca3cu)) {
        return;
    }
label_2aca3c:
    // 0x2aca3c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aca40: 0xc0aaf5e  jal         func_2ABD78
    SET_GPR_U32(ctx, 31, 0x2ACA48u);
    // 0x2aca44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002ABD78_0x2abd78, 0x2abd78u, 0x2aca48u)) {
        return;
    }
label_2aca48:
    // 0x2aca48: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aca4c: 0xc0aaf70  jal         func_2ABDC0
    SET_GPR_U32(ctx, 31, 0x2ACA54u);
    // 0x2aca50: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002ABDC0_0x2abdc0, 0x2abdc0u, 0x2aca54u)) {
        return;
    }
label_2aca54:
    // 0x2aca54: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aca58: 0xc0ab012  jal         func_2AC048
    SET_GPR_U32(ctx, 31, 0x2ACA60u);
    // 0x2aca5c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_stepMoveAnim_0x2ac048, 0x2ac048u, 0x2aca60u)) {
        return;
    }
label_2aca60:
    // 0x2aca60: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aca64: 0xc0ab070  jal         func_2AC1C0
    SET_GPR_U32(ctx, 31, 0x2ACA6Cu);
    // 0x2aca68: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AC1C0_0x2ac1c0, 0x2ac1c0u, 0x2aca6cu)) {
        return;
    }
label_2aca6c:
    // 0x2aca6c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aca70: 0xc0ab0a6  jal         func_2AC298
    SET_GPR_U32(ctx, 31, 0x2ACA78u);
    // 0x2aca74: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AC298_0x2ac298, 0x2ac298u, 0x2aca78u)) {
        return;
    }
label_2aca78:
    // 0x2aca78: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aca7c: 0xc0ab0de  jal         func_2AC378
    SET_GPR_U32(ctx, 31, 0x2ACA84u);
    // 0x2aca80: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AC378_0x2ac378, 0x2ac378u, 0x2aca84u)) {
        return;
    }
label_2aca84:
    // 0x2aca84: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x2aca84u;
    {
        const bool branch_taken_0x2aca84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ACA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACA84u;
        // 0x2aca88: 0x8e42002c  lw          $v0, 0x2C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 44), 0x2aca88u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aca84) {
            ctx->pc = 0x2ACAB8u;
            goto label_2acab8;
        }
    }
    ctx->pc = 0x2ACA8Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x2aca8c: 0x2403bfff  addiu       $v1, $zero, -0x4001
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294950911)))));
        // 0x2aca90: 0x2404dfff  addiu       $a0, $zero, -0x2001
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294959103)))));
        // 0x2aca94: 0x2406efff  addiu       $a2, $zero, -0x1001
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294963199)))));
        // 0x2aca98: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x2aca9c: 0x2405f7ff  addiu       $a1, $zero, -0x801
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294965247)))));
        // 0x2acaa0: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        // 0x2acaa4: 0x2403fbff  addiu       $v1, $zero, -0x401
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294966271)))));
        // 0x2acaa8: 0x461024  and         $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r6));
        // 0x2acaac: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r5));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2acab0: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2acab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2acab4: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        if (branch_taken_0x2acab0) {
            ctx->pc = 0x2ACABCu;
            goto label_2acabc;
        }
    }
label_2acab8:
    // 0x2acab8: 0x34427c00  ori         $v0, $v0, 0x7C00
    ctx->pc = 0x2acab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31744);
label_2acabc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2acabc: 0xae42002c  sw          $v0, 0x2C($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 44), static_cast<uint32_t>(bb_r2), ctx->pc = 0x2ACABCu);
        // 0x2acac0: 0x8e22000c  lw          $v0, 0xC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12), ctx->pc = 0x2ACAC0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2acac4: 0x1840003b  blez        $v0, . + 4 + (0x3B << 2)
    {
        const bool branch_taken_0x2acac4 = (GPR_S64(ctx, 2) <= 0);
        // 0x2acac8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2acac4) {
            ctx->pc = 0x2ACBB4u;
            goto label_2acbb4;
        }
    }
    // 0x2acacc: 0x241edfff  addiu       $fp, $zero, -0x2001
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x2acad0: 0x2417efff  addiu       $s7, $zero, -0x1001
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x2acad4: 0x2416f7ff  addiu       $s6, $zero, -0x801
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x2acad8: 0x2415fbff  addiu       $s5, $zero, -0x401
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
    // 0x2acadc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2acadcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2acae0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = 0;
        // 0x2acae0: 0x8e220004  lw          $v0, 0x4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4), ctx->pc = 0x2ACAE0u)))));
        // 0x2acae4: 0x2828021  addu        $s0, $s4, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), static_cast<uint32_t>(bb_r2))))));
        // 0x2acae8: 0x8e030020  lw          $v1, 0x20($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2ACAE8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2acaec: 0x5643002d  bnel        $s2, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x2acaecu;
    {
        const bool branch_taken_0x2acaec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x2acaec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ACAECu;
            // 0x2acaf0: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12), 0x2acaf0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ACBA4u;
            goto label_2acba4;
        }
    }
    ctx->pc = 0x2ACAF4u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2acaf4: 0xa60000a0  sh          $zero, 0xA0($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 160), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x2ACAF4u);
        // 0x2acaf8: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2acafc: 0xa60000a2  sh          $zero, 0xA2($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 162), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x2ACAFCu);
        // 0x2acb00: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2acb04: 0xa60000a6  sh          $zero, 0xA6($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 166), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x2ACB04u);
        // 0x2acb08: 0xa60000a8  sh          $zero, 0xA8($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 168), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x2ACB08u);
    }
    // 0x2acb0c: 0xc0aaf06  jal         func_2ABC18
    SET_GPR_U32(ctx, 31, 0x2ACB14u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACB0Cu;
    // 0x2acb10: 0xa60000a4  sh          $zero, 0xA4($s0) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 164), (uint16_t)GPR_U32(ctx, 0), 0x2acb10u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002ABC18_0x2abc18, 0x2abc18u, 0x2acb14u)) {
        return;
    }
label_2acb14:
    // 0x2acb14: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acb18: 0xc0aaf0c  jal         func_2ABC30
    SET_GPR_U32(ctx, 31, 0x2ACB20u);
    // 0x2acb1c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002ABC30_0x2abc30, 0x2abc30u, 0x2acb20u)) {
        return;
    }
label_2acb20:
    // 0x2acb20: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acb24: 0xc0aaf3a  jal         func_2ABCE8
    SET_GPR_U32(ctx, 31, 0x2ACB2Cu);
    // 0x2acb28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002ABCE8_0x2abce8, 0x2abce8u, 0x2acb2cu)) {
        return;
    }
label_2acb2c:
    // 0x2acb2c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acb30: 0xc0aaf4c  jal         func_2ABD30
    SET_GPR_U32(ctx, 31, 0x2ACB38u);
    // 0x2acb34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002ABD30_0x2abd30, 0x2abd30u, 0x2acb38u)) {
        return;
    }
label_2acb38:
    // 0x2acb38: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acb3c: 0xc0aaf5e  jal         func_2ABD78
    SET_GPR_U32(ctx, 31, 0x2ACB44u);
    // 0x2acb40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002ABD78_0x2abd78, 0x2abd78u, 0x2acb44u)) {
        return;
    }
label_2acb44:
    // 0x2acb44: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acb48: 0xc0aaf70  jal         func_2ABDC0
    SET_GPR_U32(ctx, 31, 0x2ACB50u);
    // 0x2acb4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002ABDC0_0x2abdc0, 0x2abdc0u, 0x2acb50u)) {
        return;
    }
label_2acb50:
    // 0x2acb50: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acb54: 0xc0ab012  jal         func_2AC048
    SET_GPR_U32(ctx, 31, 0x2ACB5Cu);
    // 0x2acb58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_stepMoveAnim_0x2ac048, 0x2ac048u, 0x2acb5cu)) {
        return;
    }
label_2acb5c:
    // 0x2acb5c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acb60: 0xc0ab070  jal         func_2AC1C0
    SET_GPR_U32(ctx, 31, 0x2ACB68u);
    // 0x2acb64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AC1C0_0x2ac1c0, 0x2ac1c0u, 0x2acb68u)) {
        return;
    }
label_2acb68:
    // 0x2acb68: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acb6c: 0xc0ab0a6  jal         func_2AC298
    SET_GPR_U32(ctx, 31, 0x2ACB74u);
    // 0x2acb70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AC298_0x2ac298, 0x2ac298u, 0x2acb74u)) {
        return;
    }
label_2acb74:
    // 0x2acb74: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acb78: 0xc0ab0de  jal         func_2AC378
    SET_GPR_U32(ctx, 31, 0x2ACB80u);
    // 0x2acb7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AC378_0x2ac378, 0x2ac378u, 0x2acb80u)) {
        return;
    }
    ctx->pc = 0x2ACB80u;
label_2acb80:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2acb80: 0x8e02002c  lw          $v0, 0x2C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), ctx->pc = 0x2ACB80u)))));
        // 0x2acb84: 0x2403bfff  addiu       $v1, $zero, -0x4001
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294950911)))));
        // 0x2acb88: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x2acb8c: 0x5e1024  and         $v0, $v0, $fp
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 30)));
        // 0x2acb90: 0x571024  and         $v0, $v0, $s7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 23)));
        // 0x2acb94: 0x561024  and         $v0, $v0, $s6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 22)));
        // 0x2acb98: 0x551024  and         $v0, $v0, $s5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 21)));
        // 0x2acb9c: 0xae02002c  sw          $v0, 0x2C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2ACB9Cu);
        // 0x2acba0: 0x8e22000c  lw          $v0, 0xC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2ACBA0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2acba4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2acba4: 0x26730001  addiu       $s3, $s3, 0x1
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 1)))));
        // 0x2acba8: 0x262102a  slt         $v0, $s3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r19) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x2acbac: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    {
        const bool branch_taken_0x2acbac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2acbb0: 0x269400ac  addiu       $s4, $s4, 0xAC (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 172));
        if (branch_taken_0x2acbac) {
            ctx->pc = 0x2ACAE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2acae0;
        }
    }
    ctx->pc = 0x2ACBB4u;
label_2acbb4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2acbb4: 0x7bb00090  lq          $s0, 0x90($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x2ACBB4u));
        // 0x2acbb8: 0x7bb10080  lq          $s1, 0x80($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x2ACBB8u));
        // 0x2acbbc: 0x7bb20070  lq          $s2, 0x70($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x2ACBBCu));
        // 0x2acbc0: 0x7bb30060  lq          $s3, 0x60($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2ACBC0u));
        // 0x2acbc4: 0x7bb40050  lq          $s4, 0x50($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2ACBC4u));
        // 0x2acbc8: 0x7bb50040  lq          $s5, 0x40($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2ACBC8u));
        // 0x2acbcc: 0x7bb60030  lq          $s6, 0x30($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2ACBCCu));
        // 0x2acbd0: 0x7bb70020  lq          $s7, 0x20($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2ACBD0u));
        // 0x2acbd4: 0x7bbe0010  lq          $fp, 0x10($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2ACBD4u));
        // 0x2acbd8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2ACBD8u));
    }
    // 0x2acbdc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2acbe0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ACBDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2acbe4: 0x0  nop
    // NOP
    ctx->pc = 0x2acbe8u;
}