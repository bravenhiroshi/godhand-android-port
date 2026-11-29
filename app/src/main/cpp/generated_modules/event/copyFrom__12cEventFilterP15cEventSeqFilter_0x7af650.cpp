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
// Function: copyFrom__12cEventFilterP15cEventSeqFilter
// Address: 0x7af650 - 0x7af690
void copyFrom__12cEventFilterP15cEventSeqFilter_0x7af650(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("copyFrom__12cEventFilterP15cEventSeqFilter_0x7af650");
#endif

    if (__builtin_expect(ctx->pc != 0x7af650u, 0)) {
        switch (ctx->pc) {
            case 0x7af670u: goto label_7af670;
            case 0x7af680u: goto label_7af680;
            default: break;
        }
    }


    ctx->pc = 0x7af650u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7af650: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x7af654: 0x240200ff  addiu       $v0, $zero, 0xFF
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        // 0x7af658: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AF658u);
        // 0x7af65c: 0x90a30009  lbu         $v1, 0x9($a1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 5), 9), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AF65Cu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7af660: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7af660 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7af660) {
            ctx->pc = 0x7AF678u;
            goto label_7af678;
        }
    }
    // 0x7af668: 0xc1ebedc  jal         func_7AFB70
    SET_GPR_U32(ctx, 31, 0x7AF670u);
    if (!runtime->callDirectStatic(rdram, ctx, &copyFromOrigin__12cEventFilterP15cEventSeqFilter_0x7afb70, 0x7AFB70u, 0x7AF670u)) {
        return;
    }
label_7af670:
    // 0x7af670: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7af670u;
    {
        const bool branch_taken_0x7af670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AF674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF670u;
        // 0x7af674: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7af674u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7af670) {
            ctx->pc = 0x7AF684u;
            goto label_7af684;
        }
    }
label_7af678:
    // 0x7af678: 0xc1ebda4  jal         func_7AF690
    SET_GPR_U32(ctx, 31, 0x7AF680u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF678u;
    // 0x7af67c: 0x90a60009  lbu         $a2, 0x9($a1) (Delay Slot)
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 9), 0x7af67cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &copyFromRoomData__12cEventFilterP15cEventSeqFilteri_0x7af690, 0x7AF690u, 0x7AF680u)) {
        return;
    }
label_7af680:
    // 0x7af680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7af680u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7af680u));
label_7af684:
    // 0x7af684: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7af688: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AF684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7af68c: 0x0  nop
    // NOP
    ctx->pc = 0x7af690u;
}
} // namespace gh_event
