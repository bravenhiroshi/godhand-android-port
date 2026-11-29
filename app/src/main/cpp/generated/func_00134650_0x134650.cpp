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

// Function: func_00134650
// Address: 0x134650 - 0x134690
void func_00134650_0x134650(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00134650_0x134650");
#endif

    if (__builtin_expect(ctx->pc != 0x134650u, 0)) {
        switch (ctx->pc) {
            case 0x134660u: goto label_134660;
            default: break;
        }
    }

    ctx->pc = 0x134650u;

    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x134650: 0xac800000  sw          $zero, 0x0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), GPR_U32(ctx, 0), ctx->pc = 0x134650u);
        // 0x134654: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x134658: 0x24830008  addiu       $v1, $a0, 0x8
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 8));
        // 0x13465c: 0x0  nop
        // NOP
    }
label_134660:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x134660: 0xac600000  sw          $zero, 0x0($v1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), ctx->pc = 0x134660u);
        // 0x134664: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x134668: 0x2ca20020  sltiu       $v0, $a1, 0x20
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r5 < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
        // 0x13466c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x134670: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x134670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x134674: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        if (branch_taken_0x134670) {
            ctx->pc = 0x134660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134660;
        }
    }
    // 0x134678: 0x80102d  daddu       $v0, $a0, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13467c: 0x3e00008  jr          $ra
    ctx->pc = 0x13467cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x134680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13467Cu;
        // 0x134680: 0xac800088  sw          $zero, 0x88($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 136), GPR_U32(ctx, 0), 0x134680u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13467Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x134684u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x134684: 0x0  nop
        // NOP
        // 0x134688: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x13468c: 0x0  nop
        // NOP
        ctx->pc = 0x134690u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}