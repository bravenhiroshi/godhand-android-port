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

// Function: SetSequenceFlags_373810
// Address: 0x373810 - 0x373858
void SetSequenceFlags_373810_0x373810(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("SetSequenceFlags_373810_0x373810");
#endif

    if (__builtin_expect(ctx->pc != 0x373810u, 0)) {
        switch (ctx->pc) {
            case 0x37382cu: goto label_37382c;
            default: break;
        }
    }

    ctx->pc = 0x373810u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x373810: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x373814: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x373814u);
        // 0x373818: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x373818u);
        // 0x37381c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x373820: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x373820u);
        // 0x373824: 0xc0dce94  jal         func_373A50
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x37382Cu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x373828: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00373A50_0x373a50, 0x373a50u, 0x37382cu)) {
        return;
    }
label_37382c:
    // 0x37382c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x37382cu;
    {
        const bool branch_taken_0x37382c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37382c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37382Cu;
            // 0x373830: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x373830u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x373844u;
            goto label_373844;
        }
    }
    ctx->pc = 0x373834u;
    {
        uint64_t bb_r2 = 0;
        // 0x373834: 0x8e02004c  lw          $v0, 0x4C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 76), ctx->pc = 0x373834u)))));
        // 0x373838: 0x511025  or          $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 17)));
        // 0x37383c: 0xae02004c  sw          $v0, 0x4C($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 76), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37383Cu);
        // 0x373840: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x373840u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_373844:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x373844: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x373844u));
        // 0x373848: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x373848u));
    }
    // 0x37384c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x373850: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37384Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x373854: 0x0  nop
    // NOP
    ctx->pc = 0x373858u;
}