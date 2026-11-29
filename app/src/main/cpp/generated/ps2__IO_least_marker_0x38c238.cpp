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

// Function: _IO_least_marker
// Address: 0x38c238 - 0x38c280
void ps2__IO_least_marker_0x38c238(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2__IO_least_marker_0x38c238");
#endif

    if (__builtin_expect(ctx->pc != 0x38c238u, 0)) {
        switch (ctx->pc) {
            case 0x38c250u: goto label_38c250;
            default: break;
        }
    }

    ctx->pc = 0x38c238u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x38c238: 0x8c830008  lw          $v1, 0x8($a0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), ctx->pc = 0x38C238u));
        // 0x38c23c: 0x8c82000c  lw          $v0, 0xC($a0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), ctx->pc = 0x38C23Cu));
        // 0x38c240: 0x8c840030  lw          $a0, 0x30($a0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 48), ctx->pc = 0x38C240u)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x38c244: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x38c244 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x38c248: 0x622823  subu        $a1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        if (branch_taken_0x38c244) {
            ctx->pc = 0x38C26Cu;
            goto label_38c26c;
        }
    }
    // 0x38c24c: 0x0  nop
    ctx->pc = 0x38c24cu;
    // NOP
label_38c250:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x38c250: 0x8c830008  lw          $v1, 0x8($a0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), ctx->pc = 0x38C250u));
        // 0x38c254: 0x8c840000  lw          $a0, 0x0($a0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x38C254u)))));
        // 0x38c258: 0x65102a  slt         $v0, $v1, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0));
        // 0x38c25c: 0x62280b  movn        $a1, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        // 0x38c260: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x38c264: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x38c264 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x38c264) {
            ctx->pc = 0x38C250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38c250;
        }
    }
    ctx->pc = 0x38C26Cu;
label_38c26c:
    {
        uint64_t bb_r2 = 0;
        // 0x38c26c: 0x5103c  dsll32      $v0, $a1, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 5) << (32 + 0)));
        // 0x38c270: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38c274: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x38c27c: 0x0  nop
    // NOP
    ctx->pc = 0x38c280u;
}