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

// Function: func_00312B00
// Address: 0x312b00 - 0x312db8
void func_00312B00_0x312b00(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00312B00_0x312b00");
#endif

    if (__builtin_expect(ctx->pc != 0x312b00u, 0)) {
        switch (ctx->pc) {
            case 0x312becu: goto label_312bec;
            case 0x312bfcu: goto label_312bfc;
            case 0x312c0cu: goto label_312c0c;
            case 0x312c1cu: goto label_312c1c;
            case 0x312c2cu: goto label_312c2c;
            case 0x312c3cu: goto label_312c3c;
            case 0x312c4cu: goto label_312c4c;
            case 0x312c80u: goto label_312c80;
            case 0x312c8cu: goto label_312c8c;
            case 0x312ca4u: goto label_312ca4;
            case 0x312ce0u: goto label_312ce0;
            case 0x312d1cu: goto label_312d1c;
            case 0x312d40u: goto label_312d40;
            case 0x312d58u: goto label_312d58;
            case 0x312d60u: goto label_312d60;
            case 0x312d7cu: goto label_312d7c;
            default: break;
        }
    }

    ctx->pc = 0x312b00u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x312b00: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x312b04: 0x24020374  addiu       $v0, $zero, 0x374
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 884));
        // 0x312b08: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x312B08u);
        // 0x312b0c: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x312B0Cu);
        // 0x312b10: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x312b14: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x312B14u);
        // 0x312b18: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x312b1c: 0x12020045  beq         $s0, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x312b1cu;
    {
        const bool branch_taken_0x312b1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x312B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312B1Cu;
        // 0x312b20: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x312b20u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x312b1c) {
            ctx->pc = 0x312C34u;
            goto label_312c34;
        }
    }
    // 0x312b24: 0x2a020375  slti        $v0, $s0, 0x375
    ctx->pc = 0x312b24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)885) ? 1 : 0);
    // 0x312b28: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x312b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x312b2c: 0x24020212  addiu       $v0, $zero, 0x212 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 530));
        if (branch_taken_0x312b28) {
            ctx->pc = 0x312B8Cu;
            goto label_312b8c;
        }
    }
    ctx->pc = 0x312B30u;
    // 0x312b30: 0x12020030  beq         $s0, $v0, . + 4 + (0x30 << 2)
    {
        const bool branch_taken_0x312b30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x312b34: 0x2a020213  slti        $v0, $s0, 0x213 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)531) ? 1 : 0);
        if (branch_taken_0x312b30) {
            ctx->pc = 0x312BF4u;
            goto label_312bf4;
        }
    }
    ctx->pc = 0x312B38u;
    // 0x312b38: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x312b38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x312b3c: 0x24020257  addiu       $v0, $zero, 0x257 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 599));
        if (branch_taken_0x312b38) {
            ctx->pc = 0x312B58u;
            goto label_312b58;
        }
    }
    ctx->pc = 0x312B40u;
    // 0x312b40: 0x12000026  beqz        $s0, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x312b40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x312b44: 0x24020101  addiu       $v0, $zero, 0x101 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
        if (branch_taken_0x312b40) {
            ctx->pc = 0x312BDCu;
            goto label_312bdc;
        }
    }
    ctx->pc = 0x312B48u;
    // 0x312b48: 0x12020026  beq         $s0, $v0, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x312b48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x312b48) {
            ctx->pc = 0x312BE4u;
            goto label_312be4;
        }
    }
    ctx->pc = 0x312B50u;
    // 0x312b50: 0x1000003c  b           . + 4 + (0x3C << 2)
    {
        const bool branch_taken_0x312b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x312b50) {
            ctx->pc = 0x312C44u;
            goto label_312c44;
        }
    }
    ctx->pc = 0x312B58u;
