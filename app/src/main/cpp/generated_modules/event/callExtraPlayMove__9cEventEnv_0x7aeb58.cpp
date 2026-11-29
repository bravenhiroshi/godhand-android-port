#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: callExtraPlayMove__9cEventEnv
// Address: 0x7aeb58 - 0x7aeb88
void callExtraPlayMove__9cEventEnv_0x7aeb58(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("callExtraPlayMove__9cEventEnv_0x7aeb58");
#endif

    if (__builtin_expect(ctx->pc != 0x7aeb58u, 0)) {
        switch (ctx->pc) {
            case 0x7aeb78u: goto label_7aeb78;
            default: break;
        }
    }


    ctx->pc = 0x7aeb58u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7aeb58: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x7aeb5c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AEB5Cu);
        // 0x7aeb60: 0x8c820030  lw          $v0, 0x30($a0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 48), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AEB60u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7aeb64: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7aeb64u;
    {
        const bool branch_taken_0x7aeb64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AEB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEB64u;
        // 0x7aeb68: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7aeb68u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aeb64) {
            ctx->pc = 0x7AEB7Cu;
            goto label_7aeb7c;
        }
    }
    // 0x7aeb6c: 0xc48c0014  lwc1        $f12, 0x14($a0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 4), 20), 0x7aeb6cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7aeb70: 0x40f809  jalr        $v0
    ctx->pc = 0x7aeb70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7AEB78u);
        ctx->pc = 0x7AEB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEB70u;
        // 0x7aeb74: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 16), 0x7aeb74u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x7AEB70u, 0x7AEB78u, "JALR")) {
            return;
        }
    }
label_7aeb78:
    // 0x7aeb78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7aeb78u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7aeb78u));
label_7aeb7c:
    // 0x7aeb7c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7aeb80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AEB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7aeb84: 0x0  nop
    // NOP
    ctx->pc = 0x7aeb88u;
}
} // namespace gh_event
