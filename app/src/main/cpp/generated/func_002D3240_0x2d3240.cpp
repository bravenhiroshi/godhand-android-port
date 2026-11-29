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

// Function: func_002D3240
// Address: 0x2d3240 - 0x2d3278
void func_002D3240_0x2d3240(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002D3240_0x2d3240");
#endif

    ctx->pc = 0x2d3240u;

    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2d3240: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x2d3244: 0xac860008  sw          $a2, 0x8($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), GPR_U32(ctx, 6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D3244u);
        // 0x2d3248: 0xac820000  sw          $v0, 0x0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D3248u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2d324c: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2d324cu;
    {
        const bool branch_taken_0x2d324c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D3250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D324Cu;
        // 0x2d3250: 0xac850004  sw          $a1, 0x4($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5), 0x2d3250u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d324c) {
            ctx->pc = 0x2D3260u;
            goto label_2d3260;
        }
    }
    // 0x2d3254: 0xac87000c  sw          $a3, 0xC($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 7), 0x2d3254u);
    // 0x2d3258: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2d3258u;
    {
        const bool branch_taken_0x2d3258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D325Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3258u;
        // 0x2d325c: 0xac80006c  sw          $zero, 0x6C($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 108), GPR_U32(ctx, 0), 0x2d325cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3258) {
            ctx->pc = 0x2D3268u;
            goto label_2d3268;
        }
    }
    ctx->pc = 0x2D3260u;
label_2d3260:
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2d3260: 0xac87006c  sw          $a3, 0x6C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 108), GPR_U32(ctx, 7), ctx->pc = 0x2D3260u);
        // 0x2d3264: 0xac80000c  sw          $zero, 0xC($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), GPR_U32(ctx, 0), ctx->pc = 0x2D3264u);
    }
label_2d3268:
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2d3268: 0xac890080  sw          $t1, 0x80($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 128), GPR_U32(ctx, 9), ctx->pc = 0x2D3268u);
        // 0x2d326c: 0xac880074  sw          $t0, 0x74($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 116), GPR_U32(ctx, 8), ctx->pc = 0x2D326Cu);
    }
    // 0x2d3270: 0x3e00008  jr          $ra
    ctx->pc = 0x2d3270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3270u;
        // 0x2d3274: 0xac800070  sw          $zero, 0x70($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 112), GPR_U32(ctx, 0), 0x2d3274u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3278u;
}