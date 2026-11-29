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

// Function: func_003B7380
// Address: 0x3b7380 - 0x3b7400
void func_003B7380_0x3b7380(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003B7380_0x3b7380");
#endif

    if (__builtin_expect(ctx->pc != 0x3b7380u, 0)) {
        switch (ctx->pc) {
            case 0x3b7398u: goto label_3b7398;
            case 0x3b73a4u: goto label_3b73a4;
            case 0x3b73b4u: goto label_3b73b4;
            default: break;
        }
    }

    ctx->pc = 0x3b7380u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x3b7380: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x3b7384: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B7384u);
        // 0x3b7388: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B7388u);
        // 0x3b738c: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B738Cu);
        // 0x3b7390: 0xc0ed8e8  jal         func_3B63A0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x3B7398u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x3b7394: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &DIntr_0x3b63a0, 0x3b63a0u, 0x3b7398u)) {
        return;
    }
label_3b7398:
    // 0x3b7398: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b739c: 0xc0edcb4  jal         func_3B72D0
    SET_GPR_U32(ctx, 31, 0x3B73A4u);
    // 0x3b73a0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &iStartTimerCounter_0x3b72d0, 0x3b72d0u, 0x3b73a4u)) {
        return;
    }
    ctx->pc = 0x3B73A4u;
label_3b73a4:
    // 0x3b73a4: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3b73a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x3b73a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b73a4) {
            ctx->pc = 0x3B73B4u;
            goto label_3b73b4;
        }
    }
    // 0x3b73ac: 0xc0ed8fc  jal         func_3B63F0
    SET_GPR_U32(ctx, 31, 0x3B73B4u);
    if (!runtime->callDirectStatic(rdram, ctx, &EIntr_0x3b63f0, 0x3b63f0u, 0x3b73b4u)) {
        return;
    }
    ctx->pc = 0x3B73B4u;
label_3b73b4:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b73b4: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b73b8: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3B73B8u));
        // 0x3b73bc: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3B73BCu));
        // 0x3b73c0: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3B73C0u)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3b73c4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b73c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B73C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B73CCu;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b73cc: 0x0  nop
        // NOP
        // 0x3b73d0: 0x27bd0040  addiu       $sp, $sp, 0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x3b73d4: 0x0  nop
        // NOP
        // 0x3b73d8: 0x27bd0030  addiu       $sp, $sp, 0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x3b73dc: 0x0  nop
        // NOP
        // 0x3b73e0: 0x27bd0050  addiu       $sp, $sp, 0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80)))));
        // 0x3b73e4: 0x0  nop
        // NOP
        // 0x3b73e8: 0x27bd0030  addiu       $sp, $sp, 0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x3b73ec: 0x0  nop
        // NOP
        // 0x3b73f0: 0x27bd0030  addiu       $sp, $sp, 0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x3b73f4: 0x0  nop
        // NOP
        // 0x3b73f8: 0x27bd0030  addiu       $sp, $sp, 0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x3b73fc: 0x0  nop
        // NOP
        ctx->pc = 0x3b7400u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}