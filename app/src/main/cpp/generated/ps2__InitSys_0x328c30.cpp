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
// Address: 0x328c30 - 0x328c58
void ps2__InitSys_0x328c30(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2__InitSys_0x328c30");
#endif

    if (__builtin_expect(ctx->pc != 0x328c30u, 0)) {
        switch (ctx->pc) {
            case 0x328c40u: goto label_328c40;
            case 0x328c48u: goto label_328c48;
            default: break;
        }
    }

    ctx->pc = 0x328c30u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x328c30: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x328c34: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x328C34u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x328c38: 0xc0ca41c  jal         func_329070
    SET_GPR_U32(ctx, 31, 0x328C40u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3290_Tramp_0033E6A8_9070_0x329070, 0x329070u, 0x328c40u)) {
        return;
    }
label_328c40:
    // 0x328c40: 0xc0ca316  jal         func_328C58
    SET_GPR_U32(ctx, 31, 0x328C48u);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward330C88_328C58_0x328c58, 0x328c58u, 0x328c48u)) {
        return;
    }
label_328c48:
    // 0x328c48: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x328c48u));
    // 0x328c4c: 0x80ca422  j           func_329088
    // 0x328c50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x329088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329088u, 0x328C4Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x328c54: 0x0  nop
    // NOP
    ctx->pc = 0x328c58u;
}