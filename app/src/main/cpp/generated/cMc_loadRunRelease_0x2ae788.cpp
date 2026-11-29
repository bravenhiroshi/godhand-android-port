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

// Function: cMc_loadRunRelease
// Address: 0x2ae788 - 0x2ae7f0
void cMc_loadRunRelease_0x2ae788(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cMc_loadRunRelease_0x2ae788");
#endif

    if (__builtin_expect(ctx->pc != 0x2ae788u, 0)) {
        switch (ctx->pc) {
            case 0x2ae7acu: goto label_2ae7ac;
            case 0x2ae7bcu: goto label_2ae7bc;
            case 0x2ae7c4u: goto label_2ae7c4;
            case 0x2ae7ccu: goto label_2ae7cc;
            case 0x2ae7d8u: goto label_2ae7d8;
            default: break;
        }
    }

    ctx->pc = 0x2ae788u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2ae788: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2ae78c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ae790: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AE790u);
        // 0x2ae794: 0x3c10005e  lui         $s0, 0x5E
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)94 << 16));
        // 0x2ae798: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AE798u);
        // 0x2ae79c: 0x26106900  addiu       $s0, $s0, 0x6900
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 26880));
        // 0x2ae7a0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AE7A0u);
        // 0x2ae7a4: 0xc0ab92a  jal         func_2AE4A8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2AE7ACu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2ae7a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cMc_DllLoad_0x2ae4a8, 0x2ae4a8u, 0x2ae7acu)) {
        return;
    }
    ctx->pc = 0x2AE7ACu;
label_2ae7ac:
    {
        uint64_t bb_r17 = 0;
        // 0x2ae7ac: 0x3c110000  lui         $s1, 0x0
        /* runtime-relocated */ static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)((uint32_t)(FAST_READ32(0x2AE7ACu) & 0xFFFFu)) << 16)))));
        // 0x2ae7b0: 0x26310000  addiu       $s1, $s1, 0x0
        /* runtime-relocated */ static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), ((uint32_t)(int32_t)(int16_t)(FAST_READ32(0x2AE7B0u) & 0xFFFFu)))))));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x2ae7b4: 0xc000000  jal         func_000000
    {
        const uint32_t jumpTarget = ((FAST_READ32(0x2AE7B4u) & 0x03FFFFFFu) << 2) | 0x0u;
        SET_GPR_U32(ctx, 31, 0x2AE7BCu);
        // 0x2ae7b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2AE7B4u, 0x2AE7BCu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2AE7BCu;
label_2ae7bc:
    // 0x2ae7bc: 0xc000000  jal         func_000000
    {
        const uint32_t jumpTarget = ((FAST_READ32(0x2AE7BCu) & 0x03FFFFFFu) << 2) | 0x0u;
        SET_GPR_U32(ctx, 31, 0x2AE7C4u);
        // 0x2ae7c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2AE7BCu, 0x2AE7C4u, "JALR")) {
            return;
        }
    }
label_2ae7c4:
    // 0x2ae7c4: 0xc0ab97a  jal         func_2AE5E8
    SET_GPR_U32(ctx, 31, 0x2AE7CCu);
    // 0x2ae7c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cMc_DllRelease_0x2ae5e8, 0x2ae5e8u, 0x2ae7ccu)) {
        return;
    }
label_2ae7cc:
    // 0x2ae7cc: 0x3c020075  lui         $v0, 0x75
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
    // 0x2ae7d0: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x2AE7D8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE7D0u;
    // 0x2ae7d4: 0x8c442c04  lw          $a0, 0x2C04($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11268), 0x2ae7d4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cTaskWork_exit_0x2d5a48, 0x2d5a48u, 0x2ae7d8u)) {
        return;
    }
    ctx->pc = 0x2AE7D8u;
label_2ae7d8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2ae7d8: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2AE7D8u));
        // 0x2ae7dc: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2AE7DCu));
        // 0x2ae7e0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2AE7E0u));
    }
    // 0x2ae7e4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2ae7e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE7E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2ae7ec: 0x0  nop
    // NOP
    ctx->pc = 0x2ae7f0u;
}