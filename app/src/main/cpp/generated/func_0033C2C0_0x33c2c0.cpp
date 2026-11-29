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

// Function: func_0033C2C0
// Address: 0x33c2c0 - 0x33c2f0
void func_0033C2C0_0x33c2c0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0033C2C0_0x33c2c0");
#endif

    if (__builtin_expect(ctx->pc != 0x33c2c0u, 0)) {
        switch (ctx->pc) {
            case 0x33c2e0u: goto label_33c2e0;
            default: break;
        }
    }

    ctx->pc = 0x33c2c0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33c2c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x33c2c4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33C2C4u);
        // 0x33c2c8: 0x8c8200c0  lw          $v0, 0xC0($a0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 192), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33C2C8u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x33c2cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x33c2cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x33c2d0: 0x3c02003f  lui         $v0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        if (branch_taken_0x33c2cc) {
            ctx->pc = 0x33C2E0u;
            goto label_33c2e0;
        }
    }
    // 0x33c2d4: 0x8c439d20  lw          $v1, -0x62E0($v0)
    ctx->pc = 0x33c2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4294941984), 0x33c2d4u));
    // 0x33c2d8: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C2E0u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x33C2D8u, 0x33C2E0u, "JALR")) {
            return;
        }
    }
label_33c2e0:
    // 0x33c2e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33c2e0u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x33c2e0u));
    // 0x33c2e4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x33c2e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C2E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x33c2ec: 0x0  nop
    // NOP
    ctx->pc = 0x33c2f0u;
}