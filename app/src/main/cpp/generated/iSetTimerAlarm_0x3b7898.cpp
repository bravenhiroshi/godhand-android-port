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

// Function: iSetTimerAlarm
// Address: 0x3b7898 - 0x3b7988
void iSetTimerAlarm_0x3b7898(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("iSetTimerAlarm_0x3b7898");
#endif

    if (__builtin_expect(ctx->pc != 0x3b7898u, 0)) {
        switch (ctx->pc) {
            case 0x3b7908u: goto label_3b7908;
            case 0x3b794cu: goto label_3b794c;
            case 0x3b7954u: goto label_3b7954;
            default: break;
        }
    }

    ctx->pc = 0x3b7898u;

    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b7898: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x3b789c: 0xffb50050  sd          $s5, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r21, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B789Cu);
        // 0x3b78a0: 0xffb40040  sd          $s4, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r20, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B78A0u);
        // 0x3b78a4: 0x80a82d  daddu       $s5, $a0, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b78a8: 0xffb30030  sd          $s3, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r19, Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B78A8u);
        // 0x3b78ac: 0xc0a02d  daddu       $s4, $a2, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b78b0: 0xffbf0060  sd          $ra, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B78B0u);
        // 0x3b78b4: 0xa0982d  daddu       $s3, $a1, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b78b8: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B78B8u);
        // 0x3b78bc: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B78BCu);
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3b78c0: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x3b78c0u;
    {
        const bool branch_taken_0x3b78c0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B78C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B78C0u;
        // 0x3b78c4: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16), 0x3b78c4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b78c0) {
            ctx->pc = 0x3B78D4u;
            goto label_3b78d4;
        }
    }
    // 0x3b78c8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x3b78c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x3b78cc: 0x10000025  b           . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x3b78cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b78d0: 0x34420016  ori         $v0, $v0, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
        if (branch_taken_0x3b78cc) {
            ctx->pc = 0x3B7964u;
            goto label_3b7964;
        }
    }
label_3b78d4:
    // 0x3b78d4: 0x3c120078  lui         $s2, 0x78
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)120 << 16));
    // 0x3b78d8: 0x8e504040  lw          $s0, 0x4040($s2)
    ctx->pc = 0x3b78d8u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x784040u));
    // 0x3b78dc: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3b78dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b78dc) {
            ctx->pc = 0x3B78ECu;
            goto label_3b78ec;
        }
    }
    ctx->pc = 0x3B78E4u;
    {
        uint64_t bb_r2 = 0;
        // 0x3b78e4: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x3B78E4u)))));
        // 0x3b78e8: 0xae424040  sw          $v0, 0x4040($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 16448), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B78E8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3b78ec:
    // 0x3b78ec: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3b78ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b78ec) {
            ctx->pc = 0x3B7900u;
            goto label_3b7900;
        }
    }
    // 0x3b78f4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x3b78f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x3b78f8: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x3b78f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b78fc: 0x34428005  ori         $v0, $v0, 0x8005 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32773);
        if (branch_taken_0x3b78f8) {
            ctx->pc = 0x3B7964u;
            goto label_3b7964;
        }
    }
label_3b7900:
    // 0x3b7900: 0xc0edc80  jal         func_3B7200
    SET_GPR_U32(ctx, 31, 0x3B7908u);
    if (!runtime->callDirectStatic(rdram, ctx, &iAllocTimerCounter_0x3b7200, 0x3b7200u, 0x3b7908u)) {
        return;
    }
label_3b7908:
    // 0x3b7908: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b790c: 0x6230007  bgezl       $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x3b790cu;
    {
        const bool branch_taken_0x3b790c = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x3b790c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B790Cu;
            // 0x3b7910: 0xae130008  sw          $s3, 0x8($s0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19), 0x3b7910u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B792Cu;
            goto label_3b792c;
        }
    }
    ctx->pc = 0x3B7914u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3b7914: 0x8e434040  lw          $v1, 0x4040($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 16448), ctx->pc = 0x3B7914u)))));
        // 0x3b7918: 0xae504040  sw          $s0, 0x4040($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 16448), static_cast<uint32_t>(bb_r16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B7918u);
        // 0x3b791c: 0xae030000  sw          $v1, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B791Cu);
        // 0x3b7920: 0xae000004  sw          $zero, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B7920u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3b7924: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3b7924u;
    {
        const bool branch_taken_0x3b7924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B7928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7924u;
        // 0x3b7928: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 96), 0x3b7928u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b7924) {
            ctx->pc = 0x3B7968u;
            goto label_3b7968;
        }
    }
    ctx->pc = 0x3B792Cu;
label_3b792c:
    {
        uint64_t bb_r6 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3b792c: 0x3c06003b  lui         $a2, 0x3B
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)59 << 16)))));
        // 0x3b7930: 0xae14000c  sw          $s4, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), GPR_U32(ctx, 20), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3B7930u);
        // 0x3b7934: 0x24c67708  addiu       $a2, $a2, 0x7708
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 30472)))));
        // 0x3b7938: 0xae110004  sw          $s1, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), static_cast<uint32_t>(bb_r17), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3B7938u);
        // 0x3b793c: 0x2a0282d  daddu       $a1, $s5, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b7940: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b7944: 0xc0edd00  jal         func_3B7400
        SET_GPR_U32(ctx, 31, 0x3B794Cu);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3b7948: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &iSetTimerHandler_0x3b7400, 0x3b7400u, 0x3b794cu)) {
        return;
    }
label_3b794c:
    // 0x3b794c: 0xc0edcb4  jal         func_3B72D0
    SET_GPR_U32(ctx, 31, 0x3B7954u);
    // 0x3b7950: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &iStartTimerCounter_0x3b72d0, 0x3b72d0u, 0x3b7954u)) {
        return;
    }
    ctx->pc = 0x3B7954u;
label_3b7954:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x3b7954: 0x101100  sll         $v0, $s0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 16), 4)))));
        // 0x3b7958: 0x322300fe  andi        $v1, $s1, 0xFE
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 17) & (uint64_t)(uint16_t)254));
        // 0x3b795c: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x3b7960: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3b7964:
    // 0x3b7964: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x3b7964u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 96), 0x3b7964u));
label_3b7968:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b7968: 0xdfb50050  ld          $s5, 0x50($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x3B7968u));
        // 0x3b796c: 0xdfb40040  ld          $s4, 0x40($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x3B796Cu));
        // 0x3b7970: 0xdfb30030  ld          $s3, 0x30($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x3B7970u));
        // 0x3b7974: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3B7974u));
        // 0x3b7978: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3B7978u));
        // 0x3b797c: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3B797Cu));
    }
    // 0x3b7980: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b7984: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B7988u;
}