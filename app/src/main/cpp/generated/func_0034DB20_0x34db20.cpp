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

// Function: func_0034DB20
// Address: 0x34db20 - 0x34db50
void func_0034DB20_0x34db20(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0034DB20_0x34db20");
#endif

    ctx->pc = 0x34db20u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x34db20: 0x8c830078  lw          $v1, 0x78($a0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 120), ctx->pc = 0x34DB20u));
        // 0x34db24: 0x248400d4  addiu       $a0, $a0, 0xD4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 212)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x34db28: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x34db28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x34db2c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x34db28) {
            ctx->pc = 0x34DB3Cu;
            goto label_34db3c;
        }
    }
    // 0x34db30: 0x8c830014  lw          $v1, 0x14($a0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 20), 0x34db30u));
    // 0x34db34: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x34db34u;
    {
        const bool branch_taken_0x34db34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x34db34) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34DB34u;
            // 0x34db38: 0x8c820018  lw          $v0, 0x18($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 24), 0x34db38u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34DB3Cu;
            goto label_34db3c;
        }
    }
    ctx->pc = 0x34DB3Cu;
label_34db3c:
    // 0x34db3c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DB3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34DB44u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x34db44: 0x0  nop
        // NOP
        // 0x34db48: 0x24420000  addiu       $v0, $v0, 0x0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 0)))));
        // 0x34db4c: 0x0  nop
        // NOP
        ctx->pc = 0x34db50u;
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
}