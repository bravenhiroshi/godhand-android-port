#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "r003_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r003
{
// Function: __lexicographical_compare_3way__H2ZPCScZPCSc_X01X01X11X11_i
// Address: 0x799978 - 0x7999d8
void ps2___lexicographical_compare_3way__H2ZPCScZPCSc_X01X01X11X11_i_0x799978(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___lexicographical_compare_3way__H2ZPCScZPCSc_X01X01X11X11_i_0x799978");
#endif

    if (__builtin_expect(ctx->pc != 0x799978u, 0)) {
        switch (ctx->pc) {
            case 0x799990u: goto label_799990;
            default: break;
        }
    }


    ctx->pc = 0x799978u;

    // 0x799978: 0x1085000f  beq         $a0, $a1, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x799978 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x799978) {
            ctx->pc = 0x7999B8u;
            goto label_7999b8;
        }
    }
    ctx->pc = 0x799980u;
    // 0x799980: 0x10c70013  beq         $a2, $a3, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x799980 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        // 0x799984: 0x851026  xor         $v0, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 5));
        if (branch_taken_0x799980) {
            ctx->pc = 0x7999D0u;
            goto label_7999d0;
        }
    }
    // 0x799988: 0x80880000  lb          $t0, 0x0($a0)
    SET_GPR_S32(ctx, 8, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 0), 0x799988u));
    // 0x79998c: 0x0  nop
    ctx->pc = 0x79998cu;
    // NOP
label_799990:
    {
        uint64_t bb_r3 = 0;
        // 0x799990: 0x80c30000  lb          $v1, 0x0($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 6), 0), ctx->pc = 0x799990u)))));
        // 0x799994: 0x103102a  slt         $v0, $t0, $v1
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799998: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x799998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79999c: 0x68102a  slt         $v0, $v1, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
        if (branch_taken_0x799998) {
            ctx->pc = 0x7999C0u;
            goto label_7999c0;
        }
    }
    ctx->pc = 0x7999A0u;
    // 0x7999a0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x7999a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7999a4: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        if (branch_taken_0x7999a0) {
            ctx->pc = 0x7999C8u;
            goto label_7999c8;
        }
    }
    ctx->pc = 0x7999A8u;
    // 0x7999a8: 0x10850003  beq         $a0, $a1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7999a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        // 0x7999ac: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        if (branch_taken_0x7999a8) {
            ctx->pc = 0x7999B8u;
            goto label_7999b8;
        }
    }
    // 0x7999b0: 0x54c7fff7  bnel        $a2, $a3, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7999b0u;
    {
        const bool branch_taken_0x7999b0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        if (branch_taken_0x7999b0) {
            ctx->pc = 0x7999B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7999B0u;
            // 0x7999b4: 0x80880000  lb          $t0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 0), 0x7999b4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x799990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799990;
        }
    }
    ctx->pc = 0x7999B8u;
label_7999b8:
    // 0x7999b8: 0x10c70005  beq         $a2, $a3, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7999b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        // 0x7999bc: 0x851026  xor         $v0, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 5));
        if (branch_taken_0x7999b8) {
            ctx->pc = 0x7999D0u;
            goto label_7999d0;
        }
    }
    ctx->pc = 0x7999C0u;
label_7999c0:
    // 0x7999c0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7999c4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7999C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7999C8u;
label_7999c8:
    // 0x7999c8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7999cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7999C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7999D0u;
label_7999d0:
    // 0x7999d0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7999d4: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7999D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7999D8u;
}
} // namespace gh_r003
