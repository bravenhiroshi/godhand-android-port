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

// Function: func_002B1C80
// Address: 0x2b1c80 - 0x2b1f80
void func_002B1C80_0x2b1c80(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002B1C80_0x2b1c80");
#endif

    if (__builtin_expect(ctx->pc != 0x2b1c80u, 0)) {
        switch (ctx->pc) {
            case 0x2b1cb4u: goto label_2b1cb4;
            case 0x2b1cb8u: goto label_2b1cb8;
            case 0x2b1d0cu: goto label_2b1d0c;
            case 0x2b1d20u: goto label_2b1d20;
            case 0x2b1d30u: goto label_2b1d30;
            case 0x2b1d40u: goto label_2b1d40;
            case 0x2b1d50u: goto label_2b1d50;
            case 0x2b1d8cu: goto label_2b1d8c;
            case 0x2b1d9cu: goto label_2b1d9c;
            case 0x2b1dc4u: goto label_2b1dc4;
            case 0x2b1e00u: goto label_2b1e00;
            case 0x2b1e10u: goto label_2b1e10;
            case 0x2b1e38u: goto label_2b1e38;
            case 0x2b1e48u: goto label_2b1e48;
            case 0x2b1e78u: goto label_2b1e78;
            case 0x2b1e88u: goto label_2b1e88;
            case 0x2b1eb4u: goto label_2b1eb4;
            case 0x2b1edcu: goto label_2b1edc;
            case 0x2b1eecu: goto label_2b1eec;
            case 0x2b1ef8u: goto label_2b1ef8;
            case 0x2b1f18u: goto label_2b1f18;
            case 0x2b1f28u: goto label_2b1f28;
            case 0x2b1f40u: goto label_2b1f40;
            case 0x2b1f50u: goto label_2b1f50;
            case 0x2b1f5cu: goto label_2b1f5c;
            default: break;
        }
    }

    ctx->pc = 0x2b1c80u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b1c80: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x2b1c84: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B1C84u);
        // 0x2b1c88: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B1C88u);
        // 0x2b1c8c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b1c90: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B1C90u);
        // 0x2b1c94: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B1C94u);
        // 0x2b1c98: 0x8e020014  lw          $v0, 0x14($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B1C98u)))));
        // 0x2b1c9c: 0x2113a  dsrl        $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 4));
        // 0x2b1ca0: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2b1ca4: 0x104000ad  beqz        $v0, . + 4 + (0xAD << 2)
    {
        const bool branch_taken_0x2b1ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2b1ca8: 0x3c12005e  lui         $s2, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)94 << 16));
        if (branch_taken_0x2b1ca4) {
            ctx->pc = 0x2B1F5Cu;
            goto label_2b1f5c;
        }
    }
    // 0x2b1cac: 0x8e020078  lw          $v0, 0x78($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 120), 0x2b1cacu));
    // 0x2b1cb0: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_2b1cb4:
    // 0x2b1cb4: 0xae020080  sw          $v0, 0x80($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2), 0x2b1cb4u);
label_2b1cb8:
    // 0x2b1cb8: 0x8e050080  lw          $a1, 0x80($s0)
    ctx->pc = 0x2b1cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 128), 0x2b1cb8u));
    // 0x2b1cbc: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x2b1cbc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x2b1cc0: 0x26517510  addiu       $s1, $s2, 0x7510 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 29968));
        if (branch_taken_0x2b1cbc) {
            ctx->pc = 0x2B1D04u;
            goto label_2b1d04;
        }
    }
    // 0x2b1cc4: 0x94a20000  lhu         $v0, 0x0($a1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 5), 0), 0x2b1cc4u));
    // 0x2b1cc8: 0x54460003  bnel        $v0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2b1cc8u;
    {
        const bool branch_taken_0x2b1cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x2b1cc8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B1CC8u;
            // 0x2b1ccc: 0x8e030074  lw          $v1, 0x74($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 116), 0x2b1cccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B1CD8u;
            goto label_2b1cd8;
        }
    }
    // 0x2b1cd0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2b1cd0u;
    {
        const bool branch_taken_0x2b1cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1CD0u;
        // 0x2b1cd4: 0xae000080  sw          $zero, 0x80($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 0), 0x2b1cd4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1cd0) {
            ctx->pc = 0x2B1CB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b1cb8;
        }
    }
    ctx->pc = 0x2B1CD8u;
