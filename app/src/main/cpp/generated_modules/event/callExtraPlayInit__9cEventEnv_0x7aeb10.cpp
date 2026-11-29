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
// Function: callExtraPlayInit__9cEventEnv
// Address: 0x7aeb10 - 0x7aeb58
void callExtraPlayInit__9cEventEnv_0x7aeb10(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("callExtraPlayInit__9cEventEnv_0x7aeb10");
#endif

    if (__builtin_expect(ctx->pc != 0x7aeb10u, 0)) {
        switch (ctx->pc) {
            case 0x7aeb20u: goto label_7aeb20;
            case 0x7aeb48u: goto label_7aeb48;
            default: break;
        }
    }


    ctx->pc = 0x7aeb10u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x7aeb10: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x7aeb14: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AEB14u);
        // 0x7aeb18: 0xc1ed280  jal         func_7B4A00
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x7AEB20u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x7aeb1c: 0x3c054000  lui         $a1, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &flagCk__C9cEventEnvQ29cEventEnv5eFlag_0x7b4a00, 0x7B4A00u, 0x7AEB20u)) {
        return;
    }
label_7aeb20:
    // 0x7aeb20: 0x304200ff  andi        $v0, $v0, 0xFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7aeb24: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7aeb24u;
    {
        const bool branch_taken_0x7aeb24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AEB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEB24u;
        // 0x7aeb28: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7aeb28u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aeb24) {
            ctx->pc = 0x7AEB4Cu;
            goto label_7aeb4c;
        }
    }
    ctx->pc = 0x7AEB2Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x7aeb2c: 0x3c020058  lui         $v0, 0x58
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x7aeb30: 0x8c436b30  lw          $v1, 0x6B30($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x586B30u)))));
        // 0x7aeb34: 0x8c620008  lw          $v0, 0x8($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7AEB34u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7aeb38: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7aeb38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7aeb38) {
            ctx->pc = 0x7AEB4Cu;
            goto label_7aeb4c;
        }
    }
    ctx->pc = 0x7AEB40u;
    // 0x7aeb40: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7AEB48u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x7AEB40u, 0x7AEB48u, "JALR")) {
            return;
        }
    }
label_7aeb48:
    // 0x7aeb48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7aeb48u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7aeb48u));
label_7aeb4c:
    // 0x7aeb4c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7aeb50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AEB4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7aeb54: 0x0  nop
    // NOP
    ctx->pc = 0x7aeb58u;
}
} // namespace gh_event
