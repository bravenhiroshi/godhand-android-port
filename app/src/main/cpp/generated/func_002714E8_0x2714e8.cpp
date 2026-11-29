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

// Function: func_002714E8
// Address: 0x2714e8 - 0x271518
void func_002714E8_0x2714e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002714E8_0x2714e8");
#endif

    if (__builtin_expect(ctx->pc != 0x2714e8u, 0)) {
        switch (ctx->pc) {
            case 0x271508u: goto label_271508;
            default: break;
        }
    }

    ctx->pc = 0x2714e8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2714e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x2714ec: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2714ECu);
        // 0x2714f0: 0x8c861860  lw          $a2, 0x1860($a0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 6240), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2714F0u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2714f4: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2714f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x2714f8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2714f4) {
            ctx->pc = 0x271508u;
            goto label_271508;
        }
    }
    ctx->pc = 0x2714FCu;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2714fc: 0x8c840564  lw          $a0, 0x564($a0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1380), ctx->pc = 0x2714FCu)))));
        // 0x271500: 0xc0b7e18  jal         func_2DF860
        SET_GPR_U32(ctx, 31, 0x271508u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x271504: 0x24a717e0  addiu       $a3, $a1, 0x17E0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 6112));
    if (!runtime->callDirectStatic(rdram, ctx, &EmClothMove_0x2df860, 0x2df860u, 0x271508u)) {
        return;
    }
label_271508:
    // 0x271508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x271508u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x271508u));
    // 0x27150c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x271510: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27150Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x271514: 0x0  nop
    // NOP
    ctx->pc = 0x271518u;
}