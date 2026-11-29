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
// Function: releaseWork__9cEventEnv
// Address: 0x7ad5f8 - 0x7ad628
void releaseWork__9cEventEnv_0x7ad5f8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("releaseWork__9cEventEnv_0x7ad5f8");
#endif

    if (__builtin_expect(ctx->pc != 0x7ad5f8u, 0)) {
        switch (ctx->pc) {
            case 0x7ad618u: goto label_7ad618;
            default: break;
        }
    }


    ctx->pc = 0x7ad5f8u;

    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7ad5f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x7ad5fc: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AD5FCu);
        // 0x7ad600: 0xac800008  sw          $zero, 0x8($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AD600u);
        // 0x7ad604: 0x8c850004  lw          $a1, 0x4($a0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AD604u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7ad608: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7ad608u;
    {
        const bool branch_taken_0x7ad608 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AD60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD608u;
        // 0x7ad60c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7ad60cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad608) {
            ctx->pc = 0x7AD61Cu;
            goto label_7ad61c;
        }
    }
    // 0x7ad610: 0xc0aa5a0  jal         func_2A9680
    SET_GPR_U32(ctx, 31, 0x7AD618u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AD610u;
    // 0x7ad614: 0x8ca4ffe0  lw          $a0, -0x20($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 4294967264), 0x7ad614u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cHeap_free_0x2a9680, 0x2A9680u, 0x7AD618u)) {
        return;
    }
label_7ad618:
    // 0x7ad618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ad618u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7ad618u));
label_7ad61c:
    // 0x7ad61c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7ad620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AD61Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7ad624: 0x0  nop
    // NOP
    ctx->pc = 0x7ad628u;
}
} // namespace gh_event
