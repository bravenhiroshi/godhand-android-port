#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: copyFrom__14cEventScrLightP17cEventSeqScrLight
// Address: 0x7b1860 - 0x7b18a0
void copyFrom__14cEventScrLightP17cEventSeqScrLight_0x7b1860(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("copyFrom__14cEventScrLightP17cEventSeqScrLight_0x7b1860");
#endif

    if (__builtin_expect(ctx->pc != 0x7b1860u, 0)) {
        switch (ctx->pc) {
            case 0x7b1880u: goto label_7b1880;
            case 0x7b1890u: goto label_7b1890;
            default: break;
        }
    }


    ctx->pc = 0x7b1860u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7b1860: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x7b1864: 0x240200ff  addiu       $v0, $zero, 0xFF
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        // 0x7b1868: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B1868u);
        // 0x7b186c: 0x90a30009  lbu         $v1, 0x9($a1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 5), 9), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B186Cu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7b1870: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7b1870 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7b1870) {
            ctx->pc = 0x7B1888u;
            goto label_7b1888;
        }
    }
    // 0x7b1878: 0xc1ec678  jal         func_7B19E0
    SET_GPR_U32(ctx, 31, 0x7B1880u);
    if (!runtime->callDirectStatic(rdram, ctx, &copyFromOrigin__14cEventScrLightP17cEventSeqScrLight_0x7b19e0, 0x7B19E0u, 0x7B1880u)) {
        return;
    }
label_7b1880:
    // 0x7b1880: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7b1880u;
    {
        const bool branch_taken_0x7b1880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1880u;
        // 0x7b1884: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7b1884u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1880) {
            ctx->pc = 0x7B1894u;
            goto label_7b1894;
        }
    }
label_7b1888:
    // 0x7b1888: 0xc1ec628  jal         func_7B18A0
    SET_GPR_U32(ctx, 31, 0x7B1890u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1888u;
    // 0x7b188c: 0x90a60009  lbu         $a2, 0x9($a1) (Delay Slot)
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 9), 0x7b188cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &copyFromRoomData__14cEventScrLightP17cEventSeqScrLighti_0x7b18a0, 0x7B18A0u, 0x7B1890u)) {
        return;
    }
label_7b1890:
    // 0x7b1890: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b1890u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7b1890u));
label_7b1894:
    // 0x7b1894: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7b1898: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B1894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7b189c: 0x0  nop
    // NOP
    ctx->pc = 0x7b18a0u;
}
} // namespace gh_event
