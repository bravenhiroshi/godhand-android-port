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

// Function: FindAndForwardEntry_3059A8
// Address: 0x3059a8 - 0x305a18
void FindAndForwardEntry_3059A8_0x3059a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FindAndForwardEntry_3059A8_0x3059a8");
#endif

    if (__builtin_expect(ctx->pc != 0x3059a8u, 0)) {
        switch (ctx->pc) {
            case 0x3059d8u: goto label_3059d8;
            case 0x3059ecu: goto label_3059ec;
            case 0x3059fcu: goto label_3059fc;
            default: break;
        }
    }

    ctx->pc = 0x3059a8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3059a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x3059ac: 0x24020005  addiu       $v0, $zero, 0x5
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x3059b0: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3059B0u);
        // 0x3059b4: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3059B4u);
        // 0x3059b8: 0xa0802d  daddu       $s0, $a1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3059bc: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3059BCu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3059c0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3059c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        // 0x3059c4: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3059c0) {
            ctx->pc = 0x3059D0u;
            goto label_3059d0;
        }
    }
    ctx->pc = 0x3059C8u;
    // 0x3059c8: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x3059c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3059cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3059c8) {
            ctx->pc = 0x3059FCu;
            goto label_3059fc;
        }
    }
label_3059d0:
    // 0x3059d0: 0xc0c1636  jal         func_3058D8
    SET_GPR_U32(ctx, 31, 0x3059D8u);
    // 0x3059d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003058D8_0x3058d8, 0x3058d8u, 0x3059d8u)) {
        return;
    }
    ctx->pc = 0x3059D8u;
label_3059d8:
    // 0x3059d8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3059d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3059dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3059d8) {
            ctx->pc = 0x3059F4u;
            goto label_3059f4;
        }
    }
    // 0x3059e0: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3059e4: 0xc0c14f0  jal         func_3053C0
    SET_GPR_U32(ctx, 31, 0x3059ECu);
    // 0x3059e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getEffTypeString_0x3053c0, 0x3053c0u, 0x3059ecu)) {
        return;
    }
    ctx->pc = 0x3059ECu;
label_3059ec:
    // 0x3059ec: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3059ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3059f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3059ec) {
            ctx->pc = 0x3059FCu;
            goto label_3059fc;
        }
    }
label_3059f4:
    // 0x3059f4: 0xc0c1616  jal         func_305858
    SET_GPR_U32(ctx, 31, 0x3059FCu);
    // 0x3059f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00305858_0x305858, 0x305858u, 0x3059fcu)) {
        return;
    }
    ctx->pc = 0x3059FCu;
label_3059fc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3059fc: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x3059FCu));
        // 0x305a00: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x305A00u));
        // 0x305a04: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x305A04u));
    }
    // 0x305a08: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x305a0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305A08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x305A10u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x305a10: 0x27bd0090  addiu       $sp, $sp, 0x90
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 144)))));
        // 0x305a14: 0x0  nop
        // NOP
        ctx->pc = 0x305a18u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}