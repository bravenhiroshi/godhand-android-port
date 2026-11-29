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

// Function: func_00379BC0
// Address: 0x379bc0 - 0x379ec0
void func_00379BC0_0x379bc0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00379BC0_0x379bc0");
#endif

    if (__builtin_expect(ctx->pc != 0x379bc0u, 0)) {
        switch (ctx->pc) {
            case 0x379c04u: goto label_379c04;
            case 0x379c24u: goto label_379c24;
            case 0x379c40u: goto label_379c40;
            case 0x379c5cu: goto label_379c5c;
            case 0x379c78u: goto label_379c78;
            case 0x379c94u: goto label_379c94;
            case 0x379cb0u: goto label_379cb0;
            case 0x379cccu: goto label_379ccc;
            case 0x379ce8u: goto label_379ce8;
            case 0x379d04u: goto label_379d04;
            case 0x379d24u: goto label_379d24;
            case 0x379d44u: goto label_379d44;
            case 0x379d64u: goto label_379d64;
            case 0x379d84u: goto label_379d84;
            case 0x379da4u: goto label_379da4;
            case 0x379dc4u: goto label_379dc4;
            case 0x379de0u: goto label_379de0;
            case 0x379dfcu: goto label_379dfc;
            case 0x379e18u: goto label_379e18;
            case 0x379e34u: goto label_379e34;
            case 0x379e50u: goto label_379e50;
            case 0x379e6cu: goto label_379e6c;
            case 0x379e88u: goto label_379e88;
            case 0x379ea4u: goto label_379ea4;
            default: break;
        }
    }

    ctx->pc = 0x379bc0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x379bc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x379bc4: 0x3c020077  lui         $v0, 0x77
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x379bc8: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x379BC8u);
        // 0x379bcc: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379bd0: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x379BD0u);
        // 0x379bd4: 0x24e7b868  addiu       $a3, $a3, -0x4798
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294948968)))));
        // 0x379bd8: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x379BD8u);
        // 0x379bdc: 0x3c110077  lui         $s1, 0x77
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)119 << 16));
        // 0x379be0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x379BE0u);
        // 0x379be4: 0x2452e910  addiu       $s2, $v0, -0x16F0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294961424));
        // 0x379be8: 0x9448e910  lhu         $t0, -0x16F0($v0)
        SET_GPR_ZE32(ctx, 8, (uint16_t)FAST_READ16(0x76E910u));
        // 0x379bec: 0x24040019  addiu       $a0, $zero, 0x19
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        // 0x379bf0: 0x96490014  lhu         $t1, 0x14($s2)
        SET_GPR_ZE32(ctx, 9, (uint16_t)FAST_READ16(0x76E924u));
        // 0x379bf4: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x379bf8: 0x24060008  addiu       $a2, $zero, 0x8
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x379bfc: 0xc0b837a  jal         func_2E0DE8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x379C04u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x379c00: 0x2630b340  addiu       $s0, $s1, -0x4CC0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294947648));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379c04u)) {
        return;
    }
    ctx->pc = 0x379C04u;
label_379c04:
    {
        uint64_t bb_r7 = 0;
        // 0x379c04: 0x96090012  lhu         $t1, 0x12($s0)
        SET_GPR_ZE32(ctx, 9, (uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 18), ctx->pc = 0x379C04u));
        // 0x379c08: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379c0c: 0x9628b340  lhu         $t0, -0x4CC0($s1)
        SET_GPR_ZE32(ctx, 8, (uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 4294947648), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x379C0Cu));
        // 0x379c10: 0x24e7b888  addiu       $a3, $a3, -0x4778
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294949000)))));
        // 0x379c14: 0x24040019  addiu       $a0, $zero, 0x19
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        // 0x379c18: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x379c1c: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379C24u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379c20: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379c24u)) {
        return;
    }
    ctx->pc = 0x379C24u;
