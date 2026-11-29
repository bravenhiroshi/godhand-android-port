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
// Function: _$_7cMcBoot
// Address: 0x7cf4d8 - 0x7cf508
void ps2____7cMcBoot_0x7cf4d8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2____7cMcBoot_0x7cf4d8");
#endif

    if (__builtin_expect(ctx->pc != 0x7cf4d8u, 0)) {
        switch (ctx->pc) {
            case 0x7cf4fcu: goto label_7cf4fc;
            default: break;
        }
    }


    ctx->pc = 0x7cf4d8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7cf4d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x7cf4dc: 0x3c02007d  lui         $v0, 0x7D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7cf4e0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CF4E0u);
        // 0x7cf4e4: 0x244214b0  addiu       $v0, $v0, 0x14B0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 5296)))));
        // 0x7cf4e8: 0x30a50001  andi        $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7cf4ec: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7cf4ecu;
    {
        const bool branch_taken_0x7cf4ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CF4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF4ECu;
        // 0x7cf4f0: 0xac8200ec  sw          $v0, 0xEC($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 236), GPR_U32(ctx, 2), 0x7cf4f0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cf4ec) {
            ctx->pc = 0x7CF4FCu;
            goto label_7cf4fc;
        }
    }
    // 0x7cf4f4: 0xc1f2588  jal         func_7C9620
    SET_GPR_U32(ctx, 31, 0x7CF4FCu);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___builtin_delete_0x7c9620, 0x7C9620u, 0x7CF4FCu)) {
        return;
    }
label_7cf4fc:
    // 0x7cf4fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cf4fcu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7cf4fcu));
    // 0x7cf500: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7cf504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CF500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CF508u;
}
} // namespace gh_mcport
