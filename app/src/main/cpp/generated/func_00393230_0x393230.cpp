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

// Function: func_00393230
// Address: 0x393230 - 0x393258
void func_00393230_0x393230(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00393230_0x393230");
#endif

    if (__builtin_expect(ctx->pc != 0x393230u, 0)) {
        switch (ctx->pc) {
            case 0x393248u: goto label_393248;
            default: break;
        }
    }

    ctx->pc = 0x393230u;

    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x393230: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x393234: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x393238: 0x6303f  dsra32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(bb_r6) >> (32 + 0)));
        // 0x39323c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39323Cu);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x393240: 0xc0ec0ba  jal         func_3B02E8
    SET_GPR_U32(ctx, 31, 0x393248u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393240u;
    // 0x393244: 0x8c840038  lw          $a0, 0x38($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 56), 0x393244u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &read_0x3b02e8, 0x3b02e8u, 0x393248u)) {
        return;
    }
label_393248:
    // 0x393248: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x393248u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x393248u));
    // 0x39324c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x393250: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39324Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x393254: 0x0  nop
    // NOP
    ctx->pc = 0x393258u;
}