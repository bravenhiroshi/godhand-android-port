#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: calcNextFrameSetNextCut__9cEventEnv
// Address: 0x7ae168 - 0x7ae1c0
void calcNextFrameSetNextCut__9cEventEnv_0x7ae168(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("calcNextFrameSetNextCut__9cEventEnv_0x7ae168");
#endif

    if (__builtin_expect(ctx->pc != 0x7ae168u, 0)) {
        switch (ctx->pc) {
            case 0x7ae1a0u: goto label_7ae1a0;
            default: break;
        }
    }


    ctx->pc = 0x7ae168u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7ae168: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x7ae16c: 0x80302d  daddu       $a2, $a0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7ae170: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AE170u);
        // 0x7ae174: 0x240500ff  addiu       $a1, $zero, 0xFF
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        // 0x7ae178: 0x8cc20010  lw          $v0, 0x10($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 16), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AE178u)))));
        // 0x7ae17c: 0x8cc40004  lw          $a0, 0x4($a2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AE17Cu)))));
        // 0x7ae180: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x7ae184: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x7ae188: 0x90430001  lbu         $v1, 0x1($v0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AE188u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7ae18c: 0x54650006  bnel        $v1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7ae18cu;
    {
        const bool branch_taken_0x7ae18c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x7ae18c) {
            ctx->pc = 0x7AE190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AE18Cu;
            // 0x7ae190: 0x90420001  lbu         $v0, 0x1($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 1), 0x7ae190u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE1A8u;
            goto label_7ae1a8;
        }
    }
    // 0x7ae194: 0xc0202d  daddu       $a0, $a2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae198: 0xc1eb924  jal         func_7AE490
    SET_GPR_U32(ctx, 31, 0x7AE1A0u);
    // 0x7ae19c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &setQuitFadeOut__9cEventEnvb_0x7ae490, 0x7AE490u, 0x7AE1A0u)) {
        return;
    }
label_7ae1a0:
    // 0x7ae1a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7ae1a0u;
    {
        const bool branch_taken_0x7ae1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE1A0u;
        // 0x7ae1a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7ae1a4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae1a0) {
            ctx->pc = 0x7AE1B4u;
            goto label_7ae1b4;
        }
    }
    ctx->pc = 0x7AE1A8u;
label_7ae1a8:
    {
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x7ae1a8: 0xacc0001c  sw          $zero, 0x1C($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 28), GPR_U32(ctx, 0), ctx->pc = 0x7AE1A8u);
        // 0x7ae1ac: 0xacc20018  sw          $v0, 0x18($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 24), GPR_U32(ctx, 2), ctx->pc = 0x7AE1ACu);
        // 0x7ae1b0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->pc = 0x7AE1B0u));
    }
label_7ae1b4:
    // 0x7ae1b4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7ae1b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7ae1bc: 0x0  nop
    // NOP
    ctx->pc = 0x7ae1c0u;
}
} // namespace gh_event
