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

// Function: cCoreSave_setState155
// Address: 0x1fadc0 - 0x1fadf0
void cCoreSave_setState155_0x1fadc0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cCoreSave_setState155_0x1fadc0");
#endif


    // 0x1fadc0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1fadc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x1fadc0u));
    // 0x1fadc4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1fadc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1fadc8: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        if (branch_taken_0x1fadc4) {
            ctx->pc = 0x1FADE8u;
            goto label_1fade8;
        }
    }
    ctx->pc = 0x1FADCCu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1fadcc: 0xa0450155  sb          $a1, 0x155($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 341), (uint8_t)GPR_U32(ctx, 5), ctx->pc = 0x1FADCCu);
        // 0x1fadd0: 0x8c840000  lw          $a0, 0x0($a0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x1FADD0u)))));
        // 0x1fadd4: 0x90820155  lbu         $v0, 0x155($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 341), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1FADD4u))));
        // 0x1fadd8: 0x2c420006  sltiu       $v0, $v0, 0x6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1faddc: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1faddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1fade0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x1faddc) {
            ctx->pc = 0x1FADE8u;
            goto label_1fade8;
        }
    }
    // 0x1fade4: 0xa0820155  sb          $v0, 0x155($a0)
    ctx->pc = 0x1fade4u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 4), 341), (uint8_t)GPR_U32(ctx, 2), 0x1fade4u);
label_1fade8:
    // 0x1fade8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FADE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FADF0u;
}