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

// Function: func_00149E60
// Address: 0x149e60 - 0x149eb8
void func_00149E60_0x149e60(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00149E60_0x149e60");
#endif

    if (__builtin_expect(ctx->pc != 0x149e60u, 0)) {
        switch (ctx->pc) {
            case 0x149e88u: goto label_149e88;
            case 0x149e90u: goto label_149e90;
            default: break;
        }
    }

    ctx->pc = 0x149e60u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x149e60: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x149e64: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x149E64u);
        // 0x149e68: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x149E68u);
        // 0x149e6c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x149e70: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x149E70u);
        // 0x149e74: 0x8e300144  lw          $s0, 0x144($s1)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 324), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x149E74u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x149e78: 0x5200000a  beql        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x149e78u;
    {
        const bool branch_taken_0x149e78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x149e78) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x149E78u;
            // 0x149e7c: 0xae200144  sw          $zero, 0x144($s1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 17), 324), GPR_U32(ctx, 0), 0x149e7cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x149EA4u;
            goto label_149ea4;
        }
    }
    // 0x149e80: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149e84: 0x0  nop
    // NOP
label_149e88:
    // 0x149e88: 0xc054040  jal         func_150100
    SET_GPR_U32(ctx, 31, 0x149E90u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149E88u;
    // 0x149e8c: 0x8e100144  lw          $s0, 0x144($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 324), 0x149e8cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00150100_0x150100, 0x150100u, 0x149e90u)) {
        return;
    }
label_149e90:
    // 0x149e90: 0x0  nop
    // NOP
    // 0x149e94: 0x0  nop
    ctx->pc = 0x149e94u;
    // NOP
    // 0x149e98: 0x1600fffb  bnez        $s0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x149e98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x149e9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x149e98) {
            ctx->pc = 0x149E88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149e88;
        }
    }
    // 0x149ea0: 0xae200144  sw          $zero, 0x144($s1)
    ctx->pc = 0x149ea0u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 324), GPR_U32(ctx, 0), 0x149ea0u);
label_149ea4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x149ea4: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x149EA4u));
        // 0x149ea8: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x149EA8u));
        // 0x149eac: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x149EACu));
    }
    // 0x149eb0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x149eb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149EB8u;
}