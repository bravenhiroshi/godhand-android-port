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

// Function: cOmTwoGive_destroy
// Address: 0x1b9030 - 0x1b90d0
void cOmTwoGive_destroy_0x1b9030(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cOmTwoGive_destroy_0x1b9030");
#endif

    if (__builtin_expect(ctx->pc != 0x1b9030u, 0)) {
        switch (ctx->pc) {
            case 0x1b906cu: goto label_1b906c;
            case 0x1b9088u: goto label_1b9088;
            case 0x1b90a8u: goto label_1b90a8;
            case 0x1b90b4u: goto label_1b90b4;
            default: break;
        }
    }

    ctx->pc = 0x1b9030u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1b9030: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x1b9034: 0x3c030043  lui         $v1, 0x43
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)67 << 16)))));
        // 0x1b9038: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B9038u);
        // 0x1b903c: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1b9040: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B9040u);
        // 0x1b9044: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b9048: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B9048u);
        // 0x1b904c: 0x24514380  addiu       $s1, $v0, 0x4380
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 17280));
        // 0x1b9050: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B9050u);
        // 0x1b9054: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b9058: 0x246390c8  addiu       $v1, $v1, -0x6F38
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294938824)))));
        // 0x1b905c: 0x220202d  daddu       $a0, $s1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1b9060: 0x8e050600  lw          $a1, 0x600($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1536), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B9060u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1b9064: 0xc07f852  jal         func_1FE148
    SET_GPR_U32(ctx, 31, 0x1B906Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9064u;
    // 0x1b9068: 0xae030214  sw          $v1, 0x214($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 532), GPR_U32(ctx, 3), 0x1b9068u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_ReleaseDamageGive_0x1fe148, 0x1fe148u, 0x1b906cu)) {
        return;
    }
    ctx->pc = 0x1B906Cu;
label_1b906c:
    // 0x1b906c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1b906c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1b9070: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x1b906c) {
            ctx->pc = 0x1B907Cu;
            goto label_1b907c;
        }
    }
    ctx->pc = 0x1B9074u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1b9074: 0xae000600  sw          $zero, 0x600($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1536), GPR_U32(ctx, 0), ctx->pc = 0x1B9074u);
        // 0x1b9078: 0xae020604  sw          $v0, 0x604($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1540), GPR_U32(ctx, 2), ctx->pc = 0x1B9078u);
    }
label_1b907c:
    // 0x1b907c: 0x8e050608  lw          $a1, 0x608($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1544), 0x1b907cu));
    // 0x1b9080: 0xc07f852  jal         func_1FE148
    SET_GPR_U32(ctx, 31, 0x1B9088u);
    // 0x1b9084: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_ReleaseDamageGive_0x1fe148, 0x1fe148u, 0x1b9088u)) {
        return;
    }
    ctx->pc = 0x1B9088u;
label_1b9088:
    // 0x1b9088: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1b9088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1b908c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x1b9088) {
            ctx->pc = 0x1B9098u;
            goto label_1b9098;
        }
    }
    ctx->pc = 0x1B9090u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1b9090: 0xae000608  sw          $zero, 0x608($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1544), GPR_U32(ctx, 0), ctx->pc = 0x1B9090u);
        // 0x1b9094: 0xae02060c  sw          $v0, 0x60C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1548), GPR_U32(ctx, 2), ctx->pc = 0x1B9094u);
    }
label_1b9098:
    // 0x1b9098: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b909c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b90a0: 0xc0c1880  jal         func_306200
    SET_GPR_U32(ctx, 31, 0x1B90A8u);
    // 0x1b90a4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffect_0x306200, 0x306200u, 0x1b90a8u)) {
        return;
    }
label_1b90a8:
    // 0x1b90a8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b90ac: 0xc06dbce  jal         func_1B6F38
    SET_GPR_U32(ctx, 31, 0x1B90B4u);
    // 0x1b90b0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField214PtrThenInit_1B6F38_0x1b6f38, 0x1b6f38u, 0x1b90b4u)) {
        return;
    }
    ctx->pc = 0x1B90B4u;
label_1b90b4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1b90b4: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1B90B4u));
        // 0x1b90b8: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1B90B8u));
        // 0x1b90bc: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1B90BCu));
        // 0x1b90c0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1B90C0u));
    }
    // 0x1b90c4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1b90c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B90C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1b90cc: 0x0  nop
    // NOP
    ctx->pc = 0x1b90d0u;
}