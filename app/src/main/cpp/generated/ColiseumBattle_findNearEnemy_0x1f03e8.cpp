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

// Function: ColiseumBattle_findNearEnemy
// Address: 0x1f03e8 - 0x1f0490
void ColiseumBattle_findNearEnemy_0x1f03e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ColiseumBattle_findNearEnemy_0x1f03e8");
#endif

    if (__builtin_expect(ctx->pc != 0x1f03e8u, 0)) {
        switch (ctx->pc) {
            case 0x1f0418u: goto label_1f0418;
            case 0x1f0424u: goto label_1f0424;
            case 0x1f0438u: goto label_1f0438;
            case 0x1f046cu: goto label_1f046c;
            default: break;
        }
    }

    ctx->pc = 0x1f03e8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1f03e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1f03ec: 0x3c03005d  lui         $v1, 0x5D
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
        // 0x1f03f0: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F03F0u);
        // 0x1f03f4: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F03F4u);
        // 0x1f03f8: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1f03fc: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F03FCu);
        // 0x1f0400: 0xae200bc8  sw          $zero, 0xBC8($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 3016), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F0400u);
        // 0x1f0404: 0x9062b010  lbu         $v0, -0x4FF0($v1)
        SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5CB010u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1f0408: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1f0408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1f040c: 0x3c020058  lui         $v0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x1f0408) {
            ctx->pc = 0x1F0428u;
            goto label_1f0428;
        }
    }
    // 0x1f0410: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1F0418u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1f0418u)) {
        return;
    }
label_1f0418:
    // 0x1f0418: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f041c: 0xc07c0d8  jal         func_1F0360
    SET_GPR_U32(ctx, 31, 0x1F0424u);
    // 0x1f0420: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F0360_0x1f0360, 0x1f0360u, 0x1f0424u)) {
        return;
    }
label_1f0424:
    // 0x1f0424: 0x3c020058  lui         $v0, 0x58
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
label_1f0428:
    // 0x1f0428: 0x8c5069f0  lw          $s0, 0x69F0($v0)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 27120), 0x1f0428u));
    // 0x1f042c: 0x52000013  beql        $s0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x1f042cu;
    {
        const bool branch_taken_0x1f042c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f042c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F042Cu;
            // 0x1f0430: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1f0430u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F047Cu;
            goto label_1f047c;
        }
    }
    // 0x1f0434: 0x8e050008  lw          $a1, 0x8($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x1f0434u));
label_1f0438:
    // 0x1f0438: 0x50a0000d  beql        $a1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1f0438u;
    {
        const bool branch_taken_0x1f0438 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0438) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0438u;
            // 0x1f043c: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x1f043cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0470u;
            goto label_1f0470;
        }
    }
    ctx->pc = 0x1F0440u;
    {
        uint64_t bb_r3 = 0;
        // 0x1f0440: 0x94a302fe  lhu         $v1, 0x2FE($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 5), 766), ctx->pc = 0x1F0440u))));
        // 0x1f0444: 0x28620200  slti        $v0, $v1, 0x200
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)512) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1f0448: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1f0448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1f044c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1f0448) {
            ctx->pc = 0x1F0458u;
            goto label_1f0458;
        }
    }
    ctx->pc = 0x1F0450u;
    {
        uint64_t bb_r2 = 0;
        // 0x1f0450: 0x28620300  slti        $v0, $v1, 0x300
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)768) ? 1 : 0));
        // 0x1f0454: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1f0458:
    // 0x1f0458: 0x308200ff  andi        $v0, $a0, 0xFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1f045c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1f045cu;
    {
        const bool branch_taken_0x1f045c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f045c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F045Cu;
            // 0x1f0460: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x1f0460u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0470u;
            goto label_1f0470;
        }
    }
    // 0x1f0464: 0xc07c0d8  jal         func_1F0360
    SET_GPR_U32(ctx, 31, 0x1F046Cu);
    // 0x1f0468: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F0360_0x1f0360, 0x1f0360u, 0x1f046cu)) {
        return;
    }
label_1f046c:
    // 0x1f046c: 0x8e100004  lw          $s0, 0x4($s0)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x1f046cu));
label_1f0470:
    // 0x1f0470: 0x5600fff1  bnel        $s0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x1f0470u;
    {
        const bool branch_taken_0x1f0470 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0470) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0470u;
            // 0x1f0474: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x1f0474u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0438;
        }
    }
    // 0x1f0478: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1f0478u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1f0478u));
label_1f047c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1f047c: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1F047Cu));
        // 0x1f0480: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1F0480u));
    }
    // 0x1f0484: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1f0488: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1f048c: 0x0  nop
    // NOP
    ctx->pc = 0x1f0490u;
}