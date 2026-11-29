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

// Function: func_0035BB60
// Address: 0x35bb60 - 0x35bba0
void func_0035BB60_0x35bb60(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0035BB60_0x35bb60");
#endif

    ctx->pc = 0x35bb60u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = 0;
        uint64_t bb_r9 = 0;
        // 0x35bb60: 0xdc870008  ld          $a3, 0x8($a0)
        SET_GPR_U64(ctx, 7, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), ctx->pc = 0x35BB60u));
        // 0x35bb64: 0xdc880010  ld          $t0, 0x10($a0)
        SET_GPR_U64(ctx, 8, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), ctx->pc = 0x35BB64u));
        // 0x35bb68: 0xdc860000  ld          $a2, 0x0($a0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x35BB68u)));
        // 0x35bb6c: 0xa7482a  slt         $t1, $a1, $a3
        static_cast<void>(bb_r9 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0));
        // 0x35bb70: 0x8c830018  lw          $v1, 0x18($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 24), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x35BB70u)))));
        // 0x35bb74: 0x105102a  slt         $v0, $t0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0));
        // 0x35bb78: 0xa2400b  movn        $t0, $a1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 5));
        // 0x35bb7c: 0xc5302d  daddu       $a2, $a2, $a1
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 5)));
        // 0x35bb80: 0xa9380b  movn        $a3, $a1, $t1
        if (bb_r9 != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 5));
        // 0x35bb84: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x35bb88: 0xac830018  sw          $v1, 0x18($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 24), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x35BB88u);
        // 0x35bb8c: 0xfc860000  sd          $a2, 0x0($a0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), bb_r6, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x35BB8Cu);
        // 0x35bb90: 0xfc870008  sd          $a3, 0x8($a0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), GPR_U64(ctx, 7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x35BB90u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x35bb94: 0x3e00008  jr          $ra
    ctx->pc = 0x35bb94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35BB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BB94u;
        // 0x35bb98: 0xfc880010  sd          $t0, 0x10($a0) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 8), 0x35bb98u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BB94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x35bb9c: 0x0  nop
    // NOP
    ctx->pc = 0x35bba0u;
}