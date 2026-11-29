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

// Function: ClearFields00And30_1EE768
// Address: 0x1ee768 - 0x1ee780
void ClearFields00And30_1EE768_0x1ee768(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ClearFields00And30_1EE768_0x1ee768");
#endif

    ctx->pc = 0x1ee768u;

    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1ee768: 0x80102d  daddu       $v0, $a0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ee76c: 0xac800030  sw          $zero, 0x30($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 48), GPR_U32(ctx, 0), ctx->pc = 0x1EE76Cu);
    }
    // 0x1ee770: 0x3e00008  jr          $ra
    ctx->pc = 0x1ee770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE770u;
        // 0x1ee774: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0), 0x1ee774u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE778u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1ee778: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x1ee77c: 0x0  nop
        // NOP
        ctx->pc = 0x1ee780u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}