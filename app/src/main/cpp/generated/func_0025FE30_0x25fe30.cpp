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

// Function: func_0025FE30
// Address: 0x25fe30 - 0x260278
void func_0025FE30_0x25fe30(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025FE30_0x25fe30");
#endif

    if (__builtin_expect(ctx->pc != 0x25fe30u, 0)) {
        switch (ctx->pc) {
            case 0x25fe78u: goto label_25fe78;
            case 0x25fea0u: goto label_25fea0;
            case 0x25fed0u: goto label_25fed0;
            case 0x25ff18u: goto label_25ff18;
            case 0x25ff2cu: goto label_25ff2c;
            case 0x25ff40u: goto label_25ff40;
            case 0x25ff54u: goto label_25ff54;
            case 0x25ff90u: goto label_25ff90;
            case 0x25ff9cu: goto label_25ff9c;
            case 0x25ffb0u: goto label_25ffb0;
            case 0x260054u: goto label_260054;
            case 0x2600e8u: goto label_2600e8;
            case 0x260190u: goto label_260190;
            case 0x260210u: goto label_260210;
            case 0x260224u: goto label_260224;
            case 0x260230u: goto label_260230;
            default: break;
        }
    }

    ctx->pc = 0x25fe30u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x25fe30: 0x27bdff20  addiu       $sp, $sp, -0xE0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967072)))));
        // 0x25fe34: 0x7fb300a0  sq          $s3, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25FE34u);
        // 0x25fe38: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x25fe3c: 0x7fb70060  sq          $s7, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25FE3Cu);
        // 0x25fe40: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x25fe44: 0x7fb40090  sq          $s4, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25FE44u);
        // 0x25fe48: 0x7fb60070  sq          $s6, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25FE48u);
        // 0x25fe4c: 0x80b82d  daddu       $s7, $a0, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x25fe50: 0x7fb200b0  sq          $s2, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25FE50u);
        // 0x25fe54: 0xa0b02d  daddu       $s6, $a1, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25fe58: 0x24849b70  addiu       $a0, $a0, -0x6490
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294941552)))));
        // 0x25fe5c: 0x7fb000d0  sq          $s0, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25FE5Cu);
        // 0x25fe60: 0x7fb100c0  sq          $s1, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25FE60u);
        // 0x25fe64: 0xc0a02d  daddu       $s4, $a2, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25fe68: 0x7fb50080  sq          $s5, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25FE68u);
        // 0x25fe6c: 0xffbf0050  sd          $ra, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25FE6Cu);
        // 0x25fe70: 0xc07e804  jal         func_1FA010
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x25FE78u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x25fe74: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x25fe78u)) {
        return;
    }
    ctx->pc = 0x25FE78u;
label_25fe78:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x25fe78: 0x8e6316d4  lw          $v1, 0x16D4($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 5844), ctx->pc = 0x25FE78u)))));
        // 0x25fe7c: 0x242102a  slt         $v0, $s2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 18) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        // 0x25fe80: 0x24040001  addiu       $a0, $zero, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x25fe84: 0x3c050100  lui         $a1, 0x100
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)256 << 16)))));
        // 0x25fe88: 0x651824  and         $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r5));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x25fe8c: 0x14600035  bnez        $v1, . + 4 + (0x35 << 2)
    {
        const bool branch_taken_0x25fe8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x25fe90: 0x82900a  movz        $s2, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 4));
        if (branch_taken_0x25fe8c) {
            ctx->pc = 0x25FF64u;
            goto label_25ff64;
        }
    }
    // 0x25fe94: 0x3c100058  lui         $s0, 0x58
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)88 << 16));
    // 0x25fe98: 0xc0a5266  jal         func_294998
    SET_GPR_U32(ctx, 31, 0x25FEA0u);
    // 0x25fe9c: 0x260464f0  addiu       $a0, $s0, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00294998_0x294998, 0x294998u, 0x25fea0u)) {
        return;
    }
    ctx->pc = 0x25FEA0u;
