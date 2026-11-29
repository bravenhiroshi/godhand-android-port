#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: setPlayable__9cEventEnv
// Address: 0x7ae320 - 0x7ae378
void setPlayable__9cEventEnv_0x7ae320(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("setPlayable__9cEventEnv_0x7ae320");
#endif

    if (__builtin_expect(ctx->pc != 0x7ae320u, 0)) {
        switch (ctx->pc) {
            case 0x7ae330u: goto label_7ae330;
            default: break;
        }
    }


    ctx->pc = 0x7ae320u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7ae320: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x7ae324: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AE324u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7ae328: 0xc1ebb0e  jal         func_7AEC38
    SET_GPR_U32(ctx, 31, 0x7AE330u);
    if (!runtime->callDirectStatic(rdram, ctx, &debugIsToolMode__C9cEventEnv_0x7aec38, 0x7AEC38u, 0x7AE330u)) {
        return;
    }
label_7ae330:
    // 0x7ae330: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7ae330u;
    {
        const bool branch_taken_0x7ae330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AE334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE330u;
        // 0x7ae334: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7ae334u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae330) {
            ctx->pc = 0x7AE36Cu;
            goto label_7ae36c;
        }
    }
    ctx->pc = 0x7AE338u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        // 0x7ae338: 0x3c060074  lui         $a2, 0x74
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x7ae33c: 0x3c04fdff  lui         $a0, 0xFDFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65023 << 16)))));
        // 0x7ae340: 0x24c77a84  addiu       $a3, $a2, 0x7A84
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 31364)))));
        // 0x7ae344: 0x8cc57a84  lw          $a1, 0x7A84($a2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A84u)))));
        // 0x7ae348: 0x8ce3fff4  lw          $v1, -0xC($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A78u)))));
        // 0x7ae34c: 0x3c02bfff  lui         $v0, 0xBFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49151 << 16)))));
        // 0x7ae350: 0x3484ffff  ori         $a0, $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)65535));
        // 0x7ae354: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x7ae358: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        // 0x7ae35c: 0xa22824  and         $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & bb_r2));
        // 0x7ae360: 0x34630010  ori         $v1, $v1, 0x10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)16));
        // 0x7ae364: 0xacc57a84  sw          $a1, 0x7A84($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 31364), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x7AE364u);
        // 0x7ae368: 0xace3fff4  sw          $v1, -0xC($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4294967284), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x7AE368u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_7ae36c:
    // 0x7ae36c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7ae370: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE36Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7ae374: 0x0  nop
    // NOP
    ctx->pc = 0x7ae378u;
}
} // namespace gh_event
