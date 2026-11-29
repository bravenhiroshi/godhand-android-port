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

// Function: func_00201840
// Address: 0x201840 - 0x2018d0
void func_00201840_0x201840(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00201840_0x201840");
#endif

    if (__builtin_expect(ctx->pc != 0x201840u, 0)) {
        switch (ctx->pc) {
            case 0x201864u: goto label_201864;
            case 0x20187cu: goto label_20187c;
            case 0x201890u: goto label_201890;
            case 0x2018acu: goto label_2018ac;
            case 0x2018bcu: goto label_2018bc;
            default: break;
        }
    }

    ctx->pc = 0x201840u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x201840: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x201844: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x201844u);
        // 0x201848: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x201848u);
        // 0x20184c: 0xa0802d  daddu       $s0, $a1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x201850: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x201850u);
        // 0x201854: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x201858: 0x202d  daddu       $a0, $zero, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x20185c: 0xc0c8e46  jal         func_323918
    SET_GPR_U32(ctx, 31, 0x201864u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20185Cu;
    // 0x201860: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x201860u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00323918_0x323918, 0x323918u, 0x201864u)) {
        return;
    }
label_201864:
    // 0x201864: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x201864u;
    {
        const bool branch_taken_0x201864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x201868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201864u;
        // 0x201868: 0xae020084  sw          $v0, 0x84($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 2), 0x201868u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x201864) {
            ctx->pc = 0x201898u;
            goto label_201898;
        }
    }
    // 0x20186c: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x20186cu));
    // 0x201870: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201874: 0xc0e94bc  jal         func_3A52F0
    SET_GPR_U32(ctx, 31, 0x20187Cu);
    // 0x201878: 0x24060088  addiu       $a2, $zero, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x20187cu)) {
        return;
    }
    ctx->pc = 0x20187Cu;
label_20187c:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20187c: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x201880: 0xae200000  sw          $zero, 0x0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x201880u);
        // 0x201884: 0xae231108  sw          $v1, 0x1108($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4360), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x201884u);
        // 0x201888: 0xc0804a4  jal         func_201290
        SET_GPR_U32(ctx, 31, 0x201890u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x20188c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00201290_0x201290, 0x201290u, 0x201890u)) {
        return;
    }
label_201890:
    // 0x201890: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x201890u;
    {
        const bool branch_taken_0x201890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201890u;
        // 0x201894: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x201894u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201890) {
            ctx->pc = 0x2018C0u;
            goto label_2018c0;
        }
    }
label_201898:
    // 0x201898: 0x8e050070  lw          $a1, 0x70($s0)
    ctx->pc = 0x201898u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 112), 0x201898u));
    // 0x20189c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x20189c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x2018a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x20189c) {
            ctx->pc = 0x2018ACu;
            goto label_2018ac;
        }
    }
    // 0x2018a4: 0xc0c9096  jal         func_324258
    SET_GPR_U32(ctx, 31, 0x2018ACu);
    // 0x2018a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00324258_0x324258, 0x324258u, 0x2018acu)) {
        return;
    }
    ctx->pc = 0x2018ACu;
label_2018ac:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2018ac: 0x8e060080  lw          $a2, 0x80($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 128), ctx->pc = 0x2018ACu));
        // 0x2018b0: 0x8e040084  lw          $a0, 0x84($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 132), ctx->pc = 0x2018B0u));
    }
    // 0x2018b4: 0xc0c8fa0  jal         func_323E80
    SET_GPR_U32(ctx, 31, 0x2018BCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2018B4u;
    // 0x2018b8: 0x8e050074  lw          $a1, 0x74($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 116), 0x2018b8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00323E80_0x323e80, 0x323e80u, 0x2018bcu)) {
        return;
    }
label_2018bc:
    // 0x2018bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2018bcu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2018bcu));
label_2018c0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2018c0: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2018C0u));
        // 0x2018c4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2018C4u));
    }
    // 0x2018c8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2018cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2018C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2018D0u;
}