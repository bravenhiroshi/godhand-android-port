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

// Function: _pad_intr_hdr
// Address: 0x397780 - 0x3977c8
void _pad_intr_hdr_0x397780(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_pad_intr_hdr_0x397780");
#endif

    if (__builtin_expect(ctx->pc != 0x397780u, 0)) {
        switch (ctx->pc) {
            case 0x3977acu: goto label_3977ac;
            default: break;
        }
    }

    ctx->pc = 0x397780u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x397780: 0x3c020040  lui         $v0, 0x40
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        // 0x397784: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x397788: 0x8c4385d0  lw          $v1, -0x7A30($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3F85D0u));
        // 0x39778c: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39778Cu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x397790: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x397790u;
    {
        const bool branch_taken_0x397790 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x397794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397790u;
        // 0x397794: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16), 0x397794u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x397790) {
            ctx->pc = 0x3977B0u;
            goto label_3977b0;
        }
    }
    ctx->pc = 0x397798u;
    {
        uint64_t bb_r28 = Ps2GetGprU64(ctx, 28);
        // 0x397798: 0x3c020078  lui         $v0, 0x78
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)120 << 16));
        // 0x39779c: 0x380802d  daddu       $s0, $gp, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r28 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3977a0: 0x8c5cc380  lw          $gp, -0x3C80($v0)
        static_cast<void>(bb_r28 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x77C380u)))));
        Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28));
    }
    // 0x3977a4: 0x60f809  jalr        $v1
    ctx->pc = 0x3977a4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3977ACu);
        ctx->pc = 0x3977A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3977A4u;
        // 0x3977a8: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 12), 0x3977a8u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3977A4u, 0x3977ACu, "JALR")) {
            return;
        }
    }
label_3977ac:
    // 0x3977ac: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x3977acu;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3977b0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3977b0: 0xf  sync
        // SYNC instruction - memory barrier
    // In recompiled code, we don't need explicit memory barriers
        // 0x3977b4: 0x42000038  ei
        ctx->cop0_status |= 0x10000; // Enable interrupts
        // 0x3977b8: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3977B8u));
        // 0x3977bc: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3977BCu));
    }
    // 0x3977c0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3977c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3977C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3977C8u;
}