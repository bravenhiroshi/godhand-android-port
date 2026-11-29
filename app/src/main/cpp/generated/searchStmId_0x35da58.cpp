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

// Function: searchStmId
// Address: 0x35da58 - 0x35daa0
void searchStmId_0x35da58(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("searchStmId_0x35da58");
#endif

    if (__builtin_expect(ctx->pc != 0x35da58u, 0)) {
        switch (ctx->pc) {
            case 0x35da70u: goto label_35da70;
            default: break;
        }
    }

    ctx->pc = 0x35da58u;

    {
        uint64_t bb_r3 = 0;
        // 0x35da58: 0x24830180  addiu       $v1, $a0, 0x180
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), 384)))));
        // 0x35da5c: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x35da60: 0x90620018  lbu         $v0, 0x18($v1)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 24), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35DA60u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x35da64: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x35da64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x35da68: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x35da64) {
            ctx->pc = 0x35DA88u;
            goto label_35da88;
        }
    }
    // 0x35da6c: 0x0  nop
    ctx->pc = 0x35da6cu;
    // NOP
label_35da70:
    {
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x35da70: 0x61180  sll         $v0, $a2, 6
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(static_cast<uint32_t>(bb_r6), 6));
        // 0x35da74: 0x28c3001a  slti        $v1, $a2, 0x1A
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)(int32_t)26) ? 1 : 0);
    }
    // 0x35da78: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x35da78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x35da7c: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x35da78) {
            ctx->pc = 0x35DA98u;
            goto label_35da98;
        }
    }
    ctx->pc = 0x35DA80u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x35da80: 0x24430180  addiu       $v1, $v0, 0x180
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 384)))));
        // 0x35da84: 0x90620018  lbu         $v0, 0x18($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 24), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35DA84u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_35da88:
    // 0x35da88: 0x0  nop
    ctx->pc = 0x35da88u;
    // NOP
    // 0x35da8c: 0x5445fff8  bnel        $v0, $a1, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x35da8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x35da8c) {
            // 0x35da90: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->pc = 0x35DA70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_35da70;
        }
    }
    // 0x35da94: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x35da94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_35da98:
    // 0x35da98: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x35da9c: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DA98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35DAA0u;
}