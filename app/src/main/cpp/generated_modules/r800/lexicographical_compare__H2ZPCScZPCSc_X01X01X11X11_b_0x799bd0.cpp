#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "r800_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r800
{
// Function: lexicographical_compare__H2ZPCScZPCSc_X01X01X11X11_b
// Address: 0x799bd0 - 0x799c38
void lexicographical_compare__H2ZPCScZPCSc_X01X01X11X11_b_0x799bd0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("lexicographical_compare__H2ZPCScZPCSc_X01X01X11X11_b_0x799bd0");
#endif

    if (__builtin_expect(ctx->pc != 0x799bd0u, 0)) {
        switch (ctx->pc) {
            case 0x799be8u: goto label_799be8;
            default: break;
        }
    }


    ctx->pc = 0x799bd0u;

    // 0x799bd0: 0x10850013  beq         $a0, $a1, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x799bd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x799bd0) {
            ctx->pc = 0x799C20u;
            goto label_799c20;
        }
    }
    ctx->pc = 0x799BD8u;
    // 0x799bd8: 0x10c70011  beq         $a2, $a3, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x799bd8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        if (branch_taken_0x799bd8) {
            ctx->pc = 0x799C20u;
            goto label_799c20;
        }
    }
    // 0x799be0: 0x80880000  lb          $t0, 0x0($a0)
    SET_GPR_S32(ctx, 8, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 0), 0x799be0u));
    // 0x799be4: 0x0  nop
    ctx->pc = 0x799be4u;
    // NOP
label_799be8:
    {
        uint64_t bb_r3 = 0;
        // 0x799be8: 0x80c30000  lb          $v1, 0x0($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 6), 0), ctx->pc = 0x799BE8u)))));
        // 0x799bec: 0x103102a  slt         $v0, $t0, $v1
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799bf0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x799bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799bf4: 0x68102a  slt         $v0, $v1, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
        if (branch_taken_0x799bf0) {
            ctx->pc = 0x799C00u;
            goto label_799c00;
        }
    }
    ctx->pc = 0x799BF8u;
    // 0x799bf8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799bfc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799C00u;
label_799c00:
    // 0x799c00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x799c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799c04: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        if (branch_taken_0x799c00) {
            ctx->pc = 0x799C10u;
            goto label_799c10;
        }
    }
    ctx->pc = 0x799C08u;
    // 0x799c08: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799c0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799C10u;
label_799c10:
    // 0x799c10: 0x10850003  beq         $a0, $a1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x799c10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        // 0x799c14: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        if (branch_taken_0x799c10) {
            ctx->pc = 0x799C20u;
            goto label_799c20;
        }
    }
    // 0x799c18: 0x54c7fff3  bnel        $a2, $a3, . + 4 + (-0xD << 2)
    ctx->pc = 0x799c18u;
    {
        const bool branch_taken_0x799c18 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        if (branch_taken_0x799c18) {
            ctx->pc = 0x799C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x799C18u;
            // 0x799c1c: 0x80880000  lb          $t0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 0), 0x799c1cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x799BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799be8;
        }
    }
    ctx->pc = 0x799C20u;
label_799c20:
    // 0x799c20: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x799c20 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        // 0x799c24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799c20) {
            ctx->pc = 0x799C30u;
            goto label_799c30;
        }
    }
    ctx->pc = 0x799C28u;
    {
        uint64_t bb_r2 = 0;
        // 0x799c28: 0xc71026  xor         $v0, $a2, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 6) ^ GPR_U64(ctx, 7)));
        // 0x799c2c: 0x2102b  sltu        $v0, $zero, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 0) < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_799c30:
    // 0x799c30: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799C38u;
}
} // namespace gh_r800