label_379c24:
    {
        uint64_t bb_r7 = 0;
        // 0x379c24: 0x8e080024  lw          $t0, 0x24($s0)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 36), ctx->pc = 0x379C24u));
        // 0x379c28: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379c2c: 0x24e7b8a8  addiu       $a3, $a3, -0x4758
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294949032)))));
        // 0x379c30: 0x24040019  addiu       $a0, $zero, 0x19
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        // 0x379c34: 0x24050006  addiu       $a1, $zero, 0x6
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        // 0x379c38: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379C40u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379c3c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379c40u)) {
        return;
    }
    ctx->pc = 0x379C40u;
label_379c40:
    {
        uint64_t bb_r7 = 0;
        // 0x379c40: 0x8e08002c  lw          $t0, 0x2C($s0)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 44), ctx->pc = 0x379C40u));
        // 0x379c44: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379c48: 0x24e7b8c0  addiu       $a3, $a3, -0x4740
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294949056)))));
        // 0x379c4c: 0x24040019  addiu       $a0, $zero, 0x19
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        // 0x379c50: 0x24050007  addiu       $a1, $zero, 0x7
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x379c54: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379C5Cu);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379c58: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379c5cu)) {
        return;
    }
    ctx->pc = 0x379C5Cu;
label_379c5c:
    {
        uint64_t bb_r7 = 0;
        // 0x379c5c: 0x8e080030  lw          $t0, 0x30($s0)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 48), ctx->pc = 0x379C5Cu));
        // 0x379c60: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379c64: 0x24e7b8d8  addiu       $a3, $a3, -0x4728
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294949080)))));
        // 0x379c68: 0x24040019  addiu       $a0, $zero, 0x19
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        // 0x379c6c: 0x24050008  addiu       $a1, $zero, 0x8
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x379c70: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379C78u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379c74: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379c78u)) {
        return;
    }
    ctx->pc = 0x379C78u;
label_379c78:
    {
        uint64_t bb_r7 = 0;
        // 0x379c78: 0x8e080064  lw          $t0, 0x64($s0)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 100), ctx->pc = 0x379C78u));
        // 0x379c7c: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379c80: 0x24e7b8f0  addiu       $a3, $a3, -0x4710
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294949104)))));
        // 0x379c84: 0x24040019  addiu       $a0, $zero, 0x19
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        // 0x379c88: 0x2405000a  addiu       $a1, $zero, 0xA
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x379c8c: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379C94u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379c90: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379c94u)) {
        return;
    }
    ctx->pc = 0x379C94u;
label_379c94:
    {
        uint64_t bb_r7 = 0;
        // 0x379c94: 0x8e080068  lw          $t0, 0x68($s0)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 104), ctx->pc = 0x379C94u));
        // 0x379c98: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379c9c: 0x24e7b908  addiu       $a3, $a3, -0x46F8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294949128)))));
        // 0x379ca0: 0x24040019  addiu       $a0, $zero, 0x19
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        // 0x379ca4: 0x2405000b  addiu       $a1, $zero, 0xB
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        // 0x379ca8: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379CB0u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379cac: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379cb0u)) {
        return;
    }
    ctx->pc = 0x379CB0u;
label_379cb0:
    {
        uint64_t bb_r7 = 0;
        // 0x379cb0: 0x8e08006c  lw          $t0, 0x6C($s0)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 108), ctx->pc = 0x379CB0u));
        // 0x379cb4: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379cb8: 0x24e7b920  addiu       $a3, $a3, -0x46E0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294949152)))));
        // 0x379cbc: 0x24040019  addiu       $a0, $zero, 0x19
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        // 0x379cc0: 0x2405000c  addiu       $a1, $zero, 0xC
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        // 0x379cc4: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379CCCu);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379cc8: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379cccu)) {
        return;
    }
    ctx->pc = 0x379CCCu;
