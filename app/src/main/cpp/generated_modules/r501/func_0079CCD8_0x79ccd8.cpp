#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "r501_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r501
{
// Function: func_0079CCD8
// Address: 0x79ccd8 - 0x79cf18
void func_0079CCD8_0x79ccd8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0079CCD8_0x79ccd8");
#endif

    if (__builtin_expect(ctx->pc != 0x79ccd8u, 0)) {
        switch (ctx->pc) {
            case 0x79ccecu: goto label_79ccec;
            case 0x79cd00u: goto label_79cd00;
            case 0x79cdb8u: goto label_79cdb8;
            case 0x79cdf0u: goto label_79cdf0;
            case 0x79cea0u: goto label_79cea0;
            default: break;
        }
    }


    ctx->pc = 0x79ccd8u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r8 = 0;
        // 0x79ccd8: 0x80402d  daddu       $t0, $a0, $zero
        static_cast<void>(bb_r8 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x79ccdc: 0x8d040000  lw          $a0, 0x0($t0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x79CCDCu)))));
        // 0x79cce0: 0x2c820002  sltiu       $v0, $a0, 0x2
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x79cce4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x79cce4u;
    {
        const bool branch_taken_0x79cce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79cce4) {
            ctx->pc = 0x79CCE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79CCE4u;
            // 0x79cce8: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 0), 0x79cce8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79CCF4u;
            goto label_79ccf4;
        }
    }
    ctx->pc = 0x79CCECu;
label_79ccec:
    // 0x79ccec: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79ccf0: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79CCECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_79ccf4:
    // 0x79ccf4: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x79ccf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x79ccf8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79ccf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79ccfc: 0x38820004  xori        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)4);
        if (branch_taken_0x79ccf8) {
            ctx->pc = 0x79CD08u;
            goto label_79cd08;
        }
    }
    ctx->pc = 0x79CD00u;
label_79cd00:
    // 0x79cd00: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79cd04: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79CD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79CD08u;
label_79cd08:
    // 0x79cd08: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x79cd08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79cd0c: 0x38620004  xori        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
        if (branch_taken_0x79cd08) {
            ctx->pc = 0x79CD30u;
            goto label_79cd30;
        }
    }
    ctx->pc = 0x79CD10u;
    // 0x79cd10: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x79cd10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79cd10) {
            ctx->pc = 0x79CCECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79ccec;
        }
    }
    // 0x79cd18: 0x8ca30004  lw          $v1, 0x4($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 4), 0x79cd18u));
    // 0x79cd1c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x79cd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 4), 0x79cd1cu));
    // 0x79cd20: 0x1043fff2  beq         $v0, $v1, . + 4 + (-0xE << 2)
    {
        const bool branch_taken_0x79cd20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x79cd24: 0x3c02007a  lui         $v0, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
        if (branch_taken_0x79cd20) {
            ctx->pc = 0x79CCECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79ccec;
        }
    }
    ctx->pc = 0x79CD28u;
    // 0x79cd28: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79cd2c: 0x244209f8  addiu       $v0, $v0, 0x9F8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2552));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79CD28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79CD30u;
label_79cd30:
    // 0x79cd30: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    {
        const bool branch_taken_0x79cd30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79cd34: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        if (branch_taken_0x79cd30) {
            ctx->pc = 0x79CD00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79cd00;
        }
    }
    ctx->pc = 0x79CD38u;
    // 0x79cd38: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x79cd38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79cd3c: 0x38820002  xori        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
        if (branch_taken_0x79cd38) {
            ctx->pc = 0x79CD74u;
            goto label_79cd74;
        }
    }
    ctx->pc = 0x79CD40u;
    // 0x79cd40: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    {
        const bool branch_taken_0x79cd40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79cd44: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79cd40) {
            ctx->pc = 0x79CCECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79ccec;
        }
    }
    ctx->pc = 0x79CD48u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x79cd48: 0xdd040000  ld          $a0, 0x0($t0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), ctx->pc = 0x79CD48u)));
        // 0x79cd4c: 0xfcc40000  sd          $a0, 0x0($a2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), bb_r4, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79CD4Cu);
        // 0x79cd50: 0xdd030008  ld          $v1, 0x8($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79CD50u)));
        // 0x79cd54: 0xfcc30008  sd          $v1, 0x8($a2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), bb_r3, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79CD54u);
        // 0x79cd58: 0xdd040010  ld          $a0, 0x10($t0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79CD58u)));
        // 0x79cd5c: 0xfcc40010  sd          $a0, 0x10($a2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 16), bb_r4, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79CD5Cu);
        // 0x79cd60: 0x8d030004  lw          $v1, 0x4($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79CD60u)))));
        // 0x79cd64: 0x8ca40004  lw          $a0, 0x4($a1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79CD64u)))));
        // 0x79cd68: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79cd6c: 0x3e00008  jr          $ra
    ctx->pc = 0x79cd6cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79CD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CD6Cu;
        // 0x79cd70: 0xacc30004  sw          $v1, 0x4($a2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3), 0x79cd70u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79CD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79CD74u;
