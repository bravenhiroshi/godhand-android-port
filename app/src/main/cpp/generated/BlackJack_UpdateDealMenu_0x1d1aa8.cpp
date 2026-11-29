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

// Function: BlackJack_UpdateDealMenu
// Address: 0x1d1aa8 - 0x1d1d38
void BlackJack_UpdateDealMenu_0x1d1aa8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("BlackJack_UpdateDealMenu_0x1d1aa8");
#endif

    if (__builtin_expect(ctx->pc != 0x1d1aa8u, 0)) {
        switch (ctx->pc) {
            case 0x1d1ae0u: goto label_1d1ae0;
            case 0x1d1aecu: goto label_1d1aec;
            case 0x1d1b3cu: goto label_1d1b3c;
            case 0x1d1b48u: goto label_1d1b48;
            case 0x1d1ba0u: goto label_1d1ba0;
            case 0x1d1bacu: goto label_1d1bac;
            case 0x1d1bf0u: goto label_1d1bf0;
            case 0x1d1bfcu: goto label_1d1bfc;
            case 0x1d1c20u: goto label_1d1c20;
            case 0x1d1c70u: goto label_1d1c70;
            case 0x1d1ca4u: goto label_1d1ca4;
            case 0x1d1cbcu: goto label_1d1cbc;
            case 0x1d1cc8u: goto label_1d1cc8;
            case 0x1d1cd4u: goto label_1d1cd4;
            case 0x1d1cecu: goto label_1d1cec;
            case 0x1d1cf8u: goto label_1d1cf8;
            case 0x1d1d28u: goto label_1d1d28;
            default: break;
        }
    }

    ctx->pc = 0x1d1aa8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1d1aa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x1d1aac: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D1AACu);
        // 0x1d1ab0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D1AB0u);
        // 0x1d1ab4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d1ab8: 0x8e031808  lw          $v1, 0x1808($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 6152), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D1AB8u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1d1abc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1d1abc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1d1ac0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1d1abc) {
            ctx->pc = 0x1D1AD4u;
            goto label_1d1ad4;
        }
    }
    ctx->pc = 0x1D1AC4u;
    // 0x1d1ac4: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1d1ac4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1d1ac8: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x1d1ac4) {
            ctx->pc = 0x1D1AFCu;
            goto label_1d1afc;
        }
    }
    // 0x1d1acc: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x1d1accu;
    {
        const bool branch_taken_0x1d1acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1ACCu;
        // 0x1d1ad0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1d1ad0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1acc) {
            ctx->pc = 0x1D1D2Cu;
            goto label_1d1d2c;
        }
    }
label_1d1ad4:
    // 0x1d1ad4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1ad8: 0xc075540  jal         func_1D5500
    SET_GPR_U32(ctx, 31, 0x1D1AE0u);
    // 0x1d1adc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D5500_0x1d5500, 0x1d5500u, 0x1d1ae0u)) {
        return;
    }
label_1d1ae0:
    // 0x1d1ae0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1ae4: 0xc07563c  jal         func_1D58F0
    SET_GPR_U32(ctx, 31, 0x1D1AECu);
    // 0x1d1ae8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &SetBlendField6AC_1D58F0_0x1d58f0, 0x1d58f0u, 0x1d1aecu)) {
        return;
    }
    ctx->pc = 0x1D1AECu;
label_1d1aec:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1d1aec: 0x8e021808  lw          $v0, 0x1808($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6152), ctx->pc = 0x1D1AECu)))));
        // 0x1d1af0: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x1d1af4: 0xae021808  sw          $v0, 0x1808($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6152), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D1AF4u);
        // 0x1d1af8: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1d1afc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        // 0x1d1afc: 0x34028800  ori         $v0, $zero, 0x8800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34816));
        // 0x1d1b00: 0x21678  dsll        $v0, $v0, 25
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 25));
        // 0x1d1b04: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        // 0x1d1b08: 0x212f8  dsll        $v0, $v0, 11
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 11));
        // 0x1d1b0c: 0x246374a0  addiu       $v1, $v1, 0x74A0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 29856)))));
        // 0x1d1b10: 0xdc6401b0  ld          $a0, 0x1B0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 432), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1D1B10u)));
        // 0x1d1b14: 0x821024  and         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r4 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d1b18: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x1d1b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1b18) {
            ctx->pc = 0x1D1B68u;
            goto label_1d1b68;
        }
    }
    ctx->pc = 0x1D1B20u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1d1b20: 0x8e021814  lw          $v0, 0x1814($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6164), ctx->pc = 0x1D1B20u)))));
        // 0x1d1b24: 0x8e031810  lw          $v1, 0x1810($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6160), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D1B24u)))));
        // 0x1d1b28: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1d1b2c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x1d1b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d1b30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1d1b2c) {
            ctx->pc = 0x1D1B54u;
            goto label_1d1b54;
        }
    }
    // 0x1d1b34: 0xc075540  jal         func_1D5500
    SET_GPR_U32(ctx, 31, 0x1D1B3Cu);
    // 0x1d1b38: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D5500_0x1d5500, 0x1d5500u, 0x1d1b3cu)) {
        return;
    }
