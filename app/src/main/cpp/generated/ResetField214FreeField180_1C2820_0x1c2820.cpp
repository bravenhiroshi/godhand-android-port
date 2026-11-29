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

// Function: ResetField214FreeField180_1C2820
// Address: 0x1c2820 - 0x1c28a0
void ResetField214FreeField180_1C2820_0x1c2820(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ResetField214FreeField180_1C2820_0x1c2820");
#endif

    if (__builtin_expect(ctx->pc != 0x1c2820u, 0)) {
        switch (ctx->pc) {
            case 0x1c285cu: goto label_1c285c;
            case 0x1c2878u: goto label_1c2878;
            case 0x1c2888u: goto label_1c2888;
            default: break;
        }
    }

    ctx->pc = 0x1c2820u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1c2820: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1c2824: 0x3c020043  lui         $v0, 0x43
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)67 << 16)))));
        // 0x1c2828: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C2828u);
        // 0x1c282c: 0x24429c80  addiu       $v0, $v0, -0x6380
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294941824)))));
        // 0x1c2830: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C2830u);
        // 0x1c2834: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1c2838: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C2838u);
        // 0x1c283c: 0xae020214  sw          $v0, 0x214($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C283Cu);
        // 0x1c2840: 0x8e030600  lw          $v1, 0x600($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1536), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C2840u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1c2844: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c2844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1c2848: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1c2844) {
            ctx->pc = 0x1C2860u;
            goto label_1c2860;
        }
    }
    // 0x1c284c: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1c2850: 0x60282d  daddu       $a1, $v1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2854: 0xc07f89e  jal         func_1FE278
    SET_GPR_U32(ctx, 31, 0x1C285Cu);
    // 0x1c2858: 0x24844380  addiu       $a0, $a0, 0x4380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17280));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearAndResetFields_1FE278_0x1fe278, 0x1fe278u, 0x1c285cu)) {
        return;
    }
label_1c285c:
    // 0x1c285c: 0xae000600  sw          $zero, 0x600($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1536), GPR_U32(ctx, 0), 0x1c285cu);
label_1c2860:
    // 0x1c2860: 0x8e020604  lw          $v0, 0x604($s0)
    ctx->pc = 0x1c2860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1540), 0x1c2860u));
    // 0x1c2864: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1c2864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c2868: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x1c2864) {
            ctx->pc = 0x1C287Cu;
            goto label_1c287c;
        }
    }
    // 0x1c286c: 0x8e050600  lw          $a1, 0x600($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1536), 0x1c286cu));
    // 0x1c2870: 0xc07f89e  jal         func_1FE278
    SET_GPR_U32(ctx, 31, 0x1C2878u);
    // 0x1c2874: 0x24844380  addiu       $a0, $a0, 0x4380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17280));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearAndResetFields_1FE278_0x1fe278, 0x1fe278u, 0x1c2878u)) {
        return;
    }
label_1c2878:
    // 0x1c2878: 0xae000600  sw          $zero, 0x600($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1536), GPR_U32(ctx, 0), 0x1c2878u);
label_1c287c:
    // 0x1c287c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2880: 0xc06dbce  jal         func_1B6F38
    SET_GPR_U32(ctx, 31, 0x1C2888u);
    // 0x1c2884: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField214PtrThenInit_1B6F38_0x1b6f38, 0x1b6f38u, 0x1c2888u)) {
        return;
    }
    ctx->pc = 0x1C2888u;
label_1c2888:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1c2888: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1C2888u));
        // 0x1c288c: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1C288Cu));
        // 0x1c2890: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1C2890u));
    }
    // 0x1c2894: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1c2898: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1c289c: 0x0  nop
    // NOP
    ctx->pc = 0x1c28a0u;
}