label_312b58:
    // 0x312b58: 0x1202002e  beq         $s0, $v0, . + 4 + (0x2E << 2)
    {
        const bool branch_taken_0x312b58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x312b5c: 0x2a020258  slti        $v0, $s0, 0x258 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)600) ? 1 : 0);
        if (branch_taken_0x312b58) {
            ctx->pc = 0x312C14u;
            goto label_312c14;
        }
    }
    ctx->pc = 0x312B60u;
    // 0x312b60: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x312b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x312b64: 0x24020253  addiu       $v0, $zero, 0x253 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 595));
        if (branch_taken_0x312b60) {
            ctx->pc = 0x312B78u;
            goto label_312b78;
        }
    }
    ctx->pc = 0x312B68u;
    // 0x312b68: 0x12020026  beq         $s0, $v0, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x312b68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x312b68) {
            ctx->pc = 0x312C04u;
            goto label_312c04;
        }
    }
    ctx->pc = 0x312B70u;
    // 0x312b70: 0x10000034  b           . + 4 + (0x34 << 2)
    {
        const bool branch_taken_0x312b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x312b70) {
            ctx->pc = 0x312C44u;
            goto label_312c44;
        }
    }
label_312b78:
    // 0x312b78: 0x2402036e  addiu       $v0, $zero, 0x36E
    ctx->pc = 0x312b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 878));
    // 0x312b7c: 0x12020029  beq         $s0, $v0, . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x312b7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x312b7c) {
            ctx->pc = 0x312C24u;
            goto label_312c24;
        }
    }
    ctx->pc = 0x312B84u;
    // 0x312b84: 0x1000002f  b           . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x312b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x312b84) {
            ctx->pc = 0x312C44u;
            goto label_312c44;
        }
    }
label_312b8c:
    // 0x312b8c: 0x24021200  addiu       $v0, $zero, 0x1200
    ctx->pc = 0x312b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4608));
    // 0x312b90: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x312b90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x312b94: 0x2a021201  slti        $v0, $s0, 0x1201 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4609) ? 1 : 0);
        if (branch_taken_0x312b90) {
            ctx->pc = 0x312BDCu;
            goto label_312bdc;
        }
    }
    ctx->pc = 0x312B98u;
    // 0x312b98: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x312b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x312b9c: 0x24020628  addiu       $v0, $zero, 0x628 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1576));
        if (branch_taken_0x312b98) {
            ctx->pc = 0x312BB8u;
            goto label_312bb8;
        }
    }
    ctx->pc = 0x312BA0u;
    // 0x312ba0: 0x1202001c  beq         $s0, $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x312ba0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x312ba4: 0x24021100  addiu       $v0, $zero, 0x1100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4352));
        if (branch_taken_0x312ba0) {
            ctx->pc = 0x312C14u;
            goto label_312c14;
        }
    }
    ctx->pc = 0x312BA8u;
    // 0x312ba8: 0x12020029  beq         $s0, $v0, . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x312ba8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x312bac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x312ba8) {
            ctx->pc = 0x312C50u;
            goto label_312c50;
        }
    }
    ctx->pc = 0x312BB0u;
    // 0x312bb0: 0x10000024  b           . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x312bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x312bb0) {
            ctx->pc = 0x312C44u;
            goto label_312c44;
        }
    }
    ctx->pc = 0x312BB8u;
label_312bb8:
    {
        uint64_t bb_r2 = 0;
        // 0x312bb8: 0x3402ff01  ori         $v0, $zero, 0xFF01
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65281));
        // 0x312bbc: 0x202102a  slt         $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x312bc0: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x312bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x312bc4: 0x3402ff02  ori         $v0, $zero, 0xFF02 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65282);
        if (branch_taken_0x312bc0) {
            ctx->pc = 0x312C44u;
            goto label_312c44;
        }
    }
    // 0x312bc8: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x312bc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x312bcc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x312bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x312bd0: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x312bcc) {
            ctx->pc = 0x312BDCu;
            goto label_312bdc;
        }
    }
    ctx->pc = 0x312BD4u;
    // 0x312bd4: 0x1602001b  bne         $s0, $v0, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x312bd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x312bd4) {
            ctx->pc = 0x312C44u;
            goto label_312c44;
        }
    }
    ctx->pc = 0x312BDCu;
label_312bdc:
    // 0x312bdc: 0x1000001c  b           . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x312bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x312be0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x312bdc) {
            ctx->pc = 0x312C50u;
            goto label_312c50;
        }
    }
