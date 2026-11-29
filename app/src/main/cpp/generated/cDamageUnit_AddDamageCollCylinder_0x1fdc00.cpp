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

// Function: cDamageUnit_AddDamageCollCylinder
// Address: 0x1fdc00 - 0x1fdd38
void cDamageUnit_AddDamageCollCylinder_0x1fdc00(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cDamageUnit_AddDamageCollCylinder_0x1fdc00");
#endif

    if (__builtin_expect(ctx->pc != 0x1fdc00u, 0)) {
        switch (ctx->pc) {
            case 0x1fdc58u: goto label_1fdc58;
            case 0x1fdc6cu: goto label_1fdc6c;
            case 0x1fdc84u: goto label_1fdc84;
            case 0x1fdca8u: goto label_1fdca8;
            case 0x1fdcd8u: goto label_1fdcd8;
            default: break;
        }
    }

    ctx->pc = 0x1fdc00u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f21 = ctx->f[21];
        // 0x1fdc00: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x1fdc04: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FDC04u);
        // 0x1fdc08: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FDC08u);
        // 0x1fdc0c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fdc10: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FDC10u);
        // 0x1fdc14: 0xc0902d  daddu       $s2, $a2, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fdc18: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FDC18u);
        // 0x1fdc1c: 0xe0982d  daddu       $s3, $a3, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fdc20: 0xe7b50068  swc1        $f21, 0x68($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FDC20u); }
        // 0x1fdc24: 0xa0a02d  daddu       $s4, $a1, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fdc28: 0xe7b40060  swc1        $f20, 0x60($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FDC28u); }
        // 0x1fdc2c: 0x46006d46  mov.s       $f21, $f13
        bb_f21 = FPU_MOV_S(ctx->f[13]);
        // 0x1fdc30: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->pc = 0x1FDC30u);
        // 0x1fdc34: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->pc = 0x1FDC34u);
        // 0x1fdc38: 0x82020049  lb          $v0, 0x49($s0)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 73), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->pc = 0x1FDC38u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[21] = bb_f21;
    }
    // 0x1fdc3c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1fdc3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1fdc40: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        if (branch_taken_0x1fdc3c) {
            ctx->pc = 0x1FDC74u;
            goto label_1fdc74;
        }
    }
    ctx->pc = 0x1FDC44u;
    {
        uint64_t bb_r3 = 0;
        // 0x1fdc44: 0x8e030050  lw          $v1, 0x50($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 80), ctx->pc = 0x1FDC44u)))));
        // 0x1fdc48: 0x84640010  lh          $a0, 0x10($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1FDC48u));
        // 0x1fdc4c: 0x8c620014  lw          $v0, 0x14($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1FDC4Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1fdc50: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FDC58u);
        // 0x1fdc54: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1FDC50u, 0x1FDC58u, "JALR")) {
            return;
        }
    }
label_1fdc58:
    // 0x1fdc58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fdc58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdc5c: 0x12200029  beqz        $s1, . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x1fdc5c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x1fdc60: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x1fdc5c) {
            ctx->pc = 0x1FDD04u;
            goto label_1fdd04;
        }
    }
    // 0x1fdc64: 0xc07f642  jal         func_1FD908
    SET_GPR_U32(ctx, 31, 0x1FDC6Cu);
    // 0x1fdc68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FD908_0x1fd908, 0x1fd908u, 0x1fdc6cu)) {
        return;
    }
    ctx->pc = 0x1FDC6Cu;
label_1fdc6c:
    // 0x1fdc6c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1fdc6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fdc6c) {
            ctx->pc = 0x1FDC7Cu;
            goto label_1fdc7c;
        }
    }
    ctx->pc = 0x1FDC74u;
label_1fdc74:
    // 0x1fdc74: 0x10000023  b           . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x1fdc74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1fdc78: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x1fdc74) {
            ctx->pc = 0x1FDD04u;
            goto label_1fdd04;
        }
    }
label_1fdc7c:
    // 0x1fdc7c: 0xc07f642  jal         func_1FD908
    SET_GPR_U32(ctx, 31, 0x1FDC84u);
    // 0x1fdc80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FD908_0x1fd908, 0x1fd908u, 0x1fdc84u)) {
        return;
    }