label_79cd74:
    // 0x79cd74: 0x1040ffe2  beqz        $v0, . + 4 + (-0x1E << 2)
    {
        const bool branch_taken_0x79cd74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79cd78: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x79cd74) {
            ctx->pc = 0x79CD00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79cd00;
        }
    }
    ctx->pc = 0x79CD7Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r7 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        uint64_t bb_r9 = 0;
        // 0x79cd7c: 0x8d070008  lw          $a3, 0x8($t0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), ctx->pc = 0x79CD7Cu)))));
        // 0x79cd80: 0x8ca90008  lw          $t1, 0x8($a1)
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 8), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x79CD80u)))));
        // 0x79cd84: 0xdd0b0010  ld          $t3, 0x10($t0)
        SET_GPR_U64(ctx, 11, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 16), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x79CD84u));
        // 0x79cd88: 0xe91823  subu        $v1, $a3, $t1
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r9)));
        // 0x79cd8c: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x79cd90: 0x32023  negu        $a0, $v1
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
        // 0x79cd94: 0x82180a  movz        $v1, $a0, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
        // 0x79cd98: 0x28630040  slti        $v1, $v1, 0x40
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x79cd9c: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x79cd9cu;
    {
        const bool branch_taken_0x79cd9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CD9Cu;
        // 0x79cda0: 0xdcaa0010  ld          $t2, 0x10($a1) (Delay Slot)
        SET_GPR_U64(ctx, 10, READ64_PC(ADD32(GPR_U32(ctx, 5), 16), 0x79cda0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cd9c) {
            ctx->pc = 0x79CE14u;
            goto label_79ce14;
        }
    }
    // 0x79cda4: 0x127102a  slt         $v0, $t1, $a3
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x79cda8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x79cda8u;
    {
        const bool branch_taken_0x79cda8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CDA8u;
        // 0x79cdac: 0x8d080004  lw          $t0, 0x4($t0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 4), 0x79cdacu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79cda8) {
            ctx->pc = 0x79CDDCu;
            goto label_79cddc;
        }
    }
    ctx->pc = 0x79CDB0u;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x79cdb0: 0x8ca50004  lw          $a1, 0x4($a1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), ctx->pc = 0x79CDB0u)))));
        // 0x79cdb4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_79cdb8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        // 0x79cdb8: 0xa107a  dsrl        $v0, $t2, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r10 >> 1));
        // 0x79cdbc: 0x25290001  addiu       $t1, $t1, 0x1
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 1)))));
        // 0x79cdc0: 0x31430001  andi        $v1, $t2, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r10 & (uint64_t)(uint16_t)1));
        // 0x79cdc4: 0x127202a  slt         $a0, $t1, $a3
        SET_GPR_U64(ctx, 4, ((int64_t)static_cast<int64_t>(bb_r9) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
        // 0x79cdc8: 0x625025  or          $t2, $v1, $v0
        static_cast<void>(bb_r10 = static_cast<uint64_t>(bb_r3 | bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
    // 0x79cdcc: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x79cdcc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x79cdcc) {
            ctx->pc = 0x79CDB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79cdb8;
        }
    }
    ctx->pc = 0x79CDD4u;
    // 0x79cdd4: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79cdd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79cdd8: 0xe9102a  slt         $v0, $a3, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
        if (branch_taken_0x79cdd4) {
            ctx->pc = 0x79CDE4u;
            goto label_79cde4;
        }
    }
    ctx->pc = 0x79CDDCu;
label_79cddc:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x79cddc: 0x8ca50004  lw          $a1, 0x4($a1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), ctx->pc = 0x79CDDCu)))));
        // 0x79cde0: 0xe9102a  slt         $v0, $a3, $t1
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_79cde4:
    // 0x79cde4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x79cde4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79cde4) {
            ctx->pc = 0x79CE38u;
            goto label_79ce38;
        }
    }
    // 0x79cdec: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x79cdecu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
