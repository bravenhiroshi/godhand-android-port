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

// Function: func_00333FA0
// Address: 0x333fa0 - 0x333fd8
void func_00333FA0_0x333fa0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00333FA0_0x333fa0");
#endif

    if (__builtin_expect(ctx->pc != 0x333fa0u, 0)) {
        switch (ctx->pc) {
            case 0x333fbcu: goto label_333fbc;
            case 0x333fc4u: goto label_333fc4;
            default: break;
        }
    }

    ctx->pc = 0x333fa0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x333fa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x333fa4: 0x3c02003e  lui         $v0, 0x3E
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x333fa8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x333FA8u);
        // 0x333fac: 0x24429f68  addiu       $v0, $v0, -0x6098
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294942568)))));
        // 0x333fb0: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x333fb4: 0xc0cd492  jal         func_335248
    SET_GPR_U32(ctx, 31, 0x333FBCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333FB4u;
    // 0x333fb8: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x333fb8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00335248_0x335248, 0x335248u, 0x333fbcu)) {
        return;
    }
label_333fbc:
    // 0x333fbc: 0xc0cd4b4  jal         func_3352D0
    SET_GPR_U32(ctx, 31, 0x333FC4u);
    // 0x333fc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003352D0_0x3352d0, 0x3352d0u, 0x333fc4u)) {
        return;
    }
    ctx->pc = 0x333FC4u;
label_333fc4:
    {
        uint64_t bb_r2 = 0;
        // 0x333fc4: 0x3c02003e  lui         $v0, 0x3E
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x333fc8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x333FC8u));
        // 0x333fcc: 0x24429f78  addiu       $v0, $v0, -0x6088
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294942584)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x333fd0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x333fd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x333FD8u;
}