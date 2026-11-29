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

// Function: func_0035C5A0
// Address: 0x35c5a0 - 0x35ca08
void func_0035C5A0_0x35c5a0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0035C5A0_0x35c5a0");
#endif

    if (__builtin_expect(ctx->pc != 0x35c5a0u, 0)) {
        switch (ctx->pc) {
            case 0x35c684u: goto label_35c684;
            case 0x35c69cu: goto label_35c69c;
            case 0x35c6a8u: goto label_35c6a8;
            case 0x35c6c8u: goto label_35c6c8;
            case 0x35c720u: goto label_35c720;
            case 0x35c72cu: goto label_35c72c;
            case 0x35c7a8u: goto label_35c7a8;
            case 0x35c7b4u: goto label_35c7b4;
            case 0x35c800u: goto label_35c800;
            case 0x35c828u: goto label_35c828;
            case 0x35c838u: goto label_35c838;
            case 0x35c844u: goto label_35c844;
            case 0x35c874u: goto label_35c874;
            case 0x35c898u: goto label_35c898;
            case 0x35c8b8u: goto label_35c8b8;
            case 0x35c8e4u: goto label_35c8e4;
            case 0x35c908u: goto label_35c908;
            case 0x35c914u: goto label_35c914;
            default: break;
        }
    }

    ctx->pc = 0x35c5a0u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x35c5a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x35c5a4: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x35c5a8: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35C5A8u);
        // 0x35c5ac: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x35c5b0: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r19, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35C5B0u);
        // 0x35c5b4: 0xa0982d  daddu       $s3, $a1, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x35c5b8: 0xffb50028  sd          $s5, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bb_r21, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35C5B8u);
        // 0x35c5bc: 0xc0a82d  daddu       $s5, $a2, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x35c5c0: 0xffb60030  sd          $s6, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 22), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35C5C0u);
        // 0x35c5c4: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35C5C4u);
        // 0x35c5c8: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35C5C8u);
        // 0x35c5cc: 0xffb40020  sd          $s4, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35C5CCu);
        // 0x35c5d0: 0xffbf0038  sd          $ra, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35C5D0u);
        // 0x35c5d4: 0xdea20008  ld          $v0, 0x8($s5)
        SET_GPR_U64(ctx, 2, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 8), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35C5D4u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x35c5d8: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x35c5d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x35c5dc: 0xe0b02d  daddu       $s6, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x35c5d8) {
            ctx->pc = 0x35C5ECu;
            goto label_35c5ec;
        }
    }
    // 0x35c5e0: 0x8e020000  lw          $v0, 0x0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x35c5e0u));
    // 0x35c5e4: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x35c5e4u;
    {
        const bool branch_taken_0x35c5e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35c5e4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35C5E4u;
            // 0x35c5e8: 0xde650000  ld          $a1, 0x0($s3) (Delay Slot)
            SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 19), 0), 0x35c5e8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35C628u;
            goto label_35c628;
        }
    }
    ctx->pc = 0x35C5ECu;
label_35c5ec:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x35c5ec: 0xde620000  ld          $v0, 0x0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), ctx->pc = 0x35C5ECu)));
        // 0x35c5f0: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35C5F0u));
        // 0x35c5f4: 0xfec20000  sd          $v0, 0x0($s6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 0), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35C5F4u);
        // 0x35c5f8: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35C5F8u));
        // 0x35c5fc: 0xde630008  ld          $v1, 0x8($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35C5FCu)));
        // 0x35c600: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35C600u));
        // 0x35c604: 0xfec30008  sd          $v1, 0x8($s6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 8), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35C604u);
        // 0x35c608: 0xdfb30018  ld          $s3, 0x18($sp)
        static_cast<void>(bb_r19 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35C608u)));
        // 0x35c60c: 0xdfb40020  ld          $s4, 0x20($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x35C60Cu));
        // 0x35c610: 0xdfb50028  ld          $s5, 0x28($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x35C610u));
        // 0x35c614: 0xdfb60030  ld          $s6, 0x30($sp)
        static_cast<void>(bb_r22 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x35C614u)));
        // 0x35c618: 0xdfbf0038  ld          $ra, 0x38($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x35C618u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x35c61c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x35c620: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C61Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x35c624: 0x0  nop
    ctx->pc = 0x35c624u;
    // NOP