label_379ccc:
    {
        uint64_t bb_r7 = 0;
        // 0x379ccc: 0x8e080074  lw          $t0, 0x74($s0)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 116), ctx->pc = 0x379CCCu));
        // 0x379cd0: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379cd4: 0x24e7b938  addiu       $a3, $a3, -0x46C8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294949176)))));
        // 0x379cd8: 0x24040019  addiu       $a0, $zero, 0x19
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        // 0x379cdc: 0x2405000d  addiu       $a1, $zero, 0xD
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        // 0x379ce0: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379CE8u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379ce4: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379ce8u)) {
        return;
    }
    ctx->pc = 0x379CE8u;
label_379ce8:
    {
        uint64_t bb_r7 = 0;
        // 0x379ce8: 0x8e080070  lw          $t0, 0x70($s0)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 112), ctx->pc = 0x379CE8u));
        // 0x379cec: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379cf0: 0x24e7b950  addiu       $a3, $a3, -0x46B0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294949200)))));
        // 0x379cf4: 0x24040019  addiu       $a0, $zero, 0x19
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        // 0x379cf8: 0x2405000e  addiu       $a1, $zero, 0xE
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        // 0x379cfc: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379D04u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379d00: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379d04u)) {
        return;
    }
    ctx->pc = 0x379D04u;
label_379d04:
    {
        uint64_t bb_r7 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x379d04: 0x82080084  lb          $t0, 0x84($s0)
        SET_GPR_S32(ctx, 8, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 132), ctx->pc = 0x379D04u));
        // 0x379d08: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379d0c: 0x82090085  lb          $t1, 0x85($s0)
        SET_GPR_S32(ctx, 9, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 133), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x379D0Cu));
        // 0x379d10: 0x24e7b968  addiu       $a3, $a3, -0x4698
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294949224)))));
        // 0x379d14: 0x24040019  addiu       $a0, $zero, 0x19
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        // 0x379d18: 0x24050010  addiu       $a1, $zero, 0x10
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        // 0x379d1c: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379D24u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379d20: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379d24u)) {
        return;
    }
    ctx->pc = 0x379D24u;
label_379d24:
    {
        uint64_t bb_r7 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x379d24: 0x96080094  lhu         $t0, 0x94($s0)
        SET_GPR_ZE32(ctx, 8, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 148), ctx->pc = 0x379D24u));
        // 0x379d28: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379d2c: 0x96090096  lhu         $t1, 0x96($s0)
        SET_GPR_ZE32(ctx, 9, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 150), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x379D2Cu));
        // 0x379d30: 0x24e7b988  addiu       $a3, $a3, -0x4678
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294949256)))));
        // 0x379d34: 0x24040019  addiu       $a0, $zero, 0x19
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        // 0x379d38: 0x24050011  addiu       $a1, $zero, 0x11
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        // 0x379d3c: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379D44u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379d40: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379d44u)) {
        return;
    }
    ctx->pc = 0x379D44u;
label_379d44:
    {
        uint64_t bb_r7 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x379d44: 0x960800c8  lhu         $t0, 0xC8($s0)
        SET_GPR_ZE32(ctx, 8, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 200), ctx->pc = 0x379D44u));
        // 0x379d48: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379d4c: 0x960900ca  lhu         $t1, 0xCA($s0)
        SET_GPR_ZE32(ctx, 9, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 202), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x379D4Cu));
        // 0x379d50: 0x24e7b9a8  addiu       $a3, $a3, -0x4658
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294949288)))));
        // 0x379d54: 0x24040019  addiu       $a0, $zero, 0x19
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        // 0x379d58: 0x24050012  addiu       $a1, $zero, 0x12
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        // 0x379d5c: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379D64u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379d60: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379d64u)) {
        return;
    }
    ctx->pc = 0x379D64u;
