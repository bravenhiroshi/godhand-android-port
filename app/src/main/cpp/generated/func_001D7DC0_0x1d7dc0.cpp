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

// Function: func_001D7DC0
// Address: 0x1d7dc0 - 0x1d8120
void func_001D7DC0_0x1d7dc0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001D7DC0_0x1d7dc0");
#endif

    if (__builtin_expect(ctx->pc != 0x1d7dc0u, 0)) {
        switch (ctx->pc) {
            case 0x1d7dfcu: goto label_1d7dfc;
            case 0x1d7e08u: goto label_1d7e08;
            case 0x1d7e58u: goto label_1d7e58;
            case 0x1d7e64u: goto label_1d7e64;
            case 0x1d7ea8u: goto label_1d7ea8;
            case 0x1d7eb4u: goto label_1d7eb4;
            case 0x1d7ed8u: goto label_1d7ed8;
            case 0x1d7f04u: goto label_1d7f04;
            case 0x1d7f10u: goto label_1d7f10;
            case 0x1d7f1cu: goto label_1d7f1c;
            case 0x1d7f28u: goto label_1d7f28;
            case 0x1d7f58u: goto label_1d7f58;
            case 0x1d7f7cu: goto label_1d7f7c;
            case 0x1d7f94u: goto label_1d7f94;
            case 0x1d7fa0u: goto label_1d7fa0;
            case 0x1d7facu: goto label_1d7fac;
            case 0x1d7fc4u: goto label_1d7fc4;
            case 0x1d7fd0u: goto label_1d7fd0;
            case 0x1d8000u: goto label_1d8000;
            case 0x1d8024u: goto label_1d8024;
            case 0x1d8048u: goto label_1d8048;
            case 0x1d806cu: goto label_1d806c;
            case 0x1d8090u: goto label_1d8090;
            case 0x1d80b0u: goto label_1d80b0;
            case 0x1d80c8u: goto label_1d80c8;
            case 0x1d80ecu: goto label_1d80ec;
            case 0x1d8108u: goto label_1d8108;
            default: break;
        }
    }

    ctx->pc = 0x1d7dc0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1d7dc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1d7dc4: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D7DC4u);
        // 0x1d7dc8: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D7DC8u);
        // 0x1d7dcc: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d7dd0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D7DD0u);
        // 0x1d7dd4: 0x92233025  lbu         $v1, 0x3025($s1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 12325), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D7DD4u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1d7dd8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1d7dd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1d7ddc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1d7dd8) {
            ctx->pc = 0x1D7DF0u;
            goto label_1d7df0;
        }
    }
    ctx->pc = 0x1D7DE0u;
    // 0x1d7de0: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1d7de0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1d7de4: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x1d7de0) {
            ctx->pc = 0x1D7E18u;
            goto label_1d7e18;
        }
    }
    // 0x1d7de8: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x1d7de8u;
    {
        const bool branch_taken_0x1d7de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7DE8u;
        // 0x1d7dec: 0x8e263034  lw          $a2, 0x3034($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12340), 0x1d7decu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7de8) {
            ctx->pc = 0x1D8004u;
            goto label_1d8004;
        }
    }
label_1d7df0:
    // 0x1d7df0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7df4: 0xc077644  jal         func_1DD910
    SET_GPR_U32(ctx, 31, 0x1D7DFCu);
    // 0x1d7df8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DD910_0x1dd910, 0x1dd910u, 0x1d7dfcu)) {
        return;
    }
label_1d7dfc:
    // 0x1d7dfc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7e00: 0xc077718  jal         func_1DDC60
    SET_GPR_U32(ctx, 31, 0x1D7E08u);
    // 0x1d7e04: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &SetBlendField4BCColor_1DDC60_0x1ddc60, 0x1ddc60u, 0x1d7e08u)) {
        return;
    }
    ctx->pc = 0x1D7E08u;
