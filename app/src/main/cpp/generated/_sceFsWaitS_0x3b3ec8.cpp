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

// Function: _sceFsWaitS
// Address: 0x3b3ec8 - 0x3b3ef8
void _sceFsWaitS_0x3b3ec8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_sceFsWaitS_0x3b3ec8");
#endif

    if (__builtin_expect(ctx->pc != 0x3b3ec8u, 0)) {
        switch (ctx->pc) {
            case 0x3b3ed8u: goto label_3b3ed8;
            case 0x3b3ee4u: goto label_3b3ee4;
            default: break;
        }
    }

    ctx->pc = 0x3b3ec8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b3ec8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x3b3ecc: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B3ECCu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3b3ed0: 0xc0ecf9c  jal         func_3B3E70
    SET_GPR_U32(ctx, 31, 0x3B3ED8u);
    if (!runtime->callDirectStatic(rdram, ctx, &_sceFsSemInit_0x3b3e70, 0x3b3e70u, 0x3b3ed8u)) {
        return;
    }
label_3b3ed8:
    // 0x3b3ed8: 0x3c020040  lui         $v0, 0x40
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x3b3edc: 0xc0ebf38  jal         func_3AFCE0
    SET_GPR_U32(ctx, 31, 0x3B3EE4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3EDCu;
    // 0x3b3ee0: 0x8c44aee4  lw          $a0, -0x511C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4294946532), 0x3b3ee0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &WaitSema_0x3afce0, 0x3afce0u, 0x3b3ee4u)) {
        return;
    }
label_3b3ee4:
    // 0x3b3ee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3b3ee4u));
    // 0x3b3ee8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3b3ee8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b3eec: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b3ef0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3b3ef4: 0x0  nop
    // NOP
    ctx->pc = 0x3b3ef8u;
}