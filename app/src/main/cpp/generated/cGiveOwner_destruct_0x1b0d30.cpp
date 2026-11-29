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

// Function: cGiveOwner_destruct
// Address: 0x1b0d30 - 0x1b0de8
void cGiveOwner_destruct_0x1b0d30(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cGiveOwner_destruct_0x1b0d30");
#endif

    if (__builtin_expect(ctx->pc != 0x1b0d30u, 0)) {
        switch (ctx->pc) {
            case 0x1b0d70u: goto label_1b0d70;
            case 0x1b0d88u: goto label_1b0d88;
            case 0x1b0da4u: goto label_1b0da4;
            case 0x1b0dc4u: goto label_1b0dc4;
            case 0x1b0dd0u: goto label_1b0dd0;
            default: break;
        }
    }

    ctx->pc = 0x1b0d30u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1b0d30: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x1b0d34: 0x3c020043  lui         $v0, 0x43
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)67 << 16)))));
        // 0x1b0d38: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B0D38u);
        // 0x1b0d3c: 0x244282f0  addiu       $v0, $v0, -0x7D10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294935280)))));
        // 0x1b0d40: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B0D40u);
        // 0x1b0d44: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b0d48: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B0D48u);
        // 0x1b0d4c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B0D4Cu);
        // 0x1b0d50: 0xae020214  sw          $v0, 0x214($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B0D50u);
        // 0x1b0d54: 0x8e030668  lw          $v1, 0x668($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1640), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B0D54u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1b0d58: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1b0d58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1b0d5c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1b0d58) {
            ctx->pc = 0x1B0D74u;
            goto label_1b0d74;
        }
    }
    // 0x1b0d60: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x1b0d64: 0x60282d  daddu       $a1, $v1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0d68: 0xc0b2ee8  jal         func_2CBBA0
    SET_GPR_U32(ctx, 31, 0x1B0D70u);
    // 0x1b0d6c: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeStop_0x2cbba0, 0x2cbba0u, 0x1b0d70u)) {
        return;
    }
label_1b0d70:
    // 0x1b0d70: 0xae000668  sw          $zero, 0x668($s0)
    ctx->pc = 0x1b0d70u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1640), GPR_U32(ctx, 0), 0x1b0d70u);
label_1b0d74:
    {
        uint64_t bb_r2 = 0;
        // 0x1b0d74: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1b0d78: 0x8e05066c  lw          $a1, 0x66C($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1644), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B0D78u));
        // 0x1b0d7c: 0x24514380  addiu       $s1, $v0, 0x4380
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 17280));
        // 0x1b0d80: 0xc07f852  jal         func_1FE148
        SET_GPR_U32(ctx, 31, 0x1B0D88u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1b0d84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_ReleaseDamageGive_0x1fe148, 0x1fe148u, 0x1b0d88u)) {
        return;
    }
    ctx->pc = 0x1B0D88u;
label_1b0d88:
    // 0x1b0d88: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1b0d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1b0d8c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x1b0d88) {
            ctx->pc = 0x1B0D98u;
            goto label_1b0d98;
        }
    }
    ctx->pc = 0x1B0D90u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1b0d90: 0xae00066c  sw          $zero, 0x66C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1644), GPR_U32(ctx, 0), ctx->pc = 0x1B0D90u);
        // 0x1b0d94: 0xae020674  sw          $v0, 0x674($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1652), GPR_U32(ctx, 2), ctx->pc = 0x1B0D94u);
    }
label_1b0d98:
    // 0x1b0d98: 0x8e050670  lw          $a1, 0x670($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1648), 0x1b0d98u));
    // 0x1b0d9c: 0xc07f852  jal         func_1FE148
    SET_GPR_U32(ctx, 31, 0x1B0DA4u);
    // 0x1b0da0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_ReleaseDamageGive_0x1fe148, 0x1fe148u, 0x1b0da4u)) {
        return;
    }
    ctx->pc = 0x1B0DA4u;
label_1b0da4:
    // 0x1b0da4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1b0da4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1b0da8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x1b0da4) {
            ctx->pc = 0x1B0DB4u;
            goto label_1b0db4;
        }
    }
    ctx->pc = 0x1B0DACu;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1b0dac: 0xae000670  sw          $zero, 0x670($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1648), GPR_U32(ctx, 0), ctx->pc = 0x1B0DACu);
        // 0x1b0db0: 0xae020678  sw          $v0, 0x678($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1656), GPR_U32(ctx, 2), ctx->pc = 0x1B0DB0u);
    }
label_1b0db4:
    // 0x1b0db4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0db8: 0x24050007  addiu       $a1, $zero, 0x7
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1b0dbc: 0xc0c1880  jal         func_306200
    SET_GPR_U32(ctx, 31, 0x1B0DC4u);
    // 0x1b0dc0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffect_0x306200, 0x306200u, 0x1b0dc4u)) {
        return;
    }
label_1b0dc4:
    // 0x1b0dc4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0dc8: 0xc06dbce  jal         func_1B6F38
    SET_GPR_U32(ctx, 31, 0x1B0DD0u);
    // 0x1b0dcc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField214PtrThenInit_1B6F38_0x1b6f38, 0x1b6f38u, 0x1b0dd0u)) {
        return;
    }
    ctx->pc = 0x1B0DD0u;
label_1b0dd0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1b0dd0: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1B0DD0u));
        // 0x1b0dd4: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1B0DD4u));
        // 0x1b0dd8: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1B0DD8u));
        // 0x1b0ddc: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1B0DDCu));
    }
    // 0x1b0de0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1b0de4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0DE8u;
}