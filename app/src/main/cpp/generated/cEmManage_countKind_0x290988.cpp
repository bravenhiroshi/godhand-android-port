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

// Function: cEmManage_countKind
// Address: 0x290988 - 0x2909b8
void cEmManage_countKind_0x290988(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cEmManage_countKind_0x290988");
#endif

    if (__builtin_expect(ctx->pc != 0x290988u, 0)) {
        switch (ctx->pc) {
            case 0x290998u: goto label_290998;
            default: break;
        }
    }


    // 0x290988: 0x8c840500  lw          $a0, 0x500($a0)
    ctx->pc = 0x290988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 1280), 0x290988u));
    // 0x29098c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x29098c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x290990: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x29098c) {
            ctx->pc = 0x2909B0u;
            goto label_2909b0;
        }
    }
    // 0x290994: 0x0  nop
    ctx->pc = 0x290994u;
    // NOP
label_290998:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x290998: 0x8c82000c  lw          $v0, 0xC($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), ctx->pc = 0x290998u)))));
        // 0x29099c: 0x24c30001  addiu       $v1, $a2, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        // 0x2909a0: 0x8c840004  lw          $a0, 0x4($a0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2909A0u)))));
        // 0x2909a4: 0x451026  xor         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ GPR_U64(ctx, 5)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2909a8: 0x1480fffb  bnez        $a0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2909a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x2909ac: 0x62300a  movz        $a2, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
        if (branch_taken_0x2909a8) {
            ctx->pc = 0x290998u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_290998;
        }
    }
    ctx->pc = 0x2909B0u;
label_2909b0:
    // 0x2909b0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2909b4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2909B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2909B8u;
}