label_79cdf0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r11 = Ps2GetGprU64(ctx, 11);
        // 0x79cdf0: 0xb187a  dsrl        $v1, $t3, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r11 >> 1));
        // 0x79cdf4: 0x31620001  andi        $v0, $t3, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r11 & (uint64_t)(uint16_t)1));
        // 0x79cdf8: 0x435825  or          $t3, $v0, $v1
        static_cast<void>(bb_r11 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x79cdfc: 0x24e7ffff  addiu       $a3, $a3, -0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294967295)))));
        // 0x79ce00: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
    }
    // 0x79ce04: 0x14e0fffa  bnez        $a3, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x79ce04 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x79ce04) {
            ctx->pc = 0x79CDF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79cdf0;
        }
    }
    ctx->pc = 0x79CE0Cu;
    // 0x79ce0c: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x79ce0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79ce10: 0x120382d  daddu       $a3, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79ce0c) {
            ctx->pc = 0x79CE38u;
            goto label_79ce38;
        }
    }
label_79ce14:
    // 0x79ce14: 0x127102a  slt         $v0, $t1, $a3
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x79ce18: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x79ce18u;
    {
        const bool branch_taken_0x79ce18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CE18u;
        // 0x79ce1c: 0x8d080004  lw          $t0, 0x4($t0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 4), 0x79ce1cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ce18) {
            ctx->pc = 0x79CE2Cu;
            goto label_79ce2c;
        }
    }
    // 0x79ce20: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ce24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x79ce24u;
    {
        const bool branch_taken_0x79ce24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CE24u;
        // 0x79ce28: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 4), 0x79ce28u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ce24) {
            ctx->pc = 0x79CE38u;
            goto label_79ce38;
        }
    }
    ctx->pc = 0x79CE2Cu;
label_79ce2c:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x79ce2c: 0x120382d  daddu       $a3, $t1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79ce30: 0x8ca50004  lw          $a1, 0x4($a1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), ctx->pc = 0x79CE30u)))));
        // 0x79ce34: 0x582d  daddu       $t3, $zero, $zero
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_79ce38:
    // 0x79ce38: 0x11050024  beq         $t0, $a1, . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x79ce38 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 5));
        // 0x79ce3c: 0x16a102d  daddu       $v0, $t3, $t2 (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 10));
        if (branch_taken_0x79ce38) {
            ctx->pc = 0x79CECCu;
            goto label_79cecc;
        }
    }
    ctx->pc = 0x79CE40u;
    // 0x79ce40: 0x15000002  bnez        $t0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x79ce40 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        // 0x79ce44: 0x14b102f  dsubu       $v0, $t2, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) - GPR_U64(ctx, 11));
        if (branch_taken_0x79ce40) {
            ctx->pc = 0x79CE4Cu;
            goto label_79ce4c;
        }
    }
    // 0x79ce48: 0x16a102f  dsubu       $v0, $t3, $t2
    ctx->pc = 0x79ce48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) - GPR_U64(ctx, 10));
label_79ce4c:
    // 0x79ce4c: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79ce4c = (GPR_S64(ctx, 2) < 0);
        // 0x79ce50: 0x2182f  dsubu       $v1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
        if (branch_taken_0x79ce4c) {
            ctx->pc = 0x79CE64u;
            goto label_79ce64;
        }
    }
    ctx->pc = 0x79CE54u;
    {
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x79ce54: 0xacc70008  sw          $a3, 0x8($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), GPR_U32(ctx, 7), ctx->pc = 0x79CE54u);
        // 0x79ce58: 0xfcc20010  sd          $v0, 0x10($a2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 16), GPR_U64(ctx, 2), ctx->pc = 0x79CE58u);
    }
    // 0x79ce5c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x79ce5cu;
    {
        const bool branch_taken_0x79ce5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CE5Cu;
        // 0x79ce60: 0xacc00004  sw          $zero, 0x4($a2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0), 0x79ce60u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ce5c) {
            ctx->pc = 0x79CE74u;
            goto label_79ce74;
        }
    }
    ctx->pc = 0x79CE64u;
