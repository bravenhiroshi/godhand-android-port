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

// Function: cSnd_SeCall_2CBA48
// Address: 0x2cba48 - 0x2cbba0
void cSnd_SeCall_2CBA48_0x2cba48(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cSnd_SeCall_2CBA48_0x2cba48");
#endif

    if (__builtin_expect(ctx->pc != 0x2cba48u, 0)) {
        switch (ctx->pc) {
            case 0x2cbab8u: goto label_2cbab8;
            case 0x2cbad4u: goto label_2cbad4;
            case 0x2cbaf0u: goto label_2cbaf0;
            case 0x2cbafcu: goto label_2cbafc;
            case 0x2cbb24u: goto label_2cbb24;
            case 0x2cbb2cu: goto label_2cbb2c;
            case 0x2cbb3cu: goto label_2cbb3c;
            case 0x2cbb60u: goto label_2cbb60;
            default: break;
        }
    }

    ctx->pc = 0x2cba48u;

    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2cba48: 0x27bdff50  addiu       $sp, $sp, -0xB0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967120)))));
        // 0x2cba4c: 0x63400  sll         $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 16)))));
        // 0x2cba50: 0x7fb000a0  sq          $s0, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CBA50u);
        // 0x2cba54: 0x52c00  sll         $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 16)))));
        // 0x2cba58: 0x7fb30070  sq          $s3, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CBA58u);
        // 0x2cba5c: 0x63403  sra         $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 16)))));
        // 0x2cba60: 0x7fb40060  sq          $s4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CBA60u);
        // 0x2cba64: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cba68: 0x7fb50050  sq          $s5, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CBA68u);
        // 0x2cba6c: 0x100802d  daddu       $s0, $t0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cba70: 0x7fb60040  sq          $s6, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CBA70u);
        // 0x2cba74: 0xe0a82d  daddu       $s5, $a3, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cba78: 0x7fb70030  sq          $s7, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CBA78u);
        // 0x2cba7c: 0x120b02d  daddu       $s6, $t1, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cba80: 0x7fbe0020  sq          $fp, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CBA80u);
        // 0x2cba84: 0x140b82d  daddu       $s7, $t2, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cba88: 0x7fb10090  sq          $s1, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CBA88u);
        // 0x2cba8c: 0x160f02d  daddu       $fp, $t3, $zero
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cba90: 0x7fb20080  sq          $s2, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CBA90u);
        // 0x2cba94: 0x5a403  sra         $s4, $a1, 16
        SET_GPR_S32(ctx, 20, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r5)), 16));
        // 0x2cba98: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CBA98u);
        // 0x2cba9c: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2cbaa0: 0x1682001d  bne         $s4, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2cbaa0u;
    {
        const bool branch_taken_0x2cbaa0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x2CBAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBAA0u;
        // 0x2cbaa4: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6), 0x2cbaa4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbaa0) {
            ctx->pc = 0x2CBB18u;
            goto label_2cbb18;
        }
    }
    // 0x2cbaa8: 0x52000008  beql        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2cbaa8u;
    {
        const bool branch_taken_0x2cbaa8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbaa8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CBAA8u;
            // 0x2cbaac: 0x8ea50564  lw          $a1, 0x564($s5) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 1380), 0x2cbaacu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CBACCu;
            goto label_2cbacc;
        }
    }
    // 0x2cbab0: 0xc0b2cea  jal         func_2CB3A8
    SET_GPR_U32(ctx, 31, 0x2CBAB8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBAB0u;
    // 0x2cbab4: 0x8e050564  lw          $a1, 0x564($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x2cbab4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_getEmSeGroupOwner_0x2cb3a8, 0x2cb3a8u, 0x2cbab8u)) {
        return;
    }
label_2cbab8:
    // 0x2cbab8: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbabc: 0x5a200008  blezl       $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2cbabcu;
    {
        const bool branch_taken_0x2cbabc = (GPR_S64(ctx, 17) <= 0);
        if (branch_taken_0x2cbabc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CBABCu;
            // 0x2cbac0: 0x96110300  lhu         $s1, 0x300($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 17, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 768), 0x2cbac0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CBAE0u;
            goto label_2cbae0;
        }
    }
    ctx->pc = 0x2CBAC4u;
    // 0x2cbac4: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2cbac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2cbac8: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x2cbac4) {
            ctx->pc = 0x2CBAE4u;
            goto label_2cbae4;
        }
    }
label_2cbacc:
    // 0x2cbacc: 0xc0b2cea  jal         func_2CB3A8
    SET_GPR_U32(ctx, 31, 0x2CBAD4u);
    // 0x2cbad0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_getEmSeGroupOwner_0x2cb3a8, 0x2cb3a8u, 0x2cbad4u)) {
        return;
    }
label_2cbad4:
    // 0x2cbad4: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbad8: 0x5a200001  blezl       $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2cbad8u;
    {
        const bool branch_taken_0x2cbad8 = (GPR_S64(ctx, 17) <= 0);
        if (branch_taken_0x2cbad8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CBAD8u;
            // 0x2cbadc: 0x96b10300  lhu         $s1, 0x300($s5) (Delay Slot)
            SET_GPR_ZE32(ctx, 17, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 21), 768), 0x2cbadcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CBAE0u;
            goto label_2cbae0;
        }
    }
