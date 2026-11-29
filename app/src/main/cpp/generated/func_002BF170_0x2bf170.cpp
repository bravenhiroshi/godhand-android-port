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

// Function: func_002BF170
// Address: 0x2bf170 - 0x2bf1a0
void func_002BF170_0x2bf170(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002BF170_0x2bf170");
#endif

    ctx->pc = 0x2bf170u;

    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2bf170: 0xa0800003  sb          $zero, 0x3($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 3), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x2BF170u);
        // 0x2bf174: 0xa0800006  sb          $zero, 0x6($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 6), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x2BF174u);
        // 0x2bf178: 0xa0800007  sb          $zero, 0x7($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 7), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x2BF178u);
        // 0x2bf17c: 0xa0800009  sb          $zero, 0x9($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 9), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x2BF17Cu);
        // 0x2bf180: 0xa4800004  sh          $zero, 0x4($a0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x2BF180u);
        // 0x2bf184: 0xa080000a  sb          $zero, 0xA($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 10), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x2BF184u);
        // 0x2bf188: 0xa080000c  sb          $zero, 0xC($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x2BF188u);
        // 0x2bf18c: 0xa080000d  sb          $zero, 0xD($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 13), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x2BF18Cu);
        // 0x2bf190: 0xa0800000  sb          $zero, 0x0($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x2BF190u);
        // 0x2bf194: 0xa0800001  sb          $zero, 0x1($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x2BF194u);
    }
    // 0x2bf198: 0x3e00008  jr          $ra
    ctx->pc = 0x2bf198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BF19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF198u;
        // 0x2bf19c: 0xa0800002  sb          $zero, 0x2($a0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0), 0x2bf19cu);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BF198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BF1A0u;
}