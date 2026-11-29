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

// Function: __sseek
// Address: 0x3a6e60 - 0x3a6ec8
void ps2___sseek_0x3a6e60(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___sseek_0x3a6e60");
#endif

    if (__builtin_expect(ctx->pc != 0x3a6e60u, 0)) {
        switch (ctx->pc) {
            case 0x3a6e88u: goto label_3a6e88;
            default: break;
        }
    }

    ctx->pc = 0x3a6e60u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a6e60: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x3a6e64: 0xa0102d  daddu       $v0, $a1, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3a6e68: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6E68u);
        // 0x3a6e6c: 0xc0382d  daddu       $a3, $a2, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a6e70: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6E70u);
        // 0x3a6e74: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a6e78: 0x40302d  daddu       $a2, $v0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3a6e7c: 0x8e040054  lw          $a0, 0x54($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 84), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6E7Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3a6e80: 0xc0eb802  jal         func_3AE008
    SET_GPR_U32(ctx, 31, 0x3A6E88u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6E80u;
    // 0x3a6e84: 0x8605000e  lh          $a1, 0xE($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 14), 0x3a6e84u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003AE008_0x3ae008, 0x3ae008u, 0x3a6e88u)) {
        return;
    }
    ctx->pc = 0x3A6E88u;
label_3a6e88:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3a6e88: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a6e8c: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a6e90: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3a6e90u;
    {
        const bool branch_taken_0x3a6e90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x3A6E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6E90u;
        // 0x3a6e94: 0x9602000c  lhu         $v0, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x3a6e94u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6e90) {
            ctx->pc = 0x3A6EA0u;
            goto label_3a6ea0;
        }
    }
    ctx->pc = 0x3A6E98u;
    // 0x3a6e98: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3a6e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a6e9c: 0x3042efff  andi        $v0, $v0, 0xEFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)61439);
        if (branch_taken_0x3a6e98) {
            ctx->pc = 0x3A6EB0u;
            goto label_3a6eb0;
        }
    }
    ctx->pc = 0x3A6EA0u;
label_3a6ea0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x3a6ea0: 0x4183c  dsll32      $v1, $a0, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 4) << (32 + 0)));
        // 0x3a6ea4: 0x3183f  dsra32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> (32 + 0)));
        // 0x3a6ea8: 0xae030050  sw          $v1, 0x50($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 80), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A6EA8u);
        // 0x3a6eac: 0x34421000  ori         $v0, $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)4096));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3a6eb0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a6eb0: 0xa602000c  sh          $v0, 0xC($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)static_cast<uint32_t>(bb_r2), ctx->pc = 0x3A6EB0u);
        // 0x3a6eb4: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3A6EB4u));
        // 0x3a6eb8: 0x80102d  daddu       $v0, $a0, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3a6ebc: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3A6EBCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a6ec0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3a6ec4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A6EC8u;
}