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

// Function: func_00394F20
// Address: 0x394f20 - 0x395058
void func_00394F20_0x394f20(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00394F20_0x394f20");
#endif

    if (__builtin_expect(ctx->pc != 0x394f20u, 0)) {
        switch (ctx->pc) {
            case 0x394f50u: goto label_394f50;
            case 0x394f90u: goto label_394f90;
            case 0x394f98u: goto label_394f98;
            case 0x394facu: goto label_394fac;
            case 0x394fb8u: goto label_394fb8;
            case 0x394fd0u: goto label_394fd0;
            case 0x394fe4u: goto label_394fe4;
            case 0x394fecu: goto label_394fec;
            case 0x395004u: goto label_395004;
            case 0x395024u: goto label_395024;
            default: break;
        }
    }

    ctx->pc = 0x394f20u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x394f20: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x394f24: 0x3c020040  lui         $v0, 0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64 << 16)))));
        // 0x394f28: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x394F28u);
        // 0x394f2c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x394f30: 0x8c43852c  lw          $v1, -0x7AD4($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3F852Cu));
        // 0x394f34: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x394F34u);
        // 0x394f38: 0x2444852c  addiu       $a0, $v0, -0x7AD4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294935852)))));
        // 0x394f3c: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x394F3Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x394f40: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x394f40u;
    {
        const bool branch_taken_0x394f40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x394F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394F40u;
        // 0x394f44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x394f44u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x394f40) {
            ctx->pc = 0x394F70u;
            goto label_394f70;
        }
    }
    // 0x394f48: 0x10700007  beq         $v1, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x394f48u;
    {
        const bool branch_taken_0x394f48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x394F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394F48u;
        // 0x394f4c: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x394f4cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394f48) {
            ctx->pc = 0x394F68u;
            goto label_394f68;
        }
    }
label_394f50:
    // 0x394f50: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x394f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 48), 0x394f50u));
    // 0x394f54: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x394f54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x394f58: 0x24440030  addiu       $a0, $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
        if (branch_taken_0x394f54) {
            ctx->pc = 0x394F70u;
            goto label_394f70;
        }
    }
    // 0x394f5c: 0x0  nop
    // NOP
    // 0x394f60: 0x1470fffb  bne         $v1, $s0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x394f60u;
    {
        const bool branch_taken_0x394f60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x394F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394F60u;
        // 0x394f64: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x394f64u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394f60) {
            ctx->pc = 0x394F50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_394f50;
        }
    }
label_394f68:
    // 0x394f68: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x394f68u;
    {
        const bool branch_taken_0x394f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x394f68) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x394F68u;
            // 0x394f6c: 0x8c420030  lw          $v0, 0x30($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 48), 0x394f6cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x394F78u;
            goto label_394f78;
        }
    }
    ctx->pc = 0x394F70u;
label_394f70:
    // 0x394f70: 0x1000002d  b           . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x394f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x394f74: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x394f70) {
            ctx->pc = 0x395028u;
            goto label_395028;
        }
    }
    ctx->pc = 0x394F78u;
label_394f78:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x394f78: 0xac820000  sw          $v0, 0x0($a0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), static_cast<uint32_t>(bb_r2), ctx->pc = 0x394F78u);
        // 0x394f7c: 0x8e02001c  lw          $v0, 0x1C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 28), ctx->pc = 0x394F7Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x394f80: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x394f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x394f80) {
            ctx->pc = 0x394F90u;
            goto label_394f90;
        }
    }
    ctx->pc = 0x394F88u;
    // 0x394f88: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x394F90u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x394F88u, 0x394F90u, "JALR")) {
            return;
        }
    }
label_394f90:
    // 0x394f90: 0xc0e5340  jal         func_394D00
    SET_GPR_U32(ctx, 31, 0x394F98u);
    // 0x394f94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x394D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394D00u, 0x394F90u, 0x394F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_394f98:
    // 0x394f98: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x394f98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394f9c: 0x6400022  bltz        $s2, . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x394f9c = (GPR_S64(ctx, 18) < 0);
        // 0x394fa0: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        if (branch_taken_0x394f9c) {
            ctx->pc = 0x395028u;
            goto label_395028;
        }
    }
    // 0x394fa4: 0xc0e5470  jal         func_3951C0
    SET_GPR_U32(ctx, 31, 0x394FACu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003951C0_0x3951c0, 0x3951c0u, 0x394facu)) {
        return;
    }
