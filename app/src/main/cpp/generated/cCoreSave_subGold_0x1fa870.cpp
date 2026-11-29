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

// Function: cCoreSave_subGold
// Address: 0x1fa870 - 0x1fa8e0
void cCoreSave_subGold_0x1fa870(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cCoreSave_subGold_0x1fa870");
#endif

    ctx->pc = 0x1fa870u;

    {
        uint64_t bb_r7 = 0;
        // 0x1fa870: 0x80382d  daddu       $a3, $a0, $zero
        static_cast<void>(bb_r7 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1fa874: 0x8ce30000  lw          $v1, 0x0($a3)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1FA874u));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1fa878: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x1fa878 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1fa87c: 0x3c06000f  lui         $a2, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)15 << 16));
        if (branch_taken_0x1fa878) {
            ctx->pc = 0x1FA8D4u;
            goto label_1fa8d4;
        }
    }
    ctx->pc = 0x1FA880u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x1fa880: 0x8c620020  lw          $v0, 0x20($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 32), ctx->pc = 0x1FA880u)))));
        // 0x1fa884: 0x34c6423f  ori         $a2, $a2, 0x423F
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)16959));
        // 0x1fa888: 0x451023  subu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 5))))));
        // 0x1fa88c: 0xac620020  sw          $v0, 0x20($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 32), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1FA88Cu);
        // 0x1fa890: 0x8ce30000  lw          $v1, 0x0($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 7), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1FA890u)))));
        // 0x1fa894: 0x8c620020  lw          $v0, 0x20($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1FA894u)))));
        // 0x1fa898: 0xc2102a  slt         $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x1fa89c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1fa89cu;
    {
        const bool branch_taken_0x1fa89c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fa89c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA89Cu;
            // 0x1fa8a0: 0xac660020  sw          $a2, 0x20($v1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 6), 0x1fa8a0u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA8A4u;
            goto label_1fa8a4;
        }
    }
    ctx->pc = 0x1FA8A4u;
label_1fa8a4:
    {
        uint64_t bb_r3 = 0;
        // 0x1fa8a4: 0x8ce30000  lw          $v1, 0x0($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 7), 0), ctx->pc = 0x1FA8A4u)))));
        // 0x1fa8a8: 0x8c620020  lw          $v0, 0x20($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1FA8A8u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1fa8ac: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1fa8acu;
    {
        const bool branch_taken_0x1fa8ac = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1fa8ac) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA8ACu;
            // 0x1fa8b0: 0xac600020  sw          $zero, 0x20($v1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0), 0x1fa8b0u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA8B4u;
            goto label_1fa8b4;
        }
    }
    ctx->pc = 0x1FA8B4u;
label_1fa8b4:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x1fa8b4: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x1fa8b8: 0x3c040200  lui         $a0, 0x200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)512 << 16)))));
        // 0x1fa8bc: 0x8c437a34  lw          $v1, 0x7A34($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A34u)))));
        // 0x1fa8c0: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1fa8c4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1fa8c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa8c4) {
            ctx->pc = 0x1FA8D4u;
            goto label_1fa8d4;
        }
    }
    ctx->pc = 0x1FA8CCu;
    {
        uint64_t bb_r2 = 0;
        // 0x1fa8cc: 0x8ce20000  lw          $v0, 0x0($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 7), 0), ctx->pc = 0x1FA8CCu)))));
        // 0x1fa8d0: 0xac460020  sw          $a2, 0x20($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), GPR_U32(ctx, 6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1FA8D0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1fa8d4:
    // 0x1fa8d4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FA8D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1fa8dc: 0x0  nop
    // NOP
    ctx->pc = 0x1fa8e0u;
}