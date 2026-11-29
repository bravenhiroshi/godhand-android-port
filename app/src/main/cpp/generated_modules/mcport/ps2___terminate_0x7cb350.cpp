#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "mcport_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_mcport
{
// Function: __terminate
// Address: 0x7cb350 - 0x7cb378
void ps2___terminate_0x7cb350(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___terminate_0x7cb350");
#endif

    if (__builtin_expect(ctx->pc != 0x7cb350u, 0)) {
        switch (ctx->pc) {
            case 0x7cb368u: goto label_7cb368;
            default: break;
        }
    }


    ctx->pc = 0x7cb350u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7cb350: 0x3c02007d  lui         $v0, 0x7D
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)125 << 16));
        // 0x7cb354: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x7cb358: 0x8c4301a0  lw          $v1, 0x1A0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x7D01A0u));
        // 0x7cb35c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CB35Cu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7cb360: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7CB368u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x7CB360u, 0x7CB368u, "JALR")) {
            return;
        }
    }
label_7cb368:
    // 0x7cb368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cb368u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7cb368u));
    // 0x7cb36c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7cb370: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CB36Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7cb374: 0x0  nop
    // NOP
    ctx->pc = 0x7cb378u;
}
} // namespace gh_mcport
