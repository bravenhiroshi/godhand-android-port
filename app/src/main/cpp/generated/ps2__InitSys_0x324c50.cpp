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
// Address: 0x324c50 - 0x324c78
void ps2__InitSys_0x324c50(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2__InitSys_0x324c50");
#endif

    if (__builtin_expect(ctx->pc != 0x324c50u, 0)) {
        switch (ctx->pc) {
            case 0x324c60u: goto label_324c60;
            case 0x324c68u: goto label_324c68;
            default: break;
        }
    }

    ctx->pc = 0x324c50u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x324c50: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x324c54: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x324C54u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x324c58: 0xc0cf9aa  jal         func_33E6A8
    SET_GPR_U32(ctx, 31, 0x324C60u);
    if (!runtime->callDirectStatic(rdram, ctx, &NoOp_33E6A8_0x33e6a8, 0x33e6a8u, 0x324c60u)) {
        return;
    }
label_324c60:
    // 0x324c60: 0xc0c931e  jal         func_324C78
    SET_GPR_U32(ctx, 31, 0x324C68u);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward335A18_324C78_0x324c78, 0x324c78u, 0x324c68u)) {
        return;
    }
label_324c68:
    // 0x324c68: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x324c68u));
    // 0x324c6c: 0x80cf9ac  j           func_33E6B0
    // 0x324c70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x33E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33E6B0u, 0x324C6Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x324c74: 0x0  nop
    // NOP
    ctx->pc = 0x324c78u;
}