label_35c628:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x35c628: 0x24070001  addiu       $a3, $zero, 0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x35c62c: 0xde020188  ld          $v0, 0x188($s0)
        SET_GPR_U64(ctx, 2, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 392), ctx->pc = 0x35C62Cu));
        // 0x35c630: 0x8e040004  lw          $a0, 0x4($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x35C630u));
        // 0x35c634: 0xa2182a  slt         $v1, $a1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0));
        // 0x35c638: 0x43280b  movn        $a1, $v0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x35c63c: 0x14870004  bne         $a0, $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x35c63cu;
    {
        const bool branch_taken_0x35c63c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 7));
        ctx->pc = 0x35C640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C63Cu;
        // 0x35c640: 0xfe650000  sd          $a1, 0x0($s3) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 5), 0x35c640u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c63c) {
            ctx->pc = 0x35C650u;
            goto label_35c650;
        }
    }
    // 0x35c644: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x35c644u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0), 0x35c644u);
    // 0x35c648: 0x10000029  b           . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x35c648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x35c64c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x35c648) {
            ctx->pc = 0x35C6F0u;
            goto label_35c6f0;
        }
    }
label_35c650:
    // 0x35c650: 0x8e120008  lw          $s2, 0x8($s0)
    SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x35c650u));
    // 0x35c654: 0x16400027  bnez        $s2, . + 4 + (0x27 << 2)
    ctx->pc = 0x35c654u;
    {
        const bool branch_taken_0x35c654 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x35C658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C654u;
        // 0x35c658: 0xde060188  ld          $a2, 0x188($s0) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64_PC(ADD32(GPR_U32(ctx, 16), 392), 0x35c658u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c654) {
            ctx->pc = 0x35C6F4u;
            goto label_35c6f4;
        }
    }
    // 0x35c65c: 0xc5102a  slt         $v0, $a2, $a1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x35c660: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x35c660u;
    {
        const bool branch_taken_0x35c660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35c660) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35C660u;
            // 0x35c664: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x35c664u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35C6D8u;
            goto label_35c6d8;
        }
    }
    // 0x35c668: 0xde030178  ld          $v1, 0x178($s0)
    SET_GPR_U64(ctx, 3, READ64_PC(ADD32(GPR_U32(ctx, 16), 376), 0x35c668u));
    // 0x35c66c: 0x2402ffff  addiu       $v0, $zero, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x35c670: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x35c670u;
    {
        const bool branch_taken_0x35c670 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x35C674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C670u;
        // 0x35c674: 0xae070008  sw          $a3, 0x8($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 7), 0x35c674u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c670) {
            ctx->pc = 0x35C690u;
            goto label_35c690;
        }
    }
    // 0x35c678: 0xde050158  ld          $a1, 0x158($s0)
    SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 16), 344), 0x35c678u));
    // 0x35c67c: 0xc0c7784  jal         func_31DE10
    SET_GPR_U32(ctx, 31, 0x35C684u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C67Cu;
    // 0x35c680: 0xde640008  ld          $a0, 0x8($s3) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64_PC(ADD32(GPR_U32(ctx, 19), 8), 0x35c680u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___muldi3_0x31de10, 0x31de10u, 0x35c684u)) {
        return;
    }
label_35c684:
    // 0x35c684: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x35c684u;
    {
        const bool branch_taken_0x35c684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35C688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C684u;
        // 0x35c688: 0xde050160  ld          $a1, 0x160($s0) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 16), 352), 0x35c688u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c684) {
            ctx->pc = 0x35C6A0u;
            goto label_35c6a0;
        }
    }
    // 0x35c68c: 0x0  nop
    // NOP
label_35c690:
    // 0x35c690: 0xde050168  ld          $a1, 0x168($s0)
    SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 16), 360), 0x35c690u));
    // 0x35c694: 0xc0c7784  jal         func_31DE10
    SET_GPR_U32(ctx, 31, 0x35C69Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C694u;
    // 0x35c698: 0xde640008  ld          $a0, 0x8($s3) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64_PC(ADD32(GPR_U32(ctx, 19), 8), 0x35c698u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___muldi3_0x31de10, 0x31de10u, 0x35c69cu)) {
        return;
    }
label_35c69c:
    // 0x35c69c: 0xde050170  ld          $a1, 0x170($s0)
    SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 16), 368), 0x35c69cu));
label_35c6a0:
    // 0x35c6a0: 0xc0edff8  jal         func_3B7FE0
    SET_GPR_U32(ctx, 31, 0x35C6A8u);
    // 0x35c6a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___divdi3_0x3b7fe0, 0x3b7fe0u, 0x35c6a8u)) {
        return;
    }
    ctx->pc = 0x35C6A8u;
