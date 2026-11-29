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

// Function: Obj0000_Get_D_003EE34C_35FC28
// Address: 0x35fc28 - 0x35fc58
void Obj0000_Get_D_003EE34C_35FC28_0x35fc28(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Obj0000_Get_D_003EE34C_35FC28_0x35fc28");
#endif


    // 0x35fc28: 0x3c03003f  lui         $v1, 0x3F
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x35fc2c: 0x3e00008  jr          $ra
    ctx->pc = 0x35fc2cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35FC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FC2Cu;
        // 0x35fc30: 0x8c62e34c  lw          $v0, -0x1CB4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4294959948), 0x35fc30u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FC2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35FC34u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x35fc34: 0x0  nop
        // NOP
        // 0x35fc38: 0xac440004  sw          $a0, 0x4($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), GPR_U32(ctx, 4), ctx->pc = 0x35FC38u);
        // 0x35fc3c: 0x0  nop
        // NOP
        // 0x35fc40: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 4), ctx->pc = 0x35FC40u)))));
        // 0x35fc44: 0x0  nop
        // NOP
        // 0x35fc48: 0xac450044  sw          $a1, 0x44($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 68), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35FC48u);
        // 0x35fc4c: 0x0  nop
        // NOP
        // 0x35fc50: 0xac450048  sw          $a1, 0x48($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 72), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35FC50u);
        // 0x35fc54: 0x0  nop
        // NOP
        ctx->pc = 0x35fc58u;
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
}