label_1d7e08:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1d7e08: 0x92223025  lbu         $v0, 0x3025($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12325), ctx->pc = 0x1D7E08u))));
        // 0x1d7e0c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x1d7e10: 0xa2223025  sb          $v0, 0x3025($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12325), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D7E10u);
        // 0x1d7e14: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1d7e18:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        // 0x1d7e18: 0x3402cc00  ori         $v0, $zero, 0xCC00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52224));
        // 0x1d7e1c: 0x21638  dsll        $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 24));
        // 0x1d7e20: 0x3442c000  ori         $v0, $v0, 0xC000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)49152));
        // 0x1d7e24: 0x21338  dsll        $v0, $v0, 12
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 12));
        // 0x1d7e28: 0x246374a0  addiu       $v1, $v1, 0x74A0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 29856)))));
        // 0x1d7e2c: 0xdc6401b0  ld          $a0, 0x1B0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 432), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1D7E2Cu)));
        // 0x1d7e30: 0x821024  and         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r4 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d7e34: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x1d7e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7e34) {
            ctx->pc = 0x1D7E84u;
            goto label_1d7e84;
        }
    }
    ctx->pc = 0x1D7E3Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1d7e3c: 0x8e223034  lw          $v0, 0x3034($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12340), ctx->pc = 0x1D7E3Cu)))));
        // 0x1d7e40: 0x8e233030  lw          $v1, 0x3030($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12336), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D7E40u)))));
        // 0x1d7e44: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1d7e48: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x1d7e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d7e4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1d7e48) {
            ctx->pc = 0x1D7E70u;
            goto label_1d7e70;
        }
    }
    // 0x1d7e50: 0xc077644  jal         func_1DD910
    SET_GPR_U32(ctx, 31, 0x1D7E58u);
    // 0x1d7e54: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DD910_0x1dd910, 0x1dd910u, 0x1d7e58u)) {
        return;
    }
label_1d7e58:
    // 0x1d7e58: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7e5c: 0xc077718  jal         func_1DDC60
    SET_GPR_U32(ctx, 31, 0x1D7E64u);
    // 0x1d7e60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetBlendField4BCColor_1DDC60_0x1ddc60, 0x1ddc60u, 0x1d7e64u)) {
        return;
    }
    ctx->pc = 0x1D7E64u;
label_1d7e64:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1d7e64: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1d7e68: 0xa2203025  sb          $zero, 0x3025($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12325), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D7E68u);
        // 0x1d7e6c: 0xa2223024  sb          $v0, 0x3024($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12324), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D7E6Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1d7e70:
    {
        uint64_t bb_r4 = 0;
        // 0x1d7e70: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1d7e74: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d7e78: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d7e7c: 0x10000031  b           . + 4 + (0x31 << 2)
    {
        const bool branch_taken_0x1d7e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1d7e80: 0x2406015f  addiu       $a2, $zero, 0x15F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
        if (branch_taken_0x1d7e7c) {
            ctx->pc = 0x1D7F44u;
            goto label_1d7f44;
        }
    }
    ctx->pc = 0x1D7E84u;
label_1d7e84:
    {
        uint64_t bb_r2 = 0;
        // 0x1d7e84: 0x3402cc00  ori         $v0, $zero, 0xCC00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52224));
        // 0x1d7e88: 0x21638  dsll        $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 24));
        // 0x1d7e8c: 0x3442c000  ori         $v0, $v0, 0xC000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)49152));
        // 0x1d7e90: 0x212b8  dsll        $v0, $v0, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 10));
        // 0x1d7e94: 0x821024  and         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 4) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1d7e98: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x1d7e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d7e9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1d7e98) {
            ctx->pc = 0x1D7EE8u;
            goto label_1d7ee8;
        }
    }
    // 0x1d7ea0: 0xc077644  jal         func_1DD910
    SET_GPR_U32(ctx, 31, 0x1D7EA8u);
    // 0x1d7ea4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DD910_0x1dd910, 0x1dd910u, 0x1d7ea8u)) {
        return;
    }
label_1d7ea8:
    // 0x1d7ea8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7eac: 0xc077718  jal         func_1DDC60
    SET_GPR_U32(ctx, 31, 0x1D7EB4u);
    // 0x1d7eb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetBlendField4BCColor_1DDC60_0x1ddc60, 0x1ddc60u, 0x1d7eb4u)) {
        return;
    }
    ctx->pc = 0x1D7EB4u;