label_35c6a8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x35c6a8: 0x40282d  daddu       $a1, $v0, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x35c6ac: 0xdea30000  ld          $v1, 0x0($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 21), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x35C6ACu)));
        // 0x35c6b0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x35c6b4: 0xfe030178  sd          $v1, 0x178($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 376), bb_r3, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x35C6B4u);
        // 0x35c6b8: 0xde620000  ld          $v0, 0x0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 19), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x35C6B8u)));
        // 0x35c6bc: 0x45102d  daddu       $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)bb_r5));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x35c6c0: 0xc0d7120  jal         func_35C480
    SET_GPR_U32(ctx, 31, 0x35C6C8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C6C0u;
    // 0x35c6c4: 0xfe020180  sd          $v0, 0x180($s0) (Delay Slot)
    WRITE64_PC(ADD32(GPR_U32(ctx, 16), 384), GPR_U64(ctx, 2), 0x35c6c4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035C480_0x35c480, 0x35c480u, 0x35c6c8u)) {
        return;
    }
label_35c6c8:
    // 0x35c6c8: 0xde060188  ld          $a2, 0x188($s0)
    SET_GPR_U64(ctx, 6, READ64_PC(ADD32(GPR_U32(ctx, 16), 392), 0x35c6c8u));
    // 0x35c6cc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x35c6ccu;
    {
        const bool branch_taken_0x35c6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35C6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C6CCu;
        // 0x35c6d0: 0x8e120008  lw          $s2, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x35c6d0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c6cc) {
            ctx->pc = 0x35C6F4u;
            goto label_35c6f4;
        }
    }
    // 0x35c6d4: 0x0  nop
    // NOP
label_35c6d8:
    // 0x35c6d8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x35c6d8u;
    {
        const bool branch_taken_0x35c6d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35c6d8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35C6D8u;
            // 0x35c6dc: 0xde620000  ld          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 19), 0), 0x35c6dcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35C6F8u;
            goto label_35c6f8;
        }
    }
    // 0x35c6e0: 0xae070008  sw          $a3, 0x8($s0)
    ctx->pc = 0x35c6e0u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 7), 0x35c6e0u);
    // 0x35c6e4: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x35c6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x35c6e8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x35c6e4) {
            ctx->pc = 0x35C6F4u;
            goto label_35c6f4;
        }
    }
    // 0x35c6ec: 0x0  nop
    // NOP
label_35c6f0:
    // 0x35c6f0: 0xde060188  ld          $a2, 0x188($s0)
    SET_GPR_U64(ctx, 6, READ64_PC(ADD32(GPR_U32(ctx, 16), 392), 0x35c6f0u));
label_35c6f4:
    // 0x35c6f4: 0xde620000  ld          $v0, 0x0($s3)
    ctx->pc = 0x35c6f4u;
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 19), 0), 0x35c6f4u));
label_35c6f8:
    {
        uint64_t bb_r3 = 0;
        // 0x35c6f8: 0x2404ffff  addiu       $a0, $zero, -0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x35c6fc: 0xde110178  ld          $s1, 0x178($s0)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(GPR_U32(ctx, 16), 376), ctx->pc = 0x35C6FCu));
        // 0x35c700: 0x46182a  slt         $v1, $v0, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0));
        // 0x35c704: 0xc3100b  movn        $v0, $a2, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x35c708: 0x1224000b  beq         $s1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x35c708u;
    {
        const bool branch_taken_0x35c708 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x35C70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C708u;
        // 0x35c70c: 0xfe020188  sd          $v0, 0x188($s0) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 16), 392), GPR_U64(ctx, 2), 0x35c70cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c708) {
            ctx->pc = 0x35C738u;
            goto label_35c738;
        }
    }
    // 0x35c710: 0xdea50000  ld          $a1, 0x0($s5)
    SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 21), 0), 0x35c710u));
    // 0x35c714: 0xde640008  ld          $a0, 0x8($s3)
    SET_GPR_U64(ctx, 4, READ64_PC(ADD32(GPR_U32(ctx, 19), 8), 0x35c714u));
    // 0x35c718: 0xc0c7784  jal         func_31DE10
    SET_GPR_U32(ctx, 31, 0x35C720u);
    // 0x35c71c: 0xb1282f  dsubu       $a1, $a1, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) - GPR_U64(ctx, 17));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___muldi3_0x31de10, 0x31de10u, 0x35c720u)) {
        return;
    }
label_35c720:
    // 0x35c720: 0xdea50008  ld          $a1, 0x8($s5)
    SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 21), 8), 0x35c720u));
    // 0x35c724: 0xc0edff8  jal         func_3B7FE0
    SET_GPR_U32(ctx, 31, 0x35C72Cu);
    // 0x35c728: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___divdi3_0x3b7fe0, 0x3b7fe0u, 0x35c72cu)) {
        return;
    }
label_35c72c:
    // 0x35c72c: 0xde030180  ld          $v1, 0x180($s0)
    ctx->pc = 0x35c72cu;
    SET_GPR_U64(ctx, 3, READ64_PC(ADD32(GPR_U32(ctx, 16), 384), 0x35c72cu));
    // 0x35c730: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x35c730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x35c734: 0x62a02d  daddu       $s4, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
        if (branch_taken_0x35c730) {
            ctx->pc = 0x35C73Cu;
            goto label_35c73c;
        }
    }
