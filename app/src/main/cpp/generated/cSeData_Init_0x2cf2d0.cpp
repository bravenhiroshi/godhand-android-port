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

// Function: cSeData_Init
// Address: 0x2cf2d0 - 0x2cf310
void cSeData_Init_0x2cf2d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cSeData_Init_0x2cf2d0");
#endif

    ctx->pc = 0x2cf2d0u;

    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2cf2d0: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x2cf2d4: 0x80102d  daddu       $v0, $a0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cf2d8: 0xac83003c  sw          $v1, 0x3C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 60), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CF2D8u);
        // 0x2cf2dc: 0xac800000  sw          $zero, 0x0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CF2DCu);
        // 0x2cf2e0: 0xac800004  sw          $zero, 0x4($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CF2E0u);
        // 0x2cf2e4: 0xac800010  sw          $zero, 0x10($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CF2E4u);
        // 0x2cf2e8: 0xac800014  sw          $zero, 0x14($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 20), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CF2E8u);
        // 0x2cf2ec: 0xac800018  sw          $zero, 0x18($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CF2ECu);
        // 0x2cf2f0: 0xac80001c  sw          $zero, 0x1C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 28), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CF2F0u);
        // 0x2cf2f4: 0xac800020  sw          $zero, 0x20($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 32), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CF2F4u);
        // 0x2cf2f8: 0xac800024  sw          $zero, 0x24($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 36), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CF2F8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2cf2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2cf2fcu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CF300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF2FCu;
        // 0x2cf300: 0xac830028  sw          $v1, 0x28($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 3), 0x2cf300u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CF2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CF304u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2cf304: 0x0  nop
        // NOP
        // 0x2cf308: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x2cf30c: 0x0  nop
        // NOP
        ctx->pc = 0x2cf310u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}