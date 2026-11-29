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
// Function: __default_unexpected__Fv
// Address: 0x7c9e80 - 0x7c9e90
void ps2___default_unexpected__Fv_0x7c9e80(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___default_unexpected__Fv_0x7c9e80");
#endif

    ctx->pc = 0x7c9e80u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c9e80: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x7c9e84: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C9E84u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7c9e88: 0xc1f279a  jal         func_7C9E68
    SET_GPR_U32(ctx, 31, 0x7C9E90u);
    if (!runtime->callDirectStatic(rdram, ctx, &terminate__Fv_0x7c9e68, 0x7C9E68u, 0x7C9E90u)) {
        return;
    }
    ctx->pc = 0x7C9E90u;
}
} // namespace gh_mcport
