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

// Function: throw_helper
// Address: 0x320ae8 - 0x320e18
void throw_helper_0x320ae8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("throw_helper_0x320ae8");
#endif

    if (__builtin_expect(ctx->pc != 0x320ae8u, 0)) {
        switch (ctx->pc) {
            case 0x320b50u: goto label_320b50;
            case 0x320b94u: goto label_320b94;
            case 0x320bbcu: goto label_320bbc;
            case 0x320bd0u: goto label_320bd0;
            case 0x320bf8u: goto label_320bf8;
            case 0x320c70u: goto label_320c70;
            case 0x320c94u: goto label_320c94;
            case 0x320cc4u: goto label_320cc4;
            case 0x320cd4u: goto label_320cd4;
            case 0x320cfcu: goto label_320cfc;
            case 0x320d50u: goto label_320d50;
            case 0x320d60u: goto label_320d60;
            case 0x320d78u: goto label_320d78;
            case 0x320d98u: goto label_320d98;
            case 0x320db4u: goto label_320db4;
            default: break;
        }
    }

    ctx->pc = 0x320ae8u;

    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        // 0x320ae8: 0x27bdf960  addiu       $sp, $sp, -0x6A0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294965600)))));
        // 0x320aec: 0xffbe0680  sd          $fp, 0x680($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1664), bb_r30, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x320AECu);
        // 0x320af0: 0xffb60660  sd          $s6, 0x660($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1632), bb_r22, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x320AF0u);
        // 0x320af4: 0xc0f02d  daddu       $fp, $a2, $zero
        static_cast<void>(bb_r30 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x320af8: 0xffb50650  sd          $s5, 0x650($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1616), bb_r21, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x320AF8u);
        // 0x320afc: 0xffb40640  sd          $s4, 0x640($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1600), bb_r20, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x320AFCu);
        // 0x320b00: 0xa82d  daddu       $s5, $zero, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x320b04: 0xffb30630  sd          $s3, 0x630($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1584), bb_r19, Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x320B04u);
        // 0x320b08: 0x3a0a02d  daddu       $s4, $sp, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x320b0c: 0xffb00600  sd          $s0, 0x600($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1536), bb_r16, Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x320B0Cu);
        // 0x320b10: 0x80982d  daddu       $s3, $a0, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x320b14: 0xffbf0690  sd          $ra, 0x690($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1680), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x320B14u);
        // 0x320b18: 0xa0802d  daddu       $s0, $a1, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x320b1c: 0xffb70670  sd          $s7, 0x670($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1648), bb_r23, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x320B1Cu);
        // 0x320b20: 0xffb20620  sd          $s2, 0x620($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1568), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x320B20u);
        // 0x320b24: 0xffb10610  sd          $s1, 0x610($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1552), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x320B24u);
        // 0x320b28: 0xafa705e4  sw          $a3, 0x5E4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1508), static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x320B28u);
        // 0x320b2c: 0x8e62000c  lw          $v0, 0xC($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 12), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x320B2Cu)))));
        // 0x320b30: 0x8e770008  lw          $s7, 0x8($s3)
        static_cast<void>(bb_r23 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x320B30u)))));
        // 0x320b34: 0xafb005e8  sw          $s0, 0x5E8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1512), static_cast<uint32_t>(bb_r16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x320B34u);
        // 0x320b38: 0x2b02b  sltu        $s6, $zero, $v0
        static_cast<void>(bb_r22 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 0) < (uint64_t)bb_r2) ? 1 : 0));
        // 0x320b3c: 0x8cf10000  lw          $s1, 0x0($a3)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x320B3Cu)))));
        // 0x320b40: 0xafa005f4  sw          $zero, 0x5F4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1524), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x320B40u);
        // 0x320b44: 0xafa005f8  sw          $zero, 0x5F8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1528), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x320B44u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
    }
    // 0x320b48: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x320b48u;
    {
        const bool branch_taken_0x320b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x320B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320B48u;
        // 0x320b4c: 0xafa005e0  sw          $zero, 0x5E0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 1504), GPR_U32(ctx, 0), 0x320b4cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x320b48) {
            ctx->pc = 0x320C80u;
            goto label_320c80;
        }
    }
