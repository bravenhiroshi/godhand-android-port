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

// Function: cTaskWork_kill
// Address: 0x2d59f0 - 0x2d5a48
void cTaskWork_kill_0x2d59f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cTaskWork_kill_0x2d59f0");
#endif

    if (__builtin_expect(ctx->pc != 0x2d59f0u, 0)) {
        switch (ctx->pc) {
            case 0x2d5a24u: goto label_2d5a24;
            case 0x2d5a2cu: goto label_2d5a2c;
            default: break;
        }
    }

    ctx->pc = 0x2d59f0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d59f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2d59f4: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D59F4u);
        // 0x2d59f8: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D59F8u);
        // 0x2d59fc: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d5a00: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D5A00u);
        // 0x2d5a04: 0x9602000c  lhu         $v0, 0xC($s0)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 12), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D5A04u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2d5a08: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2d5a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2d5a0c: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x2d5a08) {
            ctx->pc = 0x2D5A30u;
            goto label_2d5a30;
        }
    }
    // 0x2d5a10: 0x8e040004  lw          $a0, 0x4($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x2d5a10u));
    // 0x2d5a14: 0x10910006  beq         $a0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2d5a14u;
    {
        const bool branch_taken_0x2d5a14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        ctx->pc = 0x2D5A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5A14u;
        // 0x2d5a18: 0xa600000c  sh          $zero, 0xC($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0), 0x2d5a18u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5a14) {
            ctx->pc = 0x2D5A30u;
            goto label_2d5a30;
        }
    }
    // 0x2d5a1c: 0xc0ebebc  jal         func_3AFAF0
    SET_GPR_U32(ctx, 31, 0x2D5A24u);
    if (!runtime->callDirectStatic(rdram, ctx, &TerminateThread_0x3afaf0, 0x3afaf0u, 0x2d5a24u)) {
        return;
    }
label_2d5a24:
    // 0x2d5a24: 0xc0ebeac  jal         func_3AFAB0
    SET_GPR_U32(ctx, 31, 0x2D5A2Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5A24u;
    // 0x2d5a28: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x2d5a28u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &DeleteThread_0x3afab0, 0x3afab0u, 0x2d5a2cu)) {
        return;
    }
label_2d5a2c:
    // 0x2d5a2c: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x2d5a2cu;
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17), 0x2d5a2cu);
label_2d5a30:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d5a30: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2D5A30u));
        // 0x2d5a34: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2D5A34u));
        // 0x2d5a38: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2D5A38u));
    }
    // 0x2d5a3c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2d5a40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2d5a44: 0x0  nop
    // NOP
    ctx->pc = 0x2d5a48u;
}