label_1d1b3c:
    // 0x1d1b3c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1b40: 0xc07563c  jal         func_1D58F0
    SET_GPR_U32(ctx, 31, 0x1D1B48u);
    // 0x1d1b44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetBlendField6AC_1D58F0_0x1d58f0, 0x1d58f0u, 0x1d1b48u)) {
        return;
    }
    ctx->pc = 0x1D1B48u;
label_1d1b48:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1d1b48: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1d1b4c: 0xae001808  sw          $zero, 0x1808($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6152), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D1B4Cu);
        // 0x1d1b50: 0xae021804  sw          $v0, 0x1804($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6148), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D1B50u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1d1b54:
    {
        uint64_t bb_r4 = 0;
        // 0x1d1b54: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1d1b58: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d1b5c: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d1b60: 0x1000003e  b           . + 4 + (0x3E << 2)
    {
        const bool branch_taken_0x1d1b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1d1b64: 0x2406015f  addiu       $a2, $zero, 0x15F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
        if (branch_taken_0x1d1b60) {
            ctx->pc = 0x1D1C5Cu;
            goto label_1d1c5c;
        }
    }
    ctx->pc = 0x1D1B68u;
label_1d1b68:
    {
        uint64_t bb_r2 = 0;
        // 0x1d1b68: 0x34028800  ori         $v0, $zero, 0x8800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34816));
        // 0x1d1b6c: 0x215f8  dsll        $v0, $v0, 23
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 23));
        // 0x1d1b70: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        // 0x1d1b74: 0x21338  dsll        $v0, $v0, 12
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 12));
        // 0x1d1b78: 0x821024  and         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 4) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1d1b7c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x1d1b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1b7c) {
            ctx->pc = 0x1D1BCCu;
            goto label_1d1bcc;
        }
    }
    ctx->pc = 0x1D1B84u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1d1b84: 0x8e021814  lw          $v0, 0x1814($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6164), ctx->pc = 0x1D1B84u)))));
        // 0x1d1b88: 0x8e031810  lw          $v1, 0x1810($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6160), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D1B88u)))));
        // 0x1d1b8c: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1d1b90: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x1d1b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d1b94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1d1b90) {
            ctx->pc = 0x1D1BB8u;
            goto label_1d1bb8;
        }
    }
    // 0x1d1b98: 0xc075540  jal         func_1D5500
    SET_GPR_U32(ctx, 31, 0x1D1BA0u);
    // 0x1d1b9c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D5500_0x1d5500, 0x1d5500u, 0x1d1ba0u)) {
        return;
    }
label_1d1ba0:
    // 0x1d1ba0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1ba4: 0xc07563c  jal         func_1D58F0
    SET_GPR_U32(ctx, 31, 0x1D1BACu);
    // 0x1d1ba8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetBlendField6AC_1D58F0_0x1d58f0, 0x1d58f0u, 0x1d1bacu)) {
        return;
    }
    ctx->pc = 0x1D1BACu;
label_1d1bac:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1d1bac: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x1d1bb0: 0xae001808  sw          $zero, 0x1808($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6152), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D1BB0u);
        // 0x1d1bb4: 0xae021804  sw          $v0, 0x1804($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6148), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D1BB4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1d1bb8:
    {
        uint64_t bb_r4 = 0;
        // 0x1d1bb8: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1d1bbc: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d1bc0: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d1bc4: 0x10000025  b           . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x1d1bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1d1bc8: 0x2406015f  addiu       $a2, $zero, 0x15F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
        if (branch_taken_0x1d1bc4) {
            ctx->pc = 0x1D1C5Cu;
            goto label_1d1c5c;
        }
    }
    ctx->pc = 0x1D1BCCu;
