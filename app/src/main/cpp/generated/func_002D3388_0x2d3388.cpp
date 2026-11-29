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

// Function: func_002D3388
// Address: 0x2d3388 - 0x2d34a8
void func_002D3388_0x2d3388(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002D3388_0x2d3388");
#endif

    if (__builtin_expect(ctx->pc != 0x2d3388u, 0)) {
        switch (ctx->pc) {
            case 0x2d33d8u: goto label_2d33d8;
            case 0x2d33f8u: goto label_2d33f8;
            case 0x2d3408u: goto label_2d3408;
            case 0x2d3410u: goto label_2d3410;
            case 0x2d3430u: goto label_2d3430;
            case 0x2d3444u: goto label_2d3444;
            default: break;
        }
    }

    ctx->pc = 0x2d3388u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d3388: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x2d338c: 0x7fb10060  sq          $s1, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D338Cu);
        // 0x2d3390: 0x7fb20050  sq          $s2, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3390u);
        // 0x2d3394: 0x24110001  addiu       $s1, $zero, 0x1
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2d3398: 0x7fb30040  sq          $s3, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3398u);
        // 0x2d339c: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d33a0: 0x7fb50020  sq          $s5, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D33A0u);
        // 0x2d33a4: 0x26530084  addiu       $s3, $s2, 0x84
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 132));
        // 0x2d33a8: 0x7fb00070  sq          $s0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D33A8u);
        // 0x2d33ac: 0xa82d  daddu       $s5, $zero, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d33b0: 0x7fb40030  sq          $s4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D33B0u);
        // 0x2d33b4: 0x260182d  daddu       $v1, $s3, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d33b8: 0x7fb60010  sq          $s6, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D33B8u);
        // 0x2d33bc: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D33BCu);
        // 0x2d33c0: 0xae400078  sw          $zero, 0x78($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 120), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D33C0u);
        // 0x2d33c4: 0x8e420074  lw          $v0, 0x74($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 116), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D33C4u)))));
        // 0x2d33c8: 0xae40008c  sw          $zero, 0x8C($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 140), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D33C8u);
        // 0x2d33cc: 0xae42007c  sw          $v0, 0x7C($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 124), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D33CCu);
        // 0x2d33d0: 0xae400090  sw          $zero, 0x90($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 144), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D33D0u);
        // 0x2d33d4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_2d33d8:
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2d33d8: 0xac60ff8c  sw          $zero, -0x74($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4294967180), GPR_U32(ctx, 0), ctx->pc = 0x2D33D8u);
        // 0x2d33dc: 0x2631ffff  addiu       $s1, $s1, -0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294967295)))));
        // 0x2d33e0: 0xac600000  sw          $zero, 0x0($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x2D33E0u);
        // 0x2d33e4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x2d33e8: 0x621fffb  bgez        $s1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2d33e8 = (GPR_S64(ctx, 17) >= 0);
        // 0x2d33ec: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        if (branch_taken_0x2d33e8) {
            ctx->pc = 0x2D33D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d33d8;
        }
    }
    ctx->pc = 0x2D33F0u;
    {
        uint64_t bb_r22 = 0;
        // 0x2d33f0: 0x3c160002  lui         $s6, 0x2
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2 << 16)))));
        // 0x2d33f4: 0x2b61007  srav        $v0, $s6, $s5
        SET_GPR_S32(ctx, 2, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r22)), GPR_U32(ctx, 21) & 0x1F));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
label_2d33f8:
    {
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x2d33f8: 0xa02d  daddu       $s4, $zero, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d33fc: 0xae420068  sw          $v0, 0x68($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 2), ctx->pc = 0x2D33FCu);
        // 0x2d3400: 0x26b50001  addiu       $s5, $s5, 0x1
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 1)))));
        // 0x2d3404: 0x882d  daddu       $s1, $zero, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
