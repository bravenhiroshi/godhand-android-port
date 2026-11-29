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

// Function: func_002B2058
// Address: 0x2b2058 - 0x2b2080
void func_002B2058_0x2b2058(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002B2058_0x2b2058");
#endif

    if (__builtin_expect(ctx->pc != 0x2b2058u, 0)) {
        switch (ctx->pc) {
            case 0x2b206cu: goto label_2b206c;
            default: break;
        }
    }

    ctx->pc = 0x2b2058u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        float bb_f14 = ctx->f[14];
        // 0x2b2058: 0x460e6380  add.s       $f14, $f12, $f14
        bb_f14 = FPU_ADD_S(ctx->f[12], bb_f14);
        // 0x2b205c: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x2b2060: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[14] = bb_f14; ctx->pc = 0x2B2060u);
        // 0x2b2064: 0xc0ac7e0  jal         func_2B1F80
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2B206Cu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
        ctx->f[14] = bb_f14;
    }
    // 0x2b2068: 0x460f6bc0  add.s       $f15, $f13, $f15 (Delay Slot)
    ctx->f[15] = FPU_ADD_S(ctx->f[13], ctx->f[15]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B1F80_0x2b1f80, 0x2b1f80u, 0x2b206cu)) {
        return;
    }
label_2b206c:
    // 0x2b206c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b206cu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2b206cu));
    // 0x2b2070: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2b2074: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2b2078: 0xac820000  sw          $v0, 0x0($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2), 0x2b2078u);
    // 0x2b207c: 0x0  nop
    // NOP
    ctx->pc = 0x2b2080u;
}