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

// Function: func_00336330
// Address: 0x336330 - 0x336360
void func_00336330_0x336330(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00336330_0x336330");
#endif

    if (__builtin_expect(ctx->pc != 0x336330u, 0)) {
        switch (ctx->pc) {
            case 0x336354u: goto label_336354;
            default: break;
        }
    }

    ctx->pc = 0x336330u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x336330: 0x3c02003e  lui         $v0, 0x3E
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
        // 0x336334: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x336338: 0x8c43ecfc  lw          $v1, -0x1304($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3DECFCu));
        // 0x33633c: 0x80302d  daddu       $a2, $a0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x336340: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x336340u;
    {
        const bool branch_taken_0x336340 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x336344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336340u;
        // 0x336344: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x336344u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x336340) {
            ctx->pc = 0x336354u;
            goto label_336354;
        }
    }
    // 0x336348: 0x3c02003e  lui         $v0, 0x3E
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x33634c: 0x60f809  jalr        $v1
    ctx->pc = 0x33634cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x336354u);
        ctx->pc = 0x336350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33634Cu;
        // 0x336350: 0x8c44ed00  lw          $a0, -0x1300($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4294962432), 0x336350u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x33634Cu, 0x336354u, "JALR")) {
            return;
        }
    }
label_336354:
    // 0x336354: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x336354u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x336354u));
    // 0x336358: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x33635c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x336358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x336360u;
}