label_25fea0:
    // 0x25fea0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x25fea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25fea4: 0x3c030800  lui         $v1, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
        if (branch_taken_0x25fea0) {
            ctx->pc = 0x25FEB8u;
            goto label_25feb8;
        }
    }
    ctx->pc = 0x25FEA8u;
    {
        uint64_t bb_r2 = 0;
        // 0x25fea8: 0x8e621644  lw          $v0, 0x1644($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 5700), ctx->pc = 0x25FEA8u)))));
        // 0x25feac: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25feb0: 0x104000e5  beqz        $v0, . + 4 + (0xE5 << 2)
    {
        const bool branch_taken_0x25feb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25feb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x25feb0) {
            ctx->pc = 0x260248u;
            goto label_260248;
        }
    }
    ctx->pc = 0x25FEB8u;
label_25feb8:
    // 0x25feb8: 0x1680002b  bnez        $s4, . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x25feb8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        // 0x25febc: 0x3c020100  lui         $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
        if (branch_taken_0x25feb8) {
            ctx->pc = 0x25FF68u;
            goto label_25ff68;
        }
    }
    // 0x25fec0: 0x8e630564  lw          $v1, 0x564($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 1380), 0x25fec0u));
    // 0x25fec4: 0x24020220  addiu       $v0, $zero, 0x220
    ctx->pc = 0x25fec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
    // 0x25fec8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x25fec8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x25fecc: 0x24020221  addiu       $v0, $zero, 0x221 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 545));
        if (branch_taken_0x25fec8) {
            ctx->pc = 0x25FED8u;
            goto label_25fed8;
        }
    }
    ctx->pc = 0x25FED0u;
label_25fed0:
    // 0x25fed0: 0x100000dd  b           . + 4 + (0xDD << 2)
    {
        const bool branch_taken_0x25fed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x25fed4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x25fed0) {
            ctx->pc = 0x260248u;
            goto label_260248;
        }
    }
label_25fed8:
    // 0x25fed8: 0x0  nop
    // NOP
    // 0x25fedc: 0x0  nop
    ctx->pc = 0x25fedcu;
    // NOP
    // 0x25fee0: 0x1062fffb  beq         $v1, $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x25fee0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x25fee4: 0x24020222  addiu       $v0, $zero, 0x222 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 546));
        if (branch_taken_0x25fee0) {
            ctx->pc = 0x25FED0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25fed0;
        }
    }
    ctx->pc = 0x25FEE8u;
    // 0x25fee8: 0x1062fff9  beq         $v1, $v0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x25fee8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x25feec: 0x24020223  addiu       $v0, $zero, 0x223 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 547));
        if (branch_taken_0x25fee8) {
            ctx->pc = 0x25FED0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25fed0;
        }
    }
    ctx->pc = 0x25FEF0u;
    // 0x25fef0: 0x106200d5  beq         $v1, $v0, . + 4 + (0xD5 << 2)
    {
        const bool branch_taken_0x25fef0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x25fef4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x25fef0) {
            ctx->pc = 0x260248u;
            goto label_260248;
        }
    }
    ctx->pc = 0x25FEF8u;
    {
        uint64_t bb_r2 = 0;
        // 0x25fef8: 0x8e6216d0  lw          $v0, 0x16D0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 5840), ctx->pc = 0x25FEF8u)))));
        // 0x25fefc: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25ff00: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    {
        const bool branch_taken_0x25ff00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25ff04: 0x261164f0  addiu       $s1, $s0, 0x64F0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 25840));
        if (branch_taken_0x25ff00) {
            ctx->pc = 0x25FED0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25fed0;
        }
    }
    // 0x25ff08: 0x24050220  addiu       $a1, $zero, 0x220
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
    // 0x25ff0c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ff10: 0xc0a4670  jal         func_2919C0
    SET_GPR_U32(ctx, 31, 0x25FF18u);
    // 0x25ff14: 0x24060220  addiu       $a2, $zero, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002919C0_0x2919c0, 0x2919c0u, 0x25ff18u)) {
        return;
    }
