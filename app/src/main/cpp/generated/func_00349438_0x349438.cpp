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

// Function: func_00349438
// Address: 0x349438 - 0x349468
void func_00349438_0x349438(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00349438_0x349438");
#endif

    if (__builtin_expect(ctx->pc != 0x349438u, 0)) {
        switch (ctx->pc) {
            case 0x349448u: goto label_349448;
            case 0x34945cu: goto label_34945c;
            default: break;
        }
    }

    ctx->pc = 0x349438u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x349438: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x34943c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34943Cu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x349440: 0xc0d14ac  jal         func_3452B0
    SET_GPR_U32(ctx, 31, 0x349448u);
    if (!runtime->callDirectStatic(rdram, ctx, &GetD003EC7E0_3452B0_0x3452b0, 0x3452b0u, 0x349448u)) {
        return;
    }
label_349448:
    // 0x349448: 0x8c430050  lw          $v1, 0x50($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 80), 0x349448u));
    // 0x34944c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x34944cu;
    {
        const bool branch_taken_0x34944c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x349450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34944Cu;
        // 0x349450: 0x8c440054  lw          $a0, 0x54($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 84), 0x349450u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34944c) {
            ctx->pc = 0x34945Cu;
            goto label_34945c;
        }
    }
    ctx->pc = 0x349454u;
    // 0x349454: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34945Cu);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x349454u, 0x34945Cu, "JALR")) {
            return;
        }
    }
label_34945c:
    // 0x34945c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34945cu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x34945cu));
    // 0x349460: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x349464: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x349468u;
}