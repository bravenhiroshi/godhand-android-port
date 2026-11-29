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

// Function: DispMgr_reset
// Address: 0x140c88 - 0x140de0
void DispMgr_reset_0x140c88(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("DispMgr_reset_0x140c88");
#endif

    if (__builtin_expect(ctx->pc != 0x140c88u, 0)) {
        switch (ctx->pc) {
            case 0x140cb4u: goto label_140cb4;
            case 0x140cc8u: goto label_140cc8;
            case 0x140cd8u: goto label_140cd8;
            case 0x140ce8u: goto label_140ce8;
            case 0x140cf8u: goto label_140cf8;
            case 0x140d08u: goto label_140d08;
            case 0x140d18u: goto label_140d18;
            case 0x140d28u: goto label_140d28;
            case 0x140d38u: goto label_140d38;
            case 0x140d48u: goto label_140d48;
            case 0x140d58u: goto label_140d58;
            case 0x140d68u: goto label_140d68;
            case 0x140d70u: goto label_140d70;
            case 0x140d78u: goto label_140d78;
            case 0x140d80u: goto label_140d80;
            case 0x140d88u: goto label_140d88;
            case 0x140d90u: goto label_140d90;
            case 0x140d98u: goto label_140d98;
            case 0x140db8u: goto label_140db8;
            default: break;
        }
    }

    ctx->pc = 0x140c88u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x140c88: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x140c8c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x140c90: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x140C90u);
        // 0x140c94: 0x240600cc  addiu       $a2, $zero, 0xCC
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
        // 0x140c98: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x140c9c: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x140C9Cu);
        // 0x140ca0: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x140CA0u);
        // 0x140ca4: 0x260422f0  addiu       $a0, $s0, 0x22F0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 8944)))));
        // 0x140ca8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x140CA8u);
        // 0x140cac: 0xc0e94bc  jal         func_3A52F0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x140CB4u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x140cb0: 0x261122f4  addiu       $s1, $s0, 0x22F4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8948));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x140cb4u)) {
        return;
    }
    ctx->pc = 0x140CB4u;
label_140cb4:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x140cb4: 0x24120010  addiu       $s2, $zero, 0x10
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        // 0x140cb8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x140cbc: 0x260506e0  addiu       $a1, $s0, 0x6E0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1760));
        // 0x140cc0: 0xc0502fc  jal         func_140BF0
        SET_GPR_U32(ctx, 31, 0x140CC8u);
    }
    // 0x140cc4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00140BF0_0x140bf0, 0x140bf0u, 0x140cc8u)) {
        return;
    }
    ctx->pc = 0x140CC8u;
label_140cc8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x140cc8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x140ccc: 0x26050460  addiu       $a1, $s0, 0x460
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1120));
        // 0x140cd0: 0xc0502fc  jal         func_140BF0
        SET_GPR_U32(ctx, 31, 0x140CD8u);
    }
    // 0x140cd4: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00140BF0_0x140bf0, 0x140bf0u, 0x140cd8u)) {
        return;
    }
    ctx->pc = 0x140CD8u;
label_140cd8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x140cd8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x140cdc: 0x26050ea0  addiu       $a1, $s0, 0xEA0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 3744));
        // 0x140ce0: 0xc0502fc  jal         func_140BF0
        SET_GPR_U32(ctx, 31, 0x140CE8u);
    }
    // 0x140ce4: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00140BF0_0x140bf0, 0x140bf0u, 0x140ce8u)) {
        return;
    }
    ctx->pc = 0x140CE8u;
label_140ce8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x140ce8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x140cec: 0x26050cc0  addiu       $a1, $s0, 0xCC0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 3264));
        // 0x140cf0: 0xc0502fc  jal         func_140BF0
        SET_GPR_U32(ctx, 31, 0x140CF8u);
    }
    // 0x140cf4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00140BF0_0x140bf0, 0x140bf0u, 0x140cf8u)) {
        return;
    }
    ctx->pc = 0x140CF8u;
label_140cf8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x140cf8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x140cfc: 0x26051380  addiu       $a1, $s0, 0x1380
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4992));
        // 0x140d00: 0xc0502fc  jal         func_140BF0
        SET_GPR_U32(ctx, 31, 0x140D08u);
    }
    // 0x140d04: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00140BF0_0x140bf0, 0x140bf0u, 0x140d08u)) {
        return;
    }
    ctx->pc = 0x140D08u;
label_140d08:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x140d08: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x140d0c: 0x26051470  addiu       $a1, $s0, 0x1470
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 5232));
        // 0x140d10: 0xc0502fc  jal         func_140BF0
        SET_GPR_U32(ctx, 31, 0x140D18u);
    }
    // 0x140d14: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00140BF0_0x140bf0, 0x140bf0u, 0x140d18u)) {
        return;
    }
    ctx->pc = 0x140D18u;
label_140d18:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x140d18: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x140d1c: 0x26051520  addiu       $a1, $s0, 0x1520
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 5408));
        // 0x140d20: 0xc0502fc  jal         func_140BF0
        SET_GPR_U32(ctx, 31, 0x140D28u);
    }
    // 0x140d24: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00140BF0_0x140bf0, 0x140bf0u, 0x140d28u)) {
        return;
    }
    ctx->pc = 0x140D28u;