label_1d7eb4:
    {
        uint64_t bb_r4 = 0;
        // 0x1d7eb4: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1d7eb8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d7ebc: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1d7ec0: 0x2406015f  addiu       $a2, $zero, 0x15F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
        // 0x1d7ec4: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1d7ec8: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1d7ecc: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d7ed0: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x1D7ED8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d7ed4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x1d7ed8u)) {
        return;
    }
label_1d7ed8:
    // 0x1d7ed8: 0x24030004  addiu       $v1, $zero, 0x4
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d7edc: 0xa2203025  sb          $zero, 0x3025($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 12325), (uint8_t)GPR_U32(ctx, 0), 0x1d7edcu);
    // 0x1d7ee0: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1d7ee0u;
    {
        const bool branch_taken_0x1d7ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7EE0u;
        // 0x1d7ee4: 0xa2233024  sb          $v1, 0x3024($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 12324), (uint8_t)GPR_U32(ctx, 3), 0x1d7ee4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7ee0) {
            ctx->pc = 0x1D8000u;
            goto label_1d8000;
        }
    }
    ctx->pc = 0x1D7EE8u;
label_1d7ee8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1d7ee8: 0xdc6301a0  ld          $v1, 0x1A0($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 416), ctx->pc = 0x1D7EE8u)));
        // 0x1d7eec: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x1d7ef0: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1d7ef4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x1d7ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d7ef8: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        if (branch_taken_0x1d7ef4) {
            ctx->pc = 0x1D7F60u;
            goto label_1d7f60;
        }
    }
    // 0x1d7efc: 0xc077718  jal         func_1DDC60
    SET_GPR_U32(ctx, 31, 0x1D7F04u);
    // 0x1d7f00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetBlendField4BCColor_1DDC60_0x1ddc60, 0x1ddc60u, 0x1d7f04u)) {
        return;
    }
label_1d7f04:
    // 0x1d7f04: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7f08: 0xc0775dc  jal         func_1DD770
    SET_GPR_U32(ctx, 31, 0x1D7F10u);
    // 0x1d7f0c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DD770_0x1dd770, 0x1dd770u, 0x1d7f10u)) {
        return;
    }
label_1d7f10:
    // 0x1d7f10: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7f14: 0xc077610  jal         func_1DD840
    SET_GPR_U32(ctx, 31, 0x1D7F1Cu);
    // 0x1d7f18: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DD840_0x1dd840, 0x1dd840u, 0x1d7f1cu)) {
        return;
    }
label_1d7f1c:
    // 0x1d7f1c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7f20: 0xc077678  jal         func_1DD9E0
    SET_GPR_U32(ctx, 31, 0x1D7F28u);
    // 0x1d7f24: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DD9E0_0x1dd9e0, 0x1dd9e0u, 0x1d7f28u)) {
        return;
    }
    ctx->pc = 0x1D7F28u;
label_1d7f28:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1d7f28: 0x24020005  addiu       $v0, $zero, 0x5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 5)))));
        // 0x1d7f2c: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1d7f30: 0xa2203025  sb          $zero, 0x3025($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12325), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1D7F30u);
        // 0x1d7f34: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1d7f38: 0xa2223024  sb          $v0, 0x3024($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12324), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1D7F38u);
        // 0x1d7f3c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d7f40: 0x2406015e  addiu       $a2, $zero, 0x15E
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_1d7f44:
    // 0x1d7f44: 0x2407ffff  addiu       $a3, $zero, -0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d7f48: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d7f4c: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7f50: 0xc0b2e28  jal         func_2CB8A0
    SET_GPR_U32(ctx, 31, 0x1D7F58u);
    // 0x1d7f54: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x1d7f58u)) {
        return;
    }
label_1d7f58:
    // 0x1d7f58: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1d7f58u;
    {
        const bool branch_taken_0x1d7f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7F58u;
        // 0x1d7f5c: 0x8e263034  lw          $a2, 0x3034($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12340), 0x1d7f5cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7f58) {
            ctx->pc = 0x1D8004u;
            goto label_1d8004;
        }
    }