label_35c738:
    // 0x35c738: 0xa02d  daddu       $s4, $zero, $zero
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35c73c:
    // 0x35c73c: 0x56400014  bnel        $s2, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x35c73cu;
    {
        const bool branch_taken_0x35c73c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x35c73c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35C73Cu;
            // 0x35c740: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x35c740u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35C790u;
            goto label_35c790;
        }
    }
    ctx->pc = 0x35C744u;
    {
        uint64_t bb_r3 = 0;
        // 0x35c744: 0xde030188  ld          $v1, 0x188($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 16), 392), ctx->pc = 0x35C744u)));
        // 0x35c748: 0x74102a  slt         $v0, $v1, $s4
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x35c74c: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
    {
        const bool branch_taken_0x35c74c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x35c750: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x35c74c) {
            ctx->pc = 0x35C8F0u;
            goto label_35c8f0;
        }
    }
    // 0x35c754: 0x8e02000c  lw          $v0, 0xC($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x35c754u));
    // 0x35c758: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x35c758u;
    {
        const bool branch_taken_0x35c758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35C75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C758u;
        // 0x35c75c: 0xdea20000  ld          $v0, 0x0($s5) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 21), 0), 0x35c75cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c758) {
            ctx->pc = 0x35C770u;
            goto label_35c770;
        }
    }
    // 0x35c760: 0xfe030180  sd          $v1, 0x180($s0)
    WRITE64_PC(ADD32(GPR_U32(ctx, 16), 384), GPR_U64(ctx, 3), 0x35c760u);
    // 0x35c764: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x35c764u;
    {
        const bool branch_taken_0x35c764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35C768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C764u;
        // 0x35c768: 0xfe020178  sd          $v0, 0x178($s0) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 16), 376), GPR_U64(ctx, 2), 0x35c768u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c764) {
            ctx->pc = 0x35C77Cu;
            goto label_35c77c;
        }
    }
    // 0x35c76c: 0x0  nop
    ctx->pc = 0x35c76cu;
    // NOP
label_35c770:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x35c770: 0xde030128  ld          $v1, 0x128($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 296), ctx->pc = 0x35C770u)));
        // 0x35c774: 0xfe020178  sd          $v0, 0x178($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 376), GPR_U64(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35C774u);
        // 0x35c778: 0xfe030180  sd          $v1, 0x180($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 384), bb_r3, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35C778u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_35c77c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x35c77c: 0x8e020190  lw          $v0, 0x190($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 400), ctx->pc = 0x35C77Cu)))));
        // 0x35c780: 0xde110178  ld          $s1, 0x178($s0)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 376), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35C780u));
        // 0x35c784: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x35c788: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x35c788u;
    {
        const bool branch_taken_0x35c788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35C78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C788u;
        // 0x35c78c: 0xae020190  sw          $v0, 0x190($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 400), GPR_U32(ctx, 2), 0x35c78cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c788) {
            ctx->pc = 0x35C8ECu;
            goto label_35c8ec;
        }
    }
label_35c790:
    // 0x35c790: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35c790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x35c794: 0x14620056  bne         $v1, $v0, . + 4 + (0x56 << 2)
    {
        const bool branch_taken_0x35c794 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x35c798: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x35c794) {
            ctx->pc = 0x35C8F0u;
            goto label_35c8f0;
        }
    }
    // 0x35c79c: 0xde050148  ld          $a1, 0x148($s0)
    SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 16), 328), 0x35c79cu));
    // 0x35c7a0: 0xc0c7784  jal         func_31DE10
    SET_GPR_U32(ctx, 31, 0x35C7A8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C7A0u;
    // 0x35c7a4: 0xde640008  ld          $a0, 0x8($s3) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64_PC(ADD32(GPR_U32(ctx, 19), 8), 0x35c7a4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___muldi3_0x31de10, 0x31de10u, 0x35c7a8u)) {
        return;
    }
label_35c7a8:
    // 0x35c7a8: 0xde050150  ld          $a1, 0x150($s0)
    SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 16), 336), 0x35c7a8u));
    // 0x35c7ac: 0xc0edff8  jal         func_3B7FE0
    SET_GPR_U32(ctx, 31, 0x35C7B4u);
    // 0x35c7b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___divdi3_0x3b7fe0, 0x3b7fe0u, 0x35c7b4u)) {
        return;
    }
    ctx->pc = 0x35C7B4u;
