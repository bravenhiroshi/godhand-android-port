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

// Function: _sceCd_Poff_Intr
// Address: 0x3987c0 - 0x398818
void _sceCd_Poff_Intr_0x3987c0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_sceCd_Poff_Intr_0x3987c0");
#endif

    if (__builtin_expect(ctx->pc != 0x3987c0u, 0)) {
        switch (ctx->pc) {
            case 0x398800u: goto label_398800;
            default: break;
        }
    }

    ctx->pc = 0x3987c0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3987c0: 0x3c020078  lui         $v0, 0x78
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)120 << 16));
        // 0x3987c4: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x3987c8: 0x8c45c3c8  lw          $a1, -0x3C38($v0)
        SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x77C3C8u));
        // 0x3987cc: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3987CCu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3987d0: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x3987d0u;
    {
        const bool branch_taken_0x3987d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3987D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3987D0u;
        // 0x3987d4: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16), 0x3987d4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3987d0) {
            ctx->pc = 0x398804u;
            goto label_398804;
        }
    }
    // 0x3987d8: 0x3c020040  lui         $v0, 0x40
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x3987dc: 0x8c438664  lw          $v1, -0x799C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3F8664u));
    // 0x3987e0: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x3987e0u;
    {
        const bool branch_taken_0x3987e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3987E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3987E0u;
        // 0x3987e4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x3987e4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3987e0) {
            ctx->pc = 0x398808u;
            goto label_398808;
        }
    }
    ctx->pc = 0x3987E8u;
    {
        uint64_t bb_r28 = Ps2GetGprU64(ctx, 28);
        // 0x3987e8: 0x3c020078  lui         $v0, 0x78
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)120 << 16));
        // 0x3987ec: 0x380802d  daddu       $s0, $gp, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r28 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3987f0: 0x8c5cc3cc  lw          $gp, -0x3C34($v0)
        static_cast<void>(bb_r28 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x77C3CCu)))));
        // 0x3987f4: 0x3c030078  lui         $v1, 0x78
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)120 << 16));
        Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28));
    }
    // 0x3987f8: 0xa0f809  jalr        $a1
    ctx->pc = 0x3987f8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398800u);
        ctx->pc = 0x3987FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3987F8u;
        // 0x3987fc: 0x8c64c3d0  lw          $a0, -0x3C30($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4294951888), 0x3987fcu));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3987F8u, 0x398800u, "JALR")) {
            return;
        }
    }
label_398800:
    // 0x398800: 0x200e02d  daddu       $gp, $s0, $zero
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_398804:
    // 0x398804: 0xdfbf0010  ld          $ra, 0x10($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x398804u));
label_398808:
    // 0x398808: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x398808u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x398808u));
    // 0x39880c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x398810: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39880Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x398814: 0x0  nop
    // NOP
    ctx->pc = 0x398818u;
}