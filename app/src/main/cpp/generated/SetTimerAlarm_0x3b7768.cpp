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

// Function: SetTimerAlarm
// Address: 0x3b7768 - 0x3b7898
void SetTimerAlarm_0x3b7768(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("SetTimerAlarm_0x3b7768");
#endif

    if (__builtin_expect(ctx->pc != 0x3b7768u, 0)) {
        switch (ctx->pc) {
            case 0x3b77b0u: goto label_3b77b0;
            case 0x3b77dcu: goto label_3b77dc;
            case 0x3b77f0u: goto label_3b77f0;
            case 0x3b781cu: goto label_3b781c;
            case 0x3b7844u: goto label_3b7844;
            case 0x3b784cu: goto label_3b784c;
            case 0x3b785cu: goto label_3b785c;
            default: break;
        }
    }

    ctx->pc = 0x3b7768u;

    {
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b7768: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x3b776c: 0xffb60060  sd          $s6, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bb_r22, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B776Cu);
        // 0x3b7770: 0xffb50050  sd          $s5, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r21, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B7770u);
        // 0x3b7774: 0x80b02d  daddu       $s6, $a0, $zero
        static_cast<void>(bb_r22 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b7778: 0xffb40040  sd          $s4, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r20, Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B7778u);
        // 0x3b777c: 0xc0a82d  daddu       $s5, $a2, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b7780: 0xffbf0070  sd          $ra, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B7780u);
        // 0x3b7784: 0xa0a02d  daddu       $s4, $a1, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b7788: 0xffb30030  sd          $s3, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B7788u);
        // 0x3b778c: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B778Cu);
        // 0x3b7790: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B7790u);
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3b7794: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x3b7794u;
    {
        const bool branch_taken_0x3b7794 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B7798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7794u;
        // 0x3b7798: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16), 0x3b7798u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b7794) {
            ctx->pc = 0x3B77A8u;
            goto label_3b77a8;
        }
    }
    // 0x3b779c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x3b779cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x3b77a0: 0x10000032  b           . + 4 + (0x32 << 2)
    {
        const bool branch_taken_0x3b77a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b77a4: 0x34420016  ori         $v0, $v0, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
        if (branch_taken_0x3b77a0) {
            ctx->pc = 0x3B786Cu;
            goto label_3b786c;
        }
    }
label_3b77a8:
    // 0x3b77a8: 0xc0ed8e8  jal         func_3B63A0
    SET_GPR_U32(ctx, 31, 0x3B77B0u);
    // 0x3b77ac: 0x3c120078  lui         $s2, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)120 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &DIntr_0x3b63a0, 0x3b63a0u, 0x3b77b0u)) {
        return;
    }
label_3b77b0:
    // 0x3b77b0: 0x8e504040  lw          $s0, 0x4040($s2)
    ctx->pc = 0x3b77b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 16448), 0x3b77b0u));
    // 0x3b77b4: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3b77b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x3b77b8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b77b4) {
            ctx->pc = 0x3B77C4u;
            goto label_3b77c4;
        }
    }
    ctx->pc = 0x3B77BCu;
    {
        uint64_t bb_r2 = 0;
        // 0x3b77bc: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x3B77BCu)))));
        // 0x3b77c0: 0xae424040  sw          $v0, 0x4040($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 16448), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B77C0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3b77c4:
    // 0x3b77c4: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3b77c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b77c4) {
            ctx->pc = 0x3B77E8u;
            goto label_3b77e8;
        }
    }
    ctx->pc = 0x3B77CCu;
    // 0x3b77cc: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3b77cc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b77cc) {
            ctx->pc = 0x3B77DCu;
            goto label_3b77dc;
        }
    }
    // 0x3b77d4: 0xc0ed8fc  jal         func_3B63F0
    SET_GPR_U32(ctx, 31, 0x3B77DCu);
    if (!runtime->callDirectStatic(rdram, ctx, &EIntr_0x3b63f0, 0x3b63f0u, 0x3b77dcu)) {
        return;
    }
label_3b77dc:
    // 0x3b77dc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x3b77dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x3b77e0: 0x10000022  b           . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x3b77e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b77e4: 0x34428005  ori         $v0, $v0, 0x8005 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32773);
        if (branch_taken_0x3b77e0) {
            ctx->pc = 0x3B786Cu;
            goto label_3b786c;
        }
    }