label_1d7f60:
    // 0x1d7f60: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1d7f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1d7f64: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x1d7f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d7f68: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x1d7f64) {
            ctx->pc = 0x1D8000u;
            goto label_1d8000;
        }
    }
    ctx->pc = 0x1D7F6Cu;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1d7f6c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d7f70: 0x24849b70  addiu       $a0, $a0, -0x6490
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294941552)))));
        // 0x1d7f74: 0xc07e9d4  jal         func_1FA750
        SET_GPR_U32(ctx, 31, 0x1D7F7Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d7f78: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGold_0x1fa750, 0x1fa750u, 0x1d7f7cu)) {
        return;
    }
    ctx->pc = 0x1D7F7Cu;
label_1d7f7c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1d7f7c: 0x8e223034  lw          $v0, 0x3034($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12340), ctx->pc = 0x1D7F7Cu)))));
        // 0x1d7f80: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d7f84: 0x2442ff9c  addiu       $v0, $v0, -0x64
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967196)))));
        // 0x1d7f88: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1d7f8c: 0xc077486  jal         func_1DD218
    SET_GPR_U32(ctx, 31, 0x1D7F94u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7F8Cu;
    // 0x1d7f90: 0xae223034  sw          $v0, 0x3034($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 12340), GPR_U32(ctx, 2), 0x1d7f90u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetNumber_1DD218_0x1dd218, 0x1dd218u, 0x1d7f94u)) {
        return;
    }
label_1d7f94:
    // 0x1d7f94: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7f98: 0xc0775dc  jal         func_1DD770
    SET_GPR_U32(ctx, 31, 0x1D7FA0u);
    // 0x1d7f9c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DD770_0x1dd770, 0x1dd770u, 0x1d7fa0u)) {
        return;
    }
label_1d7fa0:
    // 0x1d7fa0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7fa4: 0xc077610  jal         func_1DD840
    SET_GPR_U32(ctx, 31, 0x1D7FACu);
    // 0x1d7fa8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DD840_0x1dd840, 0x1dd840u, 0x1d7facu)) {
        return;
    }
label_1d7fac:
    // 0x1d7fac: 0x8e223034  lw          $v0, 0x3034($s1)
    ctx->pc = 0x1d7facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12340), 0x1d7facu));
    // 0x1d7fb0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1d7fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1d7fb4: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1d7fb0) {
            ctx->pc = 0x1D7FE0u;
            goto label_1d7fe0;
        }
    }
    // 0x1d7fb8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7fbc: 0xc077644  jal         func_1DD910
    SET_GPR_U32(ctx, 31, 0x1D7FC4u);
    // 0x1d7fc0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DD910_0x1dd910, 0x1dd910u, 0x1d7fc4u)) {
        return;
    }
label_1d7fc4:
    // 0x1d7fc4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7fc8: 0xc077568  jal         func_1DD5A0
    SET_GPR_U32(ctx, 31, 0x1D7FD0u);
    // 0x1d7fcc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DD5A0_0x1dd5a0, 0x1dd5a0u, 0x1d7fd0u)) {
        return;
    }
    ctx->pc = 0x1D7FD0u;
label_1d7fd0:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1d7fd0: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1d7fd4: 0xa2203025  sb          $zero, 0x3025($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12325), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D7FD4u);
        // 0x1d7fd8: 0xa2223024  sb          $v0, 0x3024($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12324), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D7FD8u);
        // 0x1d7fdc: 0x3c040060  lui         $a0, 0x60
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1d7fe0:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1d7fe0: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d7fe4: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1d7fe8: 0x24060161  addiu       $a2, $zero, 0x161
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 353));
        // 0x1d7fec: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1d7ff0: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1d7ff4: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d7ff8: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x1D8000u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d7ffc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x1d8000u)) {
        return;
    }
label_1d8000:
    // 0x1d8000: 0x8e263034  lw          $a2, 0x3034($s1)
    ctx->pc = 0x1d8000u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12340), 0x1d8000u));
