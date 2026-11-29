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

// Function: func_003B9E60
// Address: 0x3b9e60 - 0x3b9eb0
void func_003B9E60_0x3b9e60(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003B9E60_0x3b9e60");
#endif

    if (__builtin_expect(ctx->pc != 0x3b9e60u, 0)) {
        switch (ctx->pc) {
            case 0x3b9e94u: goto label_3b9e94;
            default: break;
        }
    }

    ctx->pc = 0x3b9e60u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b9e60: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x3b9e64: 0x3c020040  lui         $v0, 0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64 << 16)))));
        // 0x3b9e68: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B9E68u);
        // 0x3b9e6c: 0x2450c7a8  addiu       $s0, $v0, -0x3858
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294952872)))));
        // 0x3b9e70: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3FC7A8u)))));
        // 0x3b9e74: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3b9e78: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x3b9e78u;
    {
        const bool branch_taken_0x3b9e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3B9E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9E78u;
        // 0x3b9e7c: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31), 0x3b9e7cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9e78) {
            ctx->pc = 0x3B9E98u;
            goto label_3b9e98;
        }
    }
    ctx->pc = 0x3B9E80u;
    {
        uint64_t bb_r4 = 0;
        // 0x3b9e80: 0x3c040040  lui         $a0, 0x40
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64 << 16)))));
        // 0x3b9e84: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b9e88: 0x2484c7b8  addiu       $a0, $a0, -0x3848
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294952888)))));
        // 0x3b9e8c: 0xc0e94bc  jal         func_3A52F0
        SET_GPR_U32(ctx, 31, 0x3B9E94u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b9e90: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x3b9e94u)) {
        return;
    }
label_3b9e94:
    // 0x3b9e94: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3b9e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x3b9e94u));
label_3b9e98:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b9e98: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x3b9e9c: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B9E9Cu));
        // 0x3b9ea0: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B9EA0u);
        // 0x3b9ea4: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B9EA4u)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3b9ea8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b9eac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9EB0u;
}