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

// Function: func_00383DD0
// Address: 0x383dd0 - 0x383e40
void func_00383DD0_0x383dd0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00383DD0_0x383dd0");
#endif

    if (__builtin_expect(ctx->pc != 0x383dd0u, 0)) {
        switch (ctx->pc) {
            case 0x383e08u: goto label_383e08;
            default: break;
        }
    }

    ctx->pc = 0x383dd0u;

    {
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x383dd0: 0x30c600ff  andi        $a2, $a2, 0xFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & (uint64_t)(uint16_t)255));
        // 0x383dd4: 0x24a3001c  addiu       $v1, $a1, 0x1C
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 28));
        // 0x383dd8: 0x24a20026  addiu       $v0, $a1, 0x26
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 38));
        // 0x383ddc: 0x8ca700ac  lw          $a3, 0xAC($a1)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 172), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x383DDCu));
        // 0x383de0: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x383de4: 0x18e00013  blez        $a3, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x383de4 = (GPR_S64(ctx, 7) <= 0);
        // 0x383de8: 0x46180b  movn        $v1, $v0, $a2 (Delay Slot)
        if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
        if (branch_taken_0x383de4) {
            ctx->pc = 0x383E34u;
            goto label_383e34;
        }
    }
    ctx->pc = 0x383DECu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x383dec: 0x90a20004  lbu         $v0, 0x4($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), ctx->pc = 0x383DECu))));
        // 0x383df0: 0xe0402d  daddu       $t0, $a3, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)bb_r7 + (uint64_t)GPR_U64(ctx, 0));
        // 0x383df4: 0x24660002  addiu       $a2, $v1, 0x2
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 2));
        // 0x383df8: 0x2447ffff  addiu       $a3, $v0, -0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x383dfc: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x383e00: 0x432821  addu        $a1, $v0, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x383e04: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_383e08:
    // 0x383e08: 0x10870007  beq         $a0, $a3, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x383e08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 7));
        // 0x383e0c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        if (branch_taken_0x383e08) {
            ctx->pc = 0x383E28u;
            goto label_383e28;
        }
    }
    // 0x383e10: 0x84c30000  lh          $v1, 0x0($a2)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 6), 0), 0x383e10u));
    // 0x383e14: 0x84a20000  lh          $v0, 0x0($a1)
    ctx->pc = 0x383e14u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 5), 0), 0x383e14u));
    // 0x383e18: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x383e18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x383e1c: 0x88102a  slt         $v0, $a0, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
        if (branch_taken_0x383e18) {
            ctx->pc = 0x383E2Cu;
            goto label_383e2c;
        }
    }
    ctx->pc = 0x383E20u;
    // 0x383e20: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x383e24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_383e28:
    // 0x383e28: 0x88102a  slt         $v0, $a0, $t0
    ctx->pc = 0x383e28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_383e2c:
    // 0x383e2c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x383e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x383e30: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        if (branch_taken_0x383e2c) {
            ctx->pc = 0x383E08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_383e08;
        }
    }
    ctx->pc = 0x383E34u;
label_383e34:
    // 0x383e34: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x383e38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x383e3c: 0x0  nop
    // NOP
    ctx->pc = 0x383e40u;
}