label_35c7b4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = 0;
        // 0x35c7b4: 0xde650000  ld          $a1, 0x0($s3)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 19), 0), ctx->pc = 0x35C7B4u)));
        // 0x35c7b8: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x35c7bc: 0xb4102f  dsubu       $v0, $a1, $s4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r5 - GPR_U64(ctx, 20)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x35c7c0: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x35c7c0 = (GPR_S64(ctx, 2) < 0);
        // 0x35c7c4: 0x62102a  slt         $v0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        if (branch_taken_0x35c7c0) {
            ctx->pc = 0x35C7D8u;
            goto label_35c7d8;
        }
    }
    // 0x35c7c8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x35c7c8u;
    {
        const bool branch_taken_0x35c7c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35c7c8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35C7C8u;
            // 0x35c7cc: 0xdea20000  ld          $v0, 0x0($s5) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 21), 0), 0x35c7ccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35C7ECu;
            goto label_35c7ec;
        }
    }
    ctx->pc = 0x35C7D0u;
    // 0x35c7d0: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x35c7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x35c7d4: 0xb4282f  dsubu       $a1, $a1, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) - GPR_U64(ctx, 20));
        if (branch_taken_0x35c7d0) {
            ctx->pc = 0x35C818u;
            goto label_35c818;
        }
    }
    ctx->pc = 0x35C7D8u;
label_35c7d8:
    {
        uint64_t bb_r2 = 0;
        // 0x35c7d8: 0x285102f  dsubu       $v0, $s4, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 20) - GPR_U64(ctx, 5)));
        // 0x35c7dc: 0x62102a  slt         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x35c7e0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x35c7e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x35c7e4: 0xb4282f  dsubu       $a1, $a1, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) - GPR_U64(ctx, 20));
        if (branch_taken_0x35c7e0) {
            ctx->pc = 0x35C818u;
            goto label_35c818;
        }
    }
    // 0x35c7e8: 0xdea20000  ld          $v0, 0x0($s5)
    ctx->pc = 0x35c7e8u;
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 21), 0), 0x35c7e8u));
label_35c7ec:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x35c7ec: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x35c7f0: 0xfe020178  sd          $v0, 0x178($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 376), GPR_U64(ctx, 2), ctx->pc = 0x35C7F0u);
        // 0x35c7f4: 0xde630000  ld          $v1, 0x0($s3)
        SET_GPR_U64(ctx, 3, READ64_PC_EX(ADD32(GPR_U32(ctx, 19), 0), ctx->pc = 0x35C7F4u));
    }
    // 0x35c7f8: 0xc0d7120  jal         func_35C480
    SET_GPR_U32(ctx, 31, 0x35C800u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C7F8u;
    // 0x35c7fc: 0xfe030180  sd          $v1, 0x180($s0) (Delay Slot)
    WRITE64_PC(ADD32(GPR_U32(ctx, 16), 384), GPR_U64(ctx, 3), 0x35c7fcu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035C480_0x35c480, 0x35c480u, 0x35c800u)) {
        return;
    }
    ctx->pc = 0x35C800u;
label_35c800:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x35c800: 0x8e0201a0  lw          $v0, 0x1A0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 416), ctx->pc = 0x35C800u)))));
        // 0x35c804: 0x8e120008  lw          $s2, 0x8($s0)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35C804u));
        // 0x35c808: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x35c80c: 0xde110178  ld          $s1, 0x178($s0)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 376), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35C80Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x35c810: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x35c810u;
    {
        const bool branch_taken_0x35c810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35C814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C810u;
        // 0x35c814: 0xae0201a0  sw          $v0, 0x1A0($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 416), GPR_U32(ctx, 2), 0x35c814u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c810) {
            ctx->pc = 0x35C8ECu;
            goto label_35c8ec;
        }
    }
    ctx->pc = 0x35C818u;
label_35c818:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x35c818: 0x5283c  dsll32      $a1, $a1, 0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 0)));
        // 0x35c81c: 0x5283f  dsra32      $a1, $a1, 0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(bb_r5) >> (32 + 0)));
        // 0x35c820: 0xc0d7282  jal         func_35CA08
        SET_GPR_U32(ctx, 31, 0x35C828u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x35c824: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035CA08_0x35ca08, 0x35ca08u, 0x35c828u)) {
        return;
    }
label_35c828:
    // 0x35c828: 0xde640008  ld          $a0, 0x8($s3)
    SET_GPR_U64(ctx, 4, READ64_PC(ADD32(GPR_U32(ctx, 19), 8), 0x35c828u));
    // 0x35c82c: 0xde050138  ld          $a1, 0x138($s0)
    SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 16), 312), 0x35c82cu));
    // 0x35c830: 0xc0c7784  jal         func_31DE10
    SET_GPR_U32(ctx, 31, 0x35C838u);
    // 0x35c834: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___muldi3_0x31de10, 0x31de10u, 0x35c838u)) {
        return;
    }
