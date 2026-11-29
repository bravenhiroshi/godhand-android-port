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

// Function: func_00369F70
// Address: 0x369f70 - 0x369fb0
void func_00369F70_0x369f70(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00369F70_0x369f70");
#endif

    if (__builtin_expect(ctx->pc != 0x369f70u, 0)) {
        switch (ctx->pc) {
            case 0x369f98u: goto label_369f98;
            default: break;
        }
    }

    ctx->pc = 0x369f70u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x369f70: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x369f74: 0xa0102d  daddu       $v0, $a1, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x369f78: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x369F78u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x369f7c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x369f7cu;
    {
        const bool branch_taken_0x369f7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x369F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369F7Cu;
        // 0x369f80: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2), 0x369f80u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x369f7c) {
            ctx->pc = 0x369F98u;
            goto label_369f98;
        }
    }
    // 0x369f84: 0x8c820000  lw          $v0, 0x0($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x369f84u));
    // 0x369f88: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x369f88u;
    {
        const bool branch_taken_0x369f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x369f88) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369F88u;
            // 0x369f8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x369f8cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x369F9Cu;
            goto label_369f9c;
        }
    }
    // 0x369f90: 0x40f809  jalr        $v0
    ctx->pc = 0x369f90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x369F98u);
        ctx->pc = 0x369F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369F90u;
        // 0x369f94: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x369f94u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x369F90u, 0x369F98u, "JALR")) {
            return;
        }
    }
label_369f98:
    // 0x369f98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369f98u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x369f98u));
label_369f9c:
    // 0x369f9c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x369fa0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369FA4u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x369fa4: 0x0  nop
        // NOP
        // 0x369fa8: 0x27bd0030  addiu       $sp, $sp, 0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x369fac: 0x0  nop
        // NOP
        ctx->pc = 0x369fb0u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}