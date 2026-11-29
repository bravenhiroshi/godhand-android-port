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

// Function: cActionButtonUnit_setOk
// Address: 0x1f6ee0 - 0x1f6f10
void cActionButtonUnit_setOk_0x1f6ee0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cActionButtonUnit_setOk_0x1f6ee0");
#endif


    // 0x1f6ee0: 0x90830035  lbu         $v1, 0x35($a0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 53), 0x1f6ee0u));
    // 0x1f6ee4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f6ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f6ee8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1f6ee8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x1f6eec: 0x3c03003c  lui         $v1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x1f6ee8) {
            ctx->pc = 0x1F6F04u;
            goto label_1f6f04;
        }
    }
    ctx->pc = 0x1F6EF0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x1f6ef0: 0x3c051000  lui         $a1, 0x1000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x1f6ef4: 0x8c64d6e8  lw          $a0, -0x2918($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 4294956776), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1F6EF4u)))));
        // 0x1f6ef8: 0x8c820f30  lw          $v0, 0xF30($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 3888), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1F6EF8u)))));
        // 0x1f6efc: 0x451025  or          $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r5));
        // 0x1f6f00: 0xac820f30  sw          $v0, 0xF30($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 3888), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1F6F00u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_1f6f04:
    // 0x1f6f04: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F6F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1f6f0c: 0x0  nop
    // NOP
    ctx->pc = 0x1f6f10u;
}