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

// Function: func_0033D4D8
// Address: 0x33d4d8 - 0x33d508
void func_0033D4D8_0x33d4d8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0033D4D8_0x33d4d8");
#endif

    if (__builtin_expect(ctx->pc != 0x33d4d8u, 0)) {
        switch (ctx->pc) {
            case 0x33d4e0u: goto label_33d4e0;
            default: break;
        }
    }

    ctx->pc = 0x33d4d8u;

    // 0x33d4d8: 0x18c00008  blez        $a2, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x33d4d8 = (GPR_S64(ctx, 6) <= 0);
        if (branch_taken_0x33d4d8) {
            ctx->pc = 0x33D4FCu;
            goto label_33d4fc;
        }
    }
    ctx->pc = 0x33D4E0u;
label_33d4e0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x33d4e0: 0x94a20000  lhu         $v0, 0x0($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), ctx->pc = 0x33D4E0u))));
        // 0x33d4e4: 0x24a50002  addiu       $a1, $a1, 0x2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 2)))));
        // 0x33d4e8: 0x24c6ffff  addiu       $a2, $a2, -0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294967295)))));
        // 0x33d4ec: 0xa4820000  sh          $v0, 0x0($a0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x33D4ECu);
        // 0x33d4f0: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x33d4f4: 0x1cc0fffa  bgtz        $a2, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x33d4f4 = (GPR_S64(ctx, 6) > 0);
        // 0x33d4f8: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x33d4f4) {
            ctx->pc = 0x33D4E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33d4e0;
        }
    }
    ctx->pc = 0x33D4FCu;
label_33d4fc:
    // 0x33d4fc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D4FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x33d504: 0x0  nop
    // NOP
    ctx->pc = 0x33d508u;
}