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
// Function: copyFromOrigin__12cEventFilterP15cEventSeqFilter
// Address: 0x7afb70 - 0x7afbc8
void copyFromOrigin__12cEventFilterP15cEventSeqFilter_0x7afb70(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("copyFromOrigin__12cEventFilterP15cEventSeqFilter_0x7afb70");
#endif

    if (__builtin_expect(ctx->pc != 0x7afb70u, 0)) {
        switch (ctx->pc) {
            case 0x7afb7cu: goto label_7afb7c;
            default: break;
        }
    }


    ctx->pc = 0x7afb70u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x7afb70: 0x248202e8  addiu       $v0, $a0, 0x2E8
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 744));
        // 0x7afb74: 0x24a50010  addiu       $a1, $a1, 0x10
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 16)))));
        // 0x7afb78: 0x24840028  addiu       $a0, $a0, 0x28
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 40)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_7afb7c:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x7afb7c: 0xdc830000  ld          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x7AFB7Cu)));
        // 0x7afb80: 0xdc860008  ld          $a2, 0x8($a0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7AFB80u)));
        // 0x7afb84: 0xdc870010  ld          $a3, 0x10($a0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x7AFB84u)));
        // 0x7afb88: 0xdc880018  ld          $t0, 0x18($a0)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 24), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x7AFB88u)));
        // 0x7afb8c: 0xfca30000  sd          $v1, 0x0($a1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), bb_r3, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7AFB8Cu);
        // 0x7afb90: 0xfca60008  sd          $a2, 0x8($a1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), bb_r6, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7AFB90u);
        // 0x7afb94: 0xfca70010  sd          $a3, 0x10($a1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 16), bb_r7, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7AFB94u);
        // 0x7afb98: 0xfca80018  sd          $t0, 0x18($a1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 24), bb_r8, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7AFB98u);
        // 0x7afb9c: 0x24840020  addiu       $a0, $a0, 0x20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 32)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x7afba0: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x7afba0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x7afba4: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        if (branch_taken_0x7afba0) {
            ctx->pc = 0x7AFB7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7afb7c;
        }
    }
    ctx->pc = 0x7AFBA8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x7afba8: 0xdc820000  ld          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x7AFBA8u)));
        // 0x7afbac: 0xdc830008  ld          $v1, 0x8($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7AFBACu)));
        // 0x7afbb0: 0xdc860010  ld          $a2, 0x10($a0)
        SET_GPR_U64(ctx, 6, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7AFBB0u));
        // 0x7afbb4: 0xfca20000  sd          $v0, 0x0($a1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7AFBB4u);
        // 0x7afbb8: 0xfca30008  sd          $v1, 0x8($a1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7AFBB8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7afbbc: 0x3e00008  jr          $ra
    ctx->pc = 0x7afbbcu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AFBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AFBBCu;
        // 0x7afbc0: 0xfca60010  sd          $a2, 0x10($a1) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 6), 0x7afbc0u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AFBBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7afbc4: 0x0  nop
    // NOP
    ctx->pc = 0x7afbc8u;
}
} // namespace gh_event
