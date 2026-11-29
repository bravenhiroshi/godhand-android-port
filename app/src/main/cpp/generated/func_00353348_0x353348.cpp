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

// Function: func_00353348
// Address: 0x353348 - 0x3533a8
void func_00353348_0x353348(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00353348_0x353348");
#endif

    ctx->pc = 0x353348u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x353348: 0x8c821fc0  lw          $v0, 0x1FC0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8128), ctx->pc = 0x353348u)))));
        // 0x35334c: 0xa0202d  daddu       $a0, $a1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x353350: 0x24030003  addiu       $v1, $zero, 0x3
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x353354: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x353358: 0x8c450074  lw          $a1, 0x74($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 116), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x353358u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x35335c: 0x10a3000c  beq         $a1, $v1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x35335c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        // 0x353360: 0x2ca20004  sltiu       $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        if (branch_taken_0x35335c) {
            ctx->pc = 0x353390u;
            goto label_353390;
        }
    }
    ctx->pc = 0x353364u;
    // 0x353364: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x353364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x353368: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x353364) {
            ctx->pc = 0x35339Cu;
            goto label_35339c;
        }
    }
    // 0x35336c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x35336cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x353370: 0x14a2000a  bne         $a1, $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x353370 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        // 0x353374: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x353370) {
            ctx->pc = 0x35339Cu;
            goto label_35339c;
        }
    }
    ctx->pc = 0x353378u;
    {
        uint64_t bb_r2 = 0;
        // 0x353378: 0x2482fffe  addiu       $v0, $a0, -0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), 4294967294)))));
        // 0x35337c: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x353380: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x353380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x353380) {
            // 0x353384: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->pc = 0x353398u;
            goto label_353398;
        }
    }
    ctx->pc = 0x353388u;
    // 0x353388: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x35338c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353390u;
label_353390:
    {
        uint64_t bb_r2 = 0;
        // 0x353390: 0x851026  xor         $v0, $a0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 4) ^ GPR_U64(ctx, 5)));
        // 0x353394: 0x2c460001  sltiu       $a2, $v0, 0x1
        SET_GPR_U64(ctx, 6, ((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_353398:
    // 0x353398: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x353398u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_35339c:
    // 0x35339c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35339Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3533a4: 0x0  nop
    // NOP
    ctx->pc = 0x3533a8u;
}