label_35c838:
    // 0x35c838: 0xde050140  ld          $a1, 0x140($s0)
    SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 16), 320), 0x35c838u));
    // 0x35c83c: 0xc0edff8  jal         func_3B7FE0
    SET_GPR_U32(ctx, 31, 0x35C844u);
    // 0x35c840: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___divdi3_0x3b7fe0, 0x3b7fe0u, 0x35c844u)) {
        return;
    }
label_35c844:
    // 0x35c844: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x35c844u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35c848: 0x6210002  bgez        $s1, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x35c848 = (GPR_S64(ctx, 17) >= 0);
        // 0x35c84c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x35c848) {
            ctx->pc = 0x35C854u;
            goto label_35c854;
        }
    }
    // 0x35c850: 0x2102f  dsubu       $v0, $zero, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
label_35c854:
    // 0x35c854: 0x242102a  slt         $v0, $s2, $v0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x35c858: 0x50400023  beql        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x35c858u;
    {
        const bool branch_taken_0x35c858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35c858) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35C858u;
            // 0x35c85c: 0x8e120008  lw          $s2, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x35c85cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35C8E8u;
            goto label_35c8e8;
        }
    }
    // 0x35c860: 0x251102a  slt         $v0, $s2, $s1
    ctx->pc = 0x35c860u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x35c864: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x35c864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x35c868: 0x112078  dsll        $a0, $s1, 1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << 1);
        if (branch_taken_0x35c864) {
            ctx->pc = 0x35C890u;
            goto label_35c890;
        }
    }
    // 0x35c86c: 0xc0edff8  jal         func_3B7FE0
    SET_GPR_U32(ctx, 31, 0x35C874u);
    // 0x35c870: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___divdi3_0x3b7fe0, 0x3b7fe0u, 0x35c874u)) {
        return;
    }
    ctx->pc = 0x35C874u;
label_35c874:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x35c874: 0x8e030194  lw          $v1, 0x194($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 404), ctx->pc = 0x35C874u)))));
        // 0x35c878: 0x6444ffff  daddiu      $a0, $v0, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r2) + (int64_t)(int32_t)4294967295));
        // 0x35c87c: 0x4103c  dsll32      $v0, $a0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r4 << (32 + 0)));
        // 0x35c880: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x35c884: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x35c888: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x35c888u;
    {
        const bool branch_taken_0x35c888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35C88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C888u;
        // 0x35c88c: 0xae030194  sw          $v1, 0x194($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 404), GPR_U32(ctx, 3), 0x35c88cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c888) {
            ctx->pc = 0x35C8B0u;
            goto label_35c8b0;
        }
    }
label_35c890:
    // 0x35c890: 0xc0edff8  jal         func_3B7FE0
    SET_GPR_U32(ctx, 31, 0x35C898u);
    // 0x35c894: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___divdi3_0x3b7fe0, 0x3b7fe0u, 0x35c898u)) {
        return;
    }
    ctx->pc = 0x35C898u;
label_35c898:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x35c898: 0x8e030198  lw          $v1, 0x198($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 408), ctx->pc = 0x35C898u)))));
        // 0x35c89c: 0x64440001  daddiu      $a0, $v0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r2) + (int64_t)(int32_t)1));
        // 0x35c8a0: 0x4103c  dsll32      $v0, $a0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r4 << (32 + 0)));
        // 0x35c8a4: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x35c8a8: 0x621823  subu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x35c8ac: 0xae030198  sw          $v1, 0x198($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 408), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x35C8ACu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_35c8b0:
    // 0x35c8b0: 0xc0c7784  jal         func_31DE10
    SET_GPR_U32(ctx, 31, 0x35C8B8u);
    // 0x35c8b4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___muldi3_0x31de10, 0x31de10u, 0x35c8b8u)) {
        return;
    }
    ctx->pc = 0x35C8B8u;
label_35c8b8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x35c8b8: 0xdea30000  ld          $v1, 0x0($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 21), 0), ctx->pc = 0x35C8B8u)));
        // 0x35c8bc: 0x22ffe  dsrl32      $a1, $v0, 31
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r2 >> (32 + 31)));
        // 0x35c8c0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x35c8c4: 0xa2282d  daddu       $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r5 + (uint64_t)bb_r2));
        // 0x35c8c8: 0xfe030178  sd          $v1, 0x178($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 376), bb_r3, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x35C8C8u);
        // 0x35c8cc: 0x5287b  dsra        $a1, $a1, 1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(bb_r5) >> 1));
        // 0x35c8d0: 0x285102d  daddu       $v0, $s4, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 20) + (uint64_t)bb_r5));
        // 0x35c8d4: 0x5283c  dsll32      $a1, $a1, 0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 0)));
        // 0x35c8d8: 0x5283f  dsra32      $a1, $a1, 0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(bb_r5) >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x35c8dc: 0xc0d729a  jal         func_35CA68
    SET_GPR_U32(ctx, 31, 0x35C8E4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C8DCu;
    // 0x35c8e0: 0xfe020180  sd          $v0, 0x180($s0) (Delay Slot)
    WRITE64_PC(ADD32(GPR_U32(ctx, 16), 384), GPR_U64(ctx, 2), 0x35c8e0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035CA68_0x35ca68, 0x35ca68u, 0x35c8e4u)) {
        return;
    }
