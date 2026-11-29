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

// Function: func_0034A5E0
// Address: 0x34a5e0 - 0x34a6f8
void func_0034A5E0_0x34a5e0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0034A5E0_0x34a5e0");
#endif

    if (__builtin_expect(ctx->pc != 0x34a5e0u, 0)) {
        switch (ctx->pc) {
            case 0x34a61cu: goto label_34a61c;
            case 0x34a640u: goto label_34a640;
            case 0x34a664u: goto label_34a664;
            case 0x34a698u: goto label_34a698;
            default: break;
        }
    }

    ctx->pc = 0x34a5e0u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34a5e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x34a5e4: 0xffb50038  sd          $s5, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bb_r21, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34A5E4u);
        // 0x34a5e8: 0xe0a82d  daddu       $s5, $a3, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34a5ec: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r16, Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34A5ECu);
        // 0x34a5f0: 0xa0802d  daddu       $s0, $a1, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34a5f4: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r18, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34A5F4u);
        // 0x34a5f8: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34a5fc: 0xffb30028  sd          $s3, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bb_r19, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34A5FCu);
        // 0x34a600: 0xc0982d  daddu       $s3, $a2, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34a604: 0xffb10018  sd          $s1, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34A604u);
        // 0x34a608: 0xffb40030  sd          $s4, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34A608u);
        // 0x34a60c: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34A60Cu);
        // 0x34a610: 0xaea00000  sw          $zero, 0x0($s5)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34A610u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x34a614: 0xc0d36ba  jal         func_34DAE8
    SET_GPR_U32(ctx, 31, 0x34A61Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A614u;
    // 0x34a618: 0x8e542004  lw          $s4, 0x2004($s2) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 8196), 0x34a618u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj34D8_GetTri78_Times100_0x34dae8, 0x34dae8u, 0x34a61cu)) {
        return;
    }
label_34a61c:
    // 0x34a61c: 0x2842006c  slti        $v0, $v0, 0x6C
    ctx->pc = 0x34a61cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)108) ? 1 : 0);
    // 0x34a620: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x34a620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x34a624: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34a620) {
            ctx->pc = 0x34A638u;
            goto label_34a638;
        }
    }
    ctx->pc = 0x34A628u;
    {
        uint64_t bb_r2 = 0;
        // 0x34a628: 0x3c020035  lui         $v0, 0x35
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)53 << 16)))));
        // 0x34a62c: 0x2442a400  addiu       $v0, $v0, -0x5C00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294943744)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x34a630: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x34a630u;
    {
        const bool branch_taken_0x34a630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A630u;
        // 0x34a634: 0xae82003c  sw          $v0, 0x3C($s4) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 20), 60), GPR_U32(ctx, 2), 0x34a634u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a630) {
            ctx->pc = 0x34A6D0u;
            goto label_34a6d0;
        }
    }
    ctx->pc = 0x34A638u;
label_34a638:
    // 0x34a638: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x34a638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x34a63c: 0x2673ffee  addiu       $s3, $s3, -0x12 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967278));
        if (branch_taken_0x34a638) {
            ctx->pc = 0x34A644u;
            goto label_34a644;
        }
    }
