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

// Function: func_001ED3C0
// Address: 0x1ed3c0 - 0x1ed488
void func_001ED3C0_0x1ed3c0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001ED3C0_0x1ed3c0");
#endif

    if (__builtin_expect(ctx->pc != 0x1ed3c0u, 0)) {
        switch (ctx->pc) {
            case 0x1ed3f4u: goto label_1ed3f4;
            case 0x1ed40cu: goto label_1ed40c;
            case 0x1ed41cu: goto label_1ed41c;
            case 0x1ed43cu: goto label_1ed43c;
            case 0x1ed44cu: goto label_1ed44c;
            case 0x1ed460u: goto label_1ed460;
            case 0x1ed470u: goto label_1ed470;
            default: break;
        }
    }

    ctx->pc = 0x1ed3c0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x1ed3c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x1ed3c4: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1ED3C4u);
        // 0x1ed3c8: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1ED3C8u);
        // 0x1ed3cc: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ed3d0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1ED3D0u);
        // 0x1ed3d4: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ed3d8: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1ED3D8u);
        // 0x1ed3dc: 0x26240fe0  addiu       $a0, $s1, 0xFE0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 4064)))));
        // 0x1ed3e0: 0x8e30162c  lw          $s0, 0x162C($s1)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 5676), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1ED3E0u));
        // 0x1ed3e4: 0x212102a  slt         $v0, $s0, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0));
        // 0x1ed3e8: 0x242800a  movz        $s0, $s2, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
        // 0x1ed3ec: 0xc0b5952  jal         func_2D6548
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x1ED3F4u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x1ed3f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetNumber_0x2d6548, 0x2d6548u, 0x1ed3f4u)) {
        return;
    }
label_1ed3f4:
    // 0x1ed3f4: 0x5e00000b  bgtzl       $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1ed3f4u;
    {
        const bool branch_taken_0x1ed3f4 = (GPR_S64(ctx, 16) > 0);
        if (branch_taken_0x1ed3f4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ED3F4u;
            // 0x1ed3f8: 0x8e22162c  lw          $v0, 0x162C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5676), 0x1ed3f8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ED424u;
            goto label_1ed424;
        }
    }
    // 0x1ed3fc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed400: 0x24050022  addiu       $a1, $zero, 0x22
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1ed404: 0xc07b38c  jal         func_1ECE30
    SET_GPR_U32(ctx, 31, 0x1ED40Cu);
    // 0x1ed408: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_setDispAllButEight_0x1ece30, 0x1ece30u, 0x1ed40cu)) {
        return;
    }
label_1ed40c:
    // 0x1ed40c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed410: 0x24050023  addiu       $a1, $zero, 0x23
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1ed414: 0xc07b38c  jal         func_1ECE30
    SET_GPR_U32(ctx, 31, 0x1ED41Cu);
    // 0x1ed418: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_setDispAllButEight_0x1ece30, 0x1ece30u, 0x1ed41cu)) {
        return;
    }
label_1ed41c:
    // 0x1ed41c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1ed41cu;
    {
        const bool branch_taken_0x1ed41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED41Cu;
        // 0x1ed420: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1ed420u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed41c) {
            ctx->pc = 0x1ED474u;
            goto label_1ed474;
        }
    }
label_1ed424:
    // 0x1ed424: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1ed424u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ed428: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1ed428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1ed42c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1ed428) {
            ctx->pc = 0x1ED454u;
            goto label_1ed454;
        }
    }
    // 0x1ed430: 0x24050022  addiu       $a1, $zero, 0x22
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1ed434: 0xc07b38c  jal         func_1ECE30
    SET_GPR_U32(ctx, 31, 0x1ED43Cu);
    // 0x1ed438: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_setDispAllButEight_0x1ece30, 0x1ece30u, 0x1ed43cu)) {
        return;
    }
label_1ed43c:
    // 0x1ed43c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed440: 0x24050023  addiu       $a1, $zero, 0x23
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1ed444: 0xc07b38c  jal         func_1ECE30
    SET_GPR_U32(ctx, 31, 0x1ED44Cu);
    // 0x1ed448: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_setDispAllButEight_0x1ece30, 0x1ece30u, 0x1ed44cu)) {
        return;
    }
label_1ed44c:
    // 0x1ed44c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1ed44cu;
    {
        const bool branch_taken_0x1ed44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED44Cu;
        // 0x1ed450: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1ed450u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed44c) {
            ctx->pc = 0x1ED474u;
            goto label_1ed474;
        }
    }
label_1ed454:
    // 0x1ed454: 0x24050022  addiu       $a1, $zero, 0x22
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1ed458: 0xc07b38c  jal         func_1ECE30
    SET_GPR_U32(ctx, 31, 0x1ED460u);
    // 0x1ed45c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_setDispAllButEight_0x1ece30, 0x1ece30u, 0x1ed460u)) {
        return;
    }
label_1ed460:
    // 0x1ed460: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed464: 0x24050023  addiu       $a1, $zero, 0x23
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1ed468: 0xc07b38c  jal         func_1ECE30
    SET_GPR_U32(ctx, 31, 0x1ED470u);
    // 0x1ed46c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_setDispAllButEight_0x1ece30, 0x1ece30u, 0x1ed470u)) {
        return;
    }
label_1ed470:
    // 0x1ed470: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1ed470u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1ed470u));
label_1ed474:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1ed474: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1ED474u));
        // 0x1ed478: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1ED478u));
        // 0x1ed47c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1ED47Cu));
    }
    // 0x1ed480: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1ed484: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED488u;
}