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

// Function: _sceSDC
// Address: 0x3b0468 - 0x3b0510
void _sceSDC_0x3b0468(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_sceSDC_0x3b0468");
#endif

    if (__builtin_expect(ctx->pc != 0x3b0468u, 0)) {
        switch (ctx->pc) {
            case 0x3b0478u: goto label_3b0478;
            default: break;
        }
    }

    ctx->pc = 0x3b0468u;

    {
        uint64_t bb_r7 = 0;
        // 0x3b0468: 0x3c07ffff  lui         $a3, 0xFFFF
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x3b046c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b0470: 0x34e7f000  ori         $a3, $a3, 0xF000
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | (uint64_t)(uint16_t)61440));
        // 0x3b0474: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_3b0478:
    {
        uint64_t bb_r2 = 0;
        // 0x3b0478: 0xf  sync
        // SYNC instruction - memory barrier
    // In recompiled code, we don't need explicit memory barriers
        // 0x3b047c: 0xbcd00000  cache       0x10, 0x0($a2)
        // CACHE instruction (ignored)
        // 0x3b0480: 0xf  sync
        // SYNC instruction - memory barrier
    // In recompiled code, we don't need explicit memory barriers
        // 0x3b0484: 0x4002e000  mfc0        $v0, TagLo
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ctx->cop0_taglo))));
        // 0x3b0488: 0x471024  and         $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 7)));
        // 0x3b048c: 0x461021  addu        $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 6))))));
        // 0x3b0490: 0xa2182b  sltu        $v1, $a1, $v0
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)bb_r2) ? 1 : 0);
        // 0x3b0494: 0x44102b  sltu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3b0498: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3b0498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b0498) {
            ctx->pc = 0x3B04B4u;
            goto label_3b04b4;
        }
    }
    ctx->pc = 0x3B04A0u;
    // 0x3b04a0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3b04a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b04a0) {
            ctx->pc = 0x3B04B4u;
            goto label_3b04b4;
        }
    }
    // 0x3b04a8: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x3b04ac: 0xbcd40000  cache       0x14, 0x0($a2)
    // CACHE instruction (ignored)
    // 0x3b04b0: 0xf  sync
    ctx->pc = 0x3b04b0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_3b04b4:
    {
        uint64_t bb_r2 = 0;
        // 0x3b04b4: 0xf  sync
        // SYNC instruction - memory barrier
    // In recompiled code, we don't need explicit memory barriers
        // 0x3b04b8: 0xbcd00001  cache       0x10, 0x1($a2)
        // CACHE instruction (ignored)
        // 0x3b04bc: 0xf  sync
        // SYNC instruction - memory barrier
    // In recompiled code, we don't need explicit memory barriers
        // 0x3b04c0: 0x4002e000  mfc0        $v0, TagLo
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ctx->cop0_taglo))));
        // 0x3b04c4: 0x471024  and         $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 7)));
        // 0x3b04c8: 0x461021  addu        $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 6))))));
        // 0x3b04cc: 0xa2182b  sltu        $v1, $a1, $v0
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)bb_r2) ? 1 : 0);
        // 0x3b04d0: 0x44102b  sltu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3b04d4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3b04d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b04d4) {
            ctx->pc = 0x3B04F0u;
            goto label_3b04f0;
        }
    }
    ctx->pc = 0x3B04DCu;
    // 0x3b04dc: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3b04dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b04dc) {
            ctx->pc = 0x3B04F0u;
            goto label_3b04f0;
        }
    }
    // 0x3b04e4: 0xf  sync
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x3b04e8: 0xbcd40001  cache       0x14, 0x1($a2)
    // CACHE instruction (ignored)
    // 0x3b04ec: 0xf  sync
    ctx->pc = 0x3b04ecu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_3b04f0:
    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x3b04f0: 0xf  sync
        // SYNC instruction - memory barrier
    // In recompiled code, we don't need explicit memory barriers
        // 0x3b04f4: 0x24c60040  addiu       $a2, $a2, 0x40
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 64)))));
        // 0x3b04f8: 0x28c21000  slti        $v0, $a2, 0x1000
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)(int32_t)4096) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3b04fc: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    {
        const bool branch_taken_0x3b04fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b04fc) {
            ctx->pc = 0x3B0478u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b0478;
        }
    }
    ctx->pc = 0x3B0504u;
    // 0x3b0504: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3b050c: 0x0  nop
    // NOP
    ctx->pc = 0x3b0510u;
}