label_320b50:
    // 0x320b50: 0x8e230004  lw          $v1, 0x4($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x320b50u));
    // 0x320b54: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x320b54u;
    {
        const bool branch_taken_0x320b54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x320b54) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x320B54u;
            // 0x320b58: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x320b58u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x320B64u;
            goto label_320b64;
        }
    }
    ctx->pc = 0x320B5Cu;
    // 0x320b5c: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x320b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x320b60: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x320b5c) {
            ctx->pc = 0x320B74u;
            goto label_320b74;
        }
    }
    ctx->pc = 0x320B64u;
label_320b64:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x320b64: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x320b68: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x320b6c: 0x621826  xor         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 ^ bb_r2));
        // 0x320b70: 0x2c630001  sltiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_320b74:
    // 0x320b74: 0x12c0000a  beqz        $s6, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x320b74 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        // 0x320b78: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x320b74) {
            ctx->pc = 0x320BA0u;
            goto label_320ba0;
        }
    }
    // 0x320b7c: 0x8e64000c  lw          $a0, 0xC($s3)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 12), 0x320b7cu));
    // 0x320b80: 0x8e250004  lw          $a1, 0x4($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x320b80u));
    // 0x320b84: 0x24070001  addiu       $a3, $zero, 0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x320b88: 0x27a805e0  addiu       $t0, $sp, 0x5E0
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1504));
    // 0x320b8c: 0xc0c8200  jal         func_320800
    SET_GPR_U32(ctx, 31, 0x320B94u);
    // 0x320b90: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &find_exception_handler_0x320800, 0x320800u, 0x320b94u)) {
        return;
    }
label_320b94:
    // 0x320b94: 0x40a82d  daddu       $s5, $v0, $zero
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320b98: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x320b98u;
    {
        const bool branch_taken_0x320b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x320B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320B98u;
        // 0x320b9c: 0xae60000c  sw          $zero, 0xC($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0), 0x320b9cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x320b98) {
            ctx->pc = 0x320BD4u;
            goto label_320bd4;
        }
    }
    ctx->pc = 0x320BA0u;
label_320ba0:
    // 0x320ba0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x320ba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x320ba4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x320ba0) {
            ctx->pc = 0x320BC4u;
            goto label_320bc4;
        }
    }
    // 0x320ba8: 0x8e250004  lw          $a1, 0x4($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x320ba8u));
    // 0x320bac: 0x2e0302d  daddu       $a2, $s7, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320bb0: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320bb4: 0xc0c8200  jal         func_320800
    SET_GPR_U32(ctx, 31, 0x320BBCu);
    // 0x320bb8: 0x27a805e0  addiu       $t0, $sp, 0x5E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1504));
    if (!runtime->callDirectStatic(rdram, ctx, &find_exception_handler_0x320800, 0x320800u, 0x320bbcu)) {
        return;
    }
    ctx->pc = 0x320BBCu;
label_320bbc:
    // 0x320bbc: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x320bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x320bc0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x320bbc) {
            ctx->pc = 0x320BD4u;
            goto label_320bd4;
        }
    }
label_320bc4:
    // 0x320bc4: 0x8e250004  lw          $a1, 0x4($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x320bc4u));
    // 0x320bc8: 0xc0c81ca  jal         func_320728
    SET_GPR_U32(ctx, 31, 0x320BD0u);
    // 0x320bcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &old_find_exception_handler_0x320728, 0x320728u, 0x320bd0u)) {
        return;
    }
label_320bd0:
    // 0x320bd0: 0x40a82d  daddu       $s5, $v0, $zero
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_320bd4:
    // 0x320bd4: 0x12a00022  beqz        $s5, . + 4 + (0x22 << 2)
    ctx->pc = 0x320bd4u;
    {
        const bool branch_taken_0x320bd4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x320BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320BD4u;
        // 0x320bd8: 0x8fa205e0  lw          $v0, 0x5E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1504), 0x320bd8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320bd4) {
            ctx->pc = 0x320C60u;
            goto label_320c60;
        }
    }
    // 0x320bdc: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x320bdcu;
    {
        const bool branch_taken_0x320bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x320BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320BDCu;
        // 0x320be0: 0x8fa205f8  lw          $v0, 0x5F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1528), 0x320be0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320bdc) {
            ctx->pc = 0x320C58u;
            goto label_320c58;
        }
    }
    // 0x320be4: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x320be4u;
    {
        const bool branch_taken_0x320be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x320be4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x320BE4u;
            // 0x320be8: 0x9624029a  lhu         $a0, 0x29A($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 666), 0x320be8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x320C64u;
            goto label_320c64;
        }
    }
    ctx->pc = 0x320BECu;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x320bec: 0x27a302f0  addiu       $v1, $sp, 0x2F0
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
        // 0x320bf0: 0x220102d  daddu       $v0, $s1, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x320bf4: 0x262402e0  addiu       $a0, $s1, 0x2E0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 736));
    }
