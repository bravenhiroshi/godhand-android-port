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

// Function: func_003A9470
// Address: 0x3a9470 - 0x3a9498
void func_003A9470_0x3a9470(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003A9470_0x3a9470");
#endif

    if (__builtin_expect(ctx->pc != 0x3a9470u, 0)) {
        switch (ctx->pc) {
            case 0x3a9488u: goto label_3a9488;
            default: break;
        }
    }

    ctx->pc = 0x3a9470u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x3a9470: 0x3c020040  lui         $v0, 0x40
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        // 0x3a9474: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x3a9478: 0x8c46a62c  lw          $a2, -0x59D4($v0)
        SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x3FA62Cu));
        // 0x3a947c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A947Cu);
        // 0x3a9480: 0xc0ea526  jal         func_3A9498
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x3A9488u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x3a9484: 0x24c6005c  addiu       $a2, $a2, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 92));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A9498_0x3a9498, 0x3a9498u, 0x3a9488u)) {
        return;
    }
label_3a9488:
    // 0x3a9488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a9488u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3a9488u));
    // 0x3a948c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3a9490: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A948Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3a9494: 0x0  nop
    // NOP
    ctx->pc = 0x3a9498u;
}