label_1d8004:
    // 0x1d8004: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1d8004 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x1d8008: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        if (branch_taken_0x1d8004) {
            ctx->pc = 0x1D8014u;
            goto label_1d8014;
        }
    }
    ctx->pc = 0x1D800Cu;
    // 0x1d800c: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1d800c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1d8010: 0xc23018  mult        $a2, $a2, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        if (branch_taken_0x1d800c) {
            ctx->pc = 0x1D8018u;
            goto label_1d8018;
        }
    }
label_1d8014:
    // 0x1d8014: 0x24060032  addiu       $a2, $zero, 0x32
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_1d8018:
    // 0x1d8018: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d801c: 0xc077592  jal         func_1DD648
    SET_GPR_U32(ctx, 31, 0x1D8024u);
    // 0x1d8020: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetCustomIDNumberIndexed_1DD648_0x1dd648, 0x1dd648u, 0x1d8024u)) {
        return;
    }
label_1d8024:
    // 0x1d8024: 0x8e263034  lw          $a2, 0x3034($s1)
    ctx->pc = 0x1d8024u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12340), 0x1d8024u));
    // 0x1d8028: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1d8028 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x1d802c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x1d8028) {
            ctx->pc = 0x1D8038u;
            goto label_1d8038;
        }
    }
    ctx->pc = 0x1D8030u;
    // 0x1d8030: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1d8030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1d8034: 0xc23018  mult        $a2, $a2, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        if (branch_taken_0x1d8030) {
            ctx->pc = 0x1D803Cu;
            goto label_1d803c;
        }
    }
label_1d8038:
    // 0x1d8038: 0x24060014  addiu       $a2, $zero, 0x14
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1d803c:
    // 0x1d803c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8040: 0xc077592  jal         func_1DD648
    SET_GPR_U32(ctx, 31, 0x1D8048u);
    // 0x1d8044: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &SetCustomIDNumberIndexed_1DD648_0x1dd648, 0x1dd648u, 0x1d8048u)) {
        return;
    }
label_1d8048:
    // 0x1d8048: 0x8e263034  lw          $a2, 0x3034($s1)
    ctx->pc = 0x1d8048u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12340), 0x1d8048u));
    // 0x1d804c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1d804c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x1d8050: 0x61100  sll         $v0, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        if (branch_taken_0x1d804c) {
            ctx->pc = 0x1D805Cu;
            goto label_1d805c;
        }
    }
    ctx->pc = 0x1D8054u;
    // 0x1d8054: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1d8054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1d8058: 0x463023  subu        $a2, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        if (branch_taken_0x1d8054) {
            ctx->pc = 0x1D8060u;
            goto label_1d8060;
        }
    }
label_1d805c:
    // 0x1d805c: 0x2406000f  addiu       $a2, $zero, 0xF
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1d8060:
    // 0x1d8060: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8064: 0xc077592  jal         func_1DD648
    SET_GPR_U32(ctx, 31, 0x1D806Cu);
    // 0x1d8068: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &SetCustomIDNumberIndexed_1DD648_0x1dd648, 0x1dd648u, 0x1d806cu)) {
        return;
    }
label_1d806c:
    // 0x1d806c: 0x8e263034  lw          $a2, 0x3034($s1)
    ctx->pc = 0x1d806cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12340), 0x1d806cu));
    // 0x1d8070: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1d8070 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x1d8074: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x1d8070) {
            ctx->pc = 0x1D8080u;
            goto label_1d8080;
        }
    }
    ctx->pc = 0x1D8078u;
    // 0x1d8078: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1d8078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1d807c: 0xc23018  mult        $a2, $a2, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        if (branch_taken_0x1d8078) {
            ctx->pc = 0x1D8084u;
            goto label_1d8084;
        }
    }
label_1d8080:
    // 0x1d8080: 0x2406000a  addiu       $a2, $zero, 0xA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1d8084:
    // 0x1d8084: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8088: 0xc077592  jal         func_1DD648
    SET_GPR_U32(ctx, 31, 0x1D8090u);
    // 0x1d808c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &SetCustomIDNumberIndexed_1DD648_0x1dd648, 0x1dd648u, 0x1d8090u)) {
        return;
    }
    ctx->pc = 0x1D8090u;
