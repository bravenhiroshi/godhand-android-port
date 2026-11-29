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

// Function: ResetBlendFields_13C930
// Address: 0x13c930 - 0x13c950
void ResetBlendFields_13C930_0x13c930(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ResetBlendFields_13C930_0x13c930");
#endif

    ctx->pc = 0x13c930u;

    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        // 0x13c930: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x13c934: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x13c938: 0xac8000b8  sw          $zero, 0xB8($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 184), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x13C938u);
        // 0x13c93c: 0xe48000a4  swc1        $f0, 0xA4($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 164), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x13C93Cu); }
        // 0x13c940: 0xac800094  sw          $zero, 0x94($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 148), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x13C940u);
        // 0x13c944: 0xac80009c  sw          $zero, 0x9C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 156), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x13C944u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x13c948: 0x3e00008  jr          $ra
    ctx->pc = 0x13c948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13C94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C948u;
        // 0x13c94c: 0xac8000a0  sw          $zero, 0xA0($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 160), GPR_U32(ctx, 0), 0x13c94cu);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C950u;
}