label_2b1cd8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        // 0x2b1cd8: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x2b1cdc: 0x8e04007c  lw          $a0, 0x7C($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 124), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B1CDCu)))));
        // 0x2b1ce0: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2b1ce4: 0x64182b  sltu        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)bb_r4) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b1ce8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2b1ce8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2b1cec: 0x26517510  addiu       $s1, $s2, 0x7510 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 29968));
        if (branch_taken_0x2b1ce8) {
            ctx->pc = 0x2B1D04u;
            goto label_2b1d04;
        }
    }
    ctx->pc = 0x2B1CF0u;
    {
        uint64_t bb_r2 = 0;
        // 0x2b1cf0: 0x94a20004  lhu         $v0, 0x4($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 5), 4), ctx->pc = 0x2B1CF0u))));
        // 0x2b1cf4: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x2b1cf8: 0x24420006  addiu       $v0, $v0, 0x6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 6)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b1cfc: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    {
        const bool branch_taken_0x2b1cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b1d00: 0xa21021  addu        $v0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        if (branch_taken_0x2b1cfc) {
            ctx->pc = 0x2B1CB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b1cb4;
        }
    }
label_2b1d04:
    // 0x2b1d04: 0xc0abcfe  jal         func_2AF3F8
    SET_GPR_U32(ctx, 31, 0x2B1D0Cu);
    // 0x2b1d08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cMessDrawFont_setEnvInit_0x2af3f8, 0x2af3f8u, 0x2b1d0cu)) {
        return;
    }
    ctx->pc = 0x2B1D0Cu;
label_2b1d0c:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2b1d0c: 0x8e07008c  lw          $a3, 0x8C($s0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 140), ctx->pc = 0x2B1D0Cu));
        // 0x2b1d10: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b1d14: 0x8e050074  lw          $a1, 0x74($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 116), ctx->pc = 0x2B1D14u));
    }
    // 0x2b1d18: 0xc0abd8a  jal         func_2AF628
    SET_GPR_U32(ctx, 31, 0x2B1D20u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1D18u;
    // 0x2b1d1c: 0x8e06007c  lw          $a2, 0x7C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 124), 0x2b1d1cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cMessDrawFont_setBodyData_0x2af628, 0x2af628u, 0x2b1d20u)) {
        return;
    }
label_2b1d20:
    // 0x2b1d20: 0x8e050078  lw          $a1, 0x78($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 120), 0x2b1d20u));
    // 0x2b1d24: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1d28: 0xc0abd8e  jal         func_2AF638
    SET_GPR_U32(ctx, 31, 0x2B1D30u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1D28u;
    // 0x2b1d2c: 0x8e060080  lw          $a2, 0x80($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 128), 0x2b1d2cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cMessDrawFont_setRubyData_0x2af638, 0x2af638u, 0x2b1d30u)) {
        return;
    }
label_2b1d30:
    // 0x2b1d30: 0x8e050084  lw          $a1, 0x84($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 132), 0x2b1d30u));
    // 0x2b1d34: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1d38: 0xc0abd92  jal         func_2AF648
    SET_GPR_U32(ctx, 31, 0x2B1D40u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1D38u;
    // 0x2b1d3c: 0x8e060068  lw          $a2, 0x68($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 104), 0x2b1d3cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cMessDrawFont_setDrawCounter_0x2af648, 0x2af648u, 0x2b1d40u)) {
        return;
    }
label_2b1d40:
    // 0x2b1d40: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1d44: 0x24050004  addiu       $a1, $zero, 0x4
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b1d48: 0xc0ab30a  jal         func_2ACC28
    SET_GPR_U32(ctx, 31, 0x2B1D50u);
    // 0x2b1d4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002ACC28_0x2acc28, 0x2acc28u, 0x2b1d50u)) {
        return;
    }
