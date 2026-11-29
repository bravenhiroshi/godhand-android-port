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

// Function: func_003A6830
// Address: 0x3a6830 - 0x3a68c8
void func_003A6830_0x3a6830(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003A6830_0x3a6830");
#endif

    if (__builtin_expect(ctx->pc != 0x3a6830u, 0)) {
        switch (ctx->pc) {
            case 0x3a6860u: goto label_3a6860;
            case 0x3a6870u: goto label_3a6870;
            case 0x3a6884u: goto label_3a6884;
            default: break;
        }
    }

    ctx->pc = 0x3a6830u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a6830: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x3a6834: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6834u);
        // 0x3a6838: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6838u);
        // 0x3a683c: 0x249201d8  addiu       $s2, $a0, 0x1D8
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 472));
        // 0x3a6840: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6840u);
        // 0x3a6844: 0x982d  daddu       $s3, $zero, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a6848: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6848u);
        // 0x3a684c: 0xa0a02d  daddu       $s4, $a1, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a6850: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6850u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3a6854: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x3a6854u;
    {
        const bool branch_taken_0x3a6854 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6854u;
        // 0x3a6858: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x3a6858u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6854) {
            ctx->pc = 0x3A68A0u;
            goto label_3a68a0;
        }
    }
    // 0x3a685c: 0x8e500004  lw          $s0, 0x4($s2)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x3a685cu));
label_3a6860:
    // 0x3a6860: 0x2610ffff  addiu       $s0, $s0, -0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3a6864: 0x600000b  bltz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x3a6864u;
    {
        const bool branch_taken_0x3a6864 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x3A6868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6864u;
        // 0x3a6868: 0x8e510008  lw          $s1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x3a6868u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6864) {
            ctx->pc = 0x3A6894u;
            goto label_3a6894;
        }
    }
    // 0x3a686c: 0x0  nop
    // NOP
label_3a6870:
    // 0x3a6870: 0x8622000c  lh          $v0, 0xC($s1)
    ctx->pc = 0x3a6870u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3a6870u));
    // 0x3a6874: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3a6874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a6874) {
            // 0x3a6878: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->pc = 0x3A688Cu;
            goto label_3a688c;
        }
    }
    ctx->pc = 0x3A687Cu;
    // 0x3a687c: 0x280f809  jalr        $s4
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x3A6884u);
        // 0x3a6880: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3A687Cu, 0x3A6884u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A6884u;
label_3a6884:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x3a6884: 0x2629825  or          $s3, $s3, $v0
        static_cast<void>(bb_r19 = static_cast<uint64_t>(bb_r19 | GPR_U64(ctx, 2)));
        // 0x3a6888: 0x2610ffff  addiu       $s0, $s0, -0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294967295)))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
label_3a688c:
    // 0x3a688c: 0x601fff8  bgez        $s0, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x3a688c = (GPR_S64(ctx, 16) >= 0);
        // 0x3a6890: 0x26310058  addiu       $s1, $s1, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
        if (branch_taken_0x3a688c) {
            ctx->pc = 0x3A6870u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a6870;
        }
    }
label_3a6894:
    // 0x3a6894: 0x8e520000  lw          $s2, 0x0($s2)
    SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x3a6894u));
    // 0x3a6898: 0x5640fff1  bnel        $s2, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x3a6898u;
    {
        const bool branch_taken_0x3a6898 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a6898) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6898u;
            // 0x3a689c: 0x8e500004  lw          $s0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x3a689cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A6860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a6860;
        }
    }
    ctx->pc = 0x3A68A0u;
label_3a68a0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a68a0: 0x260102d  daddu       $v0, $s3, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a68a4: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x3A68A4u));
        // 0x3a68a8: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x3A68A8u));
        // 0x3a68ac: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x3A68ACu));
        // 0x3a68b0: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3A68B0u));
        // 0x3a68b4: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3A68B4u));
        // 0x3a68b8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3A68B8u));
    }
    // 0x3a68bc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3a68c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A68BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3a68c4: 0x0  nop
    // NOP
    ctx->pc = 0x3a68c8u;
}