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

// Function: func_003BA6C0
// Address: 0x3ba6c0 - 0x3ba708
void func_003BA6C0_0x3ba6c0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003BA6C0_0x3ba6c0");
#endif

    if (__builtin_expect(ctx->pc != 0x3ba6c0u, 0)) {
        switch (ctx->pc) {
            case 0x3ba6d8u: goto label_3ba6d8;
            default: break;
        }
    }

    ctx->pc = 0x3ba6c0u;

    {
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x3ba6c0: 0xa0402d  daddu       $t0, $a1, $zero
        static_cast<void>(bb_r8 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3ba6c4: 0x24070008  addiu       $a3, $zero, 0x8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 8)))));
        // 0x3ba6c8: 0xe8102b  sltu        $v0, $a3, $t0
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r7 < (uint64_t)bb_r8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x3ba6cc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x3ba6cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3ba6d0: 0x80482d  daddu       $t1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3ba6cc) {
            ctx->pc = 0x3BA6FCu;
            goto label_3ba6fc;
        }
    }
    // 0x3ba6d4: 0x0  nop
    ctx->pc = 0x3ba6d4u;
    // NOP
label_3ba6d8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x3ba6d8: 0x1271021  addu        $v0, $t1, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 9), static_cast<uint32_t>(bb_r7))))));
        // 0x3ba6dc: 0x24e70002  addiu       $a3, $a3, 0x2
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 2)))));
        // 0x3ba6e0: 0x24430001  addiu       $v1, $v0, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x3ba6e4: 0x90440000  lbu         $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3BA6E4u))));
        // 0x3ba6e8: 0x90650000  lbu         $a1, 0x0($v1)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3BA6E8u));
        // 0x3ba6ec: 0xe8302b  sltu        $a2, $a3, $t0
        SET_GPR_U64(ctx, 6, ((uint64_t)bb_r7 < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
        // 0x3ba6f0: 0xa0640000  sb          $a0, 0x0($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3BA6F0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x3ba6f4: 0x14c0fff8  bnez        $a2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3ba6f4u;
    {
        const bool branch_taken_0x3ba6f4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x3BA6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA6F4u;
        // 0x3ba6f8: 0xa0450000  sb          $a1, 0x0($v0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5), 0x3ba6f8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ba6f4) {
            ctx->pc = 0x3BA6D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3ba6d8;
        }
    }
    ctx->pc = 0x3BA6FCu;
label_3ba6fc:
    // 0x3ba6fc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3ba704: 0x0  nop
    // NOP
    ctx->pc = 0x3ba708u;
}