label_25ff18:
    // 0x25ff18: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ff1c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ff20: 0x24050220  addiu       $a1, $zero, 0x220
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
    // 0x25ff24: 0xc0a4670  jal         func_2919C0
    SET_GPR_U32(ctx, 31, 0x25FF2Cu);
    // 0x25ff28: 0x24060221  addiu       $a2, $zero, 0x221 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 545));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002919C0_0x2919c0, 0x2919c0u, 0x25ff2cu)) {
        return;
    }
    ctx->pc = 0x25FF2Cu;
label_25ff2c:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x25ff2c: 0x2028021  addu        $s0, $s0, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), GPR_U32(ctx, 2))))));
        // 0x25ff30: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25ff34: 0x24050220  addiu       $a1, $zero, 0x220
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
        // 0x25ff38: 0xc0a4670  jal         func_2919C0
        SET_GPR_U32(ctx, 31, 0x25FF40u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x25ff3c: 0x24060222  addiu       $a2, $zero, 0x222 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 546));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002919C0_0x2919c0, 0x2919c0u, 0x25ff40u)) {
        return;
    }
    ctx->pc = 0x25FF40u;
label_25ff40:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x25ff40: 0x2028021  addu        $s0, $s0, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), GPR_U32(ctx, 2))))));
        // 0x25ff44: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25ff48: 0x24050223  addiu       $a1, $zero, 0x223
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 547));
        // 0x25ff4c: 0xc0a4670  jal         func_2919C0
        SET_GPR_U32(ctx, 31, 0x25FF54u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x25ff50: 0x24060223  addiu       $a2, $zero, 0x223 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 547));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002919C0_0x2919c0, 0x2919c0u, 0x25ff54u)) {
        return;
    }
    ctx->pc = 0x25FF54u;
label_25ff54:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x25ff54: 0x2028021  addu        $s0, $s0, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), GPR_U32(ctx, 2))))));
        // 0x25ff58: 0x212802b  sltu        $s0, $s0, $s2
        static_cast<void>(bb_r16 = static_cast<uint64_t>(((uint64_t)bb_r16 < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x25ff5c: 0x120000ba  beqz        $s0, . + 4 + (0xBA << 2)
    {
        const bool branch_taken_0x25ff5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x25ff60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x25ff5c) {
            ctx->pc = 0x260248u;
            goto label_260248;
        }
    }
label_25ff64:
    // 0x25ff64: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x25ff64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
label_25ff68:
    // 0x25ff68: 0x16c20005  bne         $s6, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x25ff68 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        // 0x25ff6c: 0x3412ffff  ori         $s2, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x25ff68) {
            ctx->pc = 0x25FF80u;
            goto label_25ff80;
        }
    }
    ctx->pc = 0x25FF70u;
    {
        uint64_t bb_r2 = 0;
        // 0x25ff70: 0x966203ac  lhu         $v0, 0x3AC($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 940), ctx->pc = 0x25FF70u))));
        // 0x25ff74: 0x3c030200  lui         $v1, 0x200
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
        // 0x25ff78: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        // 0x25ff7c: 0x62b00b  movn        $s6, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_25ff80:
    // 0x25ff80: 0x882d  daddu       $s1, $zero, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ff84: 0x3c150058  lui         $s5, 0x58
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)88 << 16));
    // 0x25ff88: 0x27b40010  addiu       $s4, $sp, 0x10
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x25ff8c: 0x0  nop
    // NOP
label_25ff90:
    // 0x25ff90: 0x26b064e0  addiu       $s0, $s5, 0x64E0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 25824));
    // 0x25ff94: 0xc0a3f96  jal         func_28FE58
    SET_GPR_U32(ctx, 31, 0x25FF9Cu);
    // 0x25ff98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_countReady_0x28fe58, 0x28fe58u, 0x25ff9cu)) {
        return;
    }
