#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r503_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r503
{
// Function: R503Move__Fv
// Address: 0x799300 - 0x799328
void R503Move__Fv_0x799300(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("R503Move__Fv_0x799300");
#endif

    if (__builtin_expect(ctx->pc != 0x799300u, 0)) {
        switch (ctx->pc) {
            case 0x79931cu: goto label_79931c;
            default: break;
        }
    }


    ctx->pc = 0x799300u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799300: 0x3c02007a  lui         $v0, 0x7A
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
        // 0x799304: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x799308: 0x8c44a044  lw          $a0, -0x5FBC($v0)
        SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x79A044u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79930c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x79930cu;
    {
        const bool branch_taken_0x79930c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x799310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79930Cu;
        // 0x799310: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x799310u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79930c) {
            ctx->pc = 0x79931Cu;
            goto label_79931c;
        }
    }
    // 0x799314: 0xc1e650a  jal         func_799428
    SET_GPR_U32(ctx, 31, 0x79931Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Move__5cR503_0x799428, 0x799428u, 0x79931Cu)) {
        return;
    }
label_79931c:
    // 0x79931c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79931cu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x79931cu));
    // 0x799320: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799324: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799328u;
}
} // namespace gh_r503
