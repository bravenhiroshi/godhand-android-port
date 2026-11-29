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

// Function: func_001BFFE0
// Address: 0x1bffe0 - 0x1c0018
void func_001BFFE0_0x1bffe0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001BFFE0_0x1bffe0");
#endif

    ctx->pc = 0x1bffe0u;

    {
        uint64_t bb_r2 = 0;
        // 0x1bffe0: 0x9c8205b0  lwu         $v0, 0x5B0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 1456), ctx->pc = 0x1BFFE0u))));
        // 0x1bffe4: 0x2107b  dsra        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 1));
        // 0x1bffe8: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1bffec: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1bffecu;
    {
        const bool branch_taken_0x1bffec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFFECu;
        // 0x1bfff0: 0x8c8305b0  lw          $v1, 0x5B0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 1456), 0x1bfff0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bffec) {
            ctx->pc = 0x1C0010u;
            goto label_1c0010;
        }
    }
    ctx->pc = 0x1BFFF4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1bfff4: 0x34620001  ori         $v0, $v1, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)1));
        // 0x1bfff8: 0xa08002f5  sb          $zero, 0x2F5($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 757), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1BFFF8u);
        // 0x1bfffc: 0x24030002  addiu       $v1, $zero, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x1c0000: 0xac8205b0  sw          $v0, 0x5B0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1456), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1C0000u);
        // 0x1c0004: 0xa08302f4  sb          $v1, 0x2F4($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 756), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1C0004u);
        // 0x1c0008: 0xa08002f6  sb          $zero, 0x2F6($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 758), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1C0008u);
        // 0x1c000c: 0xa08002f7  sb          $zero, 0x2F7($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1C000Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1c0010:
    // 0x1c0010: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0018u;
}