label_25ff9c:
    // 0x25ff9c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x25ff9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25ffa0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x25ffa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25ffa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x25ffa0) {
            ctx->pc = 0x25FFD0u;
            goto label_25ffd0;
        }
    }
    // 0x25ffa8: 0xc0a3fb6  jal         func_28FED8
    SET_GPR_U32(ctx, 31, 0x25FFB0u);
    // 0x25ffac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_getReadyKind_0x28fed8, 0x28fed8u, 0x25ffb0u)) {
        return;
    }
    ctx->pc = 0x25FFB0u;
label_25ffb0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x25ffb0: 0x40902d  daddu       $s2, $v0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x25ffb4: 0x24020220  addiu       $v0, $zero, 0x220
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 544)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25ffb8: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x25ffb8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        // 0x25ffbc: 0x24020223  addiu       $v0, $zero, 0x223 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 547));
        if (branch_taken_0x25ffb8) {
            ctx->pc = 0x25FFD0u;
            goto label_25ffd0;
        }
    }
    ctx->pc = 0x25FFC0u;
    // 0x25ffc0: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x25ffc0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        // 0x25ffc4: 0x24020209  addiu       $v0, $zero, 0x209 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 521));
        if (branch_taken_0x25ffc0) {
            ctx->pc = 0x25FFD0u;
            goto label_25ffd0;
        }
    }
    ctx->pc = 0x25FFC8u;
    // 0x25ffc8: 0x5642fff1  bnel        $s2, $v0, . + 4 + (-0xF << 2)
    {
        const bool branch_taken_0x25ffc8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x25ffc8) {
            // 0x25ffcc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->pc = 0x25FF90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25ff90;
        }
    }
label_25ffd0:
    // 0x25ffd0: 0xfba00010  sqc2        $vf0, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[0]), 0x25ffd0u);
    // 0x25ffd4: 0x240300ff  addiu       $v1, $zero, 0xFF
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x25ffd8: 0x24020220  addiu       $v0, $zero, 0x220
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
    // 0x25ffdc: 0x1242000d  beq         $s2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x25ffdcu;
    {
        const bool branch_taken_0x25ffdc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x25FFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FFDCu;
        // 0x25ffe0: 0xa3a30031  sb          $v1, 0x31($sp) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 29), 49), (uint8_t)GPR_U32(ctx, 3), 0x25ffe0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ffdc) {
            ctx->pc = 0x260014u;
            goto label_260014;
        }
    }
    // 0x25ffe4: 0x2a420221  slti        $v0, $s2, 0x221
    ctx->pc = 0x25ffe4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)545) ? 1 : 0);
    // 0x25ffe8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x25ffe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25ffec: 0x24020209  addiu       $v0, $zero, 0x209 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 521));
        if (branch_taken_0x25ffe8) {
            ctx->pc = 0x260000u;
            goto label_260000;
        }
    }
    ctx->pc = 0x25FFF0u;
    // 0x25fff0: 0x1242006e  beq         $s2, $v0, . + 4 + (0x6E << 2)
    {
        const bool branch_taken_0x25fff0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        // 0x25fff4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x25fff0) {
            ctx->pc = 0x2601ACu;
            goto label_2601ac;
        }
    }
    // 0x25fff8: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x25fff8u;
    {
        const bool branch_taken_0x25fff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FFF8u;
        // 0x25fffc: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x25fffcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fff8) {
            ctx->pc = 0x26024Cu;
            goto label_26024c;
        }
    }
label_260000:
    // 0x260000: 0x24020223  addiu       $v0, $zero, 0x223
    ctx->pc = 0x260000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 547));
    // 0x260004: 0x12420041  beq         $s2, $v0, . + 4 + (0x41 << 2)
    {
        const bool branch_taken_0x260004 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        // 0x260008: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x260004) {
            ctx->pc = 0x26010Cu;
            goto label_26010c;
        }
    }
    // 0x26000c: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x26000cu;
    {
        const bool branch_taken_0x26000c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26000Cu;
        // 0x260010: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x260010u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26000c) {
            ctx->pc = 0x26024Cu;
            goto label_26024c;
        }
    }
