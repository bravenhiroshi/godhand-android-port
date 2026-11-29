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

// Function: func_00299348
// Address: 0x299348 - 0x299368
void func_00299348_0x299348(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00299348_0x299348");
#endif

    ctx->pc = 0x299348u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x299348: 0x3c020001  lui         $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x29934c: 0x822021  addu        $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x299350: 0xac8040a4  sw          $zero, 0x40A4($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16548), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x299350u);
        // 0x299354: 0xfc8040c8  sd          $zero, 0x40C8($a0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16584), GPR_U64(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x299354u);
        // 0x299358: 0xac8040a8  sw          $zero, 0x40A8($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16552), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x299358u);
        // 0x29935c: 0xac8040ac  sw          $zero, 0x40AC($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16556), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x29935Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x299360: 0x3e00008  jr          $ra
    ctx->pc = 0x299360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x299364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299360u;
        // 0x299364: 0xac8040b0  sw          $zero, 0x40B0($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 16560), GPR_U32(ctx, 0), 0x299364u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x299360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x299368u;
}