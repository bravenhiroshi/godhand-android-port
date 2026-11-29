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

// Function: cModel_getPart
// Address: 0x149be8 - 0x149c20
void cModel_getPart_0x149be8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cModel_getPart_0x149be8");
#endif

    if (__builtin_expect(ctx->pc != 0x149be8u, 0)) {
        switch (ctx->pc) {
            case 0x149c00u: goto label_149c00;
            default: break;
        }
    }


    // 0x149be8: 0x8c820144  lw          $v0, 0x144($a0)
    ctx->pc = 0x149be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 324), 0x149be8u));
    // 0x149bec: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x149bec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x149bf0: 0x24a3ffff  addiu       $v1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        if (branch_taken_0x149bec) {
            ctx->pc = 0x149C18u;
            goto label_149c18;
        }
    }
    ctx->pc = 0x149BF4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x149bf4: 0x2404ffff  addiu       $a0, $zero, -0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x149bf8: 0x8c420144  lw          $v0, 0x144($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 324), ctx->pc = 0x149BF8u)))));
        // 0x149bfc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_149c00:
    // 0x149c00: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x149c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x149c04: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        if (branch_taken_0x149c00) {
            ctx->pc = 0x149C10u;
            goto label_149c10;
        }
    }
    ctx->pc = 0x149C08u;
    // 0x149c08: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x149c0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_149c10:
    // 0x149c10: 0x5464fffb  bnel        $v1, $a0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x149c10u;
    {
        const bool branch_taken_0x149c10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x149c10) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x149C10u;
            // 0x149c14: 0x8c420144  lw          $v0, 0x144($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 324), 0x149c14u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x149C00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149c00;
        }
    }
    ctx->pc = 0x149C18u;
label_149c18:
    // 0x149c18: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149C20u;
}