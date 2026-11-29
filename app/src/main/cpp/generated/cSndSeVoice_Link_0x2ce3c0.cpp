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

// Function: cSndSeVoice_Link
// Address: 0x2ce3c0 - 0x2ce3e8
void cSndSeVoice_Link_0x2ce3c0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cSndSeVoice_Link_0x2ce3c0");
#endif

    ctx->pc = 0x2ce3c0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2ce3c0: 0x3c030060  lui         $v1, 0x60
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x2ce3c4: 0x2463ee00  addiu       $v1, $v1, -0x1200
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294962688)))));
        // 0x2ce3c8: 0x8c62001c  lw          $v0, 0x1C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5FEE1Cu)))));
        // 0x2ce3cc: 0xac820004  sw          $v0, 0x4($a0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CE3CCu);
        // 0x2ce3d0: 0x8c62001c  lw          $v0, 0x1C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5FEE1Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2ce3d4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2ce3d4u;
    {
        const bool branch_taken_0x2ce3d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ce3d4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CE3D4u;
            // 0x2ce3d8: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4), 0x2ce3d8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CE3DCu;
            goto label_2ce3dc;
        }
    }
label_2ce3dc:
    // 0x2ce3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2ce3dcu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CE3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE3DCu;
        // 0x2ce3e0: 0xac64001c  sw          $a0, 0x1C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 4), 0x2ce3e0u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CE3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2ce3e4: 0x0  nop
    // NOP
    ctx->pc = 0x2ce3e8u;
}