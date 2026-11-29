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

// Function: func_002B2400
// Address: 0x2b2400 - 0x2b2438
void func_002B2400_0x2b2400(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002B2400_0x2b2400");
#endif

    ctx->pc = 0x2b2400u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2b2400: 0x8c830014  lw          $v1, 0x14($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 20), ctx->pc = 0x2B2400u)))));
        // 0x2b2404: 0x9082000c  lbu         $v0, 0xC($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2B2404u))));
        // 0x2b2408: 0x34630040  ori         $v1, $v1, 0x40
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)64));
        // 0x2b240c: 0x2442fffa  addiu       $v0, $v0, -0x6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967290)))));
        // 0x2b2410: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2b2414: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2b2414u;
    {
        const bool branch_taken_0x2b2414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B2418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2414u;
        // 0x2b2418: 0xac830014  sw          $v1, 0x14($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3), 0x2b2418u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2414) {
            ctx->pc = 0x2B2430u;
            goto label_2b2430;
        }
    }
    ctx->pc = 0x2B241Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2b241c: 0x24020006  addiu       $v0, $zero, 0x6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 6)))));
        // 0x2b2420: 0xa080000f  sb          $zero, 0xF($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 15), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B2420u);
        // 0x2b2424: 0xa082000c  sb          $v0, 0xC($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B2424u);
        // 0x2b2428: 0xa080000d  sb          $zero, 0xD($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 13), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B2428u);
        // 0x2b242c: 0xa080000e  sb          $zero, 0xE($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 14), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B242Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2b2430:
    // 0x2b2430: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B2438u;
}