label_320bf8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x320bf8: 0xdc450000  ld          $a1, 0x0($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x320BF8u)));
        // 0x320bfc: 0xdc460008  ld          $a2, 0x8($v0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x320BFCu)));
        // 0x320c00: 0xdc470010  ld          $a3, 0x10($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x320C00u)));
        // 0x320c04: 0xdc480018  ld          $t0, 0x18($v0)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 24), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x320C04u)));
        // 0x320c08: 0xfc650000  sd          $a1, 0x0($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bb_r5, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x320C08u);
        // 0x320c0c: 0xfc660008  sd          $a2, 0x8($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bb_r6, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x320C0Cu);
        // 0x320c10: 0xfc670010  sd          $a3, 0x10($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), bb_r7, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x320C10u);
        // 0x320c14: 0xfc680018  sd          $t0, 0x18($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 24), bb_r8, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x320C14u);
        // 0x320c18: 0x24420020  addiu       $v0, $v0, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 32)))));
        // 0x320c1c: 0x24630020  addiu       $v1, $v1, 0x20
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 32)))));
        // 0x320c20: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x320c24: 0x1444fff4  bne         $v0, $a0, . + 4 + (-0xC << 2)
    {
        const bool branch_taken_0x320c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x320c24) {
            ctx->pc = 0x320BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_320bf8;
        }
    }
    ctx->pc = 0x320C2Cu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x320c2c: 0x24040001  addiu       $a0, $zero, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x320c30: 0x24050001  addiu       $a1, $zero, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x320c34: 0xafb005f0  sw          $s0, 0x5F0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1520), GPR_U32(ctx, 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x320C34u);
        // 0x320c38: 0xafb505ec  sw          $s5, 0x5EC($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1516), GPR_U32(ctx, 21), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x320C38u);
        // 0x320c3c: 0xafa405f8  sw          $a0, 0x5F8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1528), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x320C3Cu);
        // 0x320c40: 0xafa505f4  sw          $a1, 0x5F4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1524), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x320C40u);
        // 0x320c44: 0xdc460000  ld          $a2, 0x0($v0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x320C44u)));
        // 0x320c48: 0xdc470008  ld          $a3, 0x8($v0)
        SET_GPR_U64(ctx, 7, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x320C48u));
        // 0x320c4c: 0xfc660000  sd          $a2, 0x0($v1)
        WRITE64_PC_EX(ADD32(GPR_U32(ctx, 3), 0), bb_r6, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x320C4Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x320c50: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x320c50u;
    {
        const bool branch_taken_0x320c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x320C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320C50u;
        // 0x320c54: 0xfc670008  sd          $a3, 0x8($v1) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 7), 0x320c54u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x320c50) {
            ctx->pc = 0x320C60u;
            goto label_320c60;
        }
    }
label_320c58:
    // 0x320c58: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x320c58u;
    {
        const bool branch_taken_0x320c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x320C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320C58u;
        // 0x320c5c: 0xafa005f4  sw          $zero, 0x5F4($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 1524), GPR_U32(ctx, 0), 0x320c5cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x320c58) {
            ctx->pc = 0x320CA0u;
            goto label_320ca0;
        }
    }
label_320c60:
    // 0x320c60: 0x9624029a  lhu         $a0, 0x29A($s1)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 666), 0x320c60u));
