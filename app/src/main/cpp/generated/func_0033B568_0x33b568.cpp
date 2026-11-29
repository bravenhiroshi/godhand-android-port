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

// Function: func_0033B568
// Address: 0x33b568 - 0x33b5c8
void func_0033B568_0x33b568(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0033B568_0x33b568");
#endif

    if (__builtin_expect(ctx->pc != 0x33b568u, 0)) {
        switch (ctx->pc) {
            case 0x33b590u: goto label_33b590;
            default: break;
        }
    }

    ctx->pc = 0x33b568u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33b568: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x33b56c: 0x3c020076  lui         $v0, 0x76
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)118 << 16)))));
        // 0x33b570: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33B570u);
        // 0x33b574: 0xffbf0008  sd          $ra, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33B574u);
        // 0x33b578: 0x244288a0  addiu       $v0, $v0, -0x7760
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294936736)))));
        // 0x33b57c: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x7588A0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x33b580: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x33b580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x33b584: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x33b580) {
            ctx->pc = 0x33B5B8u;
            goto label_33b5b8;
        }
    }
    // 0x33b588: 0x60f809  jalr        $v1
    ctx->pc = 0x33b588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33B590u);
        ctx->pc = 0x33B58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B588u;
        // 0x33b58c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x33b58cu));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x33B588u, 0x33B590u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33B590u;
label_33b590:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x33b590: 0x3c02003f  lui         $v0, 0x3F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x33b594: 0x3c03003f  lui         $v1, 0x3F
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x33b598: 0x2444994c  addiu       $a0, $v0, -0x66B4
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294941004));
        // 0x33b59c: 0x24639948  addiu       $v1, $v1, -0x66B8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294941000)))));
        // 0x33b5a0: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3E9948u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x33b5a4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x33b5a4u;
    {
        const bool branch_taken_0x33b5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33b5a4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33B5A4u;
            // 0x33b5a8: 0xac900000  sw          $s0, 0x0($a0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16), 0x33b5a8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x33B5ACu;
            goto label_33b5ac;
        }
    }
    ctx->pc = 0x33B5ACu;
label_33b5ac:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x33b5ac: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x33B5ACu)))));
        // 0x33b5b0: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x33b5b4: 0xac620000  sw          $v0, 0x0($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x33B5B4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_33b5b8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33b5b8: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x33B5B8u));
        // 0x33b5bc: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x33B5BCu));
    }
    // 0x33b5c0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x33b5c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33B5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33B5C8u;
}