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
// Function: __tf16__func_type_info
// Address: 0x7cb180 - 0x7cb1d0
void ps2___tf16__func_type_info_0x7cb180(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___tf16__func_type_info_0x7cb180");
#endif

    if (__builtin_expect(ctx->pc != 0x7cb180u, 0)) {
        switch (ctx->pc) {
            case 0x7cb1a4u: goto label_7cb1a4;
            case 0x7cb1bcu: goto label_7cb1bc;
            default: break;
        }
    }


    ctx->pc = 0x7cb180u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7cb180: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x7cb184: 0x3c03007d  lui         $v1, 0x7D
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7cb188: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CB188u);
        // 0x7cb18c: 0x8c625968  lw          $v0, 0x5968($v1)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7D5968u));
        // 0x7cb190: 0x24705968  addiu       $s0, $v1, 0x5968
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 22888)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7cb194: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7cb194u;
    {
        const bool branch_taken_0x7cb194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CB198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB194u;
        // 0x7cb198: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31), 0x7cb198u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb194) {
            ctx->pc = 0x7CB1BCu;
            goto label_7cb1bc;
        }
    }
    // 0x7cb19c: 0xc1f278a  jal         func_7C9E28
    SET_GPR_U32(ctx, 31, 0x7CB1A4u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___tf9type_info_0x7c9e28, 0x7C9E28u, 0x7CB1A4u)) {
        return;
    }
    ctx->pc = 0x7CB1A4u;
label_7cb1a4:
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x7cb1a4: 0x3c05007d  lui         $a1, 0x7D
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7cb1a8: 0x3c06007d  lui         $a2, 0x7D
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7cb1ac: 0x24a511e0  addiu       $a1, $a1, 0x11E0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4576)))));
        // 0x7cb1b0: 0x24c61488  addiu       $a2, $a2, 0x1488
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 5256)))));
        // 0x7cb1b4: 0xc1f260c  jal         func_7C9830
        SET_GPR_U32(ctx, 31, 0x7CB1BCu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x7cb1b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___rtti_si_0x7c9830, 0x7C9830u, 0x7CB1BCu)) {
        return;
    }
    ctx->pc = 0x7CB1BCu;
label_7cb1bc:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7cb1bc: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7cb1c0: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7CB1C0u));
        // 0x7cb1c4: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7CB1C4u)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x7cb1c8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7cb1cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CB1C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CB1D0u;
}
} // namespace gh_mcport
