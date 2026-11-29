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

// Function: count_fdes
// Address: 0x321d38 - 0x321d80
void count_fdes_0x321d38(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("count_fdes_0x321d38");
#endif

    if (__builtin_expect(ctx->pc != 0x321d38u, 0)) {
        switch (ctx->pc) {
            case 0x321d50u: goto label_321d50;
            default: break;
        }
    }


    // 0x321d38: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x321d38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x321d38u));
    // 0x321d3c: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x321d3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x321d40: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x321d3c) {
            ctx->pc = 0x321D78u;
            goto label_321d78;
        }
    }
    // 0x321d44: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x321d44u;
    {
        const bool branch_taken_0x321d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x321D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x321D44u;
        // 0x321d48: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x321d48u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x321d44) {
            ctx->pc = 0x321D58u;
            goto label_321d58;
        }
    }
    // 0x321d4c: 0x0  nop
    // NOP
label_321d50:
    // 0x321d50: 0x60282d  daddu       $a1, $v1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321d54: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x321d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x321d54u));
label_321d58:
    // 0x321d58: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x321d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x321d5c: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        if (branch_taken_0x321d58) {
            ctx->pc = 0x321D68u;
            goto label_321d68;
        }
    }
    ctx->pc = 0x321D60u;
    {
        uint64_t bb_r3 = 0;
        // 0x321d60: 0x8c830008  lw          $v1, 0x8($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 8), ctx->pc = 0x321D60u)))));
        // 0x321d64: 0x43300b  movn        $a2, $v0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_321d68:
    {
        uint64_t bb_r2 = 0;
        // 0x321d68: 0x851021  addu        $v0, $a0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5))))));
        // 0x321d6c: 0x8c430004  lw          $v1, 0x4($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x321D6Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x321d70: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x321d70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x321d74: 0x24440004  addiu       $a0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        if (branch_taken_0x321d70) {
            ctx->pc = 0x321D50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_321d50;
        }
    }
    ctx->pc = 0x321D78u;
label_321d78:
    // 0x321d78: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x321d7c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x321D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x321D80u;
}