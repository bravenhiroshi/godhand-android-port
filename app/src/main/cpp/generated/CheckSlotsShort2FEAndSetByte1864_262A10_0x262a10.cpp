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

// Function: CheckSlotsShort2FEAndSetByte1864_262A10
// Address: 0x262a10 - 0x262aa8
void CheckSlotsShort2FEAndSetByte1864_262A10_0x262a10(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("CheckSlotsShort2FEAndSetByte1864_262A10_0x262a10");
#endif

    if (__builtin_expect(ctx->pc != 0x262a10u, 0)) {
        switch (ctx->pc) {
            case 0x262a34u: goto label_262a34;
            default: break;
        }
    }

    ctx->pc = 0x262a10u;

    {
        uint64_t bb_r2 = 0;
        // 0x262a10: 0x8c820670  lw          $v0, 0x670($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 1648), ctx->pc = 0x262A10u)))));
        // 0x262a14: 0x8c420034  lw          $v0, 0x34($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x262A14u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x262a18: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x262a18u;
    {
        const bool branch_taken_0x262a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x262a18) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x262A18u;
            // 0x262a1c: 0x8c820678  lw          $v0, 0x678($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 1656), 0x262a1cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262A40u;
            goto label_262a40;
        }
    }
    ctx->pc = 0x262A20u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x262a20: 0x944302fe  lhu         $v1, 0x2FE($v0)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 766), ctx->pc = 0x262A20u));
        // 0x262a24: 0x24020100  addiu       $v0, $zero, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 256)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x262a28: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x262a28u;
    {
        const bool branch_taken_0x262a28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x262a28) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x262A28u;
            // 0x262a2c: 0x8c820678  lw          $v0, 0x678($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 1656), 0x262a2cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262A40u;
            goto label_262a40;
        }
    }
    // 0x262a30: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_262a34:
    // 0x262a34: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x262a38: 0x3e00008  jr          $ra
    ctx->pc = 0x262a38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262A38u;
        // 0x262a3c: 0xa0831864  sb          $v1, 0x1864($a0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 4), 6244), (uint8_t)GPR_U32(ctx, 3), 0x262a3cu);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_262a40:
    // 0x262a40: 0x8c420034  lw          $v0, 0x34($v0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 52), 0x262a40u));
    // 0x262a44: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x262a44u;
    {
        const bool branch_taken_0x262a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x262a44) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x262A44u;
            // 0x262a48: 0x8c820680  lw          $v0, 0x680($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 1664), 0x262a48u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262A60u;
            goto label_262a60;
        }
    }
    ctx->pc = 0x262A4Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x262a4c: 0x944302fe  lhu         $v1, 0x2FE($v0)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 766), ctx->pc = 0x262A4Cu));
        // 0x262a50: 0x24020100  addiu       $v0, $zero, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 256)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x262a54: 0x1062fff7  beq         $v1, $v0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x262a54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x262a58: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x262a54) {
            ctx->pc = 0x262A34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262a34;
        }
    }
    // 0x262a5c: 0x8c820680  lw          $v0, 0x680($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 1664), 0x262a5cu));
label_262a60:
    // 0x262a60: 0x8c420034  lw          $v0, 0x34($v0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 52), 0x262a60u));
    // 0x262a64: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x262a64u;
    {
        const bool branch_taken_0x262a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x262a64) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x262A64u;
            // 0x262a68: 0x8c820688  lw          $v0, 0x688($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 1672), 0x262a68u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262A80u;
            goto label_262a80;
        }
    }
    ctx->pc = 0x262A6Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x262a6c: 0x944302fe  lhu         $v1, 0x2FE($v0)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 766), ctx->pc = 0x262A6Cu));
        // 0x262a70: 0x24020100  addiu       $v0, $zero, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 256)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x262a74: 0x1062ffef  beq         $v1, $v0, . + 4 + (-0x11 << 2)
    {
        const bool branch_taken_0x262a74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x262a78: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x262a74) {
            ctx->pc = 0x262A34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262a34;
        }
    }
    // 0x262a7c: 0x8c820688  lw          $v0, 0x688($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 1672), 0x262a7cu));
label_262a80:
    // 0x262a80: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x262a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 52), 0x262a80u));
    // 0x262a84: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x262a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x262a84) {
            ctx->pc = 0x262A9Cu;
            goto label_262a9c;
        }
    }
    ctx->pc = 0x262A8Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x262a8c: 0x944302fe  lhu         $v1, 0x2FE($v0)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 766), ctx->pc = 0x262A8Cu));
        // 0x262a90: 0x24020100  addiu       $v0, $zero, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 256)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x262a94: 0x1062ffe7  beq         $v1, $v0, . + 4 + (-0x19 << 2)
    {
        const bool branch_taken_0x262a94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x262a98: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x262a94) {
            ctx->pc = 0x262A34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262a34;
        }
    }
    ctx->pc = 0x262A9Cu;
label_262a9c:
    // 0x262a9c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x262aa0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x262aa4: 0x0  nop
    // NOP
    ctx->pc = 0x262aa8u;
}