label_260014:
    // 0x260014: 0x8e6200f0  lw          $v0, 0xF0($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 240), 0x260014u));
    // 0x260018: 0x12820007  beq         $s4, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x260018u;
    {
        const bool branch_taken_0x260018 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x26001Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260018u;
        // 0x26001c: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18), 0x26001cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260018) {
            ctx->pc = 0x260038u;
            goto label_260038;
        }
    }
    ctx->pc = 0x260020u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x260020: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x260020u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x260024: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->pc = 0x260024u); }
        // 0x260028: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x260028u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x26002c: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x26002Cu); }
        // 0x260030: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x260030u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x260034: 0xe7a00018  swc1        $f0, 0x18($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x260034u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_260038:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x260038: 0xc6600104  lwc1        $f0, 0x104($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 260), ctx->pc = 0x260038u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x26003c: 0xa3a30031  sb          $v1, 0x31($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 49), (uint8_t)GPR_U32(ctx, 3), ctx->f[0] = bb_f0; ctx->pc = 0x26003Cu);
        // 0x260040: 0xafb60024  sw          $s6, 0x24($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), GPR_U32(ctx, 22), ctx->f[0] = bb_f0; ctx->pc = 0x260040u);
        // 0x260044: 0xe7a00020  swc1        $f0, 0x20($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, ctx->f[0] = bb_f0; ctx->pc = 0x260044u); }
        // 0x260048: 0xafa0002c  sw          $zero, 0x2C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 44), GPR_U32(ctx, 0), ctx->f[0] = bb_f0; ctx->pc = 0x260048u);
        ctx->f[0] = bb_f0;
    }
    // 0x26004c: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x260054u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26004Cu;
    // 0x260050: 0xa3a00030  sb          $zero, 0x30($sp) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0), 0x260050u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x260054u)) {
        return;
    }
    ctx->pc = 0x260054u;
label_260054:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x260054: 0x24030003  addiu       $v1, $zero, 0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x260058: 0x24040001  addiu       $a0, $zero, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x26005c: 0x43001b  divu        $zero, $v0, $v1
        { uint32_t divisor = static_cast<uint32_t>(bb_r3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(static_cast<uint32_t>(bb_r2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(static_cast<uint32_t>(bb_r2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)static_cast<uint32_t>(bb_r2); } }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x260060: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x260060u;
    {
        const bool branch_taken_0x260060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x260060) {
            ctx->pc = 0x260064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260060u;
            // 0x260064: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x260068u;
            goto label_260068;
        }
    }
label_260068:
    // 0x260068: 0x2810  mfhi        $a1
    ctx->pc = 0x260068u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x26006c: 0x10a40007  beq         $a1, $a0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x26006c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        // 0x260070: 0x24020221  addiu       $v0, $zero, 0x221 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 545));
        if (branch_taken_0x26006c) {
            ctx->pc = 0x26008Cu;
            goto label_26008c;
        }
    }
    ctx->pc = 0x260074u;
    // 0x260074: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x260074 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x260078: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x260074) {
            ctx->pc = 0x260084u;
            goto label_260084;
        }
    }
    ctx->pc = 0x26007Cu;
    // 0x26007c: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x26007c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        // 0x260080: 0x24020222  addiu       $v0, $zero, 0x222 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 546));
        if (branch_taken_0x26007c) {
            ctx->pc = 0x26008Cu;
            goto label_26008c;
        }
    }
label_260084:
    // 0x260084: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x260084u;
    {
        const bool branch_taken_0x260084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260084u;
        // 0x260088: 0xafb20028  sw          $s2, 0x28($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18), 0x260088u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260084) {
            ctx->pc = 0x260090u;
            goto label_260090;
        }
    }
