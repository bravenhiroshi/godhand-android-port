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

// Function: func_00306C78
// Address: 0x306c78 - 0x306cc8
void func_00306C78_0x306c78(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00306C78_0x306c78");
#endif

    if (__builtin_expect(ctx->pc != 0x306c78u, 0)) {
        switch (ctx->pc) {
            case 0x306cacu: goto label_306cac;
            default: break;
        }
    }

    ctx->pc = 0x306c78u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x306c78: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x306c7c: 0xacc00000  sw          $zero, 0x0($a2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x306C7Cu);
        // 0x306c80: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x306C80u);
        // 0x306c84: 0x2ca20040  sltiu       $v0, $a1, 0x40
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x306c88: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x306c88u;
    {
        const bool branch_taken_0x306c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x306C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C88u;
        // 0x306c8c: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0), 0x306c8cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x306c88) {
            ctx->pc = 0x306CB4u;
            goto label_306cb4;
        }
    }
    ctx->pc = 0x306C90u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x306c90: 0x51080  sll         $v0, $a1, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 5), 2)))));
        // 0x306c94: 0x821021  addu        $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x306c98: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x306C98u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x306c9c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x306c9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x306c9c) {
            // 0x306ca0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x306CB8u;
            goto label_306cb8;
        }
    }
    // 0x306ca4: 0xc0c1a7a  jal         func_3069E8
    SET_GPR_U32(ctx, 31, 0x306CACu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003069E8_0x3069e8, 0x3069e8u, 0x306cacu)) {
        return;
    }
    ctx->pc = 0x306CACu;
label_306cac:
    // 0x306cac: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x306cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x306cb0: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        if (branch_taken_0x306cac) {
            ctx->pc = 0x306CB8u;
            goto label_306cb8;
        }
    }
label_306cb4:
    // 0x306cb4: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_306cb8:
    // 0x306cb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x306cb8u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x306cb8u));
    // 0x306cbc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x306cc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x306CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x306cc4: 0x0  nop
    // NOP
    ctx->pc = 0x306cc8u;
}