label_379d64:
    {
        uint64_t bb_r7 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x379d64: 0x82080086  lb          $t0, 0x86($s0)
        SET_GPR_S32(ctx, 8, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 134), ctx->pc = 0x379D64u));
        // 0x379d68: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379d6c: 0x82090089  lb          $t1, 0x89($s0)
        SET_GPR_S32(ctx, 9, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 137), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x379D6Cu));
        // 0x379d70: 0x24e7b9c8  addiu       $a3, $a3, -0x4638
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294949320)))));
        // 0x379d74: 0x24040019  addiu       $a0, $zero, 0x19
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        // 0x379d78: 0x24050014  addiu       $a1, $zero, 0x14
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        // 0x379d7c: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379D84u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379d80: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379d84u)) {
        return;
    }
    ctx->pc = 0x379D84u;
label_379d84:
    {
        uint64_t bb_r7 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x379d84: 0x82080087  lb          $t0, 0x87($s0)
        SET_GPR_S32(ctx, 8, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 135), ctx->pc = 0x379D84u));
        // 0x379d88: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379d8c: 0x8209008a  lb          $t1, 0x8A($s0)
        SET_GPR_S32(ctx, 9, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 138), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x379D8Cu));
        // 0x379d90: 0x24e7b9e8  addiu       $a3, $a3, -0x4618
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294949352)))));
        // 0x379d94: 0x24040019  addiu       $a0, $zero, 0x19
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        // 0x379d98: 0x24050015  addiu       $a1, $zero, 0x15
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        // 0x379d9c: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379DA4u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379da0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379da4u)) {
        return;
    }
    ctx->pc = 0x379DA4u;
label_379da4:
    {
        uint64_t bb_r7 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x379da4: 0x8209008c  lb          $t1, 0x8C($s0)
        SET_GPR_S32(ctx, 9, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 140), ctx->pc = 0x379DA4u));
        // 0x379da8: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379dac: 0x8208008b  lb          $t0, 0x8B($s0)
        SET_GPR_S32(ctx, 8, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 139), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x379DACu));
        // 0x379db0: 0x24e7ba08  addiu       $a3, $a3, -0x45F8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294949384)))));
        // 0x379db4: 0x24040019  addiu       $a0, $zero, 0x19
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        // 0x379db8: 0x24050017  addiu       $a1, $zero, 0x17
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        // 0x379dbc: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379DC4u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379dc0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379dc4u)) {
        return;
    }
    ctx->pc = 0x379DC4u;
label_379dc4:
    {
        uint64_t bb_r7 = 0;
        // 0x379dc4: 0x8208008d  lb          $t0, 0x8D($s0)
        SET_GPR_S32(ctx, 8, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 141), ctx->pc = 0x379DC4u));
        // 0x379dc8: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379dcc: 0x24e7ba28  addiu       $a3, $a3, -0x45D8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294949416)))));
        // 0x379dd0: 0x24040019  addiu       $a0, $zero, 0x19
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        // 0x379dd4: 0x24050018  addiu       $a1, $zero, 0x18
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        // 0x379dd8: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379DE0u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379ddc: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379de0u)) {
        return;
    }
    ctx->pc = 0x379DE0u;
label_379de0:
    {
        uint64_t bb_r7 = 0;
        // 0x379de0: 0x86480038  lh          $t0, 0x38($s2)
        SET_GPR_S32(ctx, 8, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 18), 56), ctx->pc = 0x379DE0u));
        // 0x379de4: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379de8: 0x24e7ba40  addiu       $a3, $a3, -0x45C0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294949440)))));
        // 0x379dec: 0x24040003  addiu       $a0, $zero, 0x3
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x379df0: 0x24050010  addiu       $a1, $zero, 0x10
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        // 0x379df4: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379DFCu);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379df8: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379dfcu)) {
        return;
    }
    ctx->pc = 0x379DFCu;
label_379dfc:
    {
        uint64_t bb_r7 = 0;
        // 0x379dfc: 0x8648003a  lh          $t0, 0x3A($s2)
        SET_GPR_S32(ctx, 8, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 18), 58), ctx->pc = 0x379DFCu));
        // 0x379e00: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379e04: 0x24e7ba58  addiu       $a3, $a3, -0x45A8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294949464)))));
        // 0x379e08: 0x24040003  addiu       $a0, $zero, 0x3
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x379e0c: 0x24050011  addiu       $a1, $zero, 0x11
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        // 0x379e10: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379E18u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379e14: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379e18u)) {
        return;
    }
    ctx->pc = 0x379E18u;
