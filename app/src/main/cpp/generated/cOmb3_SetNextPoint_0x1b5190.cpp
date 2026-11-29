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

// Function: cOmb3_SetNextPoint
// Address: 0x1b5190 - 0x1b51b0
void cOmb3_SetNextPoint_0x1b5190(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cOmb3_SetNextPoint_0x1b5190");
#endif

    ctx->pc = 0x1b5190u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x1b5190: 0x94820608  lhu         $v0, 0x608($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 4), 1544), ctx->pc = 0x1B5190u))));
        // 0x1b5194: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & (uint64_t)(uint16_t)65535));
        // 0x1b5198: 0xa2102b  sltu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r5 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1b519c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1b519cu;
    {
        const bool branch_taken_0x1b519c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b519c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B519Cu;
            // 0x1b51a0: 0xa485060a  sh          $a1, 0x60A($a0) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 4), 1546), (uint16_t)GPR_U32(ctx, 5), 0x1b51a0u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B51A4u;
            goto label_1b51a4;
        }
    }
    ctx->pc = 0x1B51A4u;
label_1b51a4:
    // 0x1b51a4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B51A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1b51ac: 0x0  nop
    // NOP
    ctx->pc = 0x1b51b0u;
}