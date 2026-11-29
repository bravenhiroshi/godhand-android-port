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

// Function: func_00326568
// Address: 0x326568 - 0x3265a8
void func_00326568_0x326568(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00326568_0x326568");
#endif

    ctx->pc = 0x326568u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x326568: 0x3c027fff  lui         $v0, 0x7FFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32767 << 16)))));
        // 0x32656c: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x326570: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x326574: 0xac83003c  sw          $v1, 0x3C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 60), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x326574u);
        // 0x326578: 0xac820038  sw          $v0, 0x38($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 56), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x326578u);
        // 0x32657c: 0xac8000a4  sw          $zero, 0xA4($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 164), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32657Cu);
        // 0x326580: 0xac800098  sw          $zero, 0x98($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 152), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x326580u);
        // 0x326584: 0xac80002c  sw          $zero, 0x2C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x326584u);
        // 0x326588: 0xac800030  sw          $zero, 0x30($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 48), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x326588u);
        // 0x32658c: 0xac800034  sw          $zero, 0x34($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 52), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32658Cu);
        // 0x326590: 0xac800040  sw          $zero, 0x40($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 64), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x326590u);
        // 0x326594: 0xac800044  sw          $zero, 0x44($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 68), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x326594u);
        // 0x326598: 0xa0800003  sb          $zero, 0x3($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 3), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x326598u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x32659c: 0x3e00008  jr          $ra
    ctx->pc = 0x32659cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3265A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32659Cu;
        // 0x3265a0: 0xac8000a0  sw          $zero, 0xA0($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 160), GPR_U32(ctx, 0), 0x3265a0u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32659Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3265a4: 0x0  nop
    // NOP
    ctx->pc = 0x3265a8u;
}