label_1d1bcc:
    {
        uint64_t bb_r2 = 0;
        // 0x1d1bcc: 0x3402cc00  ori         $v0, $zero, 0xCC00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52224));
        // 0x1d1bd0: 0x21638  dsll        $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 24));
        // 0x1d1bd4: 0x3442c000  ori         $v0, $v0, 0xC000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)49152));
        // 0x1d1bd8: 0x212b8  dsll        $v0, $v0, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 10));
        // 0x1d1bdc: 0x821024  and         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 4) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1d1be0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x1d1be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d1be4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1d1be0) {
            ctx->pc = 0x1D1C30u;
            goto label_1d1c30;
        }
    }
    // 0x1d1be8: 0xc075540  jal         func_1D5500
    SET_GPR_U32(ctx, 31, 0x1D1BF0u);
    // 0x1d1bec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D5500_0x1d5500, 0x1d5500u, 0x1d1bf0u)) {
        return;
    }
label_1d1bf0:
    // 0x1d1bf0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1bf4: 0xc07563c  jal         func_1D58F0
    SET_GPR_U32(ctx, 31, 0x1D1BFCu);
    // 0x1d1bf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetBlendField6AC_1D58F0_0x1d58f0, 0x1d58f0u, 0x1d1bfcu)) {
        return;
    }
    ctx->pc = 0x1D1BFCu;
label_1d1bfc:
    {
        uint64_t bb_r4 = 0;
        // 0x1d1bfc: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1d1c00: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d1c04: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1d1c08: 0x2406015f  addiu       $a2, $zero, 0x15F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
        // 0x1d1c0c: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1d1c10: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1d1c14: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d1c18: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x1D1C20u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d1c1c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x1d1c20u)) {
        return;
    }
label_1d1c20:
    // 0x1d1c20: 0x24030004  addiu       $v1, $zero, 0x4
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d1c24: 0xae001808  sw          $zero, 0x1808($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 6152), GPR_U32(ctx, 0), 0x1d1c24u);
    // 0x1d1c28: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x1d1c28u;
    {
        const bool branch_taken_0x1d1c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1C28u;
        // 0x1d1c2c: 0xae031804  sw          $v1, 0x1804($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 6148), GPR_U32(ctx, 3), 0x1d1c2cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1c28) {
            ctx->pc = 0x1D1D28u;
            goto label_1d1d28;
        }
    }
    ctx->pc = 0x1D1C30u;
label_1d1c30:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1d1c30: 0xdc6301a0  ld          $v1, 0x1A0($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 416), ctx->pc = 0x1D1C30u)));
        // 0x1d1c34: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x1d1c38: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1d1c3c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x1d1c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d1c40: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x1d1c3c) {
            ctx->pc = 0x1D1C78u;
            goto label_1d1c78;
        }
    }
    ctx->pc = 0x1D1C44u;
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1d1c44: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1d1c48: 0xae001808  sw          $zero, 0x1808($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6152), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1D1C48u);
        // 0x1d1c4c: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1d1c50: 0xae021804  sw          $v0, 0x1804($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6148), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1D1C50u);
        // 0x1d1c54: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d1c58: 0x2406015e  addiu       $a2, $zero, 0x15E
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_1d1c5c:
    // 0x1d1c5c: 0x2407ffff  addiu       $a3, $zero, -0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d1c60: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d1c64: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1c68: 0xc0b2e28  jal         func_2CB8A0
    SET_GPR_U32(ctx, 31, 0x1D1C70u);
    // 0x1d1c6c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x1d1c70u)) {
        return;
    }
label_1d1c70:
    // 0x1d1c70: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1d1c70u;
    {
        const bool branch_taken_0x1d1c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1C70u;
        // 0x1d1c74: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1d1c74u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1c70) {
            ctx->pc = 0x1D1D2Cu;
            goto label_1d1d2c;
        }
    }
    ctx->pc = 0x1D1C78u;