label_26008c:
    // 0x26008c: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x26008cu;
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2), 0x26008cu);
label_260090:
    {
        uint64_t bb_r2 = 0;
        // 0x260090: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x260094: 0x24030100  addiu       $v1, $zero, 0x100
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        // 0x260098: 0x244574a0  addiu       $a1, $v0, 0x74A0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29856));
        // 0x26009c: 0x94a405b0  lhu         $a0, 0x5B0($a1)
        SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x747A50u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2600a0: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x2600a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        // 0x2600a4: 0x28820100  slti        $v0, $a0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)256) ? 1 : 0);
        if (branch_taken_0x2600a0) {
            ctx->pc = 0x260100u;
            goto label_260100;
        }
    }
    // 0x2600a8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2600a8u;
    {
        const bool branch_taken_0x2600a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2600a8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2600A8u;
            // 0x2600ac: 0x90a205b1  lbu         $v0, 0x5B1($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 1457), 0x2600acu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2600C0u;
            goto label_2600c0;
        }
    }
    // 0x2600b0: 0x28820106  slti        $v0, $a0, 0x106
    ctx->pc = 0x2600b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)262) ? 1 : 0);
    // 0x2600b4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x2600b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2600b4) {
            ctx->pc = 0x2600E0u;
            goto label_2600e0;
        }
    }
    // 0x2600bc: 0x90a205b1  lbu         $v0, 0x5B1($a1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 1457), 0x2600bcu));
label_2600c0:
    // 0x2600c0: 0x2c420003  sltiu       $v0, $v0, 0x3
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2600c4: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x2600c4u;
    {
        const bool branch_taken_0x2600c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2600C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2600C4u;
        // 0x2600c8: 0x8fa30028  lw          $v1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 40), 0x2600c8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2600c4) {
            ctx->pc = 0x2601ECu;
            goto label_2601ec;
        }
    }
    // 0x2600cc: 0x24020222  addiu       $v0, $zero, 0x222
    ctx->pc = 0x2600ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 546));
    // 0x2600d0: 0x14620047  bne         $v1, $v0, . + 4 + (0x47 << 2)
    {
        const bool branch_taken_0x2600d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x2600d4: 0x3c020058  lui         $v0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x2600d0) {
            ctx->pc = 0x2601F0u;
            goto label_2601f0;
        }
    }
    ctx->pc = 0x2600D8u;
    // 0x2600d8: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2600d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2600dc: 0x24020221  addiu       $v0, $zero, 0x221 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 545));
        if (branch_taken_0x2600d8) {
            ctx->pc = 0x2600F8u;
            goto label_2600f8;
        }
    }
label_2600e0:
    // 0x2600e0: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x2600E8u);
    // 0x2600e4: 0x26e49b70  addiu       $a0, $s7, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x2600e8u)) {
        return;
    }
label_2600e8:
    // 0x2600e8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2600e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2600ec: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2600ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x2600f0: 0x24020220  addiu       $v0, $zero, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
        if (branch_taken_0x2600ec) {
            ctx->pc = 0x260104u;
            goto label_260104;
        }
    }
    // 0x2600f4: 0x24020221  addiu       $v0, $zero, 0x221
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 545));
label_2600f8:
    // 0x2600f8: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x2600f8u;
    {
        const bool branch_taken_0x2600f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2600FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2600F8u;
        // 0x2600fc: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2), 0x2600fcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2600f8) {
            ctx->pc = 0x2601ECu;
            goto label_2601ec;
        }
    }
label_260100:
    // 0x260100: 0x24020220  addiu       $v0, $zero, 0x220
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
label_260104:
    // 0x260104: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x260104u;
    {
        const bool branch_taken_0x260104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260104u;
        // 0x260108: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2), 0x260108u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260104) {
            ctx->pc = 0x2601ECu;
            goto label_2601ec;
        }
    }
