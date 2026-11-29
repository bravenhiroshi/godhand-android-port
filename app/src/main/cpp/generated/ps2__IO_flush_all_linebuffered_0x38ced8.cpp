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

// Function: _IO_flush_all_linebuffered
// Address: 0x38ced8 - 0x38cf40
void ps2__IO_flush_all_linebuffered_0x38ced8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2__IO_flush_all_linebuffered_0x38ced8");
#endif

    if (__builtin_expect(ctx->pc != 0x38ced8u, 0)) {
        switch (ctx->pc) {
            case 0x38cf00u: goto label_38cf00;
            case 0x38cf20u: goto label_38cf20;
            default: break;
        }
    }

    ctx->pc = 0x38ced8u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38ced8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x38cedc: 0x3c02003f  lui         $v0, 0x3F
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        // 0x38cee0: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38CEE0u);
        // 0x38cee4: 0x8c5050f8  lw          $s0, 0x50F8($v0)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3F50F8u)))));
        // 0x38cee8: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38CEE8u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x38ceec: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x38ceecu;
    {
        const bool branch_taken_0x38ceec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x38CEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CEECu;
        // 0x38cef0: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17), 0x38cef0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38ceec) {
            ctx->pc = 0x38CF2Cu;
            goto label_38cf2c;
        }
    }
    // 0x38cef4: 0x24110200  addiu       $s1, $zero, 0x200
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x38cef8: 0xde020000  ld          $v0, 0x0($s0)
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 16), 0), 0x38cef8u));
    // 0x38cefc: 0x0  nop
    // NOP
label_38cf00:
    // 0x38cf00: 0x30420208  andi        $v0, $v0, 0x208
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)520);
    // 0x38cf04: 0x54510007  bnel        $v0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x38cf04u;
    {
        const bool branch_taken_0x38cf04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x38cf04) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38CF04u;
            // 0x38cf08: 0x8e100034  lw          $s0, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 52), 0x38cf08u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38CF24u;
            goto label_38cf24;
        }
    }
    ctx->pc = 0x38CF0Cu;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x38cf0c: 0x8e030050  lw          $v1, 0x50($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 80), ctx->pc = 0x38CF0Cu)))));
        // 0x38cf10: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x38cf14: 0x8c620014  lw          $v0, 0x14($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38CF14u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38cf18: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38CF20u);
        // 0x38cf1c: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x38CF18u, 0x38CF20u, "JALR")) {
            return;
        }
    }
label_38cf20:
    // 0x38cf20: 0x8e100034  lw          $s0, 0x34($s0)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 52), 0x38cf20u));
label_38cf24:
    // 0x38cf24: 0x5600fff6  bnel        $s0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x38cf24u;
    {
        const bool branch_taken_0x38cf24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x38cf24) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38CF24u;
            // 0x38cf28: 0xde020000  ld          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 16), 0), 0x38cf28u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38CF00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38cf00;
        }
    }
    ctx->pc = 0x38CF2Cu;
label_38cf2c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38cf2c: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x38CF2Cu));
        // 0x38cf30: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x38CF30u));
        // 0x38cf34: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x38CF34u));
    }
    // 0x38cf38: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x38cf3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CF38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38CF40u;
}