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

// Function: cScenario_runRoomExitFunc
// Address: 0x2c3820 - 0x2c3858
void cScenario_runRoomExitFunc_0x2c3820(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cScenario_runRoomExitFunc_0x2c3820");
#endif

    if (__builtin_expect(ctx->pc != 0x2c3820u, 0)) {
        switch (ctx->pc) {
            case 0x2c3844u: goto label_2c3844;
            default: break;
        }
    }

    ctx->pc = 0x2c3820u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c3820: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x2c3824: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C3824u);
        // 0x2c3828: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C3828u);
        // 0x2c382c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c3830: 0x8e0200ec  lw          $v0, 0xEC($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 236), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C3830u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2c3834: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2c3834u;
    {
        const bool branch_taken_0x2c3834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3834) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C3834u;
            // 0x2c3838: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2c3838u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C384Cu;
            goto label_2c384c;
        }
    }
    // 0x2c383c: 0x40f809  jalr        $v0
    ctx->pc = 0x2c383cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C3844u);
        ctx->pc = 0x2C3840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C383Cu;
        // 0x2c3840: 0x8e0400f0  lw          $a0, 0xF0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x2c3840u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2C383Cu, 0x2C3844u, "JALR")) {
            return;
        }
    }
label_2c3844:
    // 0x2c3844: 0xae0000ec  sw          $zero, 0xEC($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 236), GPR_U32(ctx, 0), 0x2c3844u);
    // 0x2c3848: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2c3848u));
label_2c384c:
    // 0x2c384c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c384cu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2c384cu));
    // 0x2c3850: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2c3854: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3858u;
}