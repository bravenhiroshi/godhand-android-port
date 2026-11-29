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

// Function: _request_call
// Address: 0x3b3098 - 0x3b3128
void _request_call_0x3b3098(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_request_call_0x3b3098");
#endif

    ctx->pc = 0x3b3098u;

    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x3b3098: 0x8c850034  lw          $a1, 0x34($a0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 52), ctx->pc = 0x3B3098u)))));
        // 0x3b309c: 0x8ca60040  lw          $a2, 0x40($a1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 64), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B309Cu)))));
        // 0x3b30a0: 0x8cc2000c  lw          $v0, 0xC($a2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 12), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3B30A0u));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3b30a4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3b30a4u;
    {
        const bool branch_taken_0x3b30a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b30a4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B30A4u;
            // 0x3b30a8: 0x8cc20010  lw          $v0, 0x10($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 16), 0x3b30a8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B30B4u;
            goto label_3b30b4;
        }
    }
    // 0x3b30ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3b30acu;
    {
        const bool branch_taken_0x3b30ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B30B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B30ACu;
        // 0x3b30b0: 0xacc5000c  sw          $a1, 0xC($a2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 5), 0x3b30b0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b30ac) {
            ctx->pc = 0x3B30B8u;
            goto label_3b30b8;
        }
    }
label_3b30b4:
    // 0x3b30b4: 0xac45003c  sw          $a1, 0x3C($v0)
    ctx->pc = 0x3b30b4u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 5), 0x3b30b4u);
label_3b30b8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x3b30b8: 0xacc50010  sw          $a1, 0x10($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 16), static_cast<uint32_t>(bb_r5), ctx->pc = 0x3B30B8u);
        // 0x3b30bc: 0x8c820014  lw          $v0, 0x14($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 20), ctx->pc = 0x3B30BCu)))));
        // 0x3b30c0: 0x8c83001c  lw          $v1, 0x1C($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B30C0u)))));
        // 0x3b30c4: 0xaca20020  sw          $v0, 0x20($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 32), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B30C4u);
        // 0x3b30c8: 0xaca3001c  sw          $v1, 0x1C($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 28), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B30C8u);
        // 0x3b30cc: 0x8c820020  lw          $v0, 0x20($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B30CCu)))));
        // 0x3b30d0: 0xaca20024  sw          $v0, 0x24($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 36), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B30D0u);
        // 0x3b30d4: 0x8c830024  lw          $v1, 0x24($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B30D4u)))));
        // 0x3b30d8: 0xaca3000c  sw          $v1, 0xC($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 12), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B30D8u);
        // 0x3b30dc: 0x8c820028  lw          $v0, 0x28($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 40), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B30DCu)))));
        // 0x3b30e0: 0xaca20028  sw          $v0, 0x28($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 40), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B30E0u);
        // 0x3b30e4: 0x8c83002c  lw          $v1, 0x2C($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B30E4u)))));
        // 0x3b30e8: 0xaca3002c  sw          $v1, 0x2C($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B30E8u);
        // 0x3b30ec: 0x8c820030  lw          $v0, 0x30($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B30ECu)))));
        // 0x3b30f0: 0xaca20030  sw          $v0, 0x30($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 48), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B30F0u);
        // 0x3b30f4: 0x8c830010  lw          $v1, 0x10($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B30F4u)))));
        // 0x3b30f8: 0xaca30034  sw          $v1, 0x34($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 52), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B30F8u);
        // 0x3b30fc: 0x8cc40000  lw          $a0, 0x0($a2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B30FCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b3100: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3b3100 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x3b3100) {
            ctx->pc = 0x3B311Cu;
            goto label_3b311c;
        }
    }
    // 0x3b3108: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3b3108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 4), 0x3b3108u));
    // 0x3b310c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3b310c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b310c) {
            ctx->pc = 0x3B311Cu;
            goto label_3b311c;
        }
    }
    // 0x3b3114: 0x80ec290  j           func_3B0A40
    ctx->pc = 0x3b0a40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0A40u, 0x3B3114u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x3B311Cu;
label_3b311c:
    // 0x3b311c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B311Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3b3124: 0x0  nop
    // NOP
    ctx->pc = 0x3b3128u;
}