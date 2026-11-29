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

// Function: sceCdSync
// Address: 0x398da0 - 0x398e40
void sceCdSync_0x398da0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sceCdSync_0x398da0");
#endif

    if (__builtin_expect(ctx->pc != 0x398da0u, 0)) {
        switch (ctx->pc) {
            case 0x398dccu: goto label_398dcc;
            case 0x398dd8u: goto label_398dd8;
            case 0x398de0u: goto label_398de0;
            case 0x398df4u: goto label_398df4;
            case 0x398e20u: goto label_398e20;
            default: break;
        }
    }

    ctx->pc = 0x398da0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x398da0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x398da4: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x398DA4u);
        // 0x398da8: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x398DA8u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x398dac: 0x14800015  bnez        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x398dacu;
    {
        const bool branch_taken_0x398dac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x398DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398DACu;
        // 0x398db0: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16), 0x398db0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x398dac) {
            ctx->pc = 0x398E04u;
            goto label_398e04;
        }
    }
    // 0x398db4: 0x3c020040  lui         $v0, 0x40
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x398db8: 0x8c438650  lw          $v1, -0x79B0($v0)
    ctx->pc = 0x398db8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3F8650u));
    // 0x398dbc: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x398dbc = (GPR_S64(ctx, 3) <= 0);
        // 0x398dc0: 0x3c040046  lui         $a0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x398dbc) {
            ctx->pc = 0x398DCCu;
            goto label_398dcc;
        }
    }
    // 0x398dc4: 0xc0ec7ca  jal         func_3B1F28
    SET_GPR_U32(ctx, 31, 0x398DCCu);
    // 0x398dc8: 0x2484e2a0  addiu       $a0, $a0, -0x1D60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959776));
    ctx->pc = 0x3B1F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1F28u, 0x398DC4u, 0x398DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_398dcc:
    // 0x398dcc: 0x3c110040  lui         $s1, 0x40
    ctx->pc = 0x398dccu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)64 << 16));
    // 0x398dd0: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x398dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x398dd4: 0x3c100040  lui         $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)64 << 16));
        if (branch_taken_0x398dd0) {
            ctx->pc = 0x398DE0u;
            goto label_398de0;
        }
    }
label_398dd8:
    // 0x398dd8: 0xc0ec2b8  jal         func_3B0AE0
    SET_GPR_U32(ctx, 31, 0x398DE0u);
    // 0x398ddc: 0x24040fa0  addiu       $a0, $zero, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
    if (!runtime->callDirectStatic(rdram, ctx, &DelayThread_0x3b0ae0, 0x3b0ae0u, 0x398de0u)) {
        return;
    }
label_398de0:
    // 0x398de0: 0x8e228674  lw          $v0, -0x798C($s1)
    ctx->pc = 0x398de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294936180), 0x398de0u));
    // 0x398de4: 0x1440fffc  bnez        $v0, . + 4 + (-0x4 << 2)
    {
        const bool branch_taken_0x398de4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x398de4) {
            ctx->pc = 0x398DD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_398dd8;
        }
    }
    // 0x398dec: 0xc0eccca  jal         func_3B3328
    SET_GPR_U32(ctx, 31, 0x398DF4u);
    // 0x398df0: 0x26049810  addiu       $a0, $s0, -0x67F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940688));
    ctx->pc = 0x3B3328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B3328u, 0x398DECu, 0x398DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398DF4u;
label_398df4:
    // 0x398df4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x398df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x398df8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x398df4) {
            ctx->pc = 0x398DD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_398dd8;
        }
    }
    // 0x398dfc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x398dfcu;
    {
        const bool branch_taken_0x398dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x398E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398DFCu;
        // 0x398e00: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x398e00u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398dfc) {
            ctx->pc = 0x398E30u;
            goto label_398e30;
        }
    }
label_398e04:
    // 0x398e04: 0x3c020040  lui         $v0, 0x40
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x398e08: 0x8c438674  lw          $v1, -0x798C($v0)
    ctx->pc = 0x398e08u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3F8674u));
    // 0x398e0c: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x398e0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x398e10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x398e0c) {
            ctx->pc = 0x398E2Cu;
            goto label_398e2c;
        }
    }
    // 0x398e14: 0x3c040040  lui         $a0, 0x40
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x398e18: 0xc0eccca  jal         func_3B3328
    SET_GPR_U32(ctx, 31, 0x398E20u);
    // 0x398e1c: 0x24849810  addiu       $a0, $a0, -0x67F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940688));
    ctx->pc = 0x3B3328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B3328u, 0x398E18u, 0x398E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398E20u;
label_398e20:
    // 0x398e20: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x398e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x398e24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x398e20) {
            ctx->pc = 0x398E2Cu;
            goto label_398e2c;
        }
    }
    // 0x398e28: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_398e2c:
    // 0x398e2c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x398e2cu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x398e2cu));
label_398e30:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x398e30: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x398E30u));
        // 0x398e34: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x398E34u));
    }
    // 0x398e38: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x398e3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398E40u;
}