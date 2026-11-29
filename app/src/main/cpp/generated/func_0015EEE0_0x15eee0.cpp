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

// Function: func_0015EEE0
// Address: 0x15eee0 - 0x15ef10
void func_0015EEE0_0x15eee0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0015EEE0_0x15eee0");
#endif

    ctx->pc = 0x15eee0u;

    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        // 0x15eee0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x15eee4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x15eee8: 0xfc800020  sd          $zero, 0x20($a0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 32), GPR_U64(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x15EEE8u);
        // 0x15eeec: 0x44030000  mfc1        $v1, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x15eef0: 0xfc800080  sd          $zero, 0x80($a0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 128), GPR_U64(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x15EEF0u);
        // 0x15eef4: 0x60102d  daddu       $v0, $v1, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x15eef8: 0xfc800060  sd          $zero, 0x60($a0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 96), GPR_U64(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x15EEF8u);
        // 0x15eefc: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x15ef00: 0xfc800040  sd          $zero, 0x40($a0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 64), GPR_U64(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x15EF00u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
    }
    // 0x15ef04: 0x3e00008  jr          $ra
    ctx->pc = 0x15ef04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15EF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EF04u;
        // 0x15ef08: 0xfc820000  sd          $v0, 0x0($a0) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2), 0x15ef08u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EF04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x15ef0c: 0x0  nop
    // NOP
    ctx->pc = 0x15ef10u;
}