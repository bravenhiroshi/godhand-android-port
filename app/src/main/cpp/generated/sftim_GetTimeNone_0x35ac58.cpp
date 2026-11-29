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

// Function: sftim_GetTimeNone
// Address: 0x35ac58 - 0x35aca0
void sftim_GetTimeNone_0x35ac58(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sftim_GetTimeNone_0x35ac58");
#endif

    if (__builtin_expect(ctx->pc != 0x35ac58u, 0)) {
        switch (ctx->pc) {
            case 0x35ac74u: goto label_35ac74;
            default: break;
        }
    }

    ctx->pc = 0x35ac58u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x35ac58: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x35ac5c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35AC5Cu);
        // 0x35ac60: 0xa0802d  daddu       $s0, $a1, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x35ac64: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35AC64u);
        // 0x35ac68: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r31, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35AC68u);
        // 0x35ac6c: 0xc0d6b86  jal         func_35AE18
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x35AC74u))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x35ac70: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035AE18_0x35ae18, 0x35ae18u, 0x35ac74u)) {
        return;
    }
    ctx->pc = 0x35AC74u;
label_35ac74:
    // 0x35ac74: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x35ac74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x35ac78: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x35ac74) {
            ctx->pc = 0x35AC8Cu;
            goto label_35ac8c;
        }
    }
    ctx->pc = 0x35AC7Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x35ac7c: 0x2402fffe  addiu       $v0, $zero, -0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967294)))));
        // 0x35ac80: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35AC80u);
        // 0x35ac84: 0x102d  daddu       $v0, $zero, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x35ac88: 0xae230000  sw          $v1, 0x0($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35AC88u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_35ac8c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x35ac8c: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x35AC8Cu));
        // 0x35ac90: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x35AC90u));
        // 0x35ac94: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x35AC94u));
    }
    // 0x35ac98: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x35ac9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35AC98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35ACA0u;
}