label_379e18:
    {
        uint64_t bb_r7 = 0;
        // 0x379e18: 0x8648003c  lh          $t0, 0x3C($s2)
        SET_GPR_S32(ctx, 8, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 18), 60), ctx->pc = 0x379E18u));
        // 0x379e1c: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379e20: 0x24e7ba70  addiu       $a3, $a3, -0x4590
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294949488)))));
        // 0x379e24: 0x24040003  addiu       $a0, $zero, 0x3
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x379e28: 0x24050012  addiu       $a1, $zero, 0x12
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        // 0x379e2c: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379E34u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379e30: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379e34u)) {
        return;
    }
    ctx->pc = 0x379E34u;
label_379e34:
    {
        uint64_t bb_r7 = 0;
        // 0x379e34: 0x8e480058  lw          $t0, 0x58($s2)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 88), ctx->pc = 0x379E34u));
        // 0x379e38: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379e3c: 0x24e7ba88  addiu       $a3, $a3, -0x4578
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294949512)))));
        // 0x379e40: 0x24040003  addiu       $a0, $zero, 0x3
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x379e44: 0x24050013  addiu       $a1, $zero, 0x13
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        // 0x379e48: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379E50u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379e4c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379e50u)) {
        return;
    }
    ctx->pc = 0x379E50u;
label_379e50:
    {
        uint64_t bb_r7 = 0;
        // 0x379e50: 0x8648005c  lh          $t0, 0x5C($s2)
        SET_GPR_S32(ctx, 8, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 18), 92), ctx->pc = 0x379E50u));
        // 0x379e54: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379e58: 0x24e7baa0  addiu       $a3, $a3, -0x4560
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294949536)))));
        // 0x379e5c: 0x24040003  addiu       $a0, $zero, 0x3
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x379e60: 0x24050015  addiu       $a1, $zero, 0x15
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        // 0x379e64: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379E6Cu);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379e68: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379e6cu)) {
        return;
    }
    ctx->pc = 0x379E6Cu;
label_379e6c:
    {
        uint64_t bb_r7 = 0;
        // 0x379e6c: 0x86480060  lh          $t0, 0x60($s2)
        SET_GPR_S32(ctx, 8, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 18), 96), ctx->pc = 0x379E6Cu));
        // 0x379e70: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379e74: 0x24e7bab8  addiu       $a3, $a3, -0x4548
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294949560)))));
        // 0x379e78: 0x24040003  addiu       $a0, $zero, 0x3
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x379e7c: 0x24050016  addiu       $a1, $zero, 0x16
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        // 0x379e80: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379E88u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379e84: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379e88u)) {
        return;
    }
    ctx->pc = 0x379E88u;
label_379e88:
    {
        uint64_t bb_r7 = 0;
        // 0x379e88: 0x96080010  lhu         $t0, 0x10($s0)
        SET_GPR_ZE32(ctx, 8, (uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 16), ctx->pc = 0x379E88u));
        // 0x379e8c: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379e90: 0x24e7bad0  addiu       $a3, $a3, -0x4530
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294949584)))));
        // 0x379e94: 0x24040003  addiu       $a0, $zero, 0x3
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x379e98: 0x24050018  addiu       $a1, $zero, 0x18
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        // 0x379e9c: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379EA4u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379ea0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379ea4u)) {
        return;
    }
    ctx->pc = 0x379EA4u;
label_379ea4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x379ea4: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x379EA4u));
        // 0x379ea8: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x379EA8u));
        // 0x379eac: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x379EACu));
        // 0x379eb0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x379EB0u));
    }
    // 0x379eb4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x379eb8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x379EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x379ebc: 0x0  nop
    // NOP
    ctx->pc = 0x379ec0u;
}