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

// Function: InsertAlarm
// Address: 0x3b6db8 - 0x3b6e40
void InsertAlarm_0x3b6db8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("InsertAlarm_0x3b6db8");
#endif

    if (__builtin_expect(ctx->pc != 0x3b6db8u, 0)) {
        switch (ctx->pc) {
            case 0x3b6de8u: goto label_3b6de8;
            default: break;
        }
    }

    ctx->pc = 0x3b6db8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r9 = 0;
        // 0x3b6db8: 0x80302d  daddu       $a2, $a0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b6dbc: 0x3c090040  lui         $t1, 0x40
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64 << 16)))));
        // 0x3b6dc0: 0xdcc20020  ld          $v0, 0x20($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 32), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x3B6DC0u)));
        // 0x3b6dc4: 0x2525be90  addiu       $a1, $t1, -0x4170
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 4294950544)))));
        // 0x3b6dc8: 0xdcc30010  ld          $v1, 0x10($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x3B6DC8u)));
        // 0x3b6dcc: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b6dd0: 0xdcc40018  ld          $a0, 0x18($a2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x3B6DD0u)));
        // 0x3b6dd4: 0x43102d  daddu       $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)bb_r3));
        // 0x3b6dd8: 0x8ca50018  lw          $a1, 0x18($a1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3FBEA8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x3b6ddc: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3b6ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b6de0: 0x44382f  dsubu       $a3, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) - GPR_U64(ctx, 4));
        if (branch_taken_0x3b6ddc) {
            ctx->pc = 0x3B6DECu;
            goto label_3b6dec;
        }
    }
    // 0x3b6de4: 0x0  nop
    // NOP
label_3b6de8:
    // 0x3b6de8: 0x8d050000  lw          $a1, 0x0($t0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 0), 0x3b6de8u));
label_3b6dec:
    // 0x3b6dec: 0x50a0000a  beql        $a1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x3b6decu;
    {
        const bool branch_taken_0x3b6dec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b6dec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B6DECu;
            // 0x3b6df0: 0xacc80004  sw          $t0, 0x4($a2) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 8), 0x3b6df0u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B6E18u;
            goto label_3b6e18;
        }
    }
    ctx->pc = 0x3B6DF4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x3b6df4: 0xdca20020  ld          $v0, 0x20($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 32), ctx->pc = 0x3B6DF4u)));
        // 0x3b6df8: 0xdca30010  ld          $v1, 0x10($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B6DF8u)));
        // 0x3b6dfc: 0xdca40018  ld          $a0, 0x18($a1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B6DFCu)));
        // 0x3b6e00: 0x43102d  daddu       $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)bb_r3));
        // 0x3b6e04: 0x44102f  dsubu       $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 - bb_r4));
        // 0x3b6e08: 0xe2102b  sltu        $v0, $a3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 7) < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b6e0c: 0x5040fff6  beql        $v0, $zero, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x3b6e0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b6e0c) {
            // 0x3b6e10: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x3B6DE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b6de8;
        }
    }
    // 0x3b6e14: 0xacc80004  sw          $t0, 0x4($a2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 8), 0x3b6e14u);
label_3b6e18:
    // 0x3b6e18: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3b6e18u;
    {
        const bool branch_taken_0x3b6e18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B6E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6E18u;
        // 0x3b6e1c: 0xacc50000  sw          $a1, 0x0($a2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5), 0x3b6e1cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6e18) {
            ctx->pc = 0x3B6E24u;
            goto label_3b6e24;
        }
    }
    // 0x3b6e20: 0xaca60004  sw          $a2, 0x4($a1)
    ctx->pc = 0x3b6e20u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 6), 0x3b6e20u);
label_3b6e24:
    // 0x3b6e24: 0x11000003  beqz        $t0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3b6e24 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        // 0x3b6e28: 0x2522be90  addiu       $v0, $t1, -0x4170 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 4294950544));
        if (branch_taken_0x3b6e24) {
            ctx->pc = 0x3B6E34u;
            goto label_3b6e34;
        }
    }
    // 0x3b6e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x3b6e2cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B6E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6E2Cu;
        // 0x3b6e30: 0xad060000  sw          $a2, 0x0($t0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 6), 0x3b6e30u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_3b6e34:
    // 0x3b6e34: 0x3e00008  jr          $ra
    ctx->pc = 0x3b6e34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B6E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6E34u;
        // 0x3b6e38: 0xac460018  sw          $a2, 0x18($v0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 6), 0x3b6e38u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3b6e3c: 0x0  nop
    // NOP
    ctx->pc = 0x3b6e40u;
}