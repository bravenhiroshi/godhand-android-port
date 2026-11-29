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

// Function: func_0016BC78
// Address: 0x16bc78 - 0x16bca0
void func_0016BC78_0x16bc78(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0016BC78_0x16bc78");
#endif

    if (__builtin_expect(ctx->pc != 0x16bc78u, 0)) {
        switch (ctx->pc) {
            case 0x16bc90u: goto label_16bc90;
            default: break;
        }
    }

    ctx->pc = 0x16bc78u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x16bc78: 0x3c020060  lui         $v0, 0x60
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
        // 0x16bc7c: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x16bc80: 0x8c45ec68  lw          $a1, -0x1398($v0)
        SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5FEC68u));
        // 0x16bc84: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16BC84u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x16bc88: 0xc05ac7e  jal         func_16B1F8
    SET_GPR_U32(ctx, 31, 0x16BC90u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0016B1F8_0x16b1f8, 0x16b1f8u, 0x16bc90u)) {
        return;
    }
label_16bc90:
    // 0x16bc90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16bc90u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x16bc90u));
    // 0x16bc94: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x16bc98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BC94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x16bc9c: 0x0  nop
    // NOP
    ctx->pc = 0x16bca0u;
}