label_320c64:
    // 0x320c64: 0x240302d  daddu       $a2, $s2, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320c68: 0xc0c8252  jal         func_320948
    SET_GPR_U32(ctx, 31, 0x320C70u);
    // 0x320c6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &get_reg_addr_0x320948, 0x320948u, 0x320c70u)) {
        return;
    }
    ctx->pc = 0x320C70u;
label_320c70:
    {
        uint64_t bb_r3 = 0;
        // 0x320c70: 0xdc430000  ld          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->pc = 0x320C70u)));
        // 0x320c74: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x320c78: 0x3183f  dsra32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> (32 + 0)));
        // 0x320c7c: 0x2470ffff  addiu       $s0, $v1, -0x1
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_320c80:
    // 0x320c80: 0x220902d  daddu       $s2, $s1, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320c84: 0x280302d  daddu       $a2, $s4, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320c88: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320c8c: 0xc0c8294  jal         func_320A50
    SET_GPR_U32(ctx, 31, 0x320C94u);
    // 0x320c90: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &next_stack_level_0x320a50, 0x320a50u, 0x320c94u)) {
        return;
    }
label_320c94:
    // 0x320c94: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x320c94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320c98: 0x1620ffad  bnez        $s1, . + 4 + (-0x53 << 2)
    {
        const bool branch_taken_0x320c98 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        // 0x320c9c: 0x240a02d  daddu       $s4, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x320c98) {
            ctx->pc = 0x320B50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_320b50;
        }
    }
label_320ca0:
    // 0x320ca0: 0x8fa505f8  lw          $a1, 0x5F8($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1528), 0x320ca0u));
    // 0x320ca4: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x320ca4u;
    {
        const bool branch_taken_0x320ca4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x320CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320CA4u;
        // 0x320ca8: 0x8fa605f4  lw          $a2, 0x5F4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1524), 0x320ca8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320ca4) {
            ctx->pc = 0x320CC4u;
            goto label_320cc4;
        }
    }
    ctx->pc = 0x320CACu;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x320cac: 0x27b102f0  addiu       $s1, $sp, 0x2F0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 752));
        // 0x320cb0: 0x8fb505ec  lw          $s5, 0x5EC($sp)
        SET_GPR_S32(ctx, 21, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1516), ctx->pc = 0x320CB0u));
    }
    // 0x320cb4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x320cb4u;
    {
        const bool branch_taken_0x320cb4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x320CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320CB4u;
        // 0x320cb8: 0x8fb005f0  lw          $s0, 0x5F0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1520), 0x320cb8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320cb4) {
            ctx->pc = 0x320CC4u;
            goto label_320cc4;
        }
    }
    // 0x320cbc: 0xc0c82b8  jal         func_320AE0
    SET_GPR_U32(ctx, 31, 0x320CC4u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00320AE0_0x320ae0, 0x320ae0u, 0x320cc4u)) {
        return;
    }
label_320cc4:
    // 0x320cc4: 0x56a00004  bnel        $s5, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x320cc4u;
    {
        const bool branch_taken_0x320cc4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x320cc4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x320CC4u;
            // 0x320cc8: 0xae750000  sw          $s5, 0x0($s3) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21), 0x320cc8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x320CD8u;
            goto label_320cd8;
        }
    }
    // 0x320ccc: 0xc0c80a0  jal         func_320280
    SET_GPR_U32(ctx, 31, 0x320CD4u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___terminate_0x320280, 0x320280u, 0x320cd4u)) {
        return;
    }
label_320cd4:
    // 0x320cd4: 0xae750000  sw          $s5, 0x0($s3)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21), 0x320cd4u);
label_320cd8:
    // 0x320cd8: 0x8fa705e8  lw          $a3, 0x5E8($sp)
    ctx->pc = 0x320cd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1512), 0x320cd8u));
    // 0x320cdc: 0x16070003  bne         $s0, $a3, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x320cdc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 7));
        // 0x320ce0: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x320cdc) {
            ctx->pc = 0x320CECu;
            goto label_320cec;
        }
    }
    ctx->pc = 0x320CE4u;
    // 0x320ce4: 0x1000003d  b           . + 4 + (0x3D << 2)
    {
        const bool branch_taken_0x320ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x320ce8: 0x3c0882d  daddu       $s1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x320ce4) {
            ctx->pc = 0x320DDCu;
            goto label_320ddc;
        }
    }
    ctx->pc = 0x320CECu;
