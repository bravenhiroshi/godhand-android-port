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

// Function: func_002A9620
// Address: 0x2a9620 - 0x2a9648
void func_002A9620_0x2a9620(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002A9620_0x2a9620");
#endif

    ctx->pc = 0x2a9620u;

    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x2a9620: 0x8cc20008  lw          $v0, 0x8($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), ctx->pc = 0x2A9620u)))));
        // 0x2a9624: 0xaca40000  sw          $a0, 0x0($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), GPR_U32(ctx, 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2A9624u);
        // 0x2a9628: 0xaca20008  sw          $v0, 0x8($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2A9628u);
        // 0x2a962c: 0xaca60004  sw          $a2, 0x4($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2A962Cu);
        // 0x2a9630: 0x8cc20008  lw          $v0, 0x8($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2A9630u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2a9634: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2a9634u;
    {
        const bool branch_taken_0x2a9634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a9634) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A9634u;
            // 0x2a9638: 0xac450004  sw          $a1, 0x4($v0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5), 0x2a9638u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A963Cu;
            goto label_2a963c;
        }
    }
label_2a963c:
    // 0x2a963c: 0x3e00008  jr          $ra
    ctx->pc = 0x2a963cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A963Cu;
        // 0x2a9640: 0xacc50008  sw          $a1, 0x8($a2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 5), 0x2a9640u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A963Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2a9644: 0x0  nop
    // NOP
    ctx->pc = 0x2a9648u;
}