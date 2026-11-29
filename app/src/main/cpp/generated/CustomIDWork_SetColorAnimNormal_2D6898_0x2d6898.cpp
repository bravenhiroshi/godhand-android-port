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

// Function: CustomIDWork_SetColorAnimNormal_2D6898
// Address: 0x2d6898 - 0x2d68d8
void CustomIDWork_SetColorAnimNormal_2D6898_0x2d6898(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("CustomIDWork_SetColorAnimNormal_2D6898_0x2d6898");
#endif


    // 0x2d6898: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2d6898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x2d6898u));
    // 0x2d689c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x2d689c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2d68a0: 0x30c6ffff  andi        $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        if (branch_taken_0x2d689c) {
            ctx->pc = 0x2D68CCu;
            goto label_2d68cc;
        }
    }
    ctx->pc = 0x2D68A4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2d68a4: 0x24020003  addiu       $v0, $zero, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x2d68a8: 0xac820048  sw          $v0, 0x48($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 72), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D68A8u);
        // 0x2d68ac: 0x8c63004c  lw          $v1, 0x4C($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 76), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D68ACu)))));
        // 0x2d68b0: 0xac850054  sw          $a1, 0x54($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 84), GPR_U32(ctx, 5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2D68B0u);
        // 0x2d68b4: 0xac830050  sw          $v1, 0x50($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 80), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2D68B4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2d68b8: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2d68b8u;
    {
        const bool branch_taken_0x2d68b8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D68BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D68B8u;
        // 0x2d68bc: 0xa4860058  sh          $a2, 0x58($a0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 4), 88), (uint16_t)GPR_U32(ctx, 6), 0x2d68bcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d68b8) {
            ctx->pc = 0x2D68C8u;
            goto label_2d68c8;
        }
    }
    ctx->pc = 0x2D68C0u;
    {
        uint64_t bb_r2 = 0;
        // 0x2d68c0: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x2d68c4: 0xa4820058  sh          $v0, 0x58($a0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 4), 88), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D68C4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2d68c8:
    // 0x2d68c8: 0xa480005a  sh          $zero, 0x5A($a0)
    ctx->pc = 0x2d68c8u;
    WRITE16_PC(ADD32(GPR_U32(ctx, 4), 90), (uint16_t)GPR_U32(ctx, 0), 0x2d68c8u);
label_2d68cc:
    // 0x2d68cc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D68CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2d68d4: 0x0  nop
    // NOP
    ctx->pc = 0x2d68d8u;
}