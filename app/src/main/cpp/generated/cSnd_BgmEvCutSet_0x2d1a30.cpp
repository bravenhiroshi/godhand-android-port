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

// Function: cSnd_BgmEvCutSet
// Address: 0x2d1a30 - 0x2d1b70
void cSnd_BgmEvCutSet_0x2d1a30(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cSnd_BgmEvCutSet_0x2d1a30");
#endif

    if (__builtin_expect(ctx->pc != 0x2d1a30u, 0)) {
        switch (ctx->pc) {
            case 0x2d1a60u: goto label_2d1a60;
            case 0x2d1a68u: goto label_2d1a68;
            case 0x2d1a78u: goto label_2d1a78;
            case 0x2d1a84u: goto label_2d1a84;
            case 0x2d1aa0u: goto label_2d1aa0;
            case 0x2d1aa8u: goto label_2d1aa8;
            case 0x2d1ab4u: goto label_2d1ab4;
            case 0x2d1aecu: goto label_2d1aec;
            case 0x2d1b14u: goto label_2d1b14;
            case 0x2d1b34u: goto label_2d1b34;
            default: break;
        }
    }

    ctx->pc = 0x2d1a30u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2d1a30: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x2d1a34: 0x7fb10050  sq          $s1, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1A34u);
        // 0x2d1a38: 0x7fb20040  sq          $s2, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1A38u);
        // 0x2d1a3c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d1a40: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d1a44: 0x7fb00060  sq          $s0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1A44u);
        // 0x2d1a48: 0x7fb30030  sq          $s3, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1A48u);
        // 0x2d1a4c: 0x7fb40020  sq          $s4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1A4Cu);
        // 0x2d1a50: 0x7fb50010  sq          $s5, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1A50u);
        // 0x2d1a54: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1A54u);
        // 0x2d1a58: 0xc0b4b66  jal         func_2D2D98
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2D1A60u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2d1a5c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_GetBgmData_0x2d2d98, 0x2d2d98u, 0x2d1a60u)) {
        return;
    }
label_2d1a60:
    // 0x2d1a60: 0xc0b3fda  jal         func_2CFF68
    SET_GPR_U32(ctx, 31, 0x2D1A68u);
    // 0x2d1a64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cBgmData_IsReady_0x2cff68, 0x2cff68u, 0x2d1a68u)) {
        return;
    }
    ctx->pc = 0x2D1A68u;
label_2d1a68:
    // 0x2d1a68: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    {
        const bool branch_taken_0x2d1a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2d1a6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d1a68) {
            ctx->pc = 0x2D1B48u;
            goto label_2d1b48;
        }
    }
    // 0x2d1a70: 0xc0b4b66  jal         func_2D2D98
    SET_GPR_U32(ctx, 31, 0x2D1A78u);
    // 0x2d1a74: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_GetBgmData_0x2d2d98, 0x2d2d98u, 0x2d1a78u)) {
        return;
    }
label_2d1a78:
    // 0x2d1a78: 0x802d  daddu       $s0, $zero, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1a7c: 0xc0b413e  jal         func_2D04F8
    SET_GPR_U32(ctx, 31, 0x2D1A84u);
    // 0x2d1a80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cBgmData_GetHeadPtr_0x2d04f8, 0x2d04f8u, 0x2d1a84u)) {
        return;
    }
    ctx->pc = 0x2D1A84u;
label_2d1a84:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r19 = 0;
        // 0x2d1a84: 0x40982d  daddu       $s3, $v0, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2d1a88: 0x8e620000  lw          $v0, 0x0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x2D1A88u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x2d1a8c: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    {
        const bool branch_taken_0x2d1a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2d1a90: 0x24150080  addiu       $s5, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        if (branch_taken_0x2d1a8c) {
            ctx->pc = 0x2D1B48u;
            goto label_2d1b48;
        }
    }
    // 0x2d1a94: 0x26540001  addiu       $s4, $s2, 0x1
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d1a98: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1a9c: 0x0  nop
    // NOP
label_2d1aa0:
    // 0x2d1aa0: 0xc0b4b66  jal         func_2D2D98
    SET_GPR_U32(ctx, 31, 0x2D1AA8u);
    // 0x2d1aa4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_GetBgmData_0x2d2d98, 0x2d2d98u, 0x2d1aa8u)) {
        return;
    }
label_2d1aa8:
    // 0x2d1aa8: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1aac: 0xc0b414a  jal         func_2D0528
    SET_GPR_U32(ctx, 31, 0x2D1AB4u);
    // 0x2d1ab0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cBgmData_GetTblPtr_0x2d0528, 0x2d0528u, 0x2d1ab4u)) {
        return;
    }