label_35c8e4:
    // 0x35c8e4: 0x8e120008  lw          $s2, 0x8($s0)
    SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x35c8e4u));
label_35c8e8:
    // 0x35c8e8: 0xde110178  ld          $s1, 0x178($s0)
    SET_GPR_U64(ctx, 17, READ64_PC(ADD32(GPR_U32(ctx, 16), 376), 0x35c8e8u));
label_35c8ec:
    // 0x35c8ec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x35c8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_35c8f0:
    // 0x35c8f0: 0x5222000a  beql        $s1, $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x35c8f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x35c8f0) {
            // 0x35c8f4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x35C91Cu;
            goto label_35c91c;
        }
    }
    // 0x35c8f8: 0xdea50000  ld          $a1, 0x0($s5)
    SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 21), 0), 0x35c8f8u));
    // 0x35c8fc: 0xde640008  ld          $a0, 0x8($s3)
    SET_GPR_U64(ctx, 4, READ64_PC(ADD32(GPR_U32(ctx, 19), 8), 0x35c8fcu));
    // 0x35c900: 0xc0c7784  jal         func_31DE10
    SET_GPR_U32(ctx, 31, 0x35C908u);
    // 0x35c904: 0xb1282f  dsubu       $a1, $a1, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) - GPR_U64(ctx, 17));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___muldi3_0x31de10, 0x31de10u, 0x35c908u)) {
        return;
    }
label_35c908:
    // 0x35c908: 0xdea50008  ld          $a1, 0x8($s5)
    SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 21), 8), 0x35c908u));
    // 0x35c90c: 0xc0edff8  jal         func_3B7FE0
    SET_GPR_U32(ctx, 31, 0x35C914u);
    // 0x35c910: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___divdi3_0x3b7fe0, 0x3b7fe0u, 0x35c914u)) {
        return;
    }
    ctx->pc = 0x35C914u;
