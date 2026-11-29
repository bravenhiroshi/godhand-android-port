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

// Function: __underflow
// Address: 0x38c5b8 - 0x38c688
void ps2___underflow_0x38c5b8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___underflow_0x38c5b8");
#endif

    if (__builtin_expect(ctx->pc != 0x38c5b8u, 0)) {
        switch (ctx->pc) {
            case 0x38c5e0u: goto label_38c5e0;
            case 0x38c618u: goto label_38c618;
            case 0x38c644u: goto label_38c644;
            case 0x38c664u: goto label_38c664;
            case 0x38c674u: goto label_38c674;
            default: break;
        }
    }

    ctx->pc = 0x38c5b8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38c5b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x38c5bc: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38C5BCu);
        // 0x38c5c0: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38C5C0u);
        // 0x38c5c4: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38c5c8: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38C5C8u)))));
        // 0x38c5cc: 0x30420800  andi        $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2048));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x38c5d0: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x38c5d0u;
    {
        const bool branch_taken_0x38c5d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38c5d0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38C5D0u;
            // 0x38c5d4: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x38c5d4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38C5F0u;
            goto label_38c5f0;
        }
    }
    // 0x38c5d8: 0xc0e30bc  jal         func_38C2F0
    SET_GPR_U32(ctx, 31, 0x38C5E0u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_switch_to_get_mode_0x38c2f0, 0x38c2f0u, 0x38c5e0u)) {
        return;
    }
label_38c5e0:
    // 0x38c5e0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x38c5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x38c5e4: 0x10430023  beq         $v0, $v1, . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x38c5e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x38c5e8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x38c5e4) {
            ctx->pc = 0x38C674u;
            goto label_38c674;
        }
    }
    // 0x38c5ec: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38c5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x38c5ecu));
label_38c5f0:
    {
        uint64_t bb_r2 = 0;
        // 0x38c5f0: 0x8e020008  lw          $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->pc = 0x38C5F0u)))));
        // 0x38c5f4: 0x62102b  sltu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 3) < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38c5f8: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x38c5f8u;
    {
        const bool branch_taken_0x38c5f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38c5f8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38C5F8u;
            // 0x38c5fc: 0x90620000  lbu         $v0, 0x0($v1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 0), 0x38c5fcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38C674u;
            goto label_38c674;
        }
    }
    ctx->pc = 0x38C600u;
    {
        uint64_t bb_r2 = 0;
        // 0x38c600: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x38C600u)))));
        // 0x38c604: 0x30420100  andi        $v0, $v0, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)256));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38c608: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x38c608u;
    {
        const bool branch_taken_0x38c608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38c608) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38C608u;
            // 0x38c60c: 0x8e020030  lw          $v0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x38c60cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38C634u;
            goto label_38c634;
        }
    }
    // 0x38c610: 0xc0e30a0  jal         func_38C280
    SET_GPR_U32(ctx, 31, 0x38C618u);
    // 0x38c614: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_switch_to_main_get_area_0x38c280, 0x38c280u, 0x38c618u)) {
        return;
    }
    ctx->pc = 0x38C618u;
label_38c618:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x38c618: 0x8e030004  lw          $v1, 0x4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x38C618u)))));
        // 0x38c61c: 0x8e020008  lw          $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38C61Cu)))));
        // 0x38c620: 0x62102b  sltu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38c624: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x38c624u;
    {
        const bool branch_taken_0x38c624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38c624) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38C624u;
            // 0x38c628: 0x8e020030  lw          $v0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x38c628u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38C634u;
            goto label_38c634;
        }
    }
    // 0x38c62c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x38c62cu;
    {
        const bool branch_taken_0x38c62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C62Cu;
        // 0x38c630: 0x90620000  lbu         $v0, 0x0($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 0), 0x38c630u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c62c) {
            ctx->pc = 0x38C674u;
            goto label_38c674;
        }
    }
label_38c634:
    // 0x38c634: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x38c634u;
    {
        const bool branch_taken_0x38c634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38c634) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38C634u;
            // 0x38c638: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 36), 0x38c638u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38C654u;
            goto label_38c654;
        }
    }
    // 0x38c63c: 0xc0e3106  jal         func_38C418
    SET_GPR_U32(ctx, 31, 0x38C644u);
    // 0x38c640: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &save_for_backup_0x38c418, 0x38c418u, 0x38c644u)) {
        return;
    }
    ctx->pc = 0x38C644u;
label_38c644:
    // 0x38c644: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x38c644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38c648: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x38c644) {
            ctx->pc = 0x38C664u;
            goto label_38c664;
        }
    }
    // 0x38c64c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x38c64cu;
    {
        const bool branch_taken_0x38c64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C64Cu;
        // 0x38c650: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x38c650u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c64c) {
            ctx->pc = 0x38C678u;
            goto label_38c678;
        }
    }
label_38c654:
    // 0x38c654: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x38c654u;
    {
        const bool branch_taken_0x38c654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38c654) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38C654u;
            // 0x38c658: 0x8e030050  lw          $v1, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 80), 0x38c658u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38C668u;
            goto label_38c668;
        }
    }
    // 0x38c65c: 0xc0e30e8  jal         func_38C3A0
    SET_GPR_U32(ctx, 31, 0x38C664u);
    // 0x38c660: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_free_backup_area_0x38c3a0, 0x38c3a0u, 0x38c664u)) {
        return;
    }
label_38c664:
    // 0x38c664: 0x8e030050  lw          $v1, 0x50($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 80), 0x38c664u));
label_38c668:
    // 0x38c668: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x38c668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 28), 0x38c668u));
    // 0x38c66c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38C674u);
        // 0x38c670: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x38C66Cu, 0x38C674u, "JALR")) {
            return;
        }
    }
label_38c674:
    // 0x38c674: 0xdfbf0010  ld          $ra, 0x10($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x38c674u));
label_38c678:
    // 0x38c678: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x38c678u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x38c678u));
    // 0x38c67c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x38c680: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x38c684: 0x0  nop
    // NOP
    ctx->pc = 0x38c688u;
}