label_312be4:
    // 0x312be4: 0xc0c4bdc  jal         func_312F70
    SET_GPR_U32(ctx, 31, 0x312BECu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00312F70_0x312f70, 0x312f70u, 0x312becu)) {
        return;
    }
    ctx->pc = 0x312BECu;
label_312bec:
    // 0x312bec: 0x10000018  b           . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x312bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x312bf0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x312bec) {
            ctx->pc = 0x312C50u;
            goto label_312c50;
        }
    }
label_312bf4:
    // 0x312bf4: 0xc0c4c84  jal         func_313210
    SET_GPR_U32(ctx, 31, 0x312BFCu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00313210_0x313210, 0x313210u, 0x312bfcu)) {
        return;
    }
    ctx->pc = 0x312BFCu;
label_312bfc:
    // 0x312bfc: 0x10000014  b           . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x312bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x312c00: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x312bfc) {
            ctx->pc = 0x312C50u;
            goto label_312c50;
        }
    }
label_312c04:
    // 0x312c04: 0xc0c4cb4  jal         func_3132D0
    SET_GPR_U32(ctx, 31, 0x312C0Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003132D0_0x3132d0, 0x3132d0u, 0x312c0cu)) {
        return;
    }
    ctx->pc = 0x312C0Cu;
label_312c0c:
    // 0x312c0c: 0x10000010  b           . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x312c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x312c10: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x312c0c) {
            ctx->pc = 0x312C50u;
            goto label_312c50;
        }
    }
label_312c14:
    // 0x312c14: 0xc0c4ce4  jal         func_313390
    SET_GPR_U32(ctx, 31, 0x312C1Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00313390_0x313390, 0x313390u, 0x312c1cu)) {
        return;
    }
    ctx->pc = 0x312C1Cu;
label_312c1c:
    // 0x312c1c: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x312c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x312c20: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x312c1c) {
            ctx->pc = 0x312C50u;
            goto label_312c50;
        }
    }
label_312c24:
    // 0x312c24: 0xc0c604e  jal         func_318138
    SET_GPR_U32(ctx, 31, 0x312C2Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00318138_0x318138, 0x318138u, 0x312c2cu)) {
        return;
    }
    ctx->pc = 0x312C2Cu;
label_312c2c:
    // 0x312c2c: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x312c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x312c30: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x312c2c) {
            ctx->pc = 0x312C50u;
            goto label_312c50;
        }
    }
label_312c34:
    // 0x312c34: 0xc0c604e  jal         func_318138
    SET_GPR_U32(ctx, 31, 0x312C3Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00318138_0x318138, 0x318138u, 0x312c3cu)) {
        return;
    }
    ctx->pc = 0x312C3Cu;
label_312c3c:
    // 0x312c3c: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x312c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x312c40: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x312c3c) {
            ctx->pc = 0x312C50u;
            goto label_312c50;
        }
    }
label_312c44:
    // 0x312c44: 0xc0c606a  jal         func_3181A8
    SET_GPR_U32(ctx, 31, 0x312C4Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003181A8_0x3181a8, 0x3181a8u, 0x312c4cu)) {
        return;
    }
label_312c4c:
    // 0x312c4c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x312c4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_312c50:
    // 0x312c50: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x312c50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        // 0x312c54: 0x3c03003c  lui         $v1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x312c50) {
            ctx->pc = 0x312C60u;
            goto label_312c60;
        }
    }
    ctx->pc = 0x312C58u;
    // 0x312c58: 0x10000050  b           . + 4 + (0x50 << 2)
    {
        const bool branch_taken_0x312c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x312c5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x312c58) {
            ctx->pc = 0x312D9Cu;
            goto label_312d9c;
        }
    }
    ctx->pc = 0x312C60u;
