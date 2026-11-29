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

// Function: Obj0000_Clear_Byte_D_003BD6E8_1380_94_Bit0_1F75B0
// Address: 0x1f75b0 - 0x1f75d0
void Obj0000_Clear_Byte_D_003BD6E8_1380_94_Bit0_1F75B0_0x1f75b0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Obj0000_Clear_Byte_D_003BD6E8_1380_94_Bit0_1F75B0_0x1f75b0");
#endif

    ctx->pc = 0x1f75b0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x1f75b0: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x1f75b4: 0x8c43d6e8  lw          $v1, -0x2918($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3BD6E8u)))));
        // 0x1f75b8: 0x24631380  addiu       $v1, $v1, 0x1380
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4992)))));
        // 0x1f75bc: 0x90620094  lbu         $v0, 0x94($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 148), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1F75BCu))));
        // 0x1f75c0: 0x304200fe  andi        $v0, $v0, 0xFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)254));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1f75c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1f75c4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F75C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F75C4u;
        // 0x1f75c8: 0xa0620094  sb          $v0, 0x94($v1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 3), 148), (uint8_t)GPR_U32(ctx, 2), 0x1f75c8u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F75C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1f75cc: 0x0  nop
    // NOP
    ctx->pc = 0x1f75d0u;
}