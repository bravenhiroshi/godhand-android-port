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

// Function: func_0034E9B0
// Address: 0x34e9b0 - 0x34eb28
void func_0034E9B0_0x34e9b0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0034E9B0_0x34e9b0");
#endif

    if (__builtin_expect(ctx->pc != 0x34e9b0u, 0)) {
        switch (ctx->pc) {
            case 0x34ea08u: goto label_34ea08;
            case 0x34ea1cu: goto label_34ea1c;
            case 0x34ea48u: goto label_34ea48;
            case 0x34ea84u: goto label_34ea84;
            case 0x34eab4u: goto label_34eab4;
            case 0x34eadcu: goto label_34eadc;
            default: break;
        }
    }

    ctx->pc = 0x34e9b0u;

    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34e9b0: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x34e9b4: 0xffb30048  sd          $s3, 0x48($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bb_r19, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34E9B4u);
        // 0x34e9b8: 0x100982d  daddu       $s3, $t0, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34e9bc: 0xffb40050  sd          $s4, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r20, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34E9BCu);
        // 0x34e9c0: 0xe0a02d  daddu       $s4, $a3, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34e9c4: 0xffb20040  sd          $s2, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r18, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34E9C4u);
        // 0x34e9c8: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34e9cc: 0xffb50058  sd          $s5, 0x58($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bb_r21, Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34E9CCu);
        // 0x34e9d0: 0xc0a82d  daddu       $s5, $a2, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34e9d4: 0xffb60060  sd          $s6, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bb_r22, Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34E9D4u);
        // 0x34e9d8: 0xb02d  daddu       $s6, $zero, $zero
        static_cast<void>(bb_r22 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34e9dc: 0xffb70068  sd          $s7, 0x68($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bb_r23, Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34E9DCu);
        // 0x34e9e0: 0xa0b82d  daddu       $s7, $a1, $zero
        static_cast<void>(bb_r23 = static_cast<uint64_t>((uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34e9e4: 0xffb00030  sd          $s0, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34E9E4u);
        // 0x34e9e8: 0x3a0282d  daddu       $a1, $sp, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34e9ec: 0xffb10038  sd          $s1, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bb_r17, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34E9ECu);
        // 0x34e9f0: 0xffbf0070  sd          $ra, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34E9F0u);
        // 0x34e9f4: 0xae800000  sw          $zero, 0x0($s4)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34E9F4u);
        // 0x34e9f8: 0xae600000  sw          $zero, 0x0($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34E9F8u);
        // 0x34e9fc: 0x8e511f7c  lw          $s1, 0x1F7C($s2)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8060), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34E9FCu)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x34ea00: 0xc0da318  jal         func_368C60
    SET_GPR_U32(ctx, 31, 0x34EA08u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EA00u;
    // 0x34ea04: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x34ea04u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00368C60_0x368c60, 0x368c60u, 0x34ea08u)) {
        return;
    }
    ctx->pc = 0x34EA08u;
label_34ea08:
    // 0x34ea08: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x34ea08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x34ea0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34ea08) {
            ctx->pc = 0x34EA20u;
            goto label_34ea20;
        }
    }
    // 0x34ea10: 0x3c05ff00  lui         $a1, 0xFF00
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65280 << 16));
    // 0x34ea14: 0xc0d375c  jal         func_34DD70
    SET_GPR_U32(ctx, 31, 0x34EA1Cu);
    // 0x34ea18: 0x34a50d06  ori         $a1, $a1, 0xD06 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3334);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034DD70_0x34dd70, 0x34dd70u, 0x34ea1cu)) {
        return;
    }
label_34ea1c:
    // 0x34ea1c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x34ea1cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ea20:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34ea20: 0x8fb00024  lw          $s0, 0x24($sp)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->pc = 0x34EA20u));
        // 0x34ea24: 0x8fa70010  lw          $a3, 0x10($sp)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x34EA24u));
        // 0x34ea28: 0x8fa30014  lw          $v1, 0x14($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->pc = 0x34EA28u));
        // 0x34ea2c: 0x8fa50018  lw          $a1, 0x18($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x34EA2Cu));
    }
    // 0x34ea30: 0x6010007  bgez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x34ea30u;
    {
        const bool branch_taken_0x34ea30 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x34EA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EA30u;
        // 0x34ea34: 0xdfa80000  ld          $t0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 8, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x34ea34u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ea30) {
            ctx->pc = 0x34EA50u;
            goto label_34ea50;
        }
    }
    // 0x34ea38: 0x3c05ff00  lui         $a1, 0xFF00
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65280 << 16));
    // 0x34ea3c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ea40: 0xc0d375c  jal         func_34DD70
    SET_GPR_U32(ctx, 31, 0x34EA48u);
    // 0x34ea44: 0x34a50d0e  ori         $a1, $a1, 0xD0E (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3342);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034DD70_0x34dd70, 0x34dd70u, 0x34ea48u)) {
        return;
    }
label_34ea48:
    // 0x34ea48: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x34ea48u;
    {
        const bool branch_taken_0x34ea48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34EA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EA48u;
        // 0x34ea4c: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 48), 0x34ea4cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ea48) {
            ctx->pc = 0x34EB00u;
            goto label_34eb00;
        }
    }
    ctx->pc = 0x34EA50u;