label_34a640:
    // 0x34a640: 0x26310012  addiu       $s1, $s1, 0x12
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18));
label_34a644:
    // 0x34a644: 0x233102a  slt         $v0, $s1, $s3
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x34a648: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x34a648u;
    {
        const bool branch_taken_0x34a648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a648) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A648u;
            // 0x34a64c: 0xde4209c8  ld          $v0, 0x9C8($s2) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 18), 2504), 0x34a64cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A67Cu;
            goto label_34a67c;
        }
    }
    ctx->pc = 0x34A650u;
    {
        uint64_t bb_r5 = 0;
        // 0x34a650: 0x3c050046  lui         $a1, 0x46
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x34a654: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x34a658: 0x24a59410  addiu       $a1, $a1, -0x6BF0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294939664)))));
        // 0x34a65c: 0xc0e942d  jal         func_3A50B4
        SET_GPR_U32(ctx, 31, 0x34A664u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x34a660: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    if (!runtime->callDirectStatic(rdram, ctx, &memcmp_0x3a50b4, 0x3a50b4u, 0x34a664u)) {
        return;
    }
    ctx->pc = 0x34A664u;
label_34a664:
    // 0x34a664: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x34a664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x34a668: 0x26100012  addiu       $s0, $s0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18));
        if (branch_taken_0x34a664) {
            ctx->pc = 0x34A640u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a640;
        }
    }
    ctx->pc = 0x34A66Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x34a66c: 0x3c020035  lui         $v0, 0x35
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)53 << 16)))));
        // 0x34a670: 0x2442a400  addiu       $v0, $v0, -0x5C00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294943744)))));
        // 0x34a674: 0xae82003c  sw          $v0, 0x3C($s4)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 20), 60), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x34A674u);
        // 0x34a678: 0xde4209c8  ld          $v0, 0x9C8($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 18), 2504), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x34A678u)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_34a67c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34a67c: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x34a680: 0xaeb10000  sw          $s1, 0x0($s5)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 21), 0), static_cast<uint32_t>(bb_r17), ctx->pc = 0x34A680u);
        // 0x34a684: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x34a688: 0x222102d  daddu       $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r17 + (uint64_t)bb_r2));
        // 0x34a68c: 0x27a60004  addiu       $a2, $sp, 0x4
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x34a690: 0xc0d29be  jal         func_34A6F8
    SET_GPR_U32(ctx, 31, 0x34A698u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A690u;
    // 0x34a694: 0xfe4209c8  sd          $v0, 0x9C8($s2) (Delay Slot)
    WRITE64_PC(ADD32(GPR_U32(ctx, 18), 2504), GPR_U64(ctx, 2), 0x34a694u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034A6F8_0x34a6f8, 0x34a6f8u, 0x34a698u)) {
        return;
    }
label_34a698:
    // 0x34a698: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x34a698u;
    {
        const bool branch_taken_0x34a698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34A69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A698u;
        // 0x34a69c: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x34a69cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a698) {
            ctx->pc = 0x34A6D4u;
            goto label_34a6d4;
        }
    }
    ctx->pc = 0x34A6A0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x34a6a0: 0x8fa30000  lw          $v1, 0x0($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->pc = 0x34A6A0u)))));
        // 0x34a6a4: 0x310c0  sll         $v0, $v1, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 3)))));
        // 0x34a6a8: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x34a6ac: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x34a6b0: 0x222001a  div         $zero, $s1, $v0
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r2));    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x34a6b4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x34a6b4u;
    {
        const bool branch_taken_0x34a6b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a6b4) {
            ctx->pc = 0x34A6B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A6B4u;
            // 0x34a6b8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A6BCu;
            goto label_34a6bc;
        }
    }
    ctx->pc = 0x34A6BCu;
label_34a6bc:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x34a6bc: 0x8e830038  lw          $v1, 0x38($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 56), ctx->pc = 0x34A6BCu)))));
        // 0x34a6c0: 0x2012  mflo        $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(ctx->lo));
        // 0x34a6c4: 0x42140  sll         $a0, $a0, 5
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 5)))));
        // 0x34a6c8: 0x641821  addu        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x34a6cc: 0xae830038  sw          $v1, 0x38($s4)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 56), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x34A6CCu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_34a6d0:
    // 0x34a6d0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x34a6d0u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x34a6d0u));
label_34a6d4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34a6d4: 0xdfb10018  ld          $s1, 0x18($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x34A6D4u));
        // 0x34a6d8: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x34A6D8u));
        // 0x34a6dc: 0xdfb30028  ld          $s3, 0x28($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x34A6DCu));
        // 0x34a6e0: 0xdfb40030  ld          $s4, 0x30($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x34A6E0u));
        // 0x34a6e4: 0xdfb50038  ld          $s5, 0x38($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x34A6E4u));
        // 0x34a6e8: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x34A6E8u));
    }
    // 0x34a6ec: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x34a6f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A6ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x34a6f4: 0x0  nop
    // NOP
    ctx->pc = 0x34a6f8u;
}