label_2d3408:
    // 0x2d3408: 0xc0ed65a  jal         func_3B5968
    SET_GPR_U32(ctx, 31, 0x2D3410u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3408u;
    // 0x2d340c: 0x8e440068  lw          $a0, 0x68($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 104), 0x2d340cu));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B5968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B5968u, 0x2D3408u, 0x2D3410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3410u;
label_2d3410:
    {
        uint64_t bb_r3 = 0;
        // 0x2d3410: 0x111880  sll         $v1, $s1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 17), 2)))));
        // 0x2d3414: 0x2631821  addu        $v1, $s3, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2d3418: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2d3418u;
    {
        const bool branch_taken_0x2d3418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3418u;
        // 0x2d341c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2), 0x2d341cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3418) {
            ctx->pc = 0x2D345Cu;
            goto label_2d345c;
        }
    }
    // 0x2d3420: 0x24140001  addiu       $s4, $zero, 0x1
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d3424: 0x260802d  daddu       $s0, $s3, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3428: 0x24110001  addiu       $s1, $zero, 0x1
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d342c: 0x0  nop
    // NOP
label_2d3430:
    // 0x2d3430: 0x8e040000  lw          $a0, 0x0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x2d3430u));
    // 0x2d3434: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2d3434u;
    {
        const bool branch_taken_0x2d3434 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3434) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3434u;
            // 0x2d3438: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0), 0x2d3438u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3448u;
            goto label_2d3448;
        }
    }
    // 0x2d343c: 0xc0ed694  jal         func_3B5A50
    SET_GPR_U32(ctx, 31, 0x2D3444u);
    ctx->pc = 0x3B5A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B5A50u, 0x2D343Cu, 0x2D3444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2d3444:
    // 0x2d3444: 0xae000000  sw          $zero, 0x0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0), 0x2d3444u);
label_2d3448:
    // 0x2d3448: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x2d3448u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x2d344c: 0x621fff8  bgez        $s1, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x2d344c = (GPR_S64(ctx, 17) >= 0);
        // 0x2d3450: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        if (branch_taken_0x2d344c) {
            ctx->pc = 0x2D3430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d3430;
        }
    }
    ctx->pc = 0x2D3454u;
    // 0x2d3454: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2d3454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3454) {
            ctx->pc = 0x2D346Cu;
            goto label_2d346c;
        }
    }
    ctx->pc = 0x2D345Cu;
label_2d345c:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2d345c: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x2d3460: 0x2a220002  slti        $v0, $s1, 0x2
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r17) < (int64_t)(int32_t)2) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x2d3464: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    {
        const bool branch_taken_0x2d3464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d3464) {
            ctx->pc = 0x2D3408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d3408;
        }
    }
    ctx->pc = 0x2D346Cu;
label_2d346c:
    // 0x2d346c: 0x1680ffe2  bnez        $s4, . + 4 + (-0x1E << 2)
    {
        const bool branch_taken_0x2d346c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        // 0x2d3470: 0x2b61007  srav        $v0, $s6, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 22), GPR_U32(ctx, 21) & 0x1F));
        if (branch_taken_0x2d346c) {
            ctx->pc = 0x2D33F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d33f8;
        }
    }
    ctx->pc = 0x2D3474u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d3474: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x2D3474u)))));
        // 0x2d3478: 0x7bb00070  lq          $s0, 0x70($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D3478u));
        // 0x2d347c: 0x34420002  ori         $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2));
        // 0x2d3480: 0x7bb10060  lq          $s1, 0x60($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D3480u));
        // 0x2d3484: 0xae420000  sw          $v0, 0x0($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D3484u);
        // 0x2d3488: 0x7bb20050  lq          $s2, 0x50($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D3488u));
        // 0x2d348c: 0x7bb30040  lq          $s3, 0x40($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D348Cu));
        // 0x2d3490: 0x7bb40030  lq          $s4, 0x30($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D3490u));
        // 0x2d3494: 0x7bb50020  lq          $s5, 0x20($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D3494u));
        // 0x2d3498: 0x7bb60010  lq          $s6, 0x10($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D3498u));
        // 0x2d349c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D349Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2d34a0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2d34a4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D34A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D34A8u;
}