label_35c914:
    {
        uint64_t bb_r3 = 0;
        // 0x35c914: 0xde030180  ld          $v1, 0x180($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 16), 384), ctx->pc = 0x35C914u)));
        // 0x35c918: 0x62182d  daddu       $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 2)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_35c91c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x35c91c: 0xfec30000  sd          $v1, 0x0($s6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 0), bb_r3, ctx->pc = 0x35C91Cu);
        // 0x35c920: 0xde620008  ld          $v0, 0x8($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 19), 8), ctx->pc = 0x35C920u)));
        // 0x35c924: 0xfec20008  sd          $v0, 0x8($s6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 8), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35C924u);
        // 0x35c928: 0xde040128  ld          $a0, 0x128($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 16), 296), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35C928u)));
        // 0x35c92c: 0x64102a  slt         $v0, $v1, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)static_cast<int64_t>(bb_r4)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x35c930: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x35c930u;
    {
        const bool branch_taken_0x35c930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35c930) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35C930u;
            // 0x35c934: 0xde620000  ld          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 19), 0), 0x35c934u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35C948u;
            goto label_35c948;
        }
    }
    ctx->pc = 0x35C938u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x35c938: 0xfec40000  sd          $a0, 0x0($s6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 0), GPR_U64(ctx, 4), ctx->pc = 0x35C938u);
        // 0x35c93c: 0xde020130  ld          $v0, 0x130($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 16), 304), ctx->pc = 0x35C93Cu)));
        // 0x35c940: 0xfec20008  sd          $v0, 0x8($s6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 8), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35C940u);
        // 0x35c944: 0xde620000  ld          $v0, 0x0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 19), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35C944u)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_35c948:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x35c948: 0xfe020108  sd          $v0, 0x108($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 264), bb_r2, ctx->pc = 0x35C948u);
        // 0x35c94c: 0xde630008  ld          $v1, 0x8($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 8), ctx->pc = 0x35C94Cu)));
        // 0x35c950: 0xfe030110  sd          $v1, 0x110($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 272), bb_r3, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35C950u);
        // 0x35c954: 0xdea20000  ld          $v0, 0x0($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35C954u)));
        // 0x35c958: 0xfe020118  sd          $v0, 0x118($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 280), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35C958u);
        // 0x35c95c: 0xdea30008  ld          $v1, 0x8($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35C95Cu)));
        // 0x35c960: 0xfe030120  sd          $v1, 0x120($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 288), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35C960u);
        // 0x35c964: 0xdec20000  ld          $v0, 0x0($s6)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35C964u)));
        // 0x35c968: 0xfe020128  sd          $v0, 0x128($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 296), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35C968u);
        // 0x35c96c: 0xdec30008  ld          $v1, 0x8($s6)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35C96Cu)));
        // 0x35c970: 0xfe030130  sd          $v1, 0x130($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 304), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35C970u);
        // 0x35c974: 0xde620000  ld          $v0, 0x0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35C974u)));
        // 0x35c978: 0xdec30000  ld          $v1, 0x0($s6)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35C978u)));
        // 0x35c97c: 0x43102f  dsubu       $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 - bb_r3));
        // 0x35c980: 0x2383c  dsll32      $a3, $v0, 0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x35c984: 0x7383f  dsra32      $a3, $a3, 0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(bb_r7) >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x35c988: 0x5640000b  bnel        $s2, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x35c988u;
    {
        const bool branch_taken_0x35c988 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x35c988) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35C988u;
            // 0x35c98c: 0x8e0201b4  lw          $v0, 0x1B4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 436), 0x35c98cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35C9B8u;
            goto label_35c9b8;
        }
    }
    ctx->pc = 0x35C990u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x35c990: 0x8e0201ac  lw          $v0, 0x1AC($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 428), ctx->pc = 0x35C990u));
        // 0x35c994: 0x8e0301b0  lw          $v1, 0x1B0($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 432), ctx->pc = 0x35C994u));
        // 0x35c998: 0xe2202a  slt         $a0, $a3, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0));
        // 0x35c99c: 0x67282a  slt         $a1, $v1, $a3
        static_cast<void>(bb_r5 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0));
        // 0x35c9a0: 0xe4100a  movz        $v0, $a3, $a0
        if (bb_r4 == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
        // 0x35c9a4: 0xe5180a  movz        $v1, $a3, $a1
        if (bb_r5 == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 7));
        // 0x35c9a8: 0xae0201ac  sw          $v0, 0x1AC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 428), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x35C9A8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x35c9ac: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x35c9acu;
    {
        const bool branch_taken_0x35c9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35C9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C9ACu;
        // 0x35c9b0: 0xae0301b0  sw          $v1, 0x1B0($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 432), GPR_U32(ctx, 3), 0x35c9b0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c9ac) {
            ctx->pc = 0x35C9D4u;
            goto label_35c9d4;
        }
    }
    // 0x35c9b4: 0x0  nop
    ctx->pc = 0x35c9b4u;
    // NOP
label_35c9b8:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x35c9b8: 0x8e0301b8  lw          $v1, 0x1B8($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 440), ctx->pc = 0x35C9B8u));
        // 0x35c9bc: 0xe2202a  slt         $a0, $a3, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0));
        // 0x35c9c0: 0x67282a  slt         $a1, $v1, $a3
        static_cast<void>(bb_r5 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0));
        // 0x35c9c4: 0xe4100a  movz        $v0, $a3, $a0
        if (bb_r4 == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
        // 0x35c9c8: 0xe5180a  movz        $v1, $a3, $a1
        if (bb_r5 == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 7));
        // 0x35c9cc: 0xae0201b4  sw          $v0, 0x1B4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 436), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x35C9CCu);
        // 0x35c9d0: 0xae0301b8  sw          $v1, 0x1B8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 440), GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x35C9D0u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_35c9d4:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x35c9d4: 0x3c02003f  lui         $v0, 0x3F
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        // 0x35c9d8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x35c9dc: 0xac50e324  sw          $s0, -0x1CDC($v0)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r16)); ps2TraceGuestWrite(rdram, 0x3EE324u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EE324u, _value); } while (0);
        // 0x35c9e0: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x35C9E0u));
        // 0x35c9e4: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x35C9E4u)));
        // 0x35c9e8: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x35C9E8u));
        // 0x35c9ec: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x35C9ECu));
        // 0x35c9f0: 0xdfb40020  ld          $s4, 0x20($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x35C9F0u));
        // 0x35c9f4: 0xdfb50028  ld          $s5, 0x28($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x35C9F4u));
        // 0x35c9f8: 0xdfb60030  ld          $s6, 0x30($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x35C9F8u));
        // 0x35c9fc: 0xdfbf0038  ld          $ra, 0x38($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x35C9FCu));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x35ca00: 0x80d7320  j           func_35CC80
    // 0x35ca04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->pc = 0x35CC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35CC80u, 0x35CA00u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x35CA08u;
}