label_34ea50:
    // 0x34ea50: 0x56000007  bnel        $s0, $zero, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x34ea50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x34ea50) {
            // 0x34ea54: 0x2b0102a  slt         $v0, $s5, $s0 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
            ctx->pc = 0x34EA70u;
            goto label_34ea70;
        }
    }
    ctx->pc = 0x34EA58u;
    {
        uint64_t bb_r2 = 0;
        // 0x34ea58: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x34ea5c: 0xae800000  sw          $zero, 0x0($s4)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x34EA5Cu);
        // 0x34ea60: 0xae620000  sw          $v0, 0x0($s3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x34EA60u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x34ea64: 0x10000025  b           . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x34ea64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x34ea68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34ea64) {
            ctx->pc = 0x34EAFCu;
            goto label_34eafc;
        }
    }
    // 0x34ea6c: 0x0  nop
    ctx->pc = 0x34ea6cu;
    // NOP
label_34ea70:
    // 0x34ea70: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x34ea70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ea70) {
            // 0x34ea74: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
            ctx->pc = 0x34EA90u;
            goto label_34ea90;
        }
    }
    // 0x34ea78: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ea7c: 0xc0d3d96  jal         func_34F658
    SET_GPR_U32(ctx, 31, 0x34EA84u);
    // 0x34ea80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034F658_0x34f658, 0x34f658u, 0x34ea84u)) {
        return;
    }
    ctx->pc = 0x34EA84u;
label_34ea84:
    // 0x34ea84: 0x1000001d  b           . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x34ea84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x34ea88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34ea84) {
            ctx->pc = 0x34EAFCu;
            goto label_34eafc;
        }
    }
    // 0x34ea8c: 0x0  nop
    ctx->pc = 0x34ea8cu;
    // NOP
label_34ea90:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x34ea90: 0x511021  addu        $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 17))))));
        // 0x34ea94: 0x8c44fd50  lw          $a0, -0x2B0($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4294966608), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x34EA94u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x34ea98: 0x50800009  beql        $a0, $zero, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x34ea98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ea98) {
            // 0x34ea9c: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
            ctx->pc = 0x34EAC0u;
            goto label_34eac0;
        }
    }
    ctx->pc = 0x34EAA0u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x34eaa0: 0x8e260154  lw          $a2, 0x154($s1)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 340), ctx->pc = 0x34EAA0u));
        // 0x34eaa4: 0x2e0402d  daddu       $t0, $s7, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        // 0x34eaa8: 0x8e250150  lw          $a1, 0x150($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 336), ctx->pc = 0x34EAA8u));
        // 0x34eaac: 0xc0d3aca  jal         func_34EB28
        SET_GPR_U32(ctx, 31, 0x34EAB4u);
    }
    // 0x34eab0: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034EB28_0x34eb28, 0x34eb28u, 0x34eab4u)) {
        return;
    }
label_34eab4:
    // 0x34eab4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x34eab4u;
    {
        const bool branch_taken_0x34eab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EAB4u;
        // 0x34eab8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2), 0x34eab8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34eab4) {
            ctx->pc = 0x34EAE0u;
            goto label_34eae0;
        }
    }
    // 0x34eabc: 0x0  nop
    ctx->pc = 0x34eabcu;
    // NOP
label_34eac0:
    {
        uint64_t bb_r2 = 0;
        // 0x34eac0: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x34eac4: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x34eac8: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 3))))));
        // 0x34eacc: 0x8c429680  lw          $v0, -0x6980($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4294940288), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x34EACCu)))));
        // 0x34ead0: 0x2e0302d  daddu       $a2, $s7, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x34ead4: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34EADCu);
        // 0x34ead8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x34EAD4u, 0x34EADCu, "JALR")) {
            return;
        }
    }
label_34eadc:
    // 0x34eadc: 0xae620000  sw          $v0, 0x0($s3)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2), 0x34eadcu);
label_34eae0:
    // 0x34eae0: 0x8e680000  lw          $t0, 0x0($s3)
    ctx->pc = 0x34eae0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x34eae0u));
    // 0x34eae4: 0x11000004  beqz        $t0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x34eae4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        // 0x34eae8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x34eae4) {
            ctx->pc = 0x34EAF8u;
            goto label_34eaf8;
        }
    }
    ctx->pc = 0x34EAECu;
    // 0x34eaec: 0x55020002  bnel        $t0, $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x34eaec = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x34eaec) {
            // 0x34eaf0: 0x100b02d  daddu       $s6, $t0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x34EAF8u;
            goto label_34eaf8;
        }
    }
    // 0x34eaf4: 0xae900000  sw          $s0, 0x0($s4)
    WRITE32_PC(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16), 0x34eaf4u);
label_34eaf8:
    // 0x34eaf8: 0x2c0102d  daddu       $v0, $s6, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_34eafc:
    // 0x34eafc: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x34eafcu;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 48), 0x34eafcu));
label_34eb00:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34eb00: 0xdfb10038  ld          $s1, 0x38($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x34EB00u));
        // 0x34eb04: 0xdfb20040  ld          $s2, 0x40($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x34EB04u));
        // 0x34eb08: 0xdfb30048  ld          $s3, 0x48($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x34EB08u));
        // 0x34eb0c: 0xdfb40050  ld          $s4, 0x50($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x34EB0Cu));
        // 0x34eb10: 0xdfb50058  ld          $s5, 0x58($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x34EB10u));
        // 0x34eb14: 0xdfb60060  ld          $s6, 0x60($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x34EB14u));
        // 0x34eb18: 0xdfb70068  ld          $s7, 0x68($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->pc = 0x34EB18u));
        // 0x34eb1c: 0xdfbf0070  ld          $ra, 0x70($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x34EB1Cu));
    }
    // 0x34eb20: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x34eb24: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34EB28u;
}