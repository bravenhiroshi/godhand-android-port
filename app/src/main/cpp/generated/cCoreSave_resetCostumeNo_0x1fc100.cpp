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

// Function: cCoreSave_resetCostumeNo
// Address: 0x1fc100 - 0x1fc120
void cCoreSave_resetCostumeNo_0x1fc100(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cCoreSave_resetCostumeNo_0x1fc100");
#endif


    // 0x1fc100: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1fc100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x1fc100u));
    // 0x1fc104: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1fc104 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1fc108: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        if (branch_taken_0x1fc104) {
            ctx->pc = 0x1FC118u;
            goto label_1fc118;
        }
    }
    ctx->pc = 0x1FC10Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x1fc10c: 0xa06500ae  sb          $a1, 0xAE($v1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 3), 174), (uint8_t)static_cast<uint32_t>(bb_r5), ctx->pc = 0x1FC10Cu);
        // 0x1fc110: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x1FC110u)))));
        // 0x1fc114: 0xa04500af  sb          $a1, 0xAF($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 175), (uint8_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1FC114u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1fc118:
    // 0x1fc118: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FC118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FC120u;
}