label_1d8090:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1d8090: 0x24100008  addiu       $s0, $zero, 0x8
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x1d8094: 0x8e223034  lw          $v0, 0x3034($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12340), ctx->pc = 0x1D8094u)))));
        // 0x1d8098: 0x24030008  addiu       $v1, $zero, 0x8
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x1d809c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d80a0: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x1d80a4: 0x230c0  sll         $a2, $v0, 3
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(static_cast<uint32_t>(bb_r2), 3));
        // 0x1d80a8: 0xc077592  jal         func_1DD648
        SET_GPR_U32(ctx, 31, 0x1D80B0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1d80ac: 0x62300a  movz        $a2, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    if (!runtime->callDirectStatic(rdram, ctx, &SetCustomIDNumberIndexed_1DD648_0x1dd648, 0x1dd648u, 0x1d80b0u)) {
        return;
    }
    ctx->pc = 0x1D80B0u;
label_1d80b0:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1d80b0: 0x8e223034  lw          $v0, 0x3034($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12340), ctx->pc = 0x1D80B0u)))));
        // 0x1d80b4: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d80b8: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x1d80bc: 0x230c0  sll         $a2, $v0, 3
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(static_cast<uint32_t>(bb_r2), 3));
        // 0x1d80c0: 0xc077592  jal         func_1DD648
        SET_GPR_U32(ctx, 31, 0x1D80C8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1d80c4: 0x202300a  movz        $a2, $s0, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 16));
    if (!runtime->callDirectStatic(rdram, ctx, &SetCustomIDNumberIndexed_1DD648_0x1dd648, 0x1dd648u, 0x1d80c8u)) {
        return;
    }
label_1d80c8:
    // 0x1d80c8: 0x8e263034  lw          $a2, 0x3034($s1)
    ctx->pc = 0x1d80c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12340), 0x1d80c8u));
    // 0x1d80cc: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1d80cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x1d80d0: 0x61040  sll         $v0, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        if (branch_taken_0x1d80cc) {
            ctx->pc = 0x1D80DCu;
            goto label_1d80dc;
        }
    }
    ctx->pc = 0x1D80D4u;
    // 0x1d80d4: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1d80d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1d80d8: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        if (branch_taken_0x1d80d4) {
            ctx->pc = 0x1D80E0u;
            goto label_1d80e0;
        }
    }
label_1d80dc:
    // 0x1d80dc: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1d80e0:
    // 0x1d80e0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d80e4: 0xc077592  jal         func_1DD648
    SET_GPR_U32(ctx, 31, 0x1D80ECu);
    // 0x1d80e8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    if (!runtime->callDirectStatic(rdram, ctx, &SetCustomIDNumberIndexed_1DD648_0x1dd648, 0x1dd648u, 0x1d80ecu)) {
        return;
    }
    ctx->pc = 0x1D80ECu;
label_1d80ec:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1d80ec: 0x8e223034  lw          $v0, 0x3034($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12340), ctx->pc = 0x1D80ECu)))));
        // 0x1d80f0: 0x24030002  addiu       $v1, $zero, 0x2
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1d80f4: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d80f8: 0x24050007  addiu       $a1, $zero, 0x7
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x1d80fc: 0x23040  sll         $a2, $v0, 1
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1));
        // 0x1d8100: 0xc077592  jal         func_1DD648
        SET_GPR_U32(ctx, 31, 0x1D8108u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1d8104: 0x62300a  movz        $a2, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    if (!runtime->callDirectStatic(rdram, ctx, &SetCustomIDNumberIndexed_1DD648_0x1dd648, 0x1dd648u, 0x1d8108u)) {
        return;
    }
    ctx->pc = 0x1D8108u;
label_1d8108:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1d8108: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1D8108u));
        // 0x1d810c: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1D810Cu));
        // 0x1d8110: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1D8110u));
    }
    // 0x1d8114: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1d8118: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1d811c: 0x0  nop
    // NOP
    ctx->pc = 0x1d8120u;
}