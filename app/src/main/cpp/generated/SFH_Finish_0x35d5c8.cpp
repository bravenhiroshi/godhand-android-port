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

// Function: SFH_Finish
// Address: 0x35d5c8 - 0x35d610
void SFH_Finish_0x35d5c8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("SFH_Finish_0x35d5c8");
#endif

    ctx->pc = 0x35d5c8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x35d5c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x35d5cc: 0x3c030076  lui         $v1, 0x76
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)118 << 16)))));
        // 0x35d5d0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35D5D0u);
        // 0x35d5d4: 0x24636c9c  addiu       $v1, $v1, 0x6C9C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 27804)))));
        // 0x35d5d8: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x766C9Cu)))));
        // 0x35d5dc: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x35d5e0: 0x1c400007  bgtz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x35d5e0u;
    {
        const bool branch_taken_0x35d5e0 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x35D5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D5E0u;
        // 0x35d5e4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2), 0x35d5e4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d5e0) {
            ctx->pc = 0x35D600u;
            goto label_35d600;
        }
    }
    ctx->pc = 0x35D5E8u;
    {
        uint64_t bb_r4 = 0;
        // 0x35d5e8: 0x3c040076  lui         $a0, 0x76
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)118 << 16)))));
        // 0x35d5ec: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x35D5ECu));
        // 0x35d5f0: 0x24846c90  addiu       $a0, $a0, 0x6C90
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 27792)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x35d5f4: 0x80d75c2  j           func_35D708
    // 0x35d5f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x35D708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D708u, 0x35D5F4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x35d5fc: 0x0  nop
    // NOP
label_35d600:
    // 0x35d600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d600u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x35d600u));
    // 0x35d604: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x35d608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x35d60c: 0x0  nop
    // NOP
    ctx->pc = 0x35d610u;
}