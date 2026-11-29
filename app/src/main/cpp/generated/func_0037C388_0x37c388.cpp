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

// Function: func_0037C388
// Address: 0x37c388 - 0x37c420
void func_0037C388_0x37c388(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0037C388_0x37c388");
#endif

    if (__builtin_expect(ctx->pc != 0x37c388u, 0)) {
        switch (ctx->pc) {
            case 0x37c3b0u: goto label_37c3b0;
            case 0x37c3f0u: goto label_37c3f0;
            default: break;
        }
    }

    ctx->pc = 0x37c388u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37c388: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x37c38c: 0x3c020077  lui         $v0, 0x77
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x37c390: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37C390u);
        // 0x37c394: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37C394u);
        // 0x37c398: 0x2450cf20  addiu       $s0, $v0, -0x30E0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294954784));
        // 0x37c39c: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37C39Cu);
        // 0x37c3a0: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37c3a4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37C3A4u);
        // 0x37c3a8: 0x26120ff0  addiu       $s2, $s0, 0xFF0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4080));
        // 0x37c3ac: 0x96020000  lhu         $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)FAST_READ16(0x76CF20u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_37c3b0:
    // 0x37c3b0: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x37c3b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37c3b0) {
            // 0x37c3b4: 0x26100050  addiu       $s0, $s0, 0x50 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
            ctx->pc = 0x37C3FCu;
            goto label_37c3fc;
        }
    }
    ctx->pc = 0x37C3B8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x37c3b8: 0x92020005  lbu         $v0, 0x5($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 5), ctx->pc = 0x37C3B8u))));
        // 0x37c3bc: 0x9223000d  lbu         $v1, 0xD($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 13), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37C3BCu))));
        // 0x37c3c0: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x37c3c4: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x37c3c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37c3c4) {
            // 0x37c3c8: 0x26100050  addiu       $s0, $s0, 0x50 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
            ctx->pc = 0x37C3FCu;
            goto label_37c3fc;
        }
    }
    // 0x37c3cc: 0x8e230004  lw          $v1, 0x4($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x37c3ccu));
    // 0x37c3d0: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x37c3d0u;
    {
        const bool branch_taken_0x37c3d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x37c3d0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37C3D0u;
            // 0x37c3d4: 0x86250010  lh          $a1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 16), 0x37c3d4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37C3E8u;
            goto label_37c3e8;
        }
    }
    // 0x37c3d8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x37c3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x37c3d8u));
    // 0x37c3dc: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x37c3dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x37c3dc) {
            // 0x37c3e0: 0x26100050  addiu       $s0, $s0, 0x50 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
            ctx->pc = 0x37C3FCu;
            goto label_37c3fc;
        }
    }
    // 0x37c3e4: 0x86250010  lh          $a1, 0x10($s1)
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 16), 0x37c3e4u));
label_37c3e8:
    // 0x37c3e8: 0xc0df62e  jal         func_37D8B8
    SET_GPR_U32(ctx, 31, 0x37C3F0u);
    // 0x37c3ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037D8B8_0x37d8b8, 0x37d8b8u, 0x37c3f0u)) {
        return;
    }
label_37c3f0:
    // 0x37c3f0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x37c3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x37c3f0u));
    // 0x37c3f4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x37c3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x37c3f8: 0x26100050  addiu       $s0, $s0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
        if (branch_taken_0x37c3f4) {
            ctx->pc = 0x37C408u;
            goto label_37c408;
        }
    }
label_37c3fc:
    // 0x37c3fc: 0x212102a  slt         $v0, $s0, $s2
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x37c400: 0x5440ffeb  bnel        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x37c400u;
    {
        const bool branch_taken_0x37c400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37c400) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37C400u;
            // 0x37c404: 0x96020000  lhu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 0), 0x37c404u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37C3B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_37c3b0;
        }
    }
    ctx->pc = 0x37C408u;
label_37c408:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37c408: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x37C408u));
        // 0x37c40c: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x37C40Cu));
        // 0x37c410: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x37C410u));
        // 0x37c414: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x37C414u));
    }
    // 0x37c418: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x37c41c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37C418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37C420u;
}