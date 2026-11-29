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

// Function: cDamageUnit_AddDamageCollSphere
// Address: 0x1fdaf0 - 0x1fdc00
void cDamageUnit_AddDamageCollSphere_0x1fdaf0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cDamageUnit_AddDamageCollSphere_0x1fdaf0");
#endif

    if (__builtin_expect(ctx->pc != 0x1fdaf0u, 0)) {
        switch (ctx->pc) {
            case 0x1fdb38u: goto label_1fdb38;
            case 0x1fdb4cu: goto label_1fdb4c;
            case 0x1fdb64u: goto label_1fdb64;
            case 0x1fdb80u: goto label_1fdb80;
            case 0x1fdbb0u: goto label_1fdbb0;
            default: break;
        }
    }

    ctx->pc = 0x1fdaf0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1fdaf0: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x1fdaf4: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FDAF4u);
        // 0x1fdaf8: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FDAF8u);
        // 0x1fdafc: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fdb00: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FDB00u);
        // 0x1fdb04: 0xc0902d  daddu       $s2, $a2, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fdb08: 0xe7b40050  swc1        $f20, 0x50($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FDB08u); }
        // 0x1fdb0c: 0xa0982d  daddu       $s3, $a1, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fdb10: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FDB10u);
        // 0x1fdb14: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FDB14u);
        // 0x1fdb18: 0x82020049  lb          $v0, 0x49($s0)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 73), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FDB18u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1fdb1c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1fdb1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1fdb20: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        if (branch_taken_0x1fdb1c) {
            ctx->pc = 0x1FDB54u;
            goto label_1fdb54;
        }
    }
    ctx->pc = 0x1FDB24u;
    {
        uint64_t bb_r3 = 0;
        // 0x1fdb24: 0x8e030050  lw          $v1, 0x50($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 80), ctx->pc = 0x1FDB24u)))));
        // 0x1fdb28: 0x84640010  lh          $a0, 0x10($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1FDB28u));
        // 0x1fdb2c: 0x8c620014  lw          $v0, 0x14($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1FDB2Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1fdb30: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FDB38u);
        // 0x1fdb34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1FDB30u, 0x1FDB38u, "JALR")) {
            return;
        }
    }
label_1fdb38:
    // 0x1fdb38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fdb38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdb3c: 0x12200027  beqz        $s1, . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x1fdb3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x1fdb40: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x1fdb3c) {
            ctx->pc = 0x1FDBDCu;
            goto label_1fdbdc;
        }
    }
    // 0x1fdb44: 0xc07f642  jal         func_1FD908
    SET_GPR_U32(ctx, 31, 0x1FDB4Cu);
    // 0x1fdb48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FD908_0x1fd908, 0x1fd908u, 0x1fdb4cu)) {
        return;
    }
    ctx->pc = 0x1FDB4Cu;
label_1fdb4c:
    // 0x1fdb4c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1fdb4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fdb4c) {
            ctx->pc = 0x1FDB5Cu;
            goto label_1fdb5c;
        }
    }
    ctx->pc = 0x1FDB54u;
label_1fdb54:
    // 0x1fdb54: 0x10000021  b           . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x1fdb54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1fdb58: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x1fdb54) {
            ctx->pc = 0x1FDBDCu;
            goto label_1fdbdc;
        }
    }
label_1fdb5c:
    // 0x1fdb5c: 0xc07f642  jal         func_1FD908
    SET_GPR_U32(ctx, 31, 0x1FDB64u);
    // 0x1fdb60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FD908_0x1fd908, 0x1fd908u, 0x1fdb64u)) {
        return;
    }
label_1fdb64:
    // 0x1fdb64: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdb68: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdb6c: 0x260302d  daddu       $a2, $s3, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdb70: 0x240382d  daddu       $a3, $s2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdb74: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1fdb78: 0xc07f28e  jal         func_1FCA38
    SET_GPR_U32(ctx, 31, 0x1FDB80u);
    // 0x1fdb7c: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FCA38_0x1fca38, 0x1fca38u, 0x1fdb80u)) {
        return;
    }
    ctx->pc = 0x1FDB80u;
label_1fdb80:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1fdb80: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fdb84: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1fdb88: 0x50820015  beql        $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1fdb88u;
    {
        const bool branch_taken_0x1fdb88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fdb88) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDB88u;
            // 0x1fdb8c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1fdb8cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDBE0u;
            goto label_1fdbe0;
        }
    }
    // 0x1fdb90: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x1fdb90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 60), 0x1fdb90u));
    // 0x1fdb94: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x1fdb94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1fdb98: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1fdb94) {
            ctx->pc = 0x1FDBD4u;
            goto label_1fdbd4;
        }
    }
    // 0x1fdb9c: 0x8c620024  lw          $v0, 0x24($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 36), 0x1fdb9cu));
    // 0x1fdba0: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1fdba0u;
    {
        const bool branch_taken_0x1fdba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdba0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDBA0u;
            // 0x1fdba4: 0xac710024  sw          $s1, 0x24($v1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 17), 0x1fdba4u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDBCCu;
            goto label_1fdbcc;
        }
    }
    ctx->pc = 0x1FDBA8u;
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1fdba8: 0x8c630024  lw          $v1, 0x24($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 36), ctx->pc = 0x1FDBA8u)))));
        // 0x1fdbac: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1fdbb0:
    // 0x1fdbb0: 0x8c620024  lw          $v0, 0x24($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 36), 0x1fdbb0u));
    // 0x1fdbb4: 0x0  nop
    // NOP
    // 0x1fdbb8: 0x0  nop
    // NOP
    // 0x1fdbbc: 0x0  nop
    // NOP
    // 0x1fdbc0: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1fdbc0u;
    {
        const bool branch_taken_0x1fdbc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fdbc0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDBC0u;
            // 0x1fdbc4: 0x8c630024  lw          $v1, 0x24($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 36), 0x1fdbc4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDBB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fdbb0;
        }
    }
    // 0x1fdbc8: 0xac710024  sw          $s1, 0x24($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 17), 0x1fdbc8u);
label_1fdbcc:
    // 0x1fdbcc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1fdbccu;
    {
        const bool branch_taken_0x1fdbcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDBCCu;
        // 0x1fdbd0: 0xae230020  sw          $v1, 0x20($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 3), 0x1fdbd0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdbcc) {
            ctx->pc = 0x1FDBD8u;
            goto label_1fdbd8;
        }
    }
label_1fdbd4:
    // 0x1fdbd4: 0xae11003c  sw          $s1, 0x3C($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 17), 0x1fdbd4u);
label_1fdbd8:
    // 0x1fdbd8: 0x80102d  daddu       $v0, $a0, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1fdbdc:
    // 0x1fdbdc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1fdbdcu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1fdbdcu));
label_1fdbe0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1fdbe0: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1FDBE0u));
        // 0x1fdbe4: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1FDBE4u));
        // 0x1fdbe8: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1FDBE8u));
        // 0x1fdbec: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1FDBECu));
        // 0x1fdbf0: 0xc7b40050  lwc1        $f20, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x1FDBF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x1fdbf4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1fdbf8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1fdbfc: 0x0  nop
    // NOP
    ctx->pc = 0x1fdc00u;
}