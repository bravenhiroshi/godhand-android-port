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

// Function: cDamageUnit_SetDamageCollActive
// Address: 0x1fd668 - 0x1fd6b8
void cDamageUnit_SetDamageCollActive_0x1fd668(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cDamageUnit_SetDamageCollActive_0x1fd668");
#endif

    if (__builtin_expect(ctx->pc != 0x1fd668u, 0)) {
        switch (ctx->pc) {
            case 0x1fd680u: goto label_1fd680;
            default: break;
        }
    }


    // 0x1fd668: 0x8c84003c  lw          $a0, 0x3C($a0)
    ctx->pc = 0x1fd668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 60), 0x1fd668u));
    // 0x1fd66c: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x1fd66c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x1fd670: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1fd66c) {
            ctx->pc = 0x1FD6ACu;
            goto label_1fd6ac;
        }
    }
    ctx->pc = 0x1FD674u;
    {
        uint64_t bb_r6 = 0;
        // 0x1fd674: 0x3c06ffff  lui         $a2, 0xFFFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x1fd678: 0x34c6fffd  ori         $a2, $a2, 0xFFFD
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)65533));
        // 0x1fd67c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_1fd680:
    // 0x1fd680: 0x14a70004  bne         $a1, $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1fd680u;
    {
        const bool branch_taken_0x1fd680 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 7));
        ctx->pc = 0x1FD684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD680u;
        // 0x1fd684: 0x8c830028  lw          $v1, 0x28($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 40), 0x1fd684u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd680) {
            ctx->pc = 0x1FD694u;
            goto label_1fd694;
        }
    }
    // 0x1fd688: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1fd688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x1fd688u));
    // 0x1fd68c: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1fd68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1fd690: 0x34420002  ori         $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
        if (branch_taken_0x1fd68c) {
            ctx->pc = 0x1FD69Cu;
            goto label_1fd69c;
        }
    }
    ctx->pc = 0x1FD694u;
label_1fd694:
    {
        uint64_t bb_r2 = 0;
        // 0x1fd694: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), ctx->pc = 0x1FD694u)))));
        // 0x1fd698: 0x461024  and         $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 6)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1fd69c:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1fd69c: 0xac620000  sw          $v0, 0x0($v1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2), ctx->pc = 0x1FD69Cu);
        // 0x1fd6a0: 0x8c840024  lw          $a0, 0x24($a0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 36), ctx->pc = 0x1FD6A0u)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1fd6a4: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x1fd6a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd6a4) {
            ctx->pc = 0x1FD680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fd680;
        }
    }
    ctx->pc = 0x1FD6ACu;
label_1fd6ac:
    // 0x1fd6ac: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD6ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1fd6b4: 0x0  nop
    // NOP
    ctx->pc = 0x1fd6b8u;
}