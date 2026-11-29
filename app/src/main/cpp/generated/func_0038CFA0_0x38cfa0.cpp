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

// Function: func_0038CFA0
// Address: 0x38cfa0 - 0x38cfc0
void func_0038CFA0_0x38cfa0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0038CFA0_0x38cfa0");
#endif

    if (__builtin_expect(ctx->pc != 0x38cfa0u, 0)) {
        switch (ctx->pc) {
            case 0x38cfb0u: goto label_38cfb0;
            default: break;
        }
    }

    ctx->pc = 0x38cfa0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38cfa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x38cfa4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38CFA4u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x38cfa8: 0xc0e3396  jal         func_38CE58
    SET_GPR_U32(ctx, 31, 0x38CFB0u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_flush_all_0x38ce58, 0x38ce58u, 0x38cfb0u)) {
        return;
    }
label_38cfb0:
    // 0x38cfb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x38cfb0u));
    // 0x38cfb4: 0x80e33d0  j           func_38CF40
    // 0x38cfb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x38CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CF40u, 0x38CFB4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x38cfbc: 0x0  nop
    // NOP
    ctx->pc = 0x38cfc0u;
}