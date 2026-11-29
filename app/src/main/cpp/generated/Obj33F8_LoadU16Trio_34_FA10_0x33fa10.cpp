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

// Function: Obj33F8_LoadU16Trio_34_FA10
// Address: 0x33fa10 - 0x33fa30
void Obj33F8_LoadU16Trio_34_FA10_0x33fa10(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Obj33F8_LoadU16Trio_34_FA10_0x33fa10");
#endif

    ctx->pc = 0x33fa10u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x33fa10: 0x94820034  lhu         $v0, 0x34($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 52), ctx->pc = 0x33FA10u))));
        // 0x33fa14: 0xa4a20000  sh          $v0, 0x0($a1)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x33FA14u);
        // 0x33fa18: 0x94830036  lhu         $v1, 0x36($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 54), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x33FA18u))));
        // 0x33fa1c: 0xa4c30000  sh          $v1, 0x0($a2)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x33FA1Cu);
        // 0x33fa20: 0x94820038  lhu         $v0, 0x38($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x33FA20u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x33fa24: 0x3e00008  jr          $ra
    ctx->pc = 0x33fa24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33FA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33FA24u;
        // 0x33fa28: 0xa4e20000  sh          $v0, 0x0($a3) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 2), 0x33fa28u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33FA24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x33fa2c: 0x0  nop
    // NOP
    ctx->pc = 0x33fa30u;
}