label_1fdc84:
    // 0x1fdc84: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdc88: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdc8c: 0x280302d  daddu       $a2, $s4, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdc90: 0x240382d  daddu       $a3, $s2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdc94: 0x260402d  daddu       $t0, $s3, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdc98: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1fdc9c: 0x4600ab46  mov.s       $f13, $f21
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x1fdca0: 0xc07f2ba  jal         func_1FCAE8
    SET_GPR_U32(ctx, 31, 0x1FDCA8u);
    // 0x1fdca4: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SpawnRec_create_0x1fcae8, 0x1fcae8u, 0x1fdca8u)) {
        return;
    }
    ctx->pc = 0x1FDCA8u;
label_1fdca8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1fdca8: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fdcac: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1fdcb0: 0x50820015  beql        $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1fdcb0u;
    {
        const bool branch_taken_0x1fdcb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fdcb0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDCB0u;
            // 0x1fdcb4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x1fdcb4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDD08u;
            goto label_1fdd08;
        }
    }
    // 0x1fdcb8: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x1fdcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 60), 0x1fdcb8u));
    // 0x1fdcbc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x1fdcbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1fdcc0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1fdcbc) {
            ctx->pc = 0x1FDCFCu;
            goto label_1fdcfc;
        }
    }
    // 0x1fdcc4: 0x8c620024  lw          $v0, 0x24($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 36), 0x1fdcc4u));
    // 0x1fdcc8: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1fdcc8u;
    {
        const bool branch_taken_0x1fdcc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdcc8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDCC8u;
            // 0x1fdccc: 0xac710024  sw          $s1, 0x24($v1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 17), 0x1fdcccu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDCF4u;
            goto label_1fdcf4;
        }
    }
    ctx->pc = 0x1FDCD0u;
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1fdcd0: 0x8c630024  lw          $v1, 0x24($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 36), ctx->pc = 0x1FDCD0u)))));
        // 0x1fdcd4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1fdcd8:
    // 0x1fdcd8: 0x8c620024  lw          $v0, 0x24($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 36), 0x1fdcd8u));
    // 0x1fdcdc: 0x0  nop
    // NOP
    // 0x1fdce0: 0x0  nop
    // NOP
    // 0x1fdce4: 0x0  nop
    // NOP
    // 0x1fdce8: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1fdce8u;
    {
        const bool branch_taken_0x1fdce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fdce8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDCE8u;
            // 0x1fdcec: 0x8c630024  lw          $v1, 0x24($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 36), 0x1fdcecu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDCD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fdcd8;
        }
    }
    // 0x1fdcf0: 0xac710024  sw          $s1, 0x24($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 17), 0x1fdcf0u);
label_1fdcf4:
    // 0x1fdcf4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1fdcf4u;
    {
        const bool branch_taken_0x1fdcf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDCF4u;
        // 0x1fdcf8: 0xae230020  sw          $v1, 0x20($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 3), 0x1fdcf8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdcf4) {
            ctx->pc = 0x1FDD00u;
            goto label_1fdd00;
        }
    }
label_1fdcfc:
    // 0x1fdcfc: 0xae11003c  sw          $s1, 0x3C($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 17), 0x1fdcfcu);
label_1fdd00:
    // 0x1fdd00: 0x80102d  daddu       $v0, $a0, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1fdd04:
    // 0x1fdd04: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1fdd04u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x1fdd04u));
label_1fdd08:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1fdd08: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x1FDD08u));
        // 0x1fdd0c: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1FDD0Cu));
        // 0x1fdd10: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1FDD10u));
        // 0x1fdd14: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1FDD14u));
        // 0x1fdd18: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1FDD18u));
        // 0x1fdd1c: 0xc7b50068  lwc1        $f21, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->pc = 0x1FDD1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x1fdd20: 0xc7b40060  lwc1        $f20, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x1FDD20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x1fdd24: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1fdd28: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDD24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDD2Cu;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1fdd2c: 0x0  nop
        // NOP
        // 0x1fdd30: 0x27bd0070  addiu       $sp, $sp, 0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112)))));
        // 0x1fdd34: 0x0  nop
        // NOP
        ctx->pc = 0x1fdd38u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}