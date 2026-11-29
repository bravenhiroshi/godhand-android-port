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

// Function: func_00344680
// Address: 0x344680 - 0x3446d0
void func_00344680_0x344680(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00344680_0x344680");
#endif

    if (__builtin_expect(ctx->pc != 0x344680u, 0)) {
        switch (ctx->pc) {
            case 0x3446a4u: goto label_3446a4;
            case 0x3446b8u: goto label_3446b8;
            default: break;
        }
    }

    ctx->pc = 0x344680u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x344680: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x344684: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x344684u);
        // 0x344688: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34468c: 0xffbf0008  sd          $ra, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34468Cu);
        // 0x344690: 0x8e0201ec  lw          $v0, 0x1EC($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 492), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x344690u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x344694: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x344694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x344698: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x344694) {
            ctx->pc = 0x3446B0u;
            goto label_3446b0;
        }
    }
    // 0x34469c: 0xc0d11b4  jal         func_3446D0
    SET_GPR_U32(ctx, 31, 0x3446A4u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003446D0_0x3446d0, 0x3446d0u, 0x3446a4u)) {
        return;
    }
    ctx->pc = 0x3446A4u;
label_3446a4:
    // 0x3446a4: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3446a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3446a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3446a4) {
            ctx->pc = 0x3446BCu;
            goto label_3446bc;
        }
    }
    // 0x3446ac: 0x0  nop
    // NOP
label_3446b0:
    // 0x3446b0: 0xc0d11b6  jal         func_3446D8
    SET_GPR_U32(ctx, 31, 0x3446B8u);
    // 0x3446b4: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &mwsfcre_UsrFree_0x3446d8, 0x3446d8u, 0x3446b8u)) {
        return;
    }
label_3446b8:
    // 0x3446b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3446b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3446bc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3446bc: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3446BCu));
        // 0x3446c0: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x3446C0u));
    }
    // 0x3446c4: 0x80d11e0  j           func_344780
    // 0x3446c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x344780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344780u, 0x3446C4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x3446cc: 0x0  nop
    // NOP
    ctx->pc = 0x3446d0u;
}