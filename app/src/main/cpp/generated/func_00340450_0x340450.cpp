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

// Function: func_00340450
// Address: 0x340450 - 0x340480
void func_00340450_0x340450(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00340450_0x340450");
#endif

    if (__builtin_expect(ctx->pc != 0x340450u, 0)) {
        switch (ctx->pc) {
            case 0x340474u: goto label_340474;
            default: break;
        }
    }

    ctx->pc = 0x340450u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x340450: 0x3c02003f  lui         $v0, 0x3F
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        // 0x340454: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x340458: 0x8c43c454  lw          $v1, -0x3BAC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3EC454u));
        // 0x34045c: 0x80282d  daddu       $a1, $a0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x340460: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x340460u;
    {
        const bool branch_taken_0x340460 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x340464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340460u;
        // 0x340464: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x340464u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x340460) {
            ctx->pc = 0x340474u;
            goto label_340474;
        }
    }
    // 0x340468: 0x3c02003f  lui         $v0, 0x3F
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
    // 0x34046c: 0x60f809  jalr        $v1
    ctx->pc = 0x34046cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x340474u);
        ctx->pc = 0x340470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34046Cu;
        // 0x340470: 0x8c44c458  lw          $a0, -0x3BA8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4294952024), 0x340470u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x34046Cu, 0x340474u, "JALR")) {
            return;
        }
    }
label_340474:
    // 0x340474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x340474u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x340474u));
    // 0x340478: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x34047c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x340478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x340480u;
}