label_26010c:
    // 0x26010c: 0x8e6200f0  lw          $v0, 0xF0($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 240), 0x26010cu));
    // 0x260110: 0x12820007  beq         $s4, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x260110u;
    {
        const bool branch_taken_0x260110 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x260114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260110u;
        // 0x260114: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18), 0x260114u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260110) {
            ctx->pc = 0x260130u;
            goto label_260130;
        }
    }
    ctx->pc = 0x260118u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x260118: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x260118u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x26011c: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->pc = 0x26011Cu); }
        // 0x260120: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x260120u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x260124: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x260124u); }
        // 0x260128: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x260128u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x26012c: 0xe7a00018  swc1        $f0, 0x18($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x26012Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_260130:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x260130: 0xc6600104  lwc1        $f0, 0x104($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 260), ctx->pc = 0x260130u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x260134: 0x3c020040  lui         $v0, 0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64 << 16)))));
        // 0x260138: 0x2c21024  and         $v0, $s6, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r22 & bb_r2));
        // 0x26013c: 0xafb20028  sw          $s2, 0x28($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U32(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x26013Cu);
        // 0x260140: 0xe7a00020  swc1        $f0, 0x20($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x260140u); }
        // 0x260144: 0xa3a30031  sb          $v1, 0x31($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 49), (uint8_t)GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x260144u);
        // 0x260148: 0xafb60024  sw          $s6, 0x24($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), static_cast<uint32_t>(bb_r22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x260148u);
        // 0x26014c: 0xafa0002c  sw          $zero, 0x2C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 44), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x26014Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
    // 0x260150: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x260150u;
    {
        const bool branch_taken_0x260150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x260154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260150u;
        // 0x260154: 0xa3a00030  sb          $zero, 0x30($sp) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0), 0x260154u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260150) {
            ctx->pc = 0x2601ECu;
            goto label_2601ec;
        }
    }
    ctx->pc = 0x260158u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x260158: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x260158u);
        // 0x26015c: 0x3c01bd1e  lui         $at, 0xBD1E
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48414 << 16)))));
        // 0x260160: 0x3421ecc0  ori         $at, $at, 0xECC0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)60608));
        // 0x260164: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x260168: 0x27a40040  addiu       $a0, $sp, 0x40
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x26016c: 0x3c01be64  lui         $at, 0xBE64
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48740 << 16)))));
        // 0x260170: 0x34215a1d  ori         $at, $at, 0x5A1D
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)23069));
        // 0x260174: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x260178: 0x26650080  addiu       $a1, $s3, 0x80
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
        // 0x26017c: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x26017Cu); }
        // 0x260180: 0x80302d  daddu       $a2, $a0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x260184: 0xe7a10048  swc1        $f1, 0x48($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x260184u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x260188: 0xc0c28ac  jal         func_30A2B0
    SET_GPR_U32(ctx, 31, 0x260190u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260188u;
    // 0x26018c: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0), 0x26018cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x260190u)) {
        return;
    }
    ctx->pc = 0x260190u;
label_260190:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x260190: 0xc7a00040  lwc1        $f0, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x260190u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x260194: 0xc7a10044  lwc1        $f1, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->f[0] = bb_f0; ctx->pc = 0x260194u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x260198: 0xc7a20048  lwc1        $f2, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x260198u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        // 0x26019c: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x26019Cu); }
        // 0x2601a0: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2601A0u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2601a4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2601a4u;
    {
        const bool branch_taken_0x2601a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2601A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2601A4u;
        // 0x2601a8: 0xe7a20018  swc1        $f2, 0x18($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), bits, 0x2601a8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2601a4) {
            ctx->pc = 0x2601ECu;
            goto label_2601ec;
        }
    }