label_312c60:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r6 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x312c60: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x312c64: 0x90663d18  lbu         $a2, 0x3D18($v1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 15640), ctx->pc = 0x312C64u))));
        // 0x312c68: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x312c6c: 0xa22602fc  sb          $a2, 0x2FC($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 764), (uint8_t)static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x312C6Cu);
        // 0x312c70: 0x90623d18  lbu         $v0, 0x3D18($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 15640), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x312C70u))));
        // 0x312c74: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x312c78: 0xc0539a4  jal         func_14E690
    SET_GPR_U32(ctx, 31, 0x312C80u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312C78u;
    // 0x312c7c: 0xa0623d18  sb          $v0, 0x3D18($v1) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 3), 15640), (uint8_t)GPR_U32(ctx, 2), 0x312c7cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cObj_setId_0x14e690, 0x14e690u, 0x312c80u)) {
        return;
    }
label_312c80:
    // 0x312c80: 0xa6300300  sh          $s0, 0x300($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 768), (uint16_t)GPR_U32(ctx, 16), 0x312c80u);
    // 0x312c84: 0xc0c1e38  jal         func_3078E0
    SET_GPR_U32(ctx, 31, 0x312C8Cu);
    // 0x312c88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003078E0_0x3078e0, 0x3078e0u, 0x312c8cu)) {
        return;
    }
label_312c8c:
    // 0x312c8c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x312c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x312c90: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x312c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x312c94: 0x3c040058  lui         $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x312c90) {
            ctx->pc = 0x312CC8u;
            goto label_312cc8;
        }
    }
    // 0x312c98: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312c9c: 0xc07fa92  jal         func_1FEA48
    SET_GPR_U32(ctx, 31, 0x312CA4u);
    // 0x312ca0: 0x248464e0  addiu       $a0, $a0, 0x64E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25824));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_useDataAddress_0x1fea48, 0x1fea48u, 0x312ca4u)) {
        return;
    }
label_312ca4:
    // 0x312ca4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x312ca4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312ca8: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x312ca8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x312cac: 0x3c020075  lui         $v0, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
        if (branch_taken_0x312ca8) {
            ctx->pc = 0x312CECu;
            goto label_312cec;
        }
    }
    ctx->pc = 0x312CB0u;
    {
        uint64_t bb_r16 = 0;
        // 0x312cb0: 0x3c100075  lui         $s0, 0x75
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x312cb4: 0x3c040058  lui         $a0, 0x58
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
        // 0x312cb8: 0x26104220  addiu       $s0, $s0, 0x4220
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 16928)))));
        // 0x312cbc: 0x962502fe  lhu         $a1, 0x2FE($s1)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 766), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x312CBCu));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x312cc0: 0x10000013  b           . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x312cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x312cc4: 0x24840d20  addiu       $a0, $a0, 0xD20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3360));
        if (branch_taken_0x312cc0) {
            ctx->pc = 0x312D10u;
            goto label_312d10;
        }
    }
label_312cc8:
    // 0x312cc8: 0x3a42ffff  xori        $v0, $s2, 0xFFFF
    ctx->pc = 0x312cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)65535);
    // 0x312ccc: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x312ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x312cd0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x312ccc) {
            ctx->pc = 0x312D44u;
            goto label_312d44;
        }
    }
    // 0x312cd4: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x312cd8: 0xc07fa92  jal         func_1FEA48
    SET_GPR_U32(ctx, 31, 0x312CE0u);
    // 0x312cdc: 0x248464e0  addiu       $a0, $a0, 0x64E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25824));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_useDataAddress_0x1fea48, 0x1fea48u, 0x312ce0u)) {
        return;
    }
label_312ce0:
    // 0x312ce0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x312ce0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312ce4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x312ce4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x312ce8: 0x3c020075  lui         $v0, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
        if (branch_taken_0x312ce4) {
            ctx->pc = 0x312CFCu;
            goto label_312cfc;
        }
    }
    ctx->pc = 0x312CECu;
label_312cec:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x312cec: 0xae230304  sw          $v1, 0x304($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), GPR_U32(ctx, 3), ctx->pc = 0x312CECu);
        // 0x312cf0: 0x24424220  addiu       $v0, $v0, 0x4220
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 16928)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x312cf4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x312cf4u;
    {
        const bool branch_taken_0x312cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312CF4u;
        // 0x312cf8: 0xae2202c8  sw          $v0, 0x2C8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 712), GPR_U32(ctx, 2), 0x312cf8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x312cf4) {
            ctx->pc = 0x312D44u;
            goto label_312d44;
        }
    }
    ctx->pc = 0x312CFCu;
label_312cfc:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r16 = 0;
        // 0x312cfc: 0x3c100075  lui         $s0, 0x75
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x312d00: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x312d04: 0x26104220  addiu       $s0, $s0, 0x4220
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 16928)))));
        // 0x312d08: 0x24840d20  addiu       $a0, $a0, 0xD20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 3360)))));
        // 0x312d0c: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_312d10:
    // 0x312d10: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312d14: 0xc07fa28  jal         func_1FE8A0
    SET_GPR_U32(ctx, 31, 0x312D1Cu);
    // 0x312d18: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_loadWait_0x1fe8a0, 0x1fe8a0u, 0x312d1cu)) {
        return;
    }
    ctx->pc = 0x312D1Cu;
label_312d1c:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x312d1c: 0x8e230250  lw          $v1, 0x250($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 592), ctx->pc = 0x312D1Cu)))));
        // 0x312d20: 0x3c040200  lui         $a0, 0x200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)512 << 16)))));
        // 0x312d24: 0xae3002c8  sw          $s0, 0x2C8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 712), GPR_U32(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x312D24u);
        // 0x312d28: 0x641825  or          $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r4));
        // 0x312d2c: 0xae220304  sw          $v0, 0x304($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 772), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x312D2Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x312d30: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x312d30u;
    {
        const bool branch_taken_0x312d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x312D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312D30u;
        // 0x312d34: 0xae230250  sw          $v1, 0x250($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 3), 0x312d34u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x312d30) {
            ctx->pc = 0x312D44u;
            goto label_312d44;
        }
    }
    // 0x312d38: 0xc0c49de  jal         func_312778
    SET_GPR_U32(ctx, 31, 0x312D40u);
    // 0x312d3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &delObj_0x312778, 0x312778u, 0x312d40u)) {
        return;
    }
label_312d40:
    // 0x312d40: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x312d40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_312d44:
    // 0x312d44: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x312d44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x312d48: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x312d44) {
            ctx->pc = 0x312D98u;
            goto label_312d98;
        }
    }
    ctx->pc = 0x312D4Cu;
    // 0x312d4c: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x312d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x312d4c) {
            ctx->pc = 0x312D74u;
            goto label_312d74;
        }
    }
    // 0x312d54: 0x0  nop
    // NOP
label_312d58:
    // 0x312d58: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x312D60u);
    // 0x312d5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x312d60u)) {
        return;
    }
    ctx->pc = 0x312D60u;
label_312d60:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x312d60: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x312d64: 0x8c430380  lw          $v1, 0x380($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 896), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x312D64u)))));
        // 0x312d68: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x312d6c: 0x34632000  ori         $v1, $v1, 0x2000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)8192));
        // 0x312d70: 0xac430380  sw          $v1, 0x380($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 896), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x312D70u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_312d74:
    // 0x312d74: 0xc052d8e  jal         func_14B638
    SET_GPR_U32(ctx, 31, 0x312D7Cu);
    // 0x312d78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetField_2B1_14B638_0x14b638, 0x14b638u, 0x312d7cu)) {
        return;
    }
label_312d7c:
    // 0x312d7c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x312d7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x312d80: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    {
        const bool branch_taken_0x312d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x312d84: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x312d80) {
            ctx->pc = 0x312D58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_312d58;
        }
    }
    ctx->pc = 0x312D88u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x312d88: 0x8e220250  lw          $v0, 0x250($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 592), ctx->pc = 0x312D88u)))));
        // 0x312d8c: 0x3c030001  lui         $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x312d90: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x312d94: 0xae220250  sw          $v0, 0x250($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 592), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x312D94u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_312d98:
    // 0x312d98: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x312d98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_312d9c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x312d9c: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x312D9Cu));
        // 0x312da0: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x312DA0u));
        // 0x312da4: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x312DA4u));
        // 0x312da8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x312DA8u));
    }
    // 0x312dac: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x312db0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x312db4: 0x0  nop
    // NOP
    ctx->pc = 0x312db8u;
}