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

// Function: _InitSys
// Address: 0x32af88 - 0x32afb0
void ps2__InitSys_0x32af88(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2__InitSys_0x32af88");
#endif

    if (__builtin_expect(ctx->pc != 0x32af88u, 0)) {
        switch (ctx->pc) {
            case 0x32af98u: goto label_32af98;
            case 0x32afa0u: goto label_32afa0;
            default: break;
        }
    }

    ctx->pc = 0x32af88u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32af88: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x32af8c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32AF8Cu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x32af90: 0xc0cf9aa  jal         func_33E6A8
    SET_GPR_U32(ctx, 31, 0x32AF98u);
    if (!runtime->callDirectStatic(rdram, ctx, &NoOp_33E6A8_0x33e6a8, 0x33e6a8u, 0x32af98u)) {
        return;
    }
label_32af98:
    // 0x32af98: 0xc0cabec  jal         func_32AFB0
    SET_GPR_U32(ctx, 31, 0x32AFA0u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032AFB0_0x32afb0, 0x32afb0u, 0x32afa0u)) {
        return;
    }
label_32afa0:
    // 0x32afa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x32afa0u));
    // 0x32afa4: 0x80cf9ac  j           func_33E6B0
    // 0x32afa8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x33E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33E6B0u, 0x32AFA4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x32afac: 0x0  nop
    // NOP
    ctx->pc = 0x32afb0u;
}