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

// Function: func_0038C688
// Address: 0x38c688 - 0x38c768
void func_0038C688_0x38c688(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0038C688_0x38c688");
#endif

    if (__builtin_expect(ctx->pc != 0x38c688u, 0)) {
        switch (ctx->pc) {
            case 0x38c6b0u: goto label_38c6b0;
            case 0x38c6f4u: goto label_38c6f4;
            case 0x38c728u: goto label_38c728;
            case 0x38c748u: goto label_38c748;
            case 0x38c758u: goto label_38c758;
            default: break;
        }
    }

    ctx->pc = 0x38c688u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38c688: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x38c68c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38C68Cu);
        // 0x38c690: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38C690u);
        // 0x38c694: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38c698: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38C698u)))));
        // 0x38c69c: 0x30420800  andi        $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2048));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x38c6a0: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x38c6a0u;
    {
        const bool branch_taken_0x38c6a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38c6a0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38C6A0u;
            // 0x38c6a4: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x38c6a4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38C6C0u;
            goto label_38c6c0;
        }
    }
    // 0x38c6a8: 0xc0e30bc  jal         func_38C2F0
    SET_GPR_U32(ctx, 31, 0x38C6B0u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_switch_to_get_mode_0x38c2f0, 0x38c2f0u, 0x38c6b0u)) {
        return;
    }
label_38c6b0:
    // 0x38c6b0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x38c6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x38c6b4: 0x10430028  beq         $v0, $v1, . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x38c6b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x38c6b8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x38c6b4) {
            ctx->pc = 0x38C758u;
            goto label_38c758;
        }
    }
    // 0x38c6bc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38c6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x38c6bcu));
label_38c6c0:
    {
        uint64_t bb_r2 = 0;
        // 0x38c6c0: 0x8e020008  lw          $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->pc = 0x38C6C0u)))));
        // 0x38c6c4: 0x62102b  sltu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 3) < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38c6c8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x38c6c8u;
    {
        const bool branch_taken_0x38c6c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38c6c8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38C6C8u;
            // 0x38c6cc: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x38c6ccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38C6E0u;
            goto label_38c6e0;
        }
    }
    ctx->pc = 0x38C6D0u;
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x38c6d0: 0x90620000  lbu         $v0, 0x0($v1)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x38C6D0u));
        // 0x38c6d4: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38c6d8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x38c6d8u;
    {
        const bool branch_taken_0x38c6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C6D8u;
        // 0x38c6dc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3), 0x38c6dcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c6d8) {
            ctx->pc = 0x38C758u;
            goto label_38c758;
        }
    }
label_38c6e0:
    // 0x38c6e0: 0x30420100  andi        $v0, $v0, 0x100
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x38c6e4: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x38c6e4u;
    {
        const bool branch_taken_0x38c6e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38c6e4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38C6E4u;
            // 0x38c6e8: 0x8e020030  lw          $v0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x38c6e8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38C718u;
            goto label_38c718;
        }
    }
    // 0x38c6ec: 0xc0e30a0  jal         func_38C280
    SET_GPR_U32(ctx, 31, 0x38C6F4u);
    // 0x38c6f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_switch_to_main_get_area_0x38c280, 0x38c280u, 0x38c6f4u)) {
        return;
    }
    ctx->pc = 0x38C6F4u;
label_38c6f4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x38c6f4: 0x8e030004  lw          $v1, 0x4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x38C6F4u)))));
        // 0x38c6f8: 0x8e020008  lw          $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38C6F8u)))));
        // 0x38c6fc: 0x62102b  sltu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38c700: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x38c700u;
    {
        const bool branch_taken_0x38c700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38c700) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38C700u;
            // 0x38c704: 0x8e020030  lw          $v0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x38c704u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38C718u;
            goto label_38c718;
        }
    }
    ctx->pc = 0x38C708u;
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x38c708: 0x90620000  lbu         $v0, 0x0($v1)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x38C708u));
        // 0x38c70c: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38c710: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x38c710u;
    {
        const bool branch_taken_0x38c710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C710u;
        // 0x38c714: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3), 0x38c714u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c710) {
            ctx->pc = 0x38C758u;
            goto label_38c758;
        }
    }
label_38c718:
    // 0x38c718: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x38c718u;
    {
        const bool branch_taken_0x38c718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38c718) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38C718u;
            // 0x38c71c: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 36), 0x38c71cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38C738u;
            goto label_38c738;
        }
    }
    // 0x38c720: 0xc0e3106  jal         func_38C418
    SET_GPR_U32(ctx, 31, 0x38C728u);
    // 0x38c724: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &save_for_backup_0x38c418, 0x38c418u, 0x38c728u)) {
        return;
    }
    ctx->pc = 0x38C728u;
label_38c728:
    // 0x38c728: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x38c728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38c72c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x38c728) {
            ctx->pc = 0x38C748u;
            goto label_38c748;
        }
    }
    // 0x38c730: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x38c730u;
    {
        const bool branch_taken_0x38c730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C730u;
        // 0x38c734: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x38c734u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c730) {
            ctx->pc = 0x38C75Cu;
            goto label_38c75c;
        }
    }
label_38c738:
    // 0x38c738: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x38c738u;
    {
        const bool branch_taken_0x38c738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38c738) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38C738u;
            // 0x38c73c: 0x8e030050  lw          $v1, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 80), 0x38c73cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38C74Cu;
            goto label_38c74c;
        }
    }
    // 0x38c740: 0xc0e30e8  jal         func_38C3A0
    SET_GPR_U32(ctx, 31, 0x38C748u);
    // 0x38c744: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_free_backup_area_0x38c3a0, 0x38c3a0u, 0x38c748u)) {
        return;
    }
label_38c748:
    // 0x38c748: 0x8e030050  lw          $v1, 0x50($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 80), 0x38c748u));
label_38c74c:
    // 0x38c74c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x38c74cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 36), 0x38c74cu));
    // 0x38c750: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38C758u);
        // 0x38c754: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x38C750u, 0x38C758u, "JALR")) {
            return;
        }
    }
label_38c758:
    // 0x38c758: 0xdfbf0010  ld          $ra, 0x10($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x38c758u));
label_38c75c:
    // 0x38c75c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x38c75cu;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x38c75cu));
    // 0x38c760: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x38c764: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38C768u;
}