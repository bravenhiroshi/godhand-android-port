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

// Function: func_00377998
// Address: 0x377998 - 0x3779d0
void func_00377998_0x377998(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00377998_0x377998");
#endif

    if (__builtin_expect(ctx->pc != 0x377998u, 0)) {
        switch (ctx->pc) {
            case 0x3779a8u: goto label_3779a8;
            default: break;
        }
    }

    ctx->pc = 0x377998u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x377998: 0x3c020077  lui         $v0, 0x77
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x37799c: 0x2443e590  addiu       $v1, $v0, -0x1A70
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294960528)))));
        // 0x3779a0: 0x24640380  addiu       $a0, $v1, 0x380
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 896));
        // 0x3779a4: 0x94620000  lhu         $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)FAST_READ16(0x76E590u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3779a8:
    // 0x3779a8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3779a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3779a8) {
            // 0x3779ac: 0x24630070  addiu       $v1, $v1, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
            ctx->pc = 0x3779B8u;
            goto label_3779b8;
        }
    }
    ctx->pc = 0x3779B0u;
    // 0x3779b0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3779b4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3779B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_3779b8:
    // 0x3779b8: 0x64102a  slt         $v0, $v1, $a0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x3779bc: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3779bcu;
    {
        const bool branch_taken_0x3779bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3779bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3779BCu;
            // 0x3779c0: 0x94620000  lhu         $v0, 0x0($v1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 0), 0x3779c0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3779A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3779a8;
        }
    }
    ctx->pc = 0x3779C4u;
    // 0x3779c4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3779c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3779C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3779cc: 0x0  nop
    // NOP
    ctx->pc = 0x3779d0u;
}