label_2b1d50:
    // 0x2b1d50: 0x920300a4  lbu         $v1, 0xA4($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 164), 0x2b1d50u));
    // 0x2b1d54: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2b1d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b1d58: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x2b1d58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x2b1d5c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x2b1d58) {
            ctx->pc = 0x2B1DD0u;
            goto label_2b1dd0;
        }
    }
    ctx->pc = 0x2B1D60u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x2b1d60: 0x860300ae  lh          $v1, 0xAE($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 174), ctx->pc = 0x2B1D60u)))));
        // 0x2b1d64: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b1d68: 0x860200b0  lh          $v0, 0xB0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 176), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2B1D68u)))));
        // 0x2b1d6c: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x2b1d70: 0x0  nop
        // NOP
        // 0x2b1d74: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x2b1d78: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x2b1d7c: 0x0  nop
        // NOP
        // 0x2b1d80: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x2b1d84: 0xc0abd96  jal         func_2AF658
        SET_GPR_U32(ctx, 31, 0x2B1D8Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x2b1d88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cMessDrawFont_setDrawPos_0x2af658, 0x2af658u, 0x2b1d8cu)) {
        return;
    }
label_2b1d8c:
    // 0x2b1d8c: 0xc60c0054  lwc1        $f12, 0x54($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 84), 0x2b1d8cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2b1d90: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1d94: 0xc0abda6  jal         func_2AF698
    SET_GPR_U32(ctx, 31, 0x2B1D9Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1D94u;
    // 0x2b1d98: 0xc60d0058  lwc1        $f13, 0x58($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 88), 0x2b1d98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AF698_0x2af698, 0x2af698u, 0x2b1d9cu)) {
        return;
    }
    ctx->pc = 0x2B1D9Cu;
label_2b1d9c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x2b1d9c: 0x8603005c  lh          $v1, 0x5C($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 92), ctx->pc = 0x2B1D9Cu)))));
        // 0x2b1da0: 0x8602005e  lh          $v0, 0x5E($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 94), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2B1DA0u)))));
        // 0x2b1da4: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x2b1da8: 0x0  nop
        // NOP
        // 0x2b1dac: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x2b1db0: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x2b1db4: 0x0  nop
        // NOP
        // 0x2b1db8: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x2b1dbc: 0xc0abd9a  jal         func_2AF668
        SET_GPR_U32(ctx, 31, 0x2B1DC4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x2b1dc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AF668_0x2af668, 0x2af668u, 0x2b1dc4u)) {
        return;
    }
label_2b1dc4:
    // 0x2b1dc4: 0x82050060  lb          $a1, 0x60($s0)
    ctx->pc = 0x2b1dc4u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 96), 0x2b1dc4u));
    // 0x2b1dc8: 0x1000001d  b           . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x2b1dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b1dcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b1dc8) {
            ctx->pc = 0x2B1E40u;
            goto label_2b1e40;
        }
    }
label_2b1dd0:
    // 0x2b1dd0: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2b1dd0u;
    {
        const bool branch_taken_0x2b1dd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B1DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1DD0u;
        // 0x2b1dd4: 0x860300ae  lh          $v1, 0xAE($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 174), 0x2b1dd4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1dd0) {
            ctx->pc = 0x2B1E50u;
            goto label_2b1e50;
        }
    }
    ctx->pc = 0x2B1DD8u;
    {
        uint64_t bb_r2 = 0;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x2b1dd8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b1ddc: 0x860200b0  lh          $v0, 0xB0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 176), ctx->pc = 0x2B1DDCu)))));
        // 0x2b1de0: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x2b1de4: 0x0  nop
        // NOP
        // 0x2b1de8: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x2b1dec: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x2b1df0: 0x0  nop
        // NOP
        // 0x2b1df4: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x2b1df8: 0xc0abd96  jal         func_2AF658
        SET_GPR_U32(ctx, 31, 0x2B1E00u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x2b1dfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cMessDrawFont_setDrawPos_0x2af658, 0x2af658u, 0x2b1e00u)) {
        return;
    }
label_2b1e00:
    // 0x2b1e00: 0xc60c0054  lwc1        $f12, 0x54($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 84), 0x2b1e00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2b1e04: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1e08: 0xc0abda6  jal         func_2AF698
    SET_GPR_U32(ctx, 31, 0x2B1E10u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1E08u;
    // 0x2b1e0c: 0xc60d0058  lwc1        $f13, 0x58($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 88), 0x2b1e0cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AF698_0x2af698, 0x2af698u, 0x2b1e10u)) {
        return;
    }
    ctx->pc = 0x2B1E10u;
