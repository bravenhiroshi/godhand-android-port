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

// Function: func_001B87F0
// Address: 0x1b87f0 - 0x1b8868
void func_001B87F0_0x1b87f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B87F0_0x1b87f0");
#endif

    if (__builtin_expect(ctx->pc != 0x1b87f0u, 0)) {
        switch (ctx->pc) {
            case 0x1b882cu: goto label_1b882c;
            case 0x1b8844u: goto label_1b8844;
            case 0x1b8854u: goto label_1b8854;
            default: break;
        }
    }

    ctx->pc = 0x1b87f0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1b87f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1b87f4: 0x3c020043  lui         $v0, 0x43
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)67 << 16)))));
        // 0x1b87f8: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B87F8u);
        // 0x1b87fc: 0x24428c20  addiu       $v0, $v0, -0x73E0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294937632)))));
        // 0x1b8800: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B8800u);
        // 0x1b8804: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b8808: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B8808u);
        // 0x1b880c: 0xae020214  sw          $v0, 0x214($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B880Cu);
        // 0x1b8810: 0x8e030624  lw          $v1, 0x624($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1572), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B8810u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1b8814: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1b8814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1b8818: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1b8814) {
            ctx->pc = 0x1B8830u;
            goto label_1b8830;
        }
    }
    // 0x1b881c: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1b8820: 0x60282d  daddu       $a1, $v1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8824: 0xc07f89e  jal         func_1FE278
    SET_GPR_U32(ctx, 31, 0x1B882Cu);
    // 0x1b8828: 0x24844380  addiu       $a0, $a0, 0x4380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17280));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearAndResetFields_1FE278_0x1fe278, 0x1fe278u, 0x1b882cu)) {
        return;
    }
label_1b882c:
    // 0x1b882c: 0xae000624  sw          $zero, 0x624($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1572), GPR_U32(ctx, 0), 0x1b882cu);
label_1b8830:
    // 0x1b8830: 0x8e050620  lw          $a1, 0x620($s0)
    ctx->pc = 0x1b8830u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1568), 0x1b8830u));
    // 0x1b8834: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1b8834 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x1b8838: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x1b8834) {
            ctx->pc = 0x1B8848u;
            goto label_1b8848;
        }
    }
    // 0x1b883c: 0xc07f852  jal         func_1FE148
    SET_GPR_U32(ctx, 31, 0x1B8844u);
    // 0x1b8840: 0x24844380  addiu       $a0, $a0, 0x4380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17280));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_ReleaseDamageGive_0x1fe148, 0x1fe148u, 0x1b8844u)) {
        return;
    }
label_1b8844:
    // 0x1b8844: 0xae000620  sw          $zero, 0x620($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1568), GPR_U32(ctx, 0), 0x1b8844u);
label_1b8848:
    // 0x1b8848: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b884c: 0xc06dbce  jal         func_1B6F38
    SET_GPR_U32(ctx, 31, 0x1B8854u);
    // 0x1b8850: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField214PtrThenInit_1B6F38_0x1b6f38, 0x1b6f38u, 0x1b8854u)) {
        return;
    }
    ctx->pc = 0x1B8854u;
label_1b8854:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1b8854: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1B8854u));
        // 0x1b8858: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1B8858u));
        // 0x1b885c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1B885Cu));
    }
    // 0x1b8860: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1b8864: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8868u;
}