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

// Function: _sceFs_Poff_Intr
// Address: 0x3b3f08 - 0x3b3f50
void _sceFs_Poff_Intr_0x3b3f08(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_sceFs_Poff_Intr_0x3b3f08");
#endif

    if (__builtin_expect(ctx->pc != 0x3b3f08u, 0)) {
        switch (ctx->pc) {
            case 0x3b3f30u: goto label_3b3f30;
            default: break;
        }
    }

    ctx->pc = 0x3b3f08u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b3f08: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x3b3f0c: 0x8ca30000  lw          $v1, 0x0($a1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B3F0Cu));
        // 0x3b3f10: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B3F10u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3b3f14: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x3b3f14u;
    {
        const bool branch_taken_0x3b3f14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3F14u;
        // 0x3b3f18: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16), 0x3b3f18u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3f14) {
            ctx->pc = 0x3B3F34u;
            goto label_3b3f34;
        }
    }
    ctx->pc = 0x3B3F1Cu;
    {
        uint64_t bb_r28 = Ps2GetGprU64(ctx, 28);
        // 0x3b3f1c: 0x3c020078  lui         $v0, 0x78
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)120 << 16));
        // 0x3b3f20: 0x380802d  daddu       $s0, $gp, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r28 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b3f24: 0x8c5c1780  lw          $gp, 0x1780($v0)
        static_cast<void>(bb_r28 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x781780u)))));
        Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28));
    }
    // 0x3b3f28: 0x60f809  jalr        $v1
    ctx->pc = 0x3b3f28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B3F30u);
        ctx->pc = 0x3B3F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3F28u;
        // 0x3b3f2c: 0x8ca40004  lw          $a0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 4), 0x3b3f2cu));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B3F28u, 0x3B3F30u, "JALR")) {
            return;
        }
    }
label_3b3f30:
    // 0x3b3f30: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x3b3f30u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b3f34:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b3f34: 0xf  sync
        // SYNC instruction - memory barrier
    // In recompiled code, we don't need explicit memory barriers
        // 0x3b3f38: 0x42000038  ei
        ctx->cop0_status |= 0x10000; // Enable interrupts
        // 0x3b3f3c: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3B3F3Cu));
        // 0x3b3f40: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3B3F40u));
    }
    // 0x3b3f44: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b3f48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3F44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3b3f4c: 0x0  nop
    // NOP
    ctx->pc = 0x3b3f50u;
}