label_2cbae0:
    // 0x2cbae0: 0x3c020045  lui         $v0, 0x45
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
label_2cbae4:
    // 0x2cbae4: 0x902d  daddu       $s2, $zero, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbae8: 0x2450ce48  addiu       $s0, $v0, -0x31B8
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954568));
    // 0x2cbaec: 0x0  nop
    // NOP
label_2cbaf0:
    // 0x2cbaf0: 0x8e050000  lw          $a1, 0x0($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x2cbaf0u));
    // 0x2cbaf4: 0xc0b312e  jal         func_2CC4B8
    SET_GPR_U32(ctx, 31, 0x2CBAFCu);
    // 0x2cbaf8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_GetSeData_0x2cc4b8, 0x2cc4b8u, 0x2cbafcu)) {
        return;
    }
label_2cbafc:
    // 0x2cbafc: 0x8c43003c  lw          $v1, 0x3C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 60), 0x2cbafcu));
    // 0x2cbb00: 0x50710001  beql        $v1, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2cbb00u;
    {
        const bool branch_taken_0x2cbb00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        if (branch_taken_0x2cbb00) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CBB00u;
            // 0x2cbb04: 0x86140000  lh          $s4, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 20, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 0), 0x2cbb04u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CBB08u;
            goto label_2cbb08;
        }
    }
    ctx->pc = 0x2CBB08u;
label_2cbb08:
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2cbb08: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x2cbb0c: 0x2e42000c  sltiu       $v0, $s2, 0xC
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r18 < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x2cbb10: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x2cbb10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2cbb14: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        if (branch_taken_0x2cbb10) {
            ctx->pc = 0x2CBAF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cbaf0;
        }
    }
label_2cbb18:
    // 0x2cbb18: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbb1c: 0xc0b312e  jal         func_2CC4B8
    SET_GPR_U32(ctx, 31, 0x2CBB24u);
    // 0x2cbb20: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_GetSeData_0x2cc4b8, 0x2cc4b8u, 0x2cbb24u)) {
        return;
    }
label_2cbb24:
    // 0x2cbb24: 0xc0b3f1a  jal         func_2CFC68
    SET_GPR_U32(ctx, 31, 0x2CBB2Cu);
    // 0x2cbb28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSeData_IsAlive_0x2cfc68, 0x2cfc68u, 0x2cbb2cu)) {
        return;
    }
    ctx->pc = 0x2CBB2Cu;
label_2cbb2c:
    // 0x2cbb2c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x2cbb2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2cbb30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2cbb2c) {
            ctx->pc = 0x2CBB6Cu;
            goto label_2cbb6c;
        }
    }
    // 0x2cbb34: 0xc0b2fb0  jal         func_2CBEC0
    SET_GPR_U32(ctx, 31, 0x2CBB3Cu);
    // 0x2cbb38: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_AllocVoice_0x2cbec0, 0x2cbec0u, 0x2cbb3cu)) {
        return;
    }
label_2cbb3c:
    // 0x2cbb3c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2cbb3cu;
    {
        const bool branch_taken_0x2cbb3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBB3Cu;
        // 0x2cbb40: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2cbb40u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbb3c) {
            ctx->pc = 0x2CBB68u;
            goto label_2cbb68;
        }
    }
    // 0x2cbb44: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbb48: 0x280282d  daddu       $a1, $s4, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbb4c: 0x2a0382d  daddu       $a3, $s5, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbb50: 0x2c0402d  daddu       $t0, $s6, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbb54: 0x2e0482d  daddu       $t1, $s7, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbb58: 0xc0b3746  jal         func_2CDD18
    SET_GPR_U32(ctx, 31, 0x2CBB60u);
    // 0x2cbb5c: 0x3c0502d  daddu       $t2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSndSeVoice_Bind_0x2cdd18, 0x2cdd18u, 0x2cbb60u)) {
        return;
    }
label_2cbb60:
    // 0x2cbb60: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2cbb60u;
    {
        const bool branch_taken_0x2cbb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBB60u;
        // 0x2cbb64: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x2cbb64u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbb60) {
            ctx->pc = 0x2CBB70u;
            goto label_2cbb70;
        }
    }
label_2cbb68:
    // 0x2cbb68: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2cbb6c:
    // 0x2cbb6c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2cbb6cu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x2cbb6cu));
label_2cbb70:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2cbb70: 0x7bb10090  lq          $s1, 0x90($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x2CBB70u));
        // 0x2cbb74: 0x7bb20080  lq          $s2, 0x80($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x2CBB74u));
        // 0x2cbb78: 0x7bb30070  lq          $s3, 0x70($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x2CBB78u));
        // 0x2cbb7c: 0x7bb40060  lq          $s4, 0x60($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2CBB7Cu));
        // 0x2cbb80: 0x7bb50050  lq          $s5, 0x50($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2CBB80u));
        // 0x2cbb84: 0x7bb60040  lq          $s6, 0x40($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2CBB84u));
        // 0x2cbb88: 0x7bb70030  lq          $s7, 0x30($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2CBB88u));
        // 0x2cbb8c: 0x7bbe0020  lq          $fp, 0x20($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2CBB8Cu));
        // 0x2cbb90: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2CBB90u));
    }
    // 0x2cbb94: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2cbb98: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CBB94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2cbb9c: 0x0  nop
    // NOP
    ctx->pc = 0x2cbba0u;
}