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

// Function: cSceAtManager_clearCursor
// Address: 0x2c14f8 - 0x2c1540
void cSceAtManager_clearCursor_0x2c14f8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cSceAtManager_clearCursor_0x2c14f8");
#endif

    if (__builtin_expect(ctx->pc != 0x2c14f8u, 0)) {
        switch (ctx->pc) {
            case 0x2c1530u: goto label_2c1530;
            default: break;
        }
    }

    ctx->pc = 0x2c14f8u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c14f8: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x2c14fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x2c1500: 0x8c437a78  lw          $v1, 0x7A78($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A78u)))));
        // 0x2c1504: 0x3c050010  lui         $a1, 0x10
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16 << 16)))));
        // 0x2c1508: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C1508u);
        // 0x2c150c: 0x651824  and         $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r5));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2c1510: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2c1510 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x2c1514: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c1510) {
            ctx->pc = 0x2C1530u;
            goto label_2c1530;
        }
    }
    ctx->pc = 0x2C1518u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2c1518: 0xac400060  sw          $zero, 0x60($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 96), GPR_U32(ctx, 0), ctx->pc = 0x2C1518u);
        // 0x2c151c: 0xac400068  sw          $zero, 0x68($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 104), GPR_U32(ctx, 0), ctx->pc = 0x2C151Cu);
        // 0x2c1520: 0xac40006c  sw          $zero, 0x6C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 108), GPR_U32(ctx, 0), ctx->pc = 0x2C1520u);
        // 0x2c1524: 0xac400070  sw          $zero, 0x70($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 112), GPR_U32(ctx, 0), ctx->pc = 0x2C1524u);
    }
    // 0x2c1528: 0xc0b0586  jal         func_2C1618
    SET_GPR_U32(ctx, 31, 0x2C1530u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1528u;
    // 0x2c152c: 0xa0400064  sb          $zero, 0x64($v0) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 0), 0x2c152cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C1618_0x2c1618, 0x2c1618u, 0x2c1530u)) {
        return;
    }
label_2c1530:
    // 0x2c1530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c1530u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2c1530u));
    // 0x2c1534: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2c1538: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2c153c: 0x0  nop
    // NOP
    ctx->pc = 0x2c1540u;
}