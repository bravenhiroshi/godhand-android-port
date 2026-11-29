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

// Function: ClearPendingEntries_376008
// Address: 0x376008 - 0x376080
void ClearPendingEntries_376008_0x376008(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ClearPendingEntries_376008_0x376008");
#endif

    if (__builtin_expect(ctx->pc != 0x376008u, 0)) {
        switch (ctx->pc) {
            case 0x376028u: goto label_376028;
            case 0x37604cu: goto label_37604c;
            case 0x37605cu: goto label_37605c;
            default: break;
        }
    }

    ctx->pc = 0x376008u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x376008: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x37600c: 0x3c020077  lui         $v0, 0x77
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x376010: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x376010u);
        // 0x376014: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x376014u);
        // 0x376018: 0x2450f050  addiu       $s0, $v0, -0xFB0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294963280));
        // 0x37601c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37601Cu);
        // 0x376020: 0x2411005f  addiu       $s1, $zero, 0x5F
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
        // 0x376024: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_376028:
    // 0x376028: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x376028u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 0), 0x376028u));
    // 0x37602c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x37602c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x376030: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        if (branch_taken_0x37602c) {
            ctx->pc = 0x376060u;
            goto label_376060;
        }
    }
    ctx->pc = 0x376034u;
    {
        uint64_t bb_r2 = 0;
        // 0x376034: 0x92020008  lbu         $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->pc = 0x376034u))));
        // 0x376038: 0x30420010  andi        $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x37603c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x37603c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x376040: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x37603c) {
            ctx->pc = 0x376054u;
            goto label_376054;
        }
    }
    // 0x376044: 0xc0dd880  jal         func_376200
    SET_GPR_U32(ctx, 31, 0x37604Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &BuildSlotEntry_376200_0x376200, 0x376200u, 0x37604cu)) {
        return;
    }
label_37604c:
    // 0x37604c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x37604cu;
    {
        const bool branch_taken_0x37604c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x376050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37604Cu;
        // 0x376050: 0xa6000000  sh          $zero, 0x0($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0), 0x376050u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x37604c) {
            ctx->pc = 0x376060u;
            goto label_376060;
        }
    }
label_376054:
    // 0x376054: 0xc0dd820  jal         func_376080
    SET_GPR_U32(ctx, 31, 0x37605Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00376080_0x376080, 0x376080u, 0x37605cu)) {
        return;
    }
label_37605c:
    // 0x37605c: 0xa6000000  sh          $zero, 0x0($s0)
    ctx->pc = 0x37605cu;
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0), 0x37605cu);
label_376060:
    // 0x376060: 0x621fff1  bgez        $s1, . + 4 + (-0xF << 2)
    {
        const bool branch_taken_0x376060 = (GPR_S64(ctx, 17) >= 0);
        // 0x376064: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        if (branch_taken_0x376060) {
            ctx->pc = 0x376028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_376028;
        }
    }
    ctx->pc = 0x376068u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x376068: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x376068u));
        // 0x37606c: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x37606Cu));
        // 0x376070: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x376070u));
    }
    // 0x376074: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x376078: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x37607c: 0x0  nop
    // NOP
    ctx->pc = 0x376080u;
}