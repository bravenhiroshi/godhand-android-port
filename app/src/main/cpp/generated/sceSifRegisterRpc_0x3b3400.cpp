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

// Function: sceSifRegisterRpc
// Address: 0x3b3400 - 0x3b34d0
void sceSifRegisterRpc_0x3b3400(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sceSifRegisterRpc_0x3b3400");
#endif

    if (__builtin_expect(ctx->pc != 0x3b3400u, 0)) {
        switch (ctx->pc) {
            case 0x3b3444u: goto label_3b3444;
            case 0x3b3488u: goto label_3b3488;
            default: break;
        }
    }

    ctx->pc = 0x3b3400u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x3b3400: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x3b3404: 0xffb60060  sd          $s6, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bb_r22, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B3404u);
        // 0x3b3408: 0xffb50050  sd          $s5, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r21, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B3408u);
        // 0x3b340c: 0x140b02d  daddu       $s6, $t2, $zero
        static_cast<void>(bb_r22 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b3410: 0xffb40040  sd          $s4, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r20, Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B3410u);
        // 0x3b3414: 0x80a82d  daddu       $s5, $a0, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b3418: 0xffb30030  sd          $s3, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r19, Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B3418u);
        // 0x3b341c: 0x120a02d  daddu       $s4, $t1, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b3420: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r18, Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B3420u);
        // 0x3b3424: 0x100982d  daddu       $s3, $t0, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b3428: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r17, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B3428u);
        // 0x3b342c: 0xe0902d  daddu       $s2, $a3, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b3430: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B3430u);
        // 0x3b3434: 0xc0882d  daddu       $s1, $a2, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b3438: 0xffbf0070  sd          $ra, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bb_r31, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B3438u);
        // 0x3b343c: 0xc0ed8e8  jal         func_3B63A0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x3B3444u))));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x3b3440: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &DIntr_0x3b63a0, 0x3b63a0u, 0x3b3444u)) {
        return;
    }
    ctx->pc = 0x3B3444u;
label_3b3444:
    {
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3b3444: 0xaea0003c  sw          $zero, 0x3C($s5)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 60), GPR_U32(ctx, 0), ctx->pc = 0x3B3444u);
        // 0x3b3448: 0xaea00038  sw          $zero, 0x38($s5)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 56), GPR_U32(ctx, 0), ctx->pc = 0x3B3448u);
        // 0x3b344c: 0xaeb00000  sw          $s0, 0x0($s5)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 0), GPR_U32(ctx, 16), ctx->pc = 0x3B344Cu);
        // 0x3b3450: 0x8ec20008  lw          $v0, 0x8($s6)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 8), ctx->pc = 0x3B3450u));
        // 0x3b3454: 0xaeb10004  sw          $s1, 0x4($s5)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 4), GPR_U32(ctx, 17), ctx->pc = 0x3B3454u);
        // 0x3b3458: 0xaeb20008  sw          $s2, 0x8($s5)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 8), GPR_U32(ctx, 18), ctx->pc = 0x3B3458u);
        // 0x3b345c: 0xaeb30010  sw          $s3, 0x10($s5)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 16), GPR_U32(ctx, 19), ctx->pc = 0x3B345Cu);
        // 0x3b3460: 0xaeb40014  sw          $s4, 0x14($s5)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 20), GPR_U32(ctx, 20), ctx->pc = 0x3B3460u);
    }
    // 0x3b3464: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3b3464u;
    {
        const bool branch_taken_0x3b3464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B3468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3464u;
        // 0x3b3468: 0xaeb60040  sw          $s6, 0x40($s5) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 21), 64), GPR_U32(ctx, 22), 0x3b3468u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3464) {
            ctx->pc = 0x3B3474u;
            goto label_3b3474;
        }
    }
    // 0x3b346c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3b346cu;
    {
        const bool branch_taken_0x3b346c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B346Cu;
        // 0x3b3470: 0xaed50008  sw          $s5, 0x8($s6) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 21), 0x3b3470u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b346c) {
            ctx->pc = 0x3B34A8u;
            goto label_3b34a8;
        }
    }
    ctx->pc = 0x3B3474u;
label_3b3474:
    {
        uint64_t bb_r4 = 0;
        // 0x3b3474: 0x40202d  daddu       $a0, $v0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b3478: 0x8c830038  lw          $v1, 0x38($a0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 56), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3B3478u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b347c: 0x5060000a  beql        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x3b347cu;
    {
        const bool branch_taken_0x3b347c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b347c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B347Cu;
            // 0x3b3480: 0xac950038  sw          $s5, 0x38($a0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 21), 0x3b3480u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B34A8u;
            goto label_3b34a8;
        }
    }
    // 0x3b3484: 0x0  nop
    ctx->pc = 0x3b3484u;
    // NOP
label_3b3488:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        // 0x3b3488: 0x60202d  daddu       $a0, $v1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b348c: 0x8c820038  lw          $v0, 0x38($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 56), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3B348Cu)))));
        // 0x3b3490: 0x40182d  daddu       $v1, $v0, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b3494: 0x0  nop
        // NOP
        // 0x3b3498: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b349c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x3b349c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b349c) {
            ctx->pc = 0x3B3488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b3488;
        }
    }
    // 0x3b34a4: 0xac950038  sw          $s5, 0x38($a0)
    ctx->pc = 0x3b34a4u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 21), 0x3b34a4u);
label_3b34a8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b34a8: 0xdfbf0070  ld          $ra, 0x70($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x3B34A8u));
        // 0x3b34ac: 0xdfb60060  ld          $s6, 0x60($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x3B34ACu));
        // 0x3b34b0: 0xdfb50050  ld          $s5, 0x50($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x3B34B0u));
        // 0x3b34b4: 0xdfb40040  ld          $s4, 0x40($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x3B34B4u));
        // 0x3b34b8: 0xdfb30030  ld          $s3, 0x30($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x3B34B8u));
        // 0x3b34bc: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3B34BCu));
        // 0x3b34c0: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3B34C0u));
        // 0x3b34c4: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3B34C4u));
    }
    // 0x3b34c8: 0x80ed8fc  j           func_3B63F0
    // 0x3b34cc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->pc = 0x3B63F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B63F0u, 0x3B34C8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3B34D0u;
}