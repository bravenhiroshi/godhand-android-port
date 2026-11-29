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

// Function: cSnd_BgmEvReStart
// Address: 0x2d1ee8 - 0x2d1fa0
void cSnd_BgmEvReStart_0x2d1ee8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cSnd_BgmEvReStart_0x2d1ee8");
#endif

    if (__builtin_expect(ctx->pc != 0x2d1ee8u, 0)) {
        switch (ctx->pc) {
            case 0x2d1f28u: goto label_2d1f28;
            case 0x2d1f60u: goto label_2d1f60;
            case 0x2d1f70u: goto label_2d1f70;
            default: break;
        }
    }

    ctx->pc = 0x2d1ee8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d1ee8: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x2d1eec: 0x7fb10050  sq          $s1, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1EECu);
        // 0x2d1ef0: 0x7fb20040  sq          $s2, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1EF0u);
        // 0x2d1ef4: 0xe0882d  daddu       $s1, $a3, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d1ef8: 0x7fb30030  sq          $s3, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1EF8u);
        // 0x2d1efc: 0xc0902d  daddu       $s2, $a2, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d1f00: 0x7fb40020  sq          $s4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1F00u);
        // 0x2d1f04: 0x7fb50010  sq          $s5, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1F04u);
        // 0x2d1f08: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1F08u);
        // 0x2d1f0c: 0x7fb00060  sq          $s0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1F0Cu);
        // 0x2d1f10: 0x8c900018  lw          $s0, 0x18($a0)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 24), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1F10u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2d1f14: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x2d1f14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x2d1f18: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d1f14) {
            ctx->pc = 0x2D1F7Cu;
            goto label_2d1f7c;
        }
    }
    // 0x2d1f1c: 0x2415ffff  addiu       $s5, $zero, -0x1
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d1f20: 0x24140004  addiu       $s4, $zero, 0x4
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d1f24: 0x0  nop
    // NOP
label_2d1f28:
    // 0x2d1f28: 0x52550009  beql        $s2, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x2d1f28u;
    {
        const bool branch_taken_0x2d1f28 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 21));
        if (branch_taken_0x2d1f28) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1F28u;
            // 0x2d1f2c: 0x8e020094  lw          $v0, 0x94($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 148), 0x2d1f2cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1F50u;
            goto label_2d1f50;
        }
    }
    ctx->pc = 0x2D1F30u;
    {
        uint64_t bb_r2 = 0;
        // 0x2d1f30: 0x8e02008c  lw          $v0, 0x8C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 140), ctx->pc = 0x2D1F30u)))));
        // 0x2d1f34: 0x2442ff80  addiu       $v0, $v0, -0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967168)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2d1f38: 0x5453000e  bnel        $v0, $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x2d1f38u;
    {
        const bool branch_taken_0x2d1f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x2d1f38) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1F38u;
            // 0x2d1f3c: 0x8e100088  lw          $s0, 0x88($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 136), 0x2d1f3cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1F74u;
            goto label_2d1f74;
        }
    }
    // 0x2d1f40: 0x8e020090  lw          $v0, 0x90($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 144), 0x2d1f40u));
    // 0x2d1f44: 0x5452000b  bnel        $v0, $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x2d1f44u;
    {
        const bool branch_taken_0x2d1f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x2d1f44) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1F44u;
            // 0x2d1f48: 0x8e100088  lw          $s0, 0x88($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 136), 0x2d1f48u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1F74u;
            goto label_2d1f74;
        }
    }
    // 0x2d1f4c: 0x8e020094  lw          $v0, 0x94($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 148), 0x2d1f4cu));
label_2d1f50:
    // 0x2d1f50: 0x54540008  bnel        $v0, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x2d1f50u;
    {
        const bool branch_taken_0x2d1f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x2d1f50) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1F50u;
            // 0x2d1f54: 0x8e100088  lw          $s0, 0x88($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 136), 0x2d1f54u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1F74u;
            goto label_2d1f74;
        }
    }
    // 0x2d1f58: 0xc0b32b2  jal         func_2CCAC8
    SET_GPR_U32(ctx, 31, 0x2D1F60u);
    // 0x2d1f5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSndBgmNode_Resume_0x2ccac8, 0x2ccac8u, 0x2d1f60u)) {
        return;
    }
    ctx->pc = 0x2D1F60u;
label_2d1f60:
    // 0x2d1f60: 0x6200003  bltz        $s1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2d1f60 = (GPR_S64(ctx, 17) < 0);
        // 0x2d1f64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d1f60) {
            ctx->pc = 0x2D1F70u;
            goto label_2d1f70;
        }
    }
    // 0x2d1f68: 0xc0dce86  jal         func_373A18
    SET_GPR_U32(ctx, 31, 0x2D1F70u);
    // 0x2d1f6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetSequenceParam_373A18_0x373a18, 0x373a18u, 0x2d1f70u)) {
        return;
    }
label_2d1f70:
    // 0x2d1f70: 0x8e100088  lw          $s0, 0x88($s0)
    ctx->pc = 0x2d1f70u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 136), 0x2d1f70u));
label_2d1f74:
    // 0x2d1f74: 0x1600ffec  bnez        $s0, . + 4 + (-0x14 << 2)
    {
        const bool branch_taken_0x2d1f74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d1f74) {
            ctx->pc = 0x2D1F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d1f28;
        }
    }
    ctx->pc = 0x2D1F7Cu;
label_2d1f7c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d1f7c: 0x7bb00060  lq          $s0, 0x60($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2D1F7Cu));
        // 0x2d1f80: 0x7bb10050  lq          $s1, 0x50($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2D1F80u));
        // 0x2d1f84: 0x7bb20040  lq          $s2, 0x40($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2D1F84u));
        // 0x2d1f88: 0x7bb30030  lq          $s3, 0x30($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2D1F88u));
        // 0x2d1f8c: 0x7bb40020  lq          $s4, 0x20($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2D1F8Cu));
        // 0x2d1f90: 0x7bb50010  lq          $s5, 0x10($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2D1F90u));
        // 0x2d1f94: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2D1F94u));
    }
    // 0x2d1f98: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2d1f9c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D1F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D1FA0u;
}