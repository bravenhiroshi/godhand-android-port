#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "r602_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r602
{
// Function: lexicographical_compare__H2ZPCScZPCSc_X01X01X11X11_b
// Address: 0x799d08 - 0x799d70
void lexicographical_compare__H2ZPCScZPCSc_X01X01X11X11_b_0x799d08(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("lexicographical_compare__H2ZPCScZPCSc_X01X01X11X11_b_0x799d08");
#endif

    if (__builtin_expect(ctx->pc != 0x799d08u, 0)) {
        switch (ctx->pc) {
            case 0x799d20u: goto label_799d20;
            default: break;
        }
    }


    ctx->pc = 0x799d08u;

    // 0x799d08: 0x10850013  beq         $a0, $a1, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x799d08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x799d08) {
            ctx->pc = 0x799D58u;
            goto label_799d58;
        }
    }
    ctx->pc = 0x799D10u;
    // 0x799d10: 0x10c70011  beq         $a2, $a3, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x799d10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        if (branch_taken_0x799d10) {
            ctx->pc = 0x799D58u;
            goto label_799d58;
        }
    }
    // 0x799d18: 0x80880000  lb          $t0, 0x0($a0)
    SET_GPR_S32(ctx, 8, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 0), 0x799d18u));
    // 0x799d1c: 0x0  nop
    ctx->pc = 0x799d1cu;
    // NOP
label_799d20:
    {
        uint64_t bb_r3 = 0;
        // 0x799d20: 0x80c30000  lb          $v1, 0x0($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 6), 0), ctx->pc = 0x799D20u)))));
        // 0x799d24: 0x103102a  slt         $v0, $t0, $v1
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799d28: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x799d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799d2c: 0x68102a  slt         $v0, $v1, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
        if (branch_taken_0x799d28) {
            ctx->pc = 0x799D38u;
            goto label_799d38;
        }
    }
    ctx->pc = 0x799D30u;
    // 0x799d30: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799d34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799D38u;
label_799d38:
    // 0x799d38: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x799d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799d3c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        if (branch_taken_0x799d38) {
            ctx->pc = 0x799D48u;
            goto label_799d48;
        }
    }
    ctx->pc = 0x799D40u;
    // 0x799d40: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799d44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799D48u;
label_799d48:
    // 0x799d48: 0x10850003  beq         $a0, $a1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x799d48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        // 0x799d4c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        if (branch_taken_0x799d48) {
            ctx->pc = 0x799D58u;
            goto label_799d58;
        }
    }
    // 0x799d50: 0x54c7fff3  bnel        $a2, $a3, . + 4 + (-0xD << 2)
    ctx->pc = 0x799d50u;
    {
        const bool branch_taken_0x799d50 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        if (branch_taken_0x799d50) {
            ctx->pc = 0x799D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x799D50u;
            // 0x799d54: 0x80880000  lb          $t0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 0), 0x799d54u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x799D20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799d20;
        }
    }
    ctx->pc = 0x799D58u;
label_799d58:
    // 0x799d58: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x799d58 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        // 0x799d5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799d58) {
            ctx->pc = 0x799D68u;
            goto label_799d68;
        }
    }
    ctx->pc = 0x799D60u;
    {
        uint64_t bb_r2 = 0;
        // 0x799d60: 0xc71026  xor         $v0, $a2, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 6) ^ GPR_U64(ctx, 7)));
        // 0x799d64: 0x2102b  sltu        $v0, $zero, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 0) < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_799d68:
    // 0x799d68: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799D70u;
}
} // namespace gh_r602
