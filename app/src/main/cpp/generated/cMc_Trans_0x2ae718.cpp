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

// Function: cMc_Trans
// Address: 0x2ae718 - 0x2ae740
void cMc_Trans_0x2ae718(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cMc_Trans_0x2ae718");
#endif

    if (__builtin_expect(ctx->pc != 0x2ae718u, 0)) {
        switch (ctx->pc) {
            case 0x2ae728u: goto label_2ae728;
            case 0x2ae734u: goto label_2ae734;
            default: break;
        }
    }

    ctx->pc = 0x2ae718u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2ae718: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x2ae71c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AE71Cu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2ae720: 0xc0c3d94  jal         func_30F650
    SET_GPR_U32(ctx, 31, 0x2AE728u);
    if (!runtime->callDirectStatic(rdram, ctx, &ObjTrans_0x30f650, 0x30f650u, 0x2ae728u)) {
        return;
    }
label_2ae728:
    // 0x2ae728: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2ae72c: 0xc0abc0a  jal         func_2AF028
    SET_GPR_U32(ctx, 31, 0x2AE734u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE72Cu;
    // 0x2ae730: 0x8c4423a4  lw          $a0, 0x23A4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9124), 0x2ae730u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AF028_0x2af028, 0x2af028u, 0x2ae734u)) {
        return;
    }
label_2ae734:
    // 0x2ae734: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ae734u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2ae734u));
    // 0x2ae738: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2ae73c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE740u;
}