label_2d1ab4:
    // 0x2d1ab4: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1ab8: 0x5060001f  beql        $v1, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x2d1ab8u;
    {
        const bool branch_taken_0x2d1ab8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d1ab8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1AB8u;
            // 0x2d1abc: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x2d1abcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1B38u;
            goto label_2d1b38;
        }
    }
    // 0x2d1ac0: 0x9062000b  lbu         $v0, 0xB($v1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 11), 0x2d1ac0u));
    // 0x2d1ac4: 0x5055001c  beql        $v0, $s5, . + 4 + (0x1C << 2)
    ctx->pc = 0x2d1ac4u;
    {
        const bool branch_taken_0x2d1ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x2d1ac4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1AC4u;
            // 0x2d1ac8: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x2d1ac8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1B38u;
            goto label_2d1b38;
        }
    }
    // 0x2d1acc: 0x90640011  lbu         $a0, 0x11($v1)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 17), 0x2d1accu));
    // 0x2d1ad0: 0x54920008  bnel        $a0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x2d1ad0u;
    {
        const bool branch_taken_0x2d1ad0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 18));
        if (branch_taken_0x2d1ad0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1AD0u;
            // 0x2d1ad4: 0x90620012  lbu         $v0, 0x12($v1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 18), 0x2d1ad4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1AF4u;
            goto label_2d1af4;
        }
    }
    // 0x2d1ad8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1adc: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d1ae0: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1ae4: 0xc0b4740  jal         func_2D1D00
    SET_GPR_U32(ctx, 31, 0x2D1AECu);
    // 0x2d1ae8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_BgmEvStart_0x2d1d00, 0x2d1d00u, 0x2d1aecu)) {
        return;
    }
label_2d1aec:
    // 0x2d1aec: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2d1aecu;
    {
        const bool branch_taken_0x2d1aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1AECu;
        // 0x2d1af0: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x2d1af0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1aec) {
            ctx->pc = 0x2D1B38u;
            goto label_2d1b38;
        }
    }
label_2d1af4:
    // 0x2d1af4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2d1af4u;
    {
        const bool branch_taken_0x2d1af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d1af4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1AF4u;
            // 0x2d1af8: 0x90620012  lbu         $v0, 0x12($v1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 18), 0x2d1af8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1B1Cu;
            goto label_2d1b1c;
        }
    }
    // 0x2d1afc: 0x5494000e  bnel        $a0, $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x2d1afcu;
    {
        const bool branch_taken_0x2d1afc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 20));
        if (branch_taken_0x2d1afc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1AFCu;
            // 0x2d1b00: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x2d1b00u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1B38u;
            goto label_2d1b38;
        }
    }
    // 0x2d1b04: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1b08: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d1b0c: 0xc0b471e  jal         func_2D1C78
    SET_GPR_U32(ctx, 31, 0x2D1B14u);
    // 0x2d1b10: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_BgmEvSet_0x2d1c78, 0x2d1c78u, 0x2d1b14u)) {
        return;
    }
label_2d1b14:
    // 0x2d1b14: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2d1b14u;
    {
        const bool branch_taken_0x2d1b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1B14u;
        // 0x2d1b18: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x2d1b18u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1b14) {
            ctx->pc = 0x2D1B38u;
            goto label_2d1b38;
        }
    }
label_2d1b1c:
    // 0x2d1b1c: 0x54520006  bnel        $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2d1b1cu;
    {
        const bool branch_taken_0x2d1b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x2d1b1c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1B1Cu;
            // 0x2d1b20: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x2d1b20u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1B38u;
            goto label_2d1b38;
        }
    }
    // 0x2d1b24: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1b28: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d1b2c: 0xc0b471e  jal         func_2D1C78
    SET_GPR_U32(ctx, 31, 0x2D1B34u);
    // 0x2d1b30: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_BgmEvSet_0x2d1c78, 0x2d1c78u, 0x2d1b34u)) {
        return;
    }
label_2d1b34:
    // 0x2d1b34: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2d1b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x2d1b34u));
label_2d1b38:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2d1b38: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x2d1b3c: 0x202102b  sltu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r16 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2d1b40: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    {
        const bool branch_taken_0x2d1b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2d1b44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d1b40) {
            ctx->pc = 0x2D1AA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d1aa0;
        }
    }
    ctx->pc = 0x2D1B48u;
label_2d1b48:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d1b48: 0x7bb00060  lq          $s0, 0x60($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2D1B48u));
        // 0x2d1b4c: 0x7bb10050  lq          $s1, 0x50($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2D1B4Cu));
        // 0x2d1b50: 0x7bb20040  lq          $s2, 0x40($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2D1B50u));
        // 0x2d1b54: 0x7bb30030  lq          $s3, 0x30($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2D1B54u));
        // 0x2d1b58: 0x7bb40020  lq          $s4, 0x20($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2D1B58u));
        // 0x2d1b5c: 0x7bb50010  lq          $s5, 0x10($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2D1B5Cu));
        // 0x2d1b60: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2D1B60u));
    }
    // 0x2d1b64: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2d1b68: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D1B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2d1b6c: 0x0  nop
    // NOP
    ctx->pc = 0x2d1b70u;
}