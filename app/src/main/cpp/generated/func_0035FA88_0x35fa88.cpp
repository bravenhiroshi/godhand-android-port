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

// Function: func_0035FA88
// Address: 0x35fa88 - 0x35fad8
void func_0035FA88_0x35fa88(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0035FA88_0x35fa88");
#endif

    if (__builtin_expect(ctx->pc != 0x35fa88u, 0)) {
        switch (ctx->pc) {
            case 0x35faa8u: goto label_35faa8;
            default: break;
        }
    }

    ctx->pc = 0x35fa88u;

    {
        uint64_t bb_r2 = 0;
        // 0x35fa88: 0x3c02003f  lui         $v0, 0x3F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x35fa8c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x35fa90: 0x2442e338  addiu       $v0, $v0, -0x1CC8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294959928)))));
        // 0x35fa94: 0x8c450004  lw          $a1, 0x4($v0)
        SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3EE33Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x35fa98: 0x18a0000c  blez        $a1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x35fa98 = (GPR_S64(ctx, 5) <= 0);
        // 0x35fa9c: 0x24420018  addiu       $v0, $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
        if (branch_taken_0x35fa98) {
            ctx->pc = 0x35FACCu;
            goto label_35facc;
        }
    }
    // 0x35faa0: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35faa4: 0x0  nop
    ctx->pc = 0x35faa4u;
    // NOP
label_35faa8:
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x35faa8: 0x8c830000  lw          $v1, 0x0($a0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x35FAA8u));
        // 0x35faac: 0x80102d  daddu       $v0, $a0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x35fab0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x35fab0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x35fab4: 0x24840094  addiu       $a0, $a0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 148));
        if (branch_taken_0x35fab0) {
            ctx->pc = 0x35FAD0u;
            goto label_35fad0;
        }
    }
    ctx->pc = 0x35FAB8u;
    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x35fab8: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x35fabc: 0xc5102a  slt         $v0, $a2, $a1
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
        // 0x35fac0: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x35fac4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x35fac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35fac4) {
            ctx->pc = 0x35FAA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_35faa8;
        }
    }
label_35facc:
    // 0x35facc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x35faccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35fad0:
    // 0x35fad0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FAD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35FAD8u;
}