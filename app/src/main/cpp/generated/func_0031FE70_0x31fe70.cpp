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

// Function: func_0031FE70
// Address: 0x31fe70 - 0x31fea8
void func_0031FE70_0x31fe70(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0031FE70_0x31fe70");
#endif


    // 0x31fe70: 0x3c04003c  lui         $a0, 0x3C
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x31fe74: 0x8c824470  lw          $v0, 0x4470($a0)
    ctx->pc = 0x31fe74u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3C4470u));
    // 0x31fe78: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x31fe78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x31fe7c: 0x24854470  addiu       $a1, $a0, 0x4470 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 17520));
        if (branch_taken_0x31fe78) {
            ctx->pc = 0x31FE9Cu;
            goto label_31fe9c;
        }
    }
    ctx->pc = 0x31FE80u;
    // 0x31fe80: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x31fe80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x31fe84: 0x3c030045  lui         $v1, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x31fe80) {
            ctx->pc = 0x31FE9Cu;
            goto label_31fe9c;
        }
    }
    ctx->pc = 0x31FE88u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x31fe88: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x31fe8c: 0x24631138  addiu       $v1, $v1, 0x1138
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4408)))));
        // 0x31fe90: 0x24421198  addiu       $v0, $v0, 0x1198
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4504)))));
        // 0x31fe94: 0xaca20004  sw          $v0, 0x4($a1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 5), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31FE94u);
        // 0x31fe98: 0xac834470  sw          $v1, 0x4470($a0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 17520), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31FE98u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_31fe9c:
    // 0x31fe9c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x31fea0: 0x24824470  addiu       $v0, $a0, 0x4470 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 17520));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31FE9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x31fea4: 0x0  nop
    // NOP
    ctx->pc = 0x31fea8u;
}