label_140d28:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x140d28: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x140d2c: 0x260515c0  addiu       $a1, $s0, 0x15C0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 5568));
        // 0x140d30: 0xc0502fc  jal         func_140BF0
        SET_GPR_U32(ctx, 31, 0x140D38u);
    }
    // 0x140d34: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00140BF0_0x140bf0, 0x140bf0u, 0x140d38u)) {
        return;
    }
    ctx->pc = 0x140D38u;
label_140d38:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x140d38: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x140d3c: 0x26051cb0  addiu       $a1, $s0, 0x1CB0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 7344));
        // 0x140d40: 0xc0502fc  jal         func_140BF0
        SET_GPR_U32(ctx, 31, 0x140D48u);
    }
    // 0x140d44: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00140BF0_0x140bf0, 0x140bf0u, 0x140d48u)) {
        return;
    }
    ctx->pc = 0x140D48u;
label_140d48:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x140d48: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x140d4c: 0x26051910  addiu       $a1, $s0, 0x1910
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 6416));
        // 0x140d50: 0xc0502fc  jal         func_140BF0
        SET_GPR_U32(ctx, 31, 0x140D58u);
    }
    // 0x140d54: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00140BF0_0x140bf0, 0x140bf0u, 0x140d58u)) {
        return;
    }
label_140d58:
    // 0x140d58: 0x26051ae0  addiu       $a1, $s0, 0x1AE0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 6880));
    // 0x140d5c: 0x24060011  addiu       $a2, $zero, 0x11
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x140d60: 0xc0502fc  jal         func_140BF0
    SET_GPR_U32(ctx, 31, 0x140D68u);
    // 0x140d64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00140BF0_0x140bf0, 0x140bf0u, 0x140d68u)) {
        return;
    }
label_140d68:
    // 0x140d68: 0xc04f4f0  jal         func_13D3C0
    SET_GPR_U32(ctx, 31, 0x140D70u);
    // 0x140d6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetupFields10And14_13D3C0_0x13d3c0, 0x13d3c0u, 0x140d70u)) {
        return;
    }
label_140d70:
    // 0x140d70: 0xc04fb3c  jal         func_13ECF0
    SET_GPR_U32(ctx, 31, 0x140D78u);
    // 0x140d74: 0x260403a0  addiu       $a0, $s0, 0x3A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 928));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0013ECF0_0x13ecf0, 0x13ecf0u, 0x140d78u)) {
        return;
    }
label_140d78:
    // 0x140d78: 0xc04f202  jal         func_13C808
    SET_GPR_U32(ctx, 31, 0x140D80u);
    // 0x140d7c: 0x26041dc0  addiu       $a0, $s0, 0x1DC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 7616));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Clear_Fields_94_9C_13C808_0x13c808, 0x13c808u, 0x140d80u)) {
        return;
    }
label_140d80:
    // 0x140d80: 0xc04fcbe  jal         func_13F2F8
    SET_GPR_U32(ctx, 31, 0x140D88u);
    // 0x140d84: 0x26041e90  addiu       $a0, $s0, 0x1E90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 7824));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearFields_A0_250_358_13F2F8_0x13f2f8, 0x13f2f8u, 0x140d88u)) {
        return;
    }
label_140d88:
    // 0x140d88: 0xc04f9f6  jal         func_13E7D8
    SET_GPR_U32(ctx, 31, 0x140D90u);
    // 0x140d8c: 0x26042220  addiu       $a0, $s0, 0x2220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8736));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearFields94And9C_13E7D8_0x13e7d8, 0x13e7d8u, 0x140d90u)) {
        return;
    }
label_140d90:
    // 0x140d90: 0xc051c06  jal         func_147018
    SET_GPR_U32(ctx, 31, 0x140D98u);
    // 0x140d94: 0x26041a20  addiu       $a0, $s0, 0x1A20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6688));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearFields_B0_AC_147018_0x147018, 0x147018u, 0x140d98u)) {
        return;
    }
label_140d98:
    // 0x140d98: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x140d98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x140d98u));
    // 0x140d9c: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x140d9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x140d9c) {
            // 0x140da0: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->pc = 0x140DBCu;
            goto label_140dbc;
        }
    }
    ctx->pc = 0x140DA4u;
    {
        uint64_t bb_r2 = 0;
        // 0x140da4: 0x8ca20080  lw          $v0, 0x80($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 128), ctx->pc = 0x140DA4u)))));
        // 0x140da8: 0x84440010  lh          $a0, 0x10($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x140DA8u));
        // 0x140dac: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x140DACu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x140db0: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x140DB8u);
        // 0x140db4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x140DB0u, 0x140DB8u, "JALR")) {
            return;
        }
    }
label_140db8:
    // 0x140db8: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x140db8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_140dbc:
    // 0x140dbc: 0x641fff6  bgez        $s2, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x140dbc = (GPR_S64(ctx, 18) >= 0);
        // 0x140dc0: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        if (branch_taken_0x140dbc) {
            ctx->pc = 0x140D98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140d98;
        }
    }
    ctx->pc = 0x140DC4u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x140dc4: 0xa20023bc  sb          $zero, 0x23BC($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 9148), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x140DC4u);
        // 0x140dc8: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x140DC8u));
        // 0x140dcc: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x140DCCu));
        // 0x140dd0: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x140DD0u));
        // 0x140dd4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x140DD4u));
    }
    // 0x140dd8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x140ddc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140DE0u;
}