label_1d1c78:
    {
        uint64_t bb_r2 = 0;
        // 0x1d1c78: 0x3c022000  lui         $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x1d1c7c: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1d1c80: 0x5040002a  beql        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x1d1c80u;
    {
        const bool branch_taken_0x1d1c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1c80) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D1C80u;
            // 0x1d1c84: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1d1c84u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D1D2Cu;
            goto label_1d1d2c;
        }
    }
    // 0x1d1c88: 0x8e021814  lw          $v0, 0x1814($s0)
    ctx->pc = 0x1d1c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6164), 0x1d1c88u));
    // 0x1d1c8c: 0x1840001d  blez        $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x1d1c8c = (GPR_S64(ctx, 2) <= 0);
        // 0x1d1c90: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x1d1c8c) {
            ctx->pc = 0x1D1D04u;
            goto label_1d1d04;
        }
    }
    ctx->pc = 0x1D1C94u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1d1c94: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d1c98: 0x24849b70  addiu       $a0, $a0, -0x6490
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294941552)))));
        // 0x1d1c9c: 0xc07e9d4  jal         func_1FA750
        SET_GPR_U32(ctx, 31, 0x1D1CA4u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d1ca0: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGold_0x1fa750, 0x1fa750u, 0x1d1ca4u)) {
        return;
    }
    ctx->pc = 0x1D1CA4u;
label_1d1ca4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1d1ca4: 0x8e021814  lw          $v0, 0x1814($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6164), ctx->pc = 0x1D1CA4u)))));
        // 0x1d1ca8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d1cac: 0x2442ff9c  addiu       $v0, $v0, -0x64
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967196)))));
        // 0x1d1cb0: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1d1cb4: 0xc0755d8  jal         func_1D5760
    SET_GPR_U32(ctx, 31, 0x1D1CBCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1CB4u;
    // 0x1d1cb8: 0xae021814  sw          $v0, 0x1814($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 6164), GPR_U32(ctx, 2), 0x1d1cb8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetNumber_1D5760_0x1d5760, 0x1d5760u, 0x1d1cbcu)) {
        return;
    }
label_1d1cbc:
    // 0x1d1cbc: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1cc0: 0xc0754d8  jal         func_1D5360
    SET_GPR_U32(ctx, 31, 0x1D1CC8u);
    // 0x1d1cc4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D5360_0x1d5360, 0x1d5360u, 0x1d1cc8u)) {
        return;
    }
label_1d1cc8:
    // 0x1d1cc8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1ccc: 0xc07550c  jal         func_1D5430
    SET_GPR_U32(ctx, 31, 0x1D1CD4u);
    // 0x1d1cd0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D5430_0x1d5430, 0x1d5430u, 0x1d1cd4u)) {
        return;
    }
label_1d1cd4:
    // 0x1d1cd4: 0x8e021814  lw          $v0, 0x1814($s0)
    ctx->pc = 0x1d1cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6164), 0x1d1cd4u));
    // 0x1d1cd8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1d1cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1d1cdc: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1d1cd8) {
            ctx->pc = 0x1D1D08u;
            goto label_1d1d08;
        }
    }
    // 0x1d1ce0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1ce4: 0xc07563c  jal         func_1D58F0
    SET_GPR_U32(ctx, 31, 0x1D1CECu);
    // 0x1d1ce8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetBlendField6AC_1D58F0_0x1d58f0, 0x1d58f0u, 0x1d1cecu)) {
        return;
    }
label_1d1cec:
    // 0x1d1cec: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1cf0: 0xc075540  jal         func_1D5500
    SET_GPR_U32(ctx, 31, 0x1D1CF8u);
    // 0x1d1cf4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D5500_0x1d5500, 0x1d5500u, 0x1d1cf8u)) {
        return;
    }
    ctx->pc = 0x1D1CF8u;
label_1d1cf8:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1d1cf8: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1d1cfc: 0xae001808  sw          $zero, 0x1808($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6152), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D1CFCu);
        // 0x1d1d00: 0xae021804  sw          $v0, 0x1804($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6148), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D1D00u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1d1d04:
    // 0x1d1d04: 0x3c040060  lui         $a0, 0x60
    ctx->pc = 0x1d1d04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
label_1d1d08:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1d1d08: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d1d0c: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1d1d10: 0x24060161  addiu       $a2, $zero, 0x161
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 353));
        // 0x1d1d14: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1d1d18: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1d1d1c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d1d20: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x1D1D28u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d1d24: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x1d1d28u)) {
        return;
    }
label_1d1d28:
    // 0x1d1d28: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1d1d28u));
label_1d1d2c:
    // 0x1d1d2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d1d2cu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1d1d2cu));
    // 0x1d1d30: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1d1d34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1D38u;
}