#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "mcport_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_mcport
{
// Function: _$_16__ptmf_type_info
// Address: 0x7cb160 - 0x7cb180
void ps2____16__ptmf_type_info_0x7cb160(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2____16__ptmf_type_info_0x7cb160");
#endif

    if (__builtin_expect(ctx->pc != 0x7cb160u, 0)) {
        switch (ctx->pc) {
            case 0x7cb170u: goto label_7cb170;
            default: break;
        }
    }


    ctx->pc = 0x7cb160u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7cb160: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x7cb164: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CB164u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7cb168: 0xc1f25e6  jal         func_7C9798
    SET_GPR_U32(ctx, 31, 0x7CB170u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2____9type_info_0x7c9798, 0x7C9798u, 0x7CB170u)) {
        return;
    }
label_7cb170:
    // 0x7cb170: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cb170u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7cb170u));
    // 0x7cb174: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7cb178: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CB174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7cb17c: 0x0  nop
    // NOP
    ctx->pc = 0x7cb180u;
}
} // namespace gh_mcport
