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

// Function: cSceAtManager_initFreeList
// Address: 0x2c3000 - 0x2c3040
void cSceAtManager_initFreeList_0x2c3000(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cSceAtManager_initFreeList_0x2c3000");
#endif

    if (__builtin_expect(ctx->pc != 0x2c3000u, 0)) {
        switch (ctx->pc) {
            case 0x2c3020u: goto label_2c3020;
            default: break;
        }
    }

    ctx->pc = 0x2c3000u;

    {
        uint64_t bb_r2 = 0;
        // 0x2c3000: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x2c3004: 0x24c3ffff  addiu       $v1, $a2, -0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        // 0x2c3008: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c300c: 0x1860000a  blez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2c300cu;
    {
        const bool branch_taken_0x2c300c = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x2C3010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C300Cu;
        // 0x2c3010: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2), 0x2c3010u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c300c) {
            ctx->pc = 0x2C3038u;
            goto label_2c3038;
        }
    }
    ctx->pc = 0x2C3014u;
    {
        uint64_t bb_r4 = 0;
        // 0x2c3014: 0x3c047fff  lui         $a0, 0x7FFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32767 << 16)))));
        // 0x2c3018: 0x3484ffff  ori         $a0, $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)65535));
        // 0x2c301c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_2c3020:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x2c3020: 0xa41024  and         $v0, $a1, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r5 & GPR_U64(ctx, 4)));
        // 0x2c3024: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x2c3028: 0xaca20004  sw          $v0, 0x4($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C3028u);
        // 0x2c302c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2c3030: 0x1460fffb  bnez        $v1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2c3030 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x2c3034: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        if (branch_taken_0x2c3030) {
            ctx->pc = 0x2C3020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c3020;
        }
    }
    ctx->pc = 0x2C3038u;
label_2c3038:
    // 0x2c3038: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3040u;
}