label_2601ac:
    // 0x2601ac: 0x8e6200f0  lw          $v0, 0xF0($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 240), 0x2601acu));
    // 0x2601b0: 0x12820007  beq         $s4, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2601b0u;
    {
        const bool branch_taken_0x2601b0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x2601B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2601B0u;
        // 0x2601b4: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18), 0x2601b4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2601b0) {
            ctx->pc = 0x2601D0u;
            goto label_2601d0;
        }
    }
    ctx->pc = 0x2601B8u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2601b8: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x2601B8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2601bc: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2601BCu); }
        // 0x2601c0: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x2601C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2601c4: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2601C4u); }
        // 0x2601c8: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2601C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2601cc: 0xe7a00018  swc1        $f0, 0x18($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2601CCu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2601d0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x2601d0: 0xc6600104  lwc1        $f0, 0x104($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 260), ctx->pc = 0x2601D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2601d4: 0xafb60024  sw          $s6, 0x24($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), GPR_U32(ctx, 22), ctx->f[0] = bb_f0; ctx->pc = 0x2601D4u);
        // 0x2601d8: 0xe7a00020  swc1        $f0, 0x20($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2601D8u); }
        // 0x2601dc: 0xafb20028  sw          $s2, 0x28($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U32(ctx, 18), ctx->f[0] = bb_f0; ctx->pc = 0x2601DCu);
        // 0x2601e0: 0xa3a30031  sb          $v1, 0x31($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 49), (uint8_t)GPR_U32(ctx, 3), ctx->f[0] = bb_f0; ctx->pc = 0x2601E0u);
        // 0x2601e4: 0xafa0002c  sw          $zero, 0x2C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 44), GPR_U32(ctx, 0), ctx->f[0] = bb_f0; ctx->pc = 0x2601E4u);
        // 0x2601e8: 0xa3a00030  sb          $zero, 0x30($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), (uint8_t)GPR_U32(ctx, 0), ctx->f[0] = bb_f0; ctx->pc = 0x2601E8u);
        ctx->f[0] = bb_f0;
    }
label_2601ec:
    // 0x2601ec: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2601ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
label_2601f0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2601f0: 0x24030007  addiu       $v1, $zero, 0x7
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x2601f4: 0x244264f0  addiu       $v0, $v0, 0x64F0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 25840)))));
        // 0x2601f8: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2601fc: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x260200: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x260204: 0x260382d  daddu       $a3, $s3, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x260208: 0xc0a4174  jal         func_2905D0
    SET_GPR_U32(ctx, 31, 0x260210u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260208u;
    // 0x26020c: 0xa043053e  sb          $v1, 0x53E($v0) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 2), 1342), (uint8_t)GPR_U32(ctx, 3), 0x26020cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_EntryEm_0x2905d0, 0x2905d0u, 0x260210u)) {
        return;
    }
    ctx->pc = 0x260210u;
label_260210:
    {
        uint64_t bb_r3 = 0;
        // 0x260210: 0x8e630214  lw          $v1, 0x214($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 532), ctx->pc = 0x260210u)))));
        // 0x260214: 0x846400b0  lh          $a0, 0xB0($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 176), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x260214u));
        // 0x260218: 0x8c6200b4  lw          $v0, 0xB4($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 180), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x260218u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x26021c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x260224u);
        // 0x260220: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x26021Cu, 0x260224u, "JALR")) {
            return;
        }
    }
label_260224:
    // 0x260224: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260228: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x260230u);
    // 0x26022c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x260230u)) {
        return;
    }
    ctx->pc = 0x260230u;
label_260230:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x260230: 0x8e6416d0  lw          $a0, 0x16D0($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 5840), ctx->pc = 0x260230u)))));
        // 0x260234: 0x3c03ffff  lui         $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x260238: 0x3463fdff  ori         $v1, $v1, 0xFDFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65023));
        // 0x26023c: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x260240: 0x832024  and         $a0, $a0, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & bb_r3));
        // 0x260244: 0xae6416d0  sw          $a0, 0x16D0($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 5840), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x260244u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_260248:
    // 0x260248: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x260248u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x260248u));
label_26024c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x26024c: 0x7bb100c0  lq          $s1, 0xC0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x26024Cu));
        // 0x260250: 0x7bb200b0  lq          $s2, 0xB0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x260250u));
        // 0x260254: 0x7bb300a0  lq          $s3, 0xA0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x260254u));
        // 0x260258: 0x7bb40090  lq          $s4, 0x90($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x260258u));
        // 0x26025c: 0x7bb50080  lq          $s5, 0x80($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x26025Cu));
        // 0x260260: 0x7bb60070  lq          $s6, 0x70($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x260260u));
        // 0x260264: 0x7bb70060  lq          $s7, 0x60($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x260264u));
        // 0x260268: 0xdfbf0050  ld          $ra, 0x50($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x260268u));
    }
    // 0x26026c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x260270: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26026Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x260274: 0x0  nop
    // NOP
    ctx->pc = 0x260278u;
}