label_320cec:
    {
        const uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        // 0x320cec: 0x220182d  daddu       $v1, $s1, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x320cf0: 0x8fb005e8  lw          $s0, 0x5E8($sp)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 1512), ctx->pc = 0x320CF0u));
        // 0x320cf4: 0x3c0102d  daddu       $v0, $fp, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r30 + (uint64_t)GPR_U64(ctx, 0));
        // 0x320cf8: 0x27c402e0  addiu       $a0, $fp, 0x2E0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r30), 736));
    }
label_320cfc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x320cfc: 0xdc480000  ld          $t0, 0x0($v0)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x320CFCu)));
        // 0x320d00: 0xdc450008  ld          $a1, 0x8($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x320D00u)));
        // 0x320d04: 0xdc460010  ld          $a2, 0x10($v0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x320D04u)));
        // 0x320d08: 0xdc470018  ld          $a3, 0x18($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 24), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x320D08u)));
        // 0x320d0c: 0xfc680000  sd          $t0, 0x0($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bb_r8, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x320D0Cu);
        // 0x320d10: 0xfc650008  sd          $a1, 0x8($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bb_r5, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x320D10u);
        // 0x320d14: 0xfc660010  sd          $a2, 0x10($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), bb_r6, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x320D14u);
        // 0x320d18: 0xfc670018  sd          $a3, 0x18($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 24), bb_r7, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x320D18u);
        // 0x320d1c: 0x24420020  addiu       $v0, $v0, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 32)))));
        // 0x320d20: 0x24630020  addiu       $v1, $v1, 0x20
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 32)))));
        // 0x320d24: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x320d28: 0x1444fff4  bne         $v0, $a0, . + 4 + (-0xC << 2)
    {
        const bool branch_taken_0x320d28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x320d28) {
            ctx->pc = 0x320CFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_320cfc;
        }
    }
    ctx->pc = 0x320D30u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r8 = 0;
        // 0x320d30: 0xdc480000  ld          $t0, 0x0($v0)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x320D30u)));
        // 0x320d34: 0xdc440008  ld          $a0, 0x8($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x320D34u)));
        // 0x320d38: 0xfc680000  sd          $t0, 0x0($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bb_r8, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x320D38u);
        // 0x320d3c: 0xfc640008  sd          $a0, 0x8($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bb_r4, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x320D3Cu);
        // 0x320d40: 0x8fa705e8  lw          $a3, 0x5E8($sp)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 1512), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x320D40u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x320d44: 0x50f60022  beql        $a3, $s6, . + 4 + (0x22 << 2)
    ctx->pc = 0x320d44u;
    {
        const bool branch_taken_0x320d44 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 22));
        if (branch_taken_0x320d44) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x320D44u;
            // 0x320d48: 0x9622029a  lhu         $v0, 0x29A($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 666), 0x320d48u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x320DD0u;
            goto label_320dd0;
        }
    }
    // 0x320d4c: 0x220902d  daddu       $s2, $s1, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_320d50:
    // 0x320d50: 0x280302d  daddu       $a2, $s4, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320d54: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320d58: 0xc0c8294  jal         func_320A50
    SET_GPR_U32(ctx, 31, 0x320D60u);
    // 0x320d5c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &next_stack_level_0x320a50, 0x320a50u, 0x320d60u)) {
        return;
    }
    ctx->pc = 0x320D60u;
label_320d60:
    {
        uint64_t bb_r17 = 0;
        // 0x320d60: 0x240a02d  daddu       $s4, $s2, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x320d64: 0x40882d  daddu       $s1, $v0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x320d68: 0x802d  daddu       $s0, $zero, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x320d6c: 0x9624029a  lhu         $a0, 0x29A($s1)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 666), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x320D6Cu));
        // 0x320d70: 0x2633029c  addiu       $s3, $s1, 0x29C
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 668));
        // 0x320d74: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
