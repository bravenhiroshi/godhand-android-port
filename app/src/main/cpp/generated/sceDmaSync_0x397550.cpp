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

// Function: sceDmaSync
// Address: 0x397550 - 0x397590
void sceDmaSync_0x397550(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sceDmaSync_0x397550");
#endif

    if (__builtin_expect(ctx->pc != 0x397550u, 0)) {
        switch (ctx->pc) {
            case 0x397578u: goto label_397578;
            default: break;
        }
    }

    ctx->pc = 0x397550u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x397550: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x397554: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x397558: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x397558u;
    {
        const bool branch_taken_0x397558 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x39755Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397558u;
        // 0x39755c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x39755cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x397558) {
            ctx->pc = 0x397570u;
            goto label_397570;
        }
    }
    ctx->pc = 0x397560u;
    {
        uint64_t bb_r2 = 0;
        // 0x397560: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x397560u)))));
        // 0x397564: 0x21202  srl         $v0, $v0, 8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 8)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x397568: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x397568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x39756c: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        if (branch_taken_0x397568) {
            ctx->pc = 0x39757Cu;
            goto label_39757c;
        }
    }
label_397570:
    // 0x397570: 0xc0e5c0a  jal         func_397028
    SET_GPR_U32(ctx, 31, 0x397578u);
    if (!runtime->callDirectStatic(rdram, ctx, &WaitDma_0x397028, 0x397028u, 0x397578u)) {
        return;
    }
label_397578:
    // 0x397578: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39757c:
    // 0x39757c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39757cu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x39757cu));
    // 0x397580: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x397584: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397588u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x397588: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x39758c: 0x0  nop
        // NOP
        ctx->pc = 0x397590u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}