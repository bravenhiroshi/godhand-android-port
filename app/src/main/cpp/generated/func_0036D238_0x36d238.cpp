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

// Function: func_0036D238
// Address: 0x36d238 - 0x36d280
void func_0036D238_0x36d238(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0036D238_0x36d238");
#endif

    if (__builtin_expect(ctx->pc != 0x36d238u, 0)) {
        switch (ctx->pc) {
            case 0x36d258u: goto label_36d258;
            default: break;
        }
    }

    ctx->pc = 0x36d238u;

    {
        uint64_t bb_r2 = 0;
        // 0x36d238: 0x3c020077  lui         $v0, 0x77
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x36d23c: 0x2442a590  addiu       $v0, $v0, -0x5A70
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294944144)))));
        // 0x36d240: 0x8c440040  lw          $a0, 0x40($v0)
        SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x76A5D0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x36d244: 0x1880000b  blez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x36d244u;
    {
        const bool branch_taken_0x36d244 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x36D248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D244u;
        // 0x36d248: 0x8c430044  lw          $v1, 0x44($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 68), 0x36d248u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d244) {
            ctx->pc = 0x36D274u;
            goto label_36d274;
        }
    }
    ctx->pc = 0x36D24Cu;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x36d24c: 0x80102d  daddu       $v0, $a0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x36d250: 0x24040001  addiu       $a0, $zero, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x36d254: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_36d258:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x36d258: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x36d25c: 0xac640000  sw          $a0, 0x0($v1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x36D25Cu);
        // 0x36d260: 0x0  nop
        // NOP
        // 0x36d264: 0x0  nop
        // NOP
        // 0x36d268: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x36d26c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x36d26c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x36d270: 0x24630640  addiu       $v1, $v1, 0x640 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1600));
        if (branch_taken_0x36d26c) {
            ctx->pc = 0x36D258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_36d258;
        }
    }
    ctx->pc = 0x36D274u;
label_36d274:
    // 0x36d274: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x36d27c: 0x0  nop
    // NOP
    ctx->pc = 0x36d280u;
}