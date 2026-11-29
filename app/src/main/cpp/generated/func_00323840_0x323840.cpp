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

// Function: func_00323840
// Address: 0x323840 - 0x323918
void func_00323840_0x323840(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00323840_0x323840");
#endif

    if (__builtin_expect(ctx->pc != 0x323840u, 0)) {
        switch (ctx->pc) {
            case 0x323878u: goto label_323878;
            case 0x32389cu: goto label_32389c;
            case 0x3238ccu: goto label_3238cc;
            case 0x3238d4u: goto label_3238d4;
            case 0x3238e8u: goto label_3238e8;
            default: break;
        }
    }

    ctx->pc = 0x323840u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x323840: 0x27bdfed0  addiu       $sp, $sp, -0x130
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966992)))));
        // 0x323844: 0xffb00110  sd          $s0, 0x110($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x323844u);
        // 0x323848: 0xa0802d  daddu       $s0, $a1, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x32384c: 0xffb10118  sd          $s1, 0x118($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 280), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32384Cu);
        // 0x323850: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x323854: 0xc0282d  daddu       $a1, $a2, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x323858: 0x3a0302d  daddu       $a2, $sp, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x32385c: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x323860: 0x27a70100  addiu       $a3, $sp, 0x100
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 256));
        // 0x323864: 0x27a80104  addiu       $t0, $sp, 0x104
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 260));
        // 0x323868: 0x27a90108  addiu       $t1, $sp, 0x108
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 264));
        // 0x32386c: 0xffbf0120  sd          $ra, 0x120($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32386Cu);
        // 0x323870: 0xc0c9190  jal         func_324640
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x323878u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x323874: 0x27aa010c  addiu       $t2, $sp, 0x10C (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00324640_0x324640, 0x324640u, 0x323878u)) {
        return;
    }
    ctx->pc = 0x323878u;
label_323878:
    // 0x323878: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x323878 = (GPR_S64(ctx, 2) >= 0);
        // 0x32387c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x323878) {
            ctx->pc = 0x323888u;
            goto label_323888;
        }
    }
    ctx->pc = 0x323880u;
    // 0x323880: 0x1000001f  b           . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x323880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x323884: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        if (branch_taken_0x323880) {
            ctx->pc = 0x323900u;
            goto label_323900;
        }
    }
    ctx->pc = 0x323888u;
label_323888:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x323888: 0x8fa30100  lw          $v1, 0x100($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x323888u)))));
        // 0x32388c: 0x8fa20104  lw          $v0, 0x104($sp)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 260), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32388Cu));
        // 0x323890: 0xae230034  sw          $v1, 0x34($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 52), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x323890u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x323894: 0xc0c9202  jal         func_324808
    SET_GPR_U32(ctx, 31, 0x32389Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323894u;
    // 0x323898: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2), 0x323898u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_D_003EB308_Plus10_By_Index_324808_0x324808, 0x324808u, 0x32389cu)) {
        return;
    }
    ctx->pc = 0x32389Cu;
label_32389c:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32389c: 0xae200014  sw          $zero, 0x14($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 20), GPR_U32(ctx, 0), ctx->pc = 0x32389Cu);
        // 0x3238a0: 0x8e260034  lw          $a2, 0x34($s1)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 52), ctx->pc = 0x3238A0u));
        // 0x3238a4: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3238a8: 0x8fa30108  lw          $v1, 0x108($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 264), ctx->pc = 0x3238A8u)))));
        // 0x3238ac: 0x8fa40104  lw          $a0, 0x104($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 260), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3238ACu)))));
        // 0x3238b0: 0xae230040  sw          $v1, 0x40($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 64), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3238B0u);
        // 0x3238b4: 0x60402d  daddu       $t0, $v1, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3238b8: 0x80382d  daddu       $a3, $a0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3238bc: 0xae220038  sw          $v0, 0x38($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 56), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3238BCu);
        // 0x3238c0: 0xae24003c  sw          $a0, 0x3C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 60), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3238C0u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3238c4: 0xc0c9fc0  jal         func_327F00
    SET_GPR_U32(ctx, 31, 0x3238CCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3238C4u;
    // 0x3238c8: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x3238c8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00327F00_0x327f00, 0x327f00u, 0x3238ccu)) {
        return;
    }
label_3238cc:
    // 0x3238cc: 0xc0ca026  jal         func_328098
    SET_GPR_U32(ctx, 31, 0x3238D4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3238CCu;
    // 0x3238d0: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x3238d0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328098_0x328098, 0x328098u, 0x3238d4u)) {
        return;
    }
label_3238d4:
    // 0x3238d4: 0x24030004  addiu       $v1, $zero, 0x4
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3238d8: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3238d8u;
    {
        const bool branch_taken_0x3238d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3238d8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3238D8u;
            // 0x3238dc: 0x8fa40108  lw          $a0, 0x108($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 264), 0x3238dcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3238F0u;
            goto label_3238f0;
        }
    }
    // 0x3238e0: 0xc0ca006  jal         func_328018
    SET_GPR_U32(ctx, 31, 0x3238E8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3238E0u;
    // 0x3238e4: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x3238e4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328018_0x328018, 0x328018u, 0x3238e8u)) {
        return;
    }
    ctx->pc = 0x3238E8u;
label_3238e8:
    // 0x3238e8: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3238e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3238ec: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x3238e8) {
            ctx->pc = 0x323900u;
            goto label_323900;
        }
    }
    ctx->pc = 0x3238F0u;
label_3238f0:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3238f0: 0x102d  daddu       $v0, $zero, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3238f4: 0x8fa3010c  lw          $v1, 0x10C($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 268), ctx->pc = 0x3238F4u)))));
        // 0x3238f8: 0xae24000c  sw          $a0, 0xC($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), GPR_U32(ctx, 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3238F8u);
        // 0x3238fc: 0xae230010  sw          $v1, 0x10($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3238FCu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_323900:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x323900: 0xdfb00110  ld          $s0, 0x110($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), ctx->pc = 0x323900u));
        // 0x323904: 0xdfb10118  ld          $s1, 0x118($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 280), ctx->pc = 0x323904u));
        // 0x323908: 0xdfbf0120  ld          $ra, 0x120($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), ctx->pc = 0x323908u));
    }
    // 0x32390c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x323910: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32390Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x323914: 0x0  nop
    // NOP
    ctx->pc = 0x323918u;
}