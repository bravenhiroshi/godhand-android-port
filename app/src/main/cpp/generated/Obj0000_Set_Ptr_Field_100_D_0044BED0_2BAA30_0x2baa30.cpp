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

// Function: Obj0000_Set_Ptr_Field_100_D_0044BED0_2BAA30
// Address: 0x2baa30 - 0x2baa40
void Obj0000_Set_Ptr_Field_100_D_0044BED0_2BAA30_0x2baa30(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Obj0000_Set_Ptr_Field_100_D_0044BED0_2BAA30_0x2baa30");
#endif

    ctx->pc = 0x2baa30u;

    {
        uint64_t bb_r2 = 0;
        // 0x2baa30: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2baa34: 0x2442bed0  addiu       $v0, $v0, -0x4130
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294950608)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2baa38: 0x3e00008  jr          $ra
    ctx->pc = 0x2baa38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BAA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAA38u;
        // 0x2baa3c: 0xac820100  sw          $v0, 0x100($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 256), GPR_U32(ctx, 2), 0x2baa3cu);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BAA38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BAA40u;
}