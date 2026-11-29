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
// Function: quitPlay__11cEventActor
// Address: 0x7a9608 - 0x7a9668
void quitPlay__11cEventActor_0x7a9608(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("quitPlay__11cEventActor_0x7a9608");
#endif

    if (__builtin_expect(ctx->pc != 0x7a9608u, 0)) {
        switch (ctx->pc) {
            case 0x7a9630u: goto label_7a9630;
            case 0x7a9640u: goto label_7a9640;
            default: break;
        }
    }


    ctx->pc = 0x7a9608u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7a9608: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x7a960c: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A960Cu);
        // 0x7a9610: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9610u);
        // 0x7a9614: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9614u);
        // 0x7a9618: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a961c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A961Cu);
        // 0x7a9620: 0x8e220004  lw          $v0, 0x4($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9620u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7a9624: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x7a9624 = (GPR_S64(ctx, 2) <= 0);
        // 0x7a9628: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a9624) {
            ctx->pc = 0x7A9650u;
            goto label_7a9650;
        }
    }
    // 0x7a962c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7a962cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a9630:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7a9630: 0x8e240014  lw          $a0, 0x14($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 20), ctx->pc = 0x7A9630u));
        // 0x7a9634: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x7a9638: 0xc1eada2  jal         func_7AB688
        SET_GPR_U32(ctx, 31, 0x7A9640u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x7a963c: 0x922021  addu        $a0, $a0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    if (!runtime->callDirectStatic(rdram, ctx, &quitPlay__15cEventActorWork_0x7ab688, 0x7AB688u, 0x7A9640u)) {
        return;
    }
    ctx->pc = 0x7A9640u;
label_7a9640:
    {
        uint64_t bb_r2 = 0;
        // 0x7a9640: 0x8e220004  lw          $v0, 0x4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4), ctx->pc = 0x7A9640u)))));
        // 0x7a9644: 0x202102a  slt         $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7a9648: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x7a9648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7a964c: 0x26520048  addiu       $s2, $s2, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 72));
        if (branch_taken_0x7a9648) {
            ctx->pc = 0x7A9630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7a9630;
        }
    }
    ctx->pc = 0x7A9650u;
label_7a9650:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7a9650: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7A9650u));
        // 0x7a9654: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7A9654u));
        // 0x7a9658: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7A9658u));
        // 0x7a965c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7A965Cu));
    }
    // 0x7a9660: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7a9664: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A9660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A9668u;
}
} // namespace gh_event
