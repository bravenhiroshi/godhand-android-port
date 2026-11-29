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

// Function: BlackJack_UpdateStandMenu
// Address: 0x1d2a28 - 0x1d2bb0
void BlackJack_UpdateStandMenu_0x1d2a28(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("BlackJack_UpdateStandMenu_0x1d2a28");
#endif

    if (__builtin_expect(ctx->pc != 0x1d2a28u, 0)) {
        switch (ctx->pc) {
            case 0x1d2a60u: goto label_1d2a60;
            case 0x1d2a6cu: goto label_1d2a6c;
            case 0x1d2aacu: goto label_1d2aac;
            case 0x1d2ab8u: goto label_1d2ab8;
            case 0x1d2adcu: goto label_1d2adc;
            case 0x1d2b1cu: goto label_1d2b1c;
            case 0x1d2b28u: goto label_1d2b28;
            case 0x1d2b4cu: goto label_1d2b4c;
            case 0x1d2b6cu: goto label_1d2b6c;
            case 0x1d2b90u: goto label_1d2b90;
            default: break;
        }
    }

    ctx->pc = 0x1d2a28u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1d2a28: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x1d2a2c: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D2A2Cu);
        // 0x1d2a30: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D2A30u);
        // 0x1d2a34: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d2a38: 0x8e031808  lw          $v1, 0x1808($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 6152), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D2A38u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1d2a3c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1d2a3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1d2a40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1d2a3c) {
            ctx->pc = 0x1D2A54u;
            goto label_1d2a54;
        }
    }
    ctx->pc = 0x1D2A44u;
    // 0x1d2a44: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1d2a44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1d2a48: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x1d2a44) {
            ctx->pc = 0x1D2A7Cu;
            goto label_1d2a7c;
        }
    }
    // 0x1d2a4c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x1d2a4cu;
    {
        const bool branch_taken_0x1d2a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2A4Cu;
        // 0x1d2a50: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1d2a50u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2a4c) {
            ctx->pc = 0x1D2BA0u;
            goto label_1d2ba0;
        }
    }
label_1d2a54:
    // 0x1d2a54: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2a58: 0xc075594  jal         func_1D5650
    SET_GPR_U32(ctx, 31, 0x1D2A60u);
    // 0x1d2a5c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &SetFlagEntries5And6_1D5650_0x1d5650, 0x1d5650u, 0x1d2a60u)) {
        return;
    }
label_1d2a60:
    // 0x1d2a60: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2a64: 0xc0756ba  jal         func_1D5AE8
    SET_GPR_U32(ctx, 31, 0x1D2A6Cu);
    // 0x1d2a68: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &SetBlendField2CC_1D5AE8_0x1d5ae8, 0x1d5ae8u, 0x1d2a6cu)) {
        return;
    }
    ctx->pc = 0x1D2A6Cu;
label_1d2a6c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1d2a6c: 0x8e021808  lw          $v0, 0x1808($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6152), ctx->pc = 0x1D2A6Cu)))));
        // 0x1d2a70: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x1d2a74: 0xae021808  sw          $v0, 0x1808($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6152), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D2A74u);
        // 0x1d2a78: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1d2a7c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        // 0x1d2a7c: 0x3402cc00  ori         $v0, $zero, 0xCC00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52224));
        // 0x1d2a80: 0x21638  dsll        $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 24));
        // 0x1d2a84: 0x3442c000  ori         $v0, $v0, 0xC000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)49152));
        // 0x1d2a88: 0x21338  dsll        $v0, $v0, 12
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 12));
        // 0x1d2a8c: 0x246374a0  addiu       $v1, $v1, 0x74A0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 29856)))));
        // 0x1d2a90: 0xdc6401b0  ld          $a0, 0x1B0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 432), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1D2A90u)));
        // 0x1d2a94: 0x821024  and         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r4 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d2a98: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x1d2a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2a98) {
            ctx->pc = 0x1D2AE4u;
            goto label_1d2ae4;
        }
    }
    // 0x1d2aa0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2aa4: 0xc075594  jal         func_1D5650
    SET_GPR_U32(ctx, 31, 0x1D2AACu);
    // 0x1d2aa8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetFlagEntries5And6_1D5650_0x1d5650, 0x1d5650u, 0x1d2aacu)) {
        return;
    }
label_1d2aac:
    // 0x1d2aac: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2ab0: 0xc0756ba  jal         func_1D5AE8
    SET_GPR_U32(ctx, 31, 0x1D2AB8u);
    // 0x1d2ab4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetBlendField2CC_1D5AE8_0x1d5ae8, 0x1d5ae8u, 0x1d2ab8u)) {
        return;
    }
    ctx->pc = 0x1D2AB8u;
label_1d2ab8:
    {
        uint64_t bb_r4 = 0;
        // 0x1d2ab8: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1d2abc: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d2ac0: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1d2ac4: 0x2406015f  addiu       $a2, $zero, 0x15F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
        // 0x1d2ac8: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1d2acc: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1d2ad0: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d2ad4: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x1D2ADCu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d2ad8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x1d2adcu)) {
        return;
    }
    ctx->pc = 0x1D2ADCu;
