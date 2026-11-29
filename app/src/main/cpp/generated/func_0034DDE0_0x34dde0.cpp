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

// Function: func_0034DDE0
// Address: 0x34dde0 - 0x34de20
void func_0034DDE0_0x34dde0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0034DDE0_0x34dde0");
#endif

    if (__builtin_expect(ctx->pc != 0x34dde0u, 0)) {
        switch (ctx->pc) {
            case 0x34de14u: goto label_34de14;
            default: break;
        }
    }

    ctx->pc = 0x34dde0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34dde0: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x34dde4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34DDE4u);
        // 0x34dde8: 0x8c820008  lw          $v0, 0x8($a0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 8), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34DDE8u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x34ddec: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x34ddec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x34ddf0: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34ddec) {
            ctx->pc = 0x34DDF8u;
            goto label_34ddf8;
        }
    }
    // 0x34ddf4: 0xac830008  sw          $v1, 0x8($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3), 0x34ddf4u);
label_34ddf8:
    // 0x34ddf8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x34ddf8u;
    {
        const bool branch_taken_0x34ddf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x34DDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DDF8u;
        // 0x34ddfc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x34ddfcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ddf8) {
            ctx->pc = 0x34DE18u;
            goto label_34de18;
        }
    }
    // 0x34de00: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x34de00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x34de00u));
    // 0x34de04: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x34de04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34de04) {
            ctx->pc = 0x34DE18u;
            goto label_34de18;
        }
    }
    // 0x34de0c: 0x40f809  jalr        $v0
    ctx->pc = 0x34de0cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34DE14u);
        ctx->pc = 0x34DE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DE0Cu;
        // 0x34de10: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x34de10u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x34DE0Cu, 0x34DE14u, "JALR")) {
            return;
        }
    }
label_34de14:
    // 0x34de14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34de14u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x34de14u));
label_34de18:
    // 0x34de18: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x34de1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34DE20u;
}