label_2b1e10:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x2b1e10: 0x8603005c  lh          $v1, 0x5C($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 92), ctx->pc = 0x2B1E10u)))));
        // 0x2b1e14: 0x8602005e  lh          $v0, 0x5E($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 94), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2B1E14u)))));
        // 0x2b1e18: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x2b1e1c: 0x0  nop
        // NOP
        // 0x2b1e20: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x2b1e24: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x2b1e28: 0x0  nop
        // NOP
        // 0x2b1e2c: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x2b1e30: 0xc0abd9a  jal         func_2AF668
        SET_GPR_U32(ctx, 31, 0x2B1E38u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x2b1e34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AF668_0x2af668, 0x2af668u, 0x2b1e38u)) {
        return;
    }
label_2b1e38:
    // 0x2b1e38: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1e3c: 0x24050004  addiu       $a1, $zero, 0x4
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2b1e40:
    // 0x2b1e40: 0xc0abdaa  jal         func_2AF6A8
    SET_GPR_U32(ctx, 31, 0x2B1E48u);
    // 0x2b1e44: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AF6A8_0x2af6a8, 0x2af6a8u, 0x2b1e48u)) {
        return;
    }
    ctx->pc = 0x2B1E48u;
label_2b1e48:
    // 0x2b1e48: 0x10000025  b           . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x2b1e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b1e4c: 0x26517510  addiu       $s1, $s2, 0x7510 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 29968));
        if (branch_taken_0x2b1e48) {
            ctx->pc = 0x2B1EE0u;
            goto label_2b1ee0;
        }
    }
    ctx->pc = 0x2B1E50u;
label_2b1e50:
    {
        uint64_t bb_r2 = 0;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x2b1e50: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b1e54: 0x860200b0  lh          $v0, 0xB0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 176), ctx->pc = 0x2B1E54u)))));
        // 0x2b1e58: 0x44836000  mtc1        $v1, $f12
        { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x2b1e5c: 0x0  nop
        // NOP
        // 0x2b1e60: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x2b1e64: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x2b1e68: 0x0  nop
        // NOP
        // 0x2b1e6c: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x2b1e70: 0xc0abd96  jal         func_2AF658
        SET_GPR_U32(ctx, 31, 0x2B1E78u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x2b1e74: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &cMessDrawFont_setDrawPos_0x2af658, 0x2af658u, 0x2b1e78u)) {
        return;
    }
label_2b1e78:
    // 0x2b1e78: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1e7c: 0x24050004  addiu       $a1, $zero, 0x4
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b1e80: 0xc0abdaa  jal         func_2AF6A8
    SET_GPR_U32(ctx, 31, 0x2B1E88u);
    // 0x2b1e84: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AF6A8_0x2af6a8, 0x2af6a8u, 0x2b1e88u)) {
        return;
    }
label_2b1e88:
    // 0x2b1e88: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x2b1e8c: 0x8c437a0c  lw          $v1, 0x7A0C($v0)
    ctx->pc = 0x2b1e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x747A0Cu));
    // 0x2b1e90: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x2b1e90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b1e90) {
            ctx->pc = 0x2B1EBCu;
            goto label_2b1ebc;
        }
    }
    ctx->pc = 0x2B1E98u;
    {
        uint64_t bb_r1 = 0;
        // 0x2b1e98: 0x3c013f66  lui         $at, 0x3F66
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16230 << 16)))));
        // 0x2b1e9c: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x2b1ea0: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x2b1ea4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2b1ea8: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x2b1eac: 0xc0abda6  jal         func_2AF698
        SET_GPR_U32(ctx, 31, 0x2B1EB4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2b1eb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AF698_0x2af698, 0x2af698u, 0x2b1eb4u)) {
        return;
    }
    ctx->pc = 0x2B1EB4u;
label_2b1eb4:
    // 0x2b1eb4: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x2b1eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b1eb8: 0x26517510  addiu       $s1, $s2, 0x7510 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 29968));
        if (branch_taken_0x2b1eb4) {
            ctx->pc = 0x2B1EE0u;
            goto label_2b1ee0;
        }
    }
    ctx->pc = 0x2B1EBCu;
label_2b1ebc:
    {
        uint64_t bb_r1 = 0;
        // 0x2b1ebc: 0x3c013f66  lui         $at, 0x3F66
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16230 << 16)))));
        // 0x2b1ec0: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x2b1ec4: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x2b1ec8: 0x3c013f8c  lui         $at, 0x3F8C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16268 << 16)))));
        // 0x2b1ecc: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x2b1ed0: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x2b1ed4: 0xc0abda6  jal         func_2AF698
        SET_GPR_U32(ctx, 31, 0x2B1EDCu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2b1ed8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AF698_0x2af698, 0x2af698u, 0x2b1edcu)) {
        return;
    }
