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

// Function: func_00383EB0
// Address: 0x383eb0 - 0x383f50
void func_00383EB0_0x383eb0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00383EB0_0x383eb0");
#endif

    if (__builtin_expect(ctx->pc != 0x383eb0u, 0)) {
        switch (ctx->pc) {
            case 0x383f00u: goto label_383f00;
            case 0x383f3cu: goto label_383f3c;
            default: break;
        }
    }

    ctx->pc = 0x383eb0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x383eb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x383eb4: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x383EB4u);
        // 0x383eb8: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x383EB8u);
        // 0x383ebc: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x383EBCu);
        // 0x383ec0: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x383ec4: 0x8e220038  lw          $v0, 0x38($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 56), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x383EC4u)))));
        // 0x383ec8: 0x30428000  andi        $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)32768));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x383ecc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x383ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x383ed0: 0x249003a4  addiu       $s0, $a0, 0x3A4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 932));
        if (branch_taken_0x383ecc) {
            ctx->pc = 0x383F00u;
            goto label_383f00;
        }
    }
    ctx->pc = 0x383ED4u;
    {
        uint64_t bb_r3 = 0;
        // 0x383ed4: 0x8e030020  lw          $v1, 0x20($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 32), ctx->pc = 0x383ED4u)))));
        // 0x383ed8: 0x2862fff2  slti        $v0, $v1, -0xE
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)4294967282) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x383edc: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x383edc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x383ee0: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        if (branch_taken_0x383edc) {
            ctx->pc = 0x383EE8u;
            goto label_383ee8;
        }
    }
    // 0x383ee4: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x383ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_383ee8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x383ee8: 0xae020020  sw          $v0, 0x20($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), GPR_U32(ctx, 2), ctx->pc = 0x383EE8u);
        // 0x383eec: 0x8e040030  lw          $a0, 0x30($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 48), ctx->pc = 0x383EECu));
    }
    // 0x383ef0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x383ef0u;
    {
        const bool branch_taken_0x383ef0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x383ef0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383EF0u;
            // 0x383ef4: 0x8e220038  lw          $v0, 0x38($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 56), 0x383ef4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x383F04u;
            goto label_383f04;
        }
    }
    // 0x383ef8: 0xc0caa30  jal         func_32A8C0
    SET_GPR_U32(ctx, 31, 0x383F00u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383EF8u;
    // 0x383efc: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 32), 0x383efcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032A8C0_0x32a8c0, 0x32a8c0u, 0x383f00u)) {
        return;
    }
label_383f00:
    // 0x383f00: 0x8e220038  lw          $v0, 0x38($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 56), 0x383f00u));
label_383f04:
    // 0x383f04: 0x30422000  andi        $v0, $v0, 0x2000
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x383f08: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x383f08u;
    {
        const bool branch_taken_0x383f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x383f08) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383F08u;
            // 0x383f0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x383f0cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x383F40u;
            goto label_383f40;
        }
    }
    ctx->pc = 0x383F10u;
    {
        uint64_t bb_r3 = 0;
        // 0x383f10: 0x8e030020  lw          $v1, 0x20($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 32), ctx->pc = 0x383F10u)))));
        // 0x383f14: 0x2862000f  slti        $v0, $v1, 0xF
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)15) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x383f18: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x383f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x383f1c: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        if (branch_taken_0x383f18) {
            ctx->pc = 0x383F24u;
            goto label_383f24;
        }
    }
    // 0x383f20: 0x2402fff1  addiu       $v0, $zero, -0xF
    ctx->pc = 0x383f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
label_383f24:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x383f24: 0xae020020  sw          $v0, 0x20($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), GPR_U32(ctx, 2), ctx->pc = 0x383F24u);
        // 0x383f28: 0x8e040030  lw          $a0, 0x30($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 48), ctx->pc = 0x383F28u));
    }
    // 0x383f2c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x383f2cu;
    {
        const bool branch_taken_0x383f2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x383f2c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383F2Cu;
            // 0x383f30: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x383f30u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x383F40u;
            goto label_383f40;
        }
    }
    // 0x383f34: 0xc0caa30  jal         func_32A8C0
    SET_GPR_U32(ctx, 31, 0x383F3Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383F34u;
    // 0x383f38: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 32), 0x383f38u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032A8C0_0x32a8c0, 0x32a8c0u, 0x383f3cu)) {
        return;
    }
label_383f3c:
    // 0x383f3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x383f3cu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x383f3cu));
label_383f40:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x383f40: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x383F40u));
        // 0x383f44: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x383F44u));
    }
    // 0x383f48: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x383f4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x383F50u;
}