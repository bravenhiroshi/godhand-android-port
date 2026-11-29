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

// Function: func_00368EE0
// Address: 0x368ee0 - 0x368f18
void func_00368EE0_0x368ee0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00368EE0_0x368ee0");
#endif

    if (__builtin_expect(ctx->pc != 0x368ee0u, 0)) {
        switch (ctx->pc) {
            case 0x368f08u: goto label_368f08;
            default: break;
        }
    }

    ctx->pc = 0x368ee0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x368ee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x368ee4: 0xa0102d  daddu       $v0, $a1, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x368ee8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x368EE8u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x368eec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x368eecu;
    {
        const bool branch_taken_0x368eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x368EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368EECu;
        // 0x368ef0: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2), 0x368ef0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x368eec) {
            ctx->pc = 0x368F08u;
            goto label_368f08;
        }
    }
    // 0x368ef4: 0x8c820000  lw          $v0, 0x0($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x368ef4u));
    // 0x368ef8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x368ef8u;
    {
        const bool branch_taken_0x368ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x368ef8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x368EF8u;
            // 0x368efc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x368efcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x368F0Cu;
            goto label_368f0c;
        }
    }
    // 0x368f00: 0x40f809  jalr        $v0
    ctx->pc = 0x368f00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x368F08u);
        ctx->pc = 0x368F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368F00u;
        // 0x368f04: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x368f04u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x368F00u, 0x368F08u, "JALR")) {
            return;
        }
    }
label_368f08:
    // 0x368f08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368f08u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x368f08u));
label_368f0c:
    // 0x368f0c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x368f10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x368f14: 0x0  nop
    // NOP
    ctx->pc = 0x368f18u;
}