label_394fac:
    // 0x394fac: 0x8e110010  lw          $s1, 0x10($s0)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x394facu));
    // 0x394fb0: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x394fb0u;
    {
        const bool branch_taken_0x394fb0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x394FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394FB0u;
        // 0x394fb4: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x394fb4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394fb0) {
            ctx->pc = 0x394FDCu;
            goto label_394fdc;
        }
    }
label_394fb8:
    // 0x394fb8: 0x9202000b  lbu         $v0, 0xB($s0)
    ctx->pc = 0x394fb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 11), 0x394fb8u));
    // 0x394fbc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x394fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x394fbc) {
            // 0x394fc0: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->pc = 0x394FD4u;
            goto label_394fd4;
        }
    }
    // 0x394fc4: 0x8e040000  lw          $a0, 0x0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x394fc4u));
    // 0x394fc8: 0xc0e519a  jal         func_394668
    SET_GPR_U32(ctx, 31, 0x394FD0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394FC8u;
    // 0x394fcc: 0x96050008  lhu         $a1, 0x8($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 8), 0x394fccu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00394668_0x394668, 0x394668u, 0x394fd0u)) {
        return;
    }
label_394fd0:
    // 0x394fd0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x394fd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_394fd4:
    // 0x394fd4: 0x1620fff8  bnez        $s1, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x394fd4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        // 0x394fd8: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        if (branch_taken_0x394fd4) {
            ctx->pc = 0x394FB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_394fb8;
        }
    }
label_394fdc:
    // 0x394fdc: 0xc0e5460  jal         func_395180
    SET_GPR_U32(ctx, 31, 0x394FE4u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00395180_0x395180, 0x395180u, 0x394fe4u)) {
        return;
    }
label_394fe4:
    // 0x394fe4: 0xc0e5474  jal         func_3951D0
    SET_GPR_U32(ctx, 31, 0x394FECu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003951D0_0x3951d0, 0x3951d0u, 0x394fecu)) {
        return;
    }
    ctx->pc = 0x394FECu;
label_394fec:
    {
        uint64_t bb_r3 = 0;
        // 0x394fec: 0x3c030040  lui         $v1, 0x40
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64 << 16)))));
        // 0x394ff0: 0x8c638528  lw          $v1, -0x7AD8($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3F8528u)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x394ff4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x394ff4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x394ff8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x394ff4) {
            ctx->pc = 0x39500Cu;
            goto label_39500c;
        }
    }
    // 0x394ffc: 0xc0e546c  jal         func_3951B0
    SET_GPR_U32(ctx, 31, 0x395004u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003951B0_0x3951b0, 0x3951b0u, 0x395004u)) {
        return;
    }
    ctx->pc = 0x395004u;
label_395004:
    // 0x395004: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x395004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x395008: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x395004) {
            ctx->pc = 0x395028u;
            goto label_395028;
        }
    }
    ctx->pc = 0x39500Cu;
label_39500c:
    // 0x39500c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x39500c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x395010: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39500c) {
            ctx->pc = 0x395028u;
            goto label_395028;
        }
    }
    // 0x395014: 0x3c040046  lui         $a0, 0x46
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x395018: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39501c: 0xc0e9a88  jal         func_3A6A20
    SET_GPR_U32(ctx, 31, 0x395024u);
    // 0x395020: 0x2484dc00  addiu       $a0, $a0, -0x2400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958080));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A6A20_0x3a6a20, 0x3a6a20u, 0x395024u)) {
        return;
    }
label_395024:
    // 0x395024: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x395024u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_395028:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x395028: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x395028u));
        // 0x39502c: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x39502Cu));
        // 0x395030: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x395030u));
        // 0x395034: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x395034u));
    }
    // 0x395038: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x39503c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x395040u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x395040: 0x27bd0050  addiu       $sp, $sp, 0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80)))));
        // 0x395044: 0x0  nop
        // NOP
        // 0x395048: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x39504c: 0x0  nop
        // NOP
        // 0x395050: 0xac400000  sw          $zero, 0x0($v0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x395050u);
        // 0x395054: 0x0  nop
        // NOP
        ctx->pc = 0x395058u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}