label_1d2adc:
    // 0x1d2adc: 0x1000002d  b           . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x1d2adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1d2ae0: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x1d2adc) {
            ctx->pc = 0x1D2B94u;
            goto label_1d2b94;
        }
    }
    ctx->pc = 0x1D2AE4u;
label_1d2ae4:
    {
        uint64_t bb_r2 = 0;
        // 0x1d2ae4: 0x3402cc00  ori         $v0, $zero, 0xCC00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52224));
        // 0x1d2ae8: 0x21638  dsll        $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 24));
        // 0x1d2aec: 0x3442c000  ori         $v0, $v0, 0xC000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)49152));
        // 0x1d2af0: 0x212b8  dsll        $v0, $v0, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 10));
        // 0x1d2af4: 0x821024  and         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 4) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1d2af8: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x1d2af8u;
    {
        const bool branch_taken_0x1d2af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2af8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2AF8u;
            // 0x1d2afc: 0xdc6201a0  ld          $v0, 0x1A0($v1) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 3), 416), 0x1d2afcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2B54u;
            goto label_1d2b54;
        }
    }
    ctx->pc = 0x1D2B00u;
    {
        uint64_t bb_r2 = 0;
        // 0x1d2b00: 0x9e021800  lwu         $v0, 0x1800($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 6144), ctx->pc = 0x1D2B00u))));
        // 0x1d2b04: 0x210bb  dsra        $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 2));
        // 0x1d2b08: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1d2b0c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x1d2b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d2b10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1d2b0c) {
            ctx->pc = 0x1D2B9Cu;
            goto label_1d2b9c;
        }
    }
    // 0x1d2b14: 0xc075594  jal         func_1D5650
    SET_GPR_U32(ctx, 31, 0x1D2B1Cu);
    // 0x1d2b18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetFlagEntries5And6_1D5650_0x1d5650, 0x1d5650u, 0x1d2b1cu)) {
        return;
    }
label_1d2b1c:
    // 0x1d2b1c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2b20: 0xc0756ba  jal         func_1D5AE8
    SET_GPR_U32(ctx, 31, 0x1D2B28u);
    // 0x1d2b24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetBlendField2CC_1D5AE8_0x1d5ae8, 0x1d5ae8u, 0x1d2b28u)) {
        return;
    }
    ctx->pc = 0x1D2B28u;
label_1d2b28:
    {
        uint64_t bb_r4 = 0;
        // 0x1d2b28: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1d2b2c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d2b30: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1d2b34: 0x2406015f  addiu       $a2, $zero, 0x15F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
        // 0x1d2b38: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1d2b3c: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1d2b40: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d2b44: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x1D2B4Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d2b48: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x1d2b4cu)) {
        return;
    }
    ctx->pc = 0x1D2B4Cu;
label_1d2b4c:
    // 0x1d2b4c: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x1d2b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1d2b50: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x1d2b4c) {
            ctx->pc = 0x1D2B94u;
            goto label_1d2b94;
        }
    }
    ctx->pc = 0x1D2B54u;
label_1d2b54:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1d2b54: 0x3c031000  lui         $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x1d2b58: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1d2b5c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x1d2b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d2b60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1d2b5c) {
            ctx->pc = 0x1D2B9Cu;
            goto label_1d2b9c;
        }
    }
    // 0x1d2b64: 0xc0756ba  jal         func_1D5AE8
    SET_GPR_U32(ctx, 31, 0x1D2B6Cu);
    // 0x1d2b68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetBlendField2CC_1D5AE8_0x1d5ae8, 0x1d5ae8u, 0x1d2b6cu)) {
        return;
    }
    ctx->pc = 0x1D2B6Cu;
label_1d2b6c:
    {
        uint64_t bb_r4 = 0;
        // 0x1d2b6c: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1d2b70: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d2b74: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1d2b78: 0x2406015e  addiu       $a2, $zero, 0x15E
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
        // 0x1d2b7c: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1d2b80: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1d2b84: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d2b88: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x1D2B90u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d2b8c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x1d2b90u)) {
        return;
    }
label_1d2b90:
    // 0x1d2b90: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1d2b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1d2b94:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1d2b94: 0xae001808  sw          $zero, 0x1808($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6152), GPR_U32(ctx, 0), ctx->pc = 0x1D2B94u);
        // 0x1d2b98: 0xae031804  sw          $v1, 0x1804($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6148), GPR_U32(ctx, 3), ctx->pc = 0x1D2B98u);
    }
label_1d2b9c:
    // 0x1d2b9c: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1d2b9cu));
label_1d2ba0:
    // 0x1d2ba0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d2ba0u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1d2ba0u));
    // 0x1d2ba4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1d2ba8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1d2bac: 0x0  nop
    // NOP
    ctx->pc = 0x1d2bb0u;
}