label_79ce64:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x79ce64: 0xacc70008  sw          $a3, 0x8($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), GPR_U32(ctx, 7), ctx->pc = 0x79CE64u);
        // 0x79ce68: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x79ce6c: 0xfcc30010  sd          $v1, 0x10($a2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 16), GPR_U64(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79CE6Cu);
        // 0x79ce70: 0xacc20004  sw          $v0, 0x4($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79CE70u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_79ce74:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x79ce74: 0xdcc50010  ld          $a1, 0x10($a2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 6), 16), ctx->pc = 0x79CE74u)));
        // 0x79ce78: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x79ce7c: 0x21178  dsll        $v0, $v0, 5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 5));
        // 0x79ce80: 0x2113a  dsrl        $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 4));
        // 0x79ce84: 0x64a3ffff  daddiu      $v1, $a1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r5) + (int64_t)(int32_t)4294967295));
        // 0x79ce88: 0x43102b  sltu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)bb_r3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x79ce8c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x79ce8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79ce90: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79ce8c) {
            ctx->pc = 0x79CEDCu;
            goto label_79cedc;
        }
    }
    ctx->pc = 0x79CE94u;
    {
        uint64_t bb_r5 = 0;
        // 0x79ce94: 0x2405ffff  addiu       $a1, $zero, -0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x79ce98: 0x52978  dsll        $a1, $a1, 5
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 5));
        // 0x79ce9c: 0x5293a  dsrl        $a1, $a1, 4
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 >> 4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_79cea0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x79cea0: 0x8cc20008  lw          $v0, 0x8($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), ctx->pc = 0x79CEA0u)))));
        // 0x79cea4: 0x72078  dsll        $a0, $a3, 1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 7) << 1));
        // 0x79cea8: 0x6483ffff  daddiu      $v1, $a0, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r4) + (int64_t)(int32_t)4294967295));
        // 0x79ceac: 0xfcc40010  sd          $a0, 0x10($a2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 16), bb_r4, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79CEACu);
        // 0x79ceb0: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x79ceb4: 0xa3182b  sltu        $v1, $a1, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 5) < (uint64_t)bb_r3) ? 1 : 0));
        // 0x79ceb8: 0xacc20008  sw          $v0, 0x8($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79CEB8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79cebc: 0x1060fff8  beqz        $v1, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x79cebc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x79cec0: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79cebc) {
            ctx->pc = 0x79CEA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79cea0;
        }
    }
    ctx->pc = 0x79CEC4u;
    // 0x79cec4: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79cec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79cec8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79cec4) {
            ctx->pc = 0x79CEDCu;
            goto label_79cedc;
        }
    }
    ctx->pc = 0x79CECCu;
label_79cecc:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x79cecc: 0xacc80004  sw          $t0, 0x4($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 4), GPR_U32(ctx, 8), ctx->pc = 0x79CECCu);
        // 0x79ced0: 0xacc70008  sw          $a3, 0x8($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), GPR_U32(ctx, 7), ctx->pc = 0x79CED0u);
        // 0x79ced4: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79ced8: 0xfcc20010  sd          $v0, 0x10($a2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 16), bb_r2, ctx->pc = 0x79CED8u);
    }
label_79cedc:
    {
        uint64_t bb_r2 = 0;
        // 0x79cedc: 0x24030003  addiu       $v1, $zero, 0x3
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x79cee0: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x79cee4: 0x210fa  dsrl        $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 3));
        // 0x79cee8: 0x45102b  sltu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79ceec: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x79ceecu;
    {
        const bool branch_taken_0x79ceec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CEECu;
        // 0x79cef0: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3), 0x79cef0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ceec) {
            ctx->pc = 0x79CF10u;
            goto label_79cf10;
        }
    }
    ctx->pc = 0x79CEF4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x79cef4: 0x8cc20008  lw          $v0, 0x8($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), ctx->pc = 0x79CEF4u)))));
        // 0x79cef8: 0x5207a  dsrl        $a0, $a1, 1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r5 >> 1));
        // 0x79cefc: 0x30a30001  andi        $v1, $a1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r5 & (uint64_t)(uint16_t)1));
        // 0x79cf00: 0x641825  or          $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r4));
        // 0x79cf04: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x79cf08: 0xfcc30010  sd          $v1, 0x10($a2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 16), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79CF08u);
        // 0x79cf0c: 0xacc20008  sw          $v0, 0x8($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79CF0Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_79cf10:
    // 0x79cf10: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79cf14: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79CF10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79CF18u;
}
} // namespace gh_r501