label_2b1edc:
    // 0x2b1edc: 0x26517510  addiu       $s1, $s2, 0x7510
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 29968));
label_2b1ee0:
    // 0x2b1ee0: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b1ee4: 0xc0abdae  jal         func_2AF6B8
    SET_GPR_U32(ctx, 31, 0x2B1EECu);
    // 0x2b1ee8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AF6B8_0x2af6b8, 0x2af6b8u, 0x2b1eecu)) {
        return;
    }
label_2b1eec:
    // 0x2b1eec: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1ef0: 0xc0abdb8  jal         func_2AF6E0
    SET_GPR_U32(ctx, 31, 0x2B1EF8u);
    // 0x2b1ef4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AF6E0_0x2af6e0, 0x2af6e0u, 0x2b1ef8u)) {
        return;
    }
    ctx->pc = 0x2B1EF8u;
label_2b1ef8:
    {
        uint64_t bb_r2 = 0;
        // 0x2b1ef8: 0x8e020014  lw          $v0, 0x14($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 20), ctx->pc = 0x2B1EF8u)))));
        // 0x2b1efc: 0x2117a  dsrl        $v0, $v0, 5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 5));
        // 0x2b1f00: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b1f04: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2b1f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2b1f08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b1f04) {
            ctx->pc = 0x2B1F1Cu;
            goto label_2b1f1c;
        }
    }
    // 0x2b1f0c: 0x86050094  lh          $a1, 0x94($s0)
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 148), 0x2b1f0cu));
    // 0x2b1f10: 0xc0abdc2  jal         func_2AF708
    SET_GPR_U32(ctx, 31, 0x2B1F18u);
    // 0x2b1f14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AF708_0x2af708, 0x2af708u, 0x2b1f18u)) {
        return;
    }
label_2b1f18:
    // 0x2b1f18: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2b1f1c:
    // 0x2b1f1c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1f20: 0xc0abdca  jal         func_2AF728
    SET_GPR_U32(ctx, 31, 0x2B1F28u);
    // 0x2b1f24: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cMessDrawFont_draw_0x2af728, 0x2af728u, 0x2b1f28u)) {
        return;
    }
label_2b1f28:
    // 0x2b1f28: 0x920300a4  lbu         $v1, 0xA4($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 164), 0x2b1f28u));
    // 0x2b1f2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2b1f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b1f30: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x2b1f30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2b1f34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b1f30) {
            ctx->pc = 0x2B1F5Cu;
            goto label_2b1f5c;
        }
    }
    // 0x2b1f38: 0xc0abdb8  jal         func_2AF6E0
    SET_GPR_U32(ctx, 31, 0x2B1F40u);
    // 0x2b1f3c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AF6E0_0x2af6e0, 0x2af6e0u, 0x2b1f40u)) {
        return;
    }
label_2b1f40:
    // 0x2b1f40: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1f44: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1f48: 0xc0abdca  jal         func_2AF728
    SET_GPR_U32(ctx, 31, 0x2B1F50u);
    // 0x2b1f4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cMessDrawFont_draw_0x2af728, 0x2af728u, 0x2b1f50u)) {
        return;
    }
label_2b1f50:
    // 0x2b1f50: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1f54: 0xc0abdb8  jal         func_2AF6E0
    SET_GPR_U32(ctx, 31, 0x2B1F5Cu);
    // 0x2b1f58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AF6E0_0x2af6e0, 0x2af6e0u, 0x2b1f5cu)) {
        return;
    }
    ctx->pc = 0x2B1F5Cu;
label_2b1f5c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b1f5c: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2B1F5Cu));
        // 0x2b1f60: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2B1F60u));
        // 0x2b1f64: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2B1F64u));
        // 0x2b1f68: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2B1F68u));
    }
    // 0x2b1f6c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2b1f70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B1F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2b1f74: 0x0  nop
    // NOP
    // 0x2b1f78: 0xac820000  sw          $v0, 0x0($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2), 0x2b1f78u);
    // 0x2b1f7c: 0x0  nop
    // NOP
    ctx->pc = 0x2b1f80u;
}