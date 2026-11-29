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

// Function: func_00332808
// Address: 0x332808 - 0x332838
void func_00332808_0x332808(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00332808_0x332808");
#endif

    if (__builtin_expect(ctx->pc != 0x332808u, 0)) {
        switch (ctx->pc) {
            case 0x33282cu: goto label_33282c;
            default: break;
        }
    }

    ctx->pc = 0x332808u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x332808: 0x3c02003e  lui         $v0, 0x3E
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
        // 0x33280c: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x332810: 0x8c4390d4  lw          $v1, -0x6F2C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3D90D4u));
        // 0x332814: 0x80302d  daddu       $a2, $a0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x332818: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x332818u;
    {
        const bool branch_taken_0x332818 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33281Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332818u;
        // 0x33281c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x33281cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x332818) {
            ctx->pc = 0x33282Cu;
            goto label_33282c;
        }
    }
    // 0x332820: 0x3c02003e  lui         $v0, 0x3E
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x332824: 0x60f809  jalr        $v1
    ctx->pc = 0x332824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33282Cu);
        ctx->pc = 0x332828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332824u;
        // 0x332828: 0x8c4490d8  lw          $a0, -0x6F28($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4294938840), 0x332828u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x332824u, 0x33282Cu, "JALR")) {
            return;
        }
    }
label_33282c:
    // 0x33282c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33282cu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x33282cu));
    // 0x332830: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x332834: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x332830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x332838u;
}