label_3b77e8:
    // 0x3b77e8: 0xc0edc9c  jal         func_3B7270
    SET_GPR_U32(ctx, 31, 0x3B77F0u);
    if (!runtime->callDirectStatic(rdram, ctx, &AllocTimerCounter_0x3b7270, 0x3b7270u, 0x3b77f0u)) {
        return;
    }
label_3b77f0:
    // 0x3b77f0: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b77f4: 0x623000b  bgezl       $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x3b77f4u;
    {
        const bool branch_taken_0x3b77f4 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x3b77f4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B77F4u;
            // 0x3b77f8: 0xae140008  sw          $s4, 0x8($s0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20), 0x3b77f8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B7824u;
            goto label_3b7824;
        }
    }
    ctx->pc = 0x3B77FCu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3b77fc: 0x8e424040  lw          $v0, 0x4040($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 16448), ctx->pc = 0x3B77FCu)))));
        // 0x3b7800: 0xae504040  sw          $s0, 0x4040($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 16448), static_cast<uint32_t>(bb_r16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B7800u);
        // 0x3b7804: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B7804u);
        // 0x3b7808: 0xae000004  sw          $zero, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B7808u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3b780c: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x3b780c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        // 0x3b7810: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b780c) {
            ctx->pc = 0x3B786Cu;
            goto label_3b786c;
        }
    }
    // 0x3b7814: 0xc0ed8fc  jal         func_3B63F0
    SET_GPR_U32(ctx, 31, 0x3B781Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &EIntr_0x3b63f0, 0x3b63f0u, 0x3b781cu)) {
        return;
    }
    ctx->pc = 0x3B781Cu;
label_3b781c:
    // 0x3b781c: 0x10000013  b           . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x3b781c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b7820: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b781c) {
            ctx->pc = 0x3B786Cu;
            goto label_3b786c;
        }
    }
    ctx->pc = 0x3B7824u;
label_3b7824:
    {
        uint64_t bb_r6 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3b7824: 0x3c06003b  lui         $a2, 0x3B
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)59 << 16)))));
        // 0x3b7828: 0xae15000c  sw          $s5, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), GPR_U32(ctx, 21), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3B7828u);
        // 0x3b782c: 0x24c67708  addiu       $a2, $a2, 0x7708
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 30472)))));
        // 0x3b7830: 0xae110004  sw          $s1, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), static_cast<uint32_t>(bb_r17), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3B7830u);
        // 0x3b7834: 0x2c0282d  daddu       $a1, $s6, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b7838: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b783c: 0xc0edd44  jal         func_3B7510
        SET_GPR_U32(ctx, 31, 0x3B7844u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3b7840: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetTimerHandler_0x3b7510, 0x3b7510u, 0x3b7844u)) {
        return;
    }
label_3b7844:
    // 0x3b7844: 0xc0edce0  jal         func_3B7380
    SET_GPR_U32(ctx, 31, 0x3B784Cu);
    // 0x3b7848: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003B7380_0x3b7380, 0x3b7380u, 0x3b784cu)) {
        return;
    }
    ctx->pc = 0x3B784Cu;
label_3b784c:
    // 0x3b784c: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3b784c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        // 0x3b7850: 0x101100  sll         $v0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        if (branch_taken_0x3b784c) {
            ctx->pc = 0x3B7860u;
            goto label_3b7860;
        }
    }
    // 0x3b7854: 0xc0ed8fc  jal         func_3B63F0
    SET_GPR_U32(ctx, 31, 0x3B785Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &EIntr_0x3b63f0, 0x3b63f0u, 0x3b785cu)) {
        return;
    }
label_3b785c:
    // 0x3b785c: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x3b785cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_3b7860:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x3b7860: 0x322300fe  andi        $v1, $s1, 0xFE
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 17) & (uint64_t)(uint16_t)254));
        // 0x3b7864: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x3b7868: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3b786c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b786c: 0xdfbf0070  ld          $ra, 0x70($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x3B786Cu));
        // 0x3b7870: 0xdfb60060  ld          $s6, 0x60($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x3B7870u));
        // 0x3b7874: 0xdfb50050  ld          $s5, 0x50($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x3B7874u));
        // 0x3b7878: 0xdfb40040  ld          $s4, 0x40($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x3B7878u));
        // 0x3b787c: 0xdfb30030  ld          $s3, 0x30($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x3B787Cu));
        // 0x3b7880: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3B7880u));
        // 0x3b7884: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3B7884u));
        // 0x3b7888: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3B7888u));
    }
    // 0x3b788c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b7890: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B788Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3b7894: 0x0  nop
    // NOP
    ctx->pc = 0x3b7898u;
}