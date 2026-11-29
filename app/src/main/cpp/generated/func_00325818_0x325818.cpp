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

// Function: func_00325818
// Address: 0x325818 - 0x3258b8
void func_00325818_0x325818(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00325818_0x325818");
#endif

    if (__builtin_expect(ctx->pc != 0x325818u, 0)) {
        switch (ctx->pc) {
            case 0x325840u: goto label_325840;
            case 0x325848u: goto label_325848;
            case 0x325850u: goto label_325850;
            case 0x325858u: goto label_325858;
            case 0x325860u: goto label_325860;
            case 0x325878u: goto label_325878;
            case 0x325884u: goto label_325884;
            case 0x325890u: goto label_325890;
            default: break;
        }
    }

    ctx->pc = 0x325818u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x325818: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x32581c: 0x3c03003d  lui         $v1, 0x3D
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x325820: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x325820u);
        // 0x325824: 0x246380a4  addiu       $v1, $v1, -0x7F5C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294934692)))));
        // 0x325828: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C80A4u)))));
        // 0x32582c: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x325830: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x325830u;
    {
        const bool branch_taken_0x325830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x325834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325830u;
        // 0x325834: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2), 0x325834u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x325830) {
            ctx->pc = 0x3258A0u;
            goto label_3258a0;
        }
    }
    // 0x325838: 0xc0c95f2  jal         func_3257C8
    SET_GPR_U32(ctx, 31, 0x325840u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003257C8_0x3257c8, 0x3257c8u, 0x325840u)) {
        return;
    }
label_325840:
    // 0x325840: 0xc0c962e  jal         func_3258B8
    SET_GPR_U32(ctx, 31, 0x325848u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003258B8_0x3258b8, 0x3258b8u, 0x325848u)) {
        return;
    }
label_325848:
    // 0x325848: 0xc0c9696  jal         func_325A58
    SET_GPR_U32(ctx, 31, 0x325850u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00325A58_0x325a58, 0x325a58u, 0x325850u)) {
        return;
    }
label_325850:
    // 0x325850: 0xc0c9662  jal         func_325988
    SET_GPR_U32(ctx, 31, 0x325858u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00325988_0x325988, 0x325988u, 0x325858u)) {
        return;
    }
label_325858:
    // 0x325858: 0xc0c96e4  jal         func_325B90
    SET_GPR_U32(ctx, 31, 0x325860u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00325B90_0x325b90, 0x325b90u, 0x325860u)) {
        return;
    }
    ctx->pc = 0x325860u;
label_325860:
    {
        uint64_t bb_r2 = 0;
        // 0x325860: 0x3c02003d  lui         $v0, 0x3D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x325864: 0x3c03003d  lui         $v1, 0x3D
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
        // 0x325868: 0x24428148  addiu       $v0, $v0, -0x7EB8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294934856)))));
        // 0x32586c: 0x8c65f9d8  lw          $a1, -0x628($v1)
        SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3CF9D8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x325870: 0xc0ebecc  jal         func_3AFB30
    SET_GPR_U32(ctx, 31, 0x325878u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325870u;
    // 0x325874: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x325874u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ChangeThreadPriority_0x3afb30, 0x3afb30u, 0x325878u)) {
        return;
    }
label_325878:
    // 0x325878: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32587c: 0xc0cef06  jal         func_33BC18
    SET_GPR_U32(ctx, 31, 0x325884u);
    // 0x325880: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_D_007588A0_Pair_33BC18_0x33bc18, 0x33bc18u, 0x325884u)) {
        return;
    }
label_325884:
    // 0x325884: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325888: 0xc0cef0c  jal         func_33BC30
    SET_GPR_U32(ctx, 31, 0x325890u);
    // 0x32588c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_D_007588A8_XY_33BC30_0x33bc30, 0x33bc30u, 0x325890u)) {
        return;
    }
label_325890:
    // 0x325890: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x325890u));
    // 0x325894: 0x80cefb0  j           func_33BEC0
    // 0x325898: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x33BEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33BEC0u, 0x325894u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x32589c: 0x0  nop
    // NOP
label_3258a0:
    // 0x3258a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3258a0u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3258a0u));
    // 0x3258a4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3258a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3258A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3258ACu;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3258ac: 0x0  nop
        // NOP
        // 0x3258b0: 0x27bd0040  addiu       $sp, $sp, 0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x3258b4: 0x0  nop
        // NOP
        ctx->pc = 0x3258b8u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}