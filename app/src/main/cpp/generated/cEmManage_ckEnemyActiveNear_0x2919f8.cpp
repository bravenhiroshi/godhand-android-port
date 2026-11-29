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

// Function: cEmManage_ckEnemyActiveNear
// Address: 0x2919f8 - 0x291ac8
void cEmManage_ckEnemyActiveNear_0x2919f8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cEmManage_ckEnemyActiveNear_0x2919f8");
#endif

    if (__builtin_expect(ctx->pc != 0x2919f8u, 0)) {
        switch (ctx->pc) {
            case 0x291a30u: goto label_291a30;
            case 0x291a80u: goto label_291a80;
            default: break;
        }
    }

    ctx->pc = 0x2919f8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2919f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x2919fc: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2919FCu);
        // 0x291a00: 0xe7b40050  swc1        $f20, 0x50($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x291A00u); }
        // 0x291a04: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x291a08: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x291A08u);
        // 0x291a0c: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x291A0Cu);
        // 0x291a10: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x291A10u);
        // 0x291a14: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x291A14u);
        // 0x291a18: 0x8c900500  lw          $s0, 0x500($a0)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 1280), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x291A18u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x291a1c: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x291a1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x291a20: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        if (branch_taken_0x291a1c) {
            ctx->pc = 0x291AA0u;
            goto label_291aa0;
        }
    }
    // 0x291a24: 0x24130001  addiu       $s3, $zero, 0x1
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x291a28: 0x24120002  addiu       $s2, $zero, 0x2
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x291a2c: 0x8e030008  lw          $v1, 0x8($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x291a2cu));
label_291a30:
    // 0x291a30: 0x50600019  beql        $v1, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x291a30u;
    {
        const bool branch_taken_0x291a30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x291a30) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291A30u;
            // 0x291a34: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x291a34u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x291A98u;
            goto label_291a98;
        }
    }
    ctx->pc = 0x291A38u;
    {
        uint64_t bb_r4 = 0;
        // 0x291a38: 0x946402fe  lhu         $a0, 0x2FE($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 3), 766), ctx->pc = 0x291A38u))));
        // 0x291a3c: 0x288202a0  slti        $v0, $a0, 0x2A0
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)(int32_t)672) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x291a40: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x291a40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x291a44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x291a40) {
            ctx->pc = 0x291A50u;
            goto label_291a50;
        }
    }
    ctx->pc = 0x291A48u;
    {
        uint64_t bb_r2 = 0;
        // 0x291a48: 0x28820300  slti        $v0, $a0, 0x300
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)768) ? 1 : 0));
        // 0x291a4c: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_291a50:
    // 0x291a50: 0x30a200ff  andi        $v0, $a1, 0xFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x291a54: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x291a54u;
    {
        const bool branch_taken_0x291a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x291a54) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291A54u;
            // 0x291a58: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x291a58u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x291A98u;
            goto label_291a98;
        }
    }
    // 0x291a5c: 0x906202f4  lbu         $v0, 0x2F4($v1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 756), 0x291a5cu));
    // 0x291a60: 0x50530005  beql        $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x291a60u;
    {
        const bool branch_taken_0x291a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x291a60) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291A60u;
            // 0x291a64: 0x8c6400f0  lw          $a0, 0xF0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 240), 0x291a64u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x291A78u;
            goto label_291a78;
        }
    }
    // 0x291a68: 0x906202f5  lbu         $v0, 0x2F5($v1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 757), 0x291a68u));
    // 0x291a6c: 0x5452000a  bnel        $v0, $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x291a6cu;
    {
        const bool branch_taken_0x291a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x291a6c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291A6Cu;
            // 0x291a70: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x291a70u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x291A98u;
            goto label_291a98;
        }
    }
    // 0x291a74: 0x8c6400f0  lw          $a0, 0xF0($v1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 240), 0x291a74u));
label_291a78:
    // 0x291a78: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x291A80u);
    // 0x291a7c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x291a80u)) {
        return;
    }
    ctx->pc = 0x291A80u;
label_291a80:
    {
        float bb_f1 = 0.0f;
        const float bb_f20 = ctx->f[20];
        // 0x291a80: 0x4614a042  mul.s       $f1, $f20, $f20
        bb_f1 = FPU_MUL_S(bb_f20, bb_f20);
        // 0x291a84: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x291a88: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x291a8c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x291a8c = ((ctx->fcr31 & 0x800000));
        // 0x291a90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x291a8c) {
            ctx->pc = 0x291AA4u;
            goto label_291aa4;
        }
    }
    // 0x291a94: 0x8e100004  lw          $s0, 0x4($s0)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x291a94u));
label_291a98:
    // 0x291a98: 0x5600ffe5  bnel        $s0, $zero, . + 4 + (-0x1B << 2)
    ctx->pc = 0x291a98u;
    {
        const bool branch_taken_0x291a98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x291a98) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291A98u;
            // 0x291a9c: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x291a9cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x291A30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_291a30;
        }
    }
label_291aa0:
    // 0x291aa0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x291aa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_291aa4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x291aa4: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x291AA4u));
        // 0x291aa8: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x291AA8u));
        // 0x291aac: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x291AACu));
        // 0x291ab0: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x291AB0u));
        // 0x291ab4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x291AB4u));
        // 0x291ab8: 0xc7b40050  lwc1        $f20, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x291AB8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x291abc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x291ac0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x291ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x291ac4: 0x0  nop
    // NOP
    ctx->pc = 0x291ac8u;
}