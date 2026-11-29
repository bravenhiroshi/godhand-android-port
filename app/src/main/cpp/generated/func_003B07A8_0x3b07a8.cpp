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

// Function: func_003B07A8
// Address: 0x3b07a8 - 0x3b0810
void func_003B07A8_0x3b07a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003B07A8_0x3b07a8");
#endif

    if (__builtin_expect(ctx->pc != 0x3b07a8u, 0)) {
        switch (ctx->pc) {
            case 0x3b07d8u: goto label_3b07d8;
            case 0x3b07e0u: goto label_3b07e0;
            case 0x3b07f8u: goto label_3b07f8;
            default: break;
        }
    }

    ctx->pc = 0x3b07a8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b07a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x3b07ac: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B07ACu);
        // 0x3b07b0: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B07B0u);
        // 0x3b07b4: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b07b8: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B07B8u);
        // 0x3b07bc: 0x40106000  mfc0        $s0, Status
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ctx->cop0_status))));
        // 0x3b07c0: 0x3c020001  lui         $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x3b07c4: 0x2028024  and         $s0, $s0, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3b07c8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3b07c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b07c8) {
            ctx->pc = 0x3B07D8u;
            goto label_3b07d8;
        }
    }
    // 0x3b07d0: 0xc0ed8e8  jal         func_3B63A0
    SET_GPR_U32(ctx, 31, 0x3B07D8u);
    if (!runtime->callDirectStatic(rdram, ctx, &DIntr_0x3b63a0, 0x3b63a0u, 0x3b07d8u)) {
        return;
    }
label_3b07d8:
    // 0x3b07d8: 0xc0ebe84  jal         func_3AFA10
    SET_GPR_U32(ctx, 31, 0x3B07E0u);
    // 0x3b07dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &DisableDmac_0x3afa10, 0x3afa10u, 0x3b07e0u)) {
        return;
    }
label_3b07e0:
    // 0x3b07e0: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b07e4: 0xf  sync
    ctx->pc = 0x3b07e4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x3b07e8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3b07e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x3b07ec: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b07e8) {
            ctx->pc = 0x3B07FCu;
            goto label_3b07fc;
        }
    }
    // 0x3b07f0: 0xc0ed8fc  jal         func_3B63F0
    SET_GPR_U32(ctx, 31, 0x3B07F8u);
    if (!runtime->callDirectStatic(rdram, ctx, &EIntr_0x3b63f0, 0x3b63f0u, 0x3b07f8u)) {
        return;
    }
label_3b07f8:
    // 0x3b07f8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3b07f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b07fc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b07fc: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3B07FCu));
        // 0x3b0800: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3B0800u));
        // 0x3b0804: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3B0804u));
    }
    // 0x3b0808: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b080c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B0810u;
}