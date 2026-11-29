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
// Function: movePlay__10cEventFade
// Address: 0x7aed20 - 0x7aedb0
void movePlay__10cEventFade_0x7aed20(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("movePlay__10cEventFade_0x7aed20");
#endif

    if (__builtin_expect(ctx->pc != 0x7aed20u, 0)) {
        switch (ctx->pc) {
            case 0x7aed3cu: goto label_7aed3c;
            case 0x7aed4cu: goto label_7aed4c;
            case 0x7aed5cu: goto label_7aed5c;
            case 0x7aed8cu: goto label_7aed8c;
            case 0x7aed9cu: goto label_7aed9c;
            default: break;
        }
    }


    ctx->pc = 0x7aed20u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x7aed20: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x7aed24: 0x2405ffff  addiu       $a1, $zero, -0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7aed28: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AED28u);
        // 0x7aed2c: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AED2Cu);
        // 0x7aed30: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AED30u);
        // 0x7aed34: 0xc1ed14a  jal         func_7B4528
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x7AED3Cu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x7aed38: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getPrevSeqPtr__Ct15cEventSeqPlayer1Z13cEventSeqFadei_0x7b4528, 0x7B4528u, 0x7AED3Cu)) {
        return;
    }
label_7aed3c:
    // 0x7aed3c: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aed40: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aed44: 0xc1ed0e6  jal         func_7B4398
    SET_GPR_U32(ctx, 31, 0x7AED4Cu);
    // 0x7aed48: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &getNextSeqPtr__Ct15cEventSeqPlayer1Z13cEventSeqFadei_0x7b4398, 0x7B4398u, 0x7AED4Cu)) {
        return;
    }
    ctx->pc = 0x7AED4Cu;
label_7aed4c:
    // 0x7aed4c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7aed4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x7aed50: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7aed4c) {
            ctx->pc = 0x7AED64u;
            goto label_7aed64;
        }
    }
    // 0x7aed54: 0xc1ebc1e  jal         func_7AF078
    SET_GPR_U32(ctx, 31, 0x7AED5Cu);
    // 0x7aed58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &killFade__10cEventFade_0x7af078, 0x7AF078u, 0x7AED5Cu)) {
        return;
    }
label_7aed5c:
    // 0x7aed5c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7aed5cu;
    {
        const bool branch_taken_0x7aed5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AED5Cu;
        // 0x7aed60: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x7aed60u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aed5c) {
            ctx->pc = 0x7AEDA0u;
            goto label_7aeda0;
        }
    }
    ctx->pc = 0x7AED64u;
label_7aed64:
    {
        uint64_t bb_r2 = 0;
        // 0x7aed64: 0x92020008  lbu         $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->pc = 0x7AED64u))));
        // 0x7aed68: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7aed6c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x7aed6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7aed70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7aed6c) {
            ctx->pc = 0x7AED94u;
            goto label_7aed94;
        }
    }
    ctx->pc = 0x7AED74u;
    // 0x7aed74: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7aed74 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x7aed74) {
            ctx->pc = 0x7AED94u;
            goto label_7aed94;
        }
    }
    ctx->pc = 0x7AED7Cu;
    // 0x7aed7c: 0x12060005  beq         $s0, $a2, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7aed7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 6));
        if (branch_taken_0x7aed7c) {
            ctx->pc = 0x7AED94u;
            goto label_7aed94;
        }
    }
    // 0x7aed84: 0xc1ebb78  jal         func_7AEDE0
    SET_GPR_U32(ctx, 31, 0x7AED8Cu);
    // 0x7aed88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &movePlayInter__10cEventFadePC13cEventSeqFadeT1_0x7aede0, 0x7AEDE0u, 0x7AED8Cu)) {
        return;
    }
label_7aed8c:
    // 0x7aed8c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7aed8cu;
    {
        const bool branch_taken_0x7aed8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AED8Cu;
        // 0x7aed90: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x7aed90u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aed8c) {
            ctx->pc = 0x7AEDA0u;
            goto label_7aeda0;
        }
    }
label_7aed94:
    // 0x7aed94: 0xc1ebb6c  jal         func_7AEDB0
    SET_GPR_U32(ctx, 31, 0x7AED9Cu);
    // 0x7aed98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &movePlayDirect__10cEventFadePC13cEventSeqFade_0x7aedb0, 0x7AEDB0u, 0x7AED9Cu)) {
        return;
    }
label_7aed9c:
    // 0x7aed9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7aed9cu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x7aed9cu));
label_7aeda0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7aeda0: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7AEDA0u));
        // 0x7aeda4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7AEDA4u));
    }
    // 0x7aeda8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7aedac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AEDA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AEDB0u;
}
} // namespace gh_event
