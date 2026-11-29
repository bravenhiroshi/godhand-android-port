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

// Function: func_002AEE40
// Address: 0x2aee40 - 0x2aef10
void func_002AEE40_0x2aee40(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002AEE40_0x2aee40");
#endif

    if (__builtin_expect(ctx->pc != 0x2aee40u, 0)) {
        switch (ctx->pc) {
            case 0x2aee80u: goto label_2aee80;
            case 0x2aee8cu: goto label_2aee8c;
            case 0x2aee98u: goto label_2aee98;
            case 0x2aeee4u: goto label_2aeee4;
            default: break;
        }
    }

    ctx->pc = 0x2aee40u;

    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2aee40: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x2aee44: 0x52c00  sll         $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 16)))));
        // 0x2aee48: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AEE48u);
        // 0x2aee4c: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AEE4Cu);
        // 0x2aee50: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2aee54: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AEE54u);
        // 0x2aee58: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AEE58u);
        // 0x2aee5c: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AEE5Cu);
        // 0x2aee60: 0x8e110014  lw          $s1, 0x14($s0)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 20), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AEE60u));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2aee64: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2aee64 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        // 0x2aee68: 0x59403  sra         $s2, $a1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 5), 16));
        if (branch_taken_0x2aee64) {
            ctx->pc = 0x2AEE74u;
            goto label_2aee74;
        }
    }
    ctx->pc = 0x2AEE6Cu;
    // 0x2aee6c: 0x10000020  b           . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x2aee6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2aee70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2aee6c) {
            ctx->pc = 0x2AEEF0u;
            goto label_2aeef0;
        }
    }
label_2aee74:
    // 0x2aee74: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aee78: 0xc0ac8c6  jal         func_2B2318
    SET_GPR_U32(ctx, 31, 0x2AEE80u);
    // 0x2aee7c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B2318_0x2b2318, 0x2b2318u, 0x2aee80u)) {
        return;
    }
label_2aee80:
    // 0x2aee80: 0xae020014  sw          $v0, 0x14($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2), 0x2aee80u);
    // 0x2aee84: 0xc0ac820  jal         func_2B2080
    SET_GPR_U32(ctx, 31, 0x2AEE8Cu);
    // 0x2aee88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B2080_0x2b2080, 0x2b2080u, 0x2aee8cu)) {
        return;
    }
label_2aee8c:
    // 0x2aee8c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2aee8cu;
    {
        const bool branch_taken_0x2aee8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEE8Cu;
        // 0x2aee90: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x2aee90u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aee8c) {
            ctx->pc = 0x2AEE9Cu;
            goto label_2aee9c;
        }
    }
    // 0x2aee94: 0x0  nop
    // NOP
label_2aee98:
    // 0x2aee98: 0x8e660008  lw          $a2, 0x8($s3)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 8), 0x2aee98u));
label_2aee9c:
    // 0x2aee9c: 0x50c00006  beql        $a2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2aee9cu;
    {
        const bool branch_taken_0x2aee9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aee9c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AEE9Cu;
            // 0x2aeea0: 0x96020bd8  lhu         $v0, 0xBD8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 3032), 0x2aeea0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AEEB8u;
            goto label_2aeeb8;
        }
    }
    ctx->pc = 0x2AEEA4u;
    {
        uint64_t bb_r2 = 0;
        // 0x2aeea4: 0x84c20002  lh          $v0, 0x2($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 6), 2), ctx->pc = 0x2AEEA4u)))));
        // 0x2aeea8: 0x242102a  slt         $v0, $s2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 18) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2aeeac: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x2aeeac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aeeac) {
            // 0x2aeeb0: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x2AEE98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aee98;
        }
    }
    // 0x2aeeb4: 0x96020bd8  lhu         $v0, 0xBD8($s0)
    ctx->pc = 0x2aeeb4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 3032), 0x2aeeb4u));
label_2aeeb8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2aeeb8: 0x3404ffff  ori         $a0, $zero, 0xFFFF
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        // 0x2aeebc: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x2aeec0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
        SET_GPR_U64(ctx, 3, bb_r2 & (uint64_t)(uint16_t)65535);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2aeec4: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2aeec4u;
    {
        const bool branch_taken_0x2aeec4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x2AEEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEEC4u;
        // 0x2aeec8: 0xa6020bd8  sh          $v0, 0xBD8($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 3032), (uint16_t)GPR_U32(ctx, 2), 0x2aeec8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aeec4) {
            ctx->pc = 0x2AEED0u;
            goto label_2aeed0;
        }
    }
    // 0x2aeecc: 0xa6000bd8  sh          $zero, 0xBD8($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 3032), (uint16_t)GPR_U32(ctx, 0), 0x2aeeccu);
label_2aeed0:
    // 0x2aeed0: 0x96080bd8  lhu         $t0, 0xBD8($s0)
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 3032), 0x2aeed0u));
    // 0x2aeed4: 0x240382d  daddu       $a3, $s2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aeed8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aeedc: 0xc0ac8ba  jal         func_2B22E8
    SET_GPR_U32(ctx, 31, 0x2AEEE4u);
    // 0x2aeee0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B22E8_0x2b22e8, 0x2b22e8u, 0x2aeee4u)) {
        return;
    }
label_2aeee4:
    // 0x2aeee4: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2aeee4u;
    {
        const bool branch_taken_0x2aeee4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aeee4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AEEE4u;
            // 0x2aeee8: 0xae110010  sw          $s1, 0x10($s0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17), 0x2aeee8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AEEECu;
            goto label_2aeeec;
        }
    }
label_2aeeec:
    // 0x2aeeec: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2aeeecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2aeef0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2aeef0: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2AEEF0u));
        // 0x2aeef4: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2AEEF4u));
        // 0x2aeef8: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2AEEF8u));
        // 0x2aeefc: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2AEEFCu));
        // 0x2aef00: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2AEF00u));
    }
    // 0x2aef04: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2aef08: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AEF04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2aef0c: 0x0  nop
    // NOP
    ctx->pc = 0x2aef10u;
}