label_320d78:
    // 0x320d78: 0x12040008  beq         $s0, $a0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x320d78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        // 0x320d7c: 0x2701021  addu        $v0, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        if (branch_taken_0x320d78) {
            ctx->pc = 0x320D9Cu;
            goto label_320d9c;
        }
    }
    // 0x320d80: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x320d80u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 0), 0x320d80u));
    // 0x320d84: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x320d84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x320d88: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x320d84) {
            ctx->pc = 0x320D9Cu;
            goto label_320d9c;
        }
    }
    // 0x320d8c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320d90: 0xc0c8274  jal         func_3209D0
    SET_GPR_U32(ctx, 31, 0x320D98u);
    // 0x320d94: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &copy_reg_0x3209d0, 0x3209d0u, 0x320d98u)) {
        return;
    }
label_320d98:
    // 0x320d98: 0x9624029a  lhu         $a0, 0x29A($s1)
    ctx->pc = 0x320d98u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 666), 0x320d98u));
label_320d9c:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x320d9c: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x320da0: 0x2a02004f  slti        $v0, $s0, 0x4F
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)(int32_t)79) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x320da4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    {
        const bool branch_taken_0x320da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x320da8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x320da4) {
            ctx->pc = 0x320D78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_320d78;
        }
    }
    // 0x320dac: 0xc0c8252  jal         func_320948
    SET_GPR_U32(ctx, 31, 0x320DB4u);
    // 0x320db0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &get_reg_addr_0x320948, 0x320948u, 0x320db4u)) {
        return;
    }
    ctx->pc = 0x320DB4u;
label_320db4:
    {
        uint64_t bb_r3 = 0;
        // 0x320db4: 0xdc430000  ld          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->pc = 0x320DB4u)));
        // 0x320db8: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x320dbc: 0x3183f  dsra32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> (32 + 0)));
        // 0x320dc0: 0x2470ffff  addiu       $s0, $v1, -0x1
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x320dc4: 0x1616ffe2  bne         $s0, $s6, . + 4 + (-0x1E << 2)
    {
        const bool branch_taken_0x320dc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 22));
        // 0x320dc8: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x320dc4) {
            ctx->pc = 0x320D50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_320d50;
        }
    }
    // 0x320dcc: 0x9622029a  lhu         $v0, 0x29A($s1)
    ctx->pc = 0x320dccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 666), 0x320dccu));
label_320dd0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x320dd0: 0x24040002  addiu       $a0, $zero, 0x2
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x320dd4: 0x2221021  addu        $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r2))))));
        // 0x320dd8: 0x8043029c  lb          $v1, 0x29C($v0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 668), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x320DD8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_320ddc:
    {
        uint64_t bb_r8 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x320ddc: 0x8fa805e4  lw          $t0, 0x5E4($sp)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1508), ctx->pc = 0x320DDCu)))));
        // 0x320de0: 0x2a0102d  daddu       $v0, $s5, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r21 + (uint64_t)GPR_U64(ctx, 0));
        // 0x320de4: 0xdfbf0690  ld          $ra, 0x690($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1680), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x320DE4u));
        // 0x320de8: 0xad110000  sw          $s1, 0x0($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), static_cast<uint32_t>(bb_r17), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x320DE8u);
        // 0x320dec: 0xdfbe0680  ld          $fp, 0x680($sp)
        SET_GPR_U64(ctx, 30, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1664), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x320DECu));
        // 0x320df0: 0xdfb70670  ld          $s7, 0x670($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1648), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x320DF0u));
        // 0x320df4: 0xdfb60660  ld          $s6, 0x660($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1632), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x320DF4u));
        // 0x320df8: 0xdfb50650  ld          $s5, 0x650($sp)
        static_cast<void>(bb_r21 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1616), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x320DF8u)));
        // 0x320dfc: 0xdfb40640  ld          $s4, 0x640($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1600), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x320DFCu));
        // 0x320e00: 0xdfb30630  ld          $s3, 0x630($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1584), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x320E00u));
        // 0x320e04: 0xdfb20620  ld          $s2, 0x620($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1568), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x320E04u));
        // 0x320e08: 0xdfb10610  ld          $s1, 0x610($sp)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1552), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x320E08u)));
        // 0x320e0c: 0xdfb00600  ld          $s0, 0x600($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1536), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x320E0Cu));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x320e10: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x320e14: 0x27bd06a0  addiu       $sp, $sp, 0x6A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1696));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x320E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x320E18u;
}