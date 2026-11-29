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

// Function: func_00340700
// Address: 0x340700 - 0x340740
void func_00340700_0x340700(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00340700_0x340700");
#endif

    if (__builtin_expect(ctx->pc != 0x340700u, 0)) {
        switch (ctx->pc) {
            case 0x340710u: goto label_340710;
            default: break;
        }
    }

    ctx->pc = 0x340700u;

    {
        uint64_t bb_r6 = 0;
        // 0x340700: 0x80302d  daddu       $a2, $a0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x340704: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x340708: 0x8cc80008  lw          $t0, 0x8($a2)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x340708u));
        // 0x34070c: 0x8cc7000c  lw          $a3, 0xC($a2)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 12), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x34070Cu));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_340710:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x340710: 0x51080  sll         $v0, $a1, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 2)))));
        // 0x340714: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x340718: 0x472021  addu        $a0, $v0, $a3
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 7)));
        // 0x34071c: 0x481021  addu        $v0, $v0, $t0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 8))))));
        // 0x340720: 0x28a30060  slti        $v1, $a1, 0x60
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r5) < (int64_t)(int32_t)96) ? 1 : 0);
        // 0x340724: 0xac400000  sw          $zero, 0x0($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x340724u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x340728: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x340728u;
    {
        const bool branch_taken_0x340728 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x34072Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340728u;
        // 0x34072c: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0), 0x34072cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x340728) {
            ctx->pc = 0x340710u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_340710;
        }
    }
    // 0x340730: 0x24020040  addiu       $v0, $zero, 0x40
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x340734: 0xacc00014  sw          $zero, 0x14($a2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 0), 0x340734u);
    // 0x340738: 0x3e00008  jr          $ra
    ctx->pc = 0x340738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x340738u;
        // 0x34073c: 0xacc20018  sw          $v0, 0x18($a2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2), 0x34073cu);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x340738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x340740u;
}