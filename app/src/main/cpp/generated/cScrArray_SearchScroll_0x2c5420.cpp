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

// Function: cScrArray_SearchScroll
// Address: 0x2c5420 - 0x2c5470
void cScrArray_SearchScroll_0x2c5420(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cScrArray_SearchScroll_0x2c5420");
#endif

    if (__builtin_expect(ctx->pc != 0x2c5420u, 0)) {
        switch (ctx->pc) {
            case 0x2c5440u: goto label_2c5440;
            default: break;
        }
    }

    ctx->pc = 0x2c5420u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        // 0x2c5420: 0x3c020075  lui         $v0, 0x75
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x2c5424: 0x8c434c38  lw          $v1, 0x4C38($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x754C38u)))));
        // 0x2c5428: 0x8c660008  lw          $a2, 0x8($v1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C5428u)))));
        // 0x2c542c: 0x8c640004  lw          $a0, 0x4($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2C542Cu)))));
        // 0x2c5430: 0x86102b  sltu        $v0, $a0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r4 < (uint64_t)bb_r6) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2c5434: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x2c5434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2c5438: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c5434) {
            ctx->pc = 0x2C5464u;
            goto label_2c5464;
        }
    }
    // 0x2c543c: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x2c543cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x2c543cu));
label_2c5440:
    {
        uint64_t bb_r2 = 0;
        // 0x2c5440: 0x8cc20320  lw          $v0, 0x320($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 800), ctx->pc = 0x2C5440u)))));
        // 0x2c5444: 0xdc430008  ld          $v1, 0x8($v0)
        SET_GPR_U64(ctx, 3, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2C5444u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c5448: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2c5448 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        // 0x2c544c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        if (branch_taken_0x2c5448) {
            ctx->pc = 0x2C5458u;
            goto label_2c5458;
        }
    }
    ctx->pc = 0x2C5450u;
    // 0x2c5450: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2c5454: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_2c5458:
    // 0x2c5458: 0x87102b  sltu        $v0, $a0, $a3
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x2c545c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2c545cu;
    {
        const bool branch_taken_0x2c545c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c545c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C545Cu;
            // 0x2c5460: 0x8c860000  lw          $a2, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x2c5460u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c5440;
        }
    }
    ctx->pc = 0x2C5464u;
label_2c5464:
    // 0x2c5464: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2c5468: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2c546c: 0x0  nop
    // NOP
    ctx->pc = 0x2c5470u;
}