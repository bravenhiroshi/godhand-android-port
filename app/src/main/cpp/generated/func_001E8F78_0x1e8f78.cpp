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

// Function: func_001E8F78
// Address: 0x1e8f78 - 0x1e9028
void func_001E8F78_0x1e8f78(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001E8F78_0x1e8f78");
#endif

    if (__builtin_expect(ctx->pc != 0x1e8f78u, 0)) {
        switch (ctx->pc) {
            case 0x1e8fd0u: goto label_1e8fd0;
            case 0x1e9014u: goto label_1e9014;
            default: break;
        }
    }

    ctx->pc = 0x1e8f78u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1e8f78: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1e8f7c: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E8F7Cu);
        // 0x1e8f80: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E8F80u);
        // 0x1e8f84: 0x8c900000  lw          $s0, 0x0($a0)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E8F84u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1e8f88: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x1e8f88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x1e8f8c: 0x26020340  addiu       $v0, $s0, 0x340 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 832));
        if (branch_taken_0x1e8f88) {
            ctx->pc = 0x1E9014u;
            goto label_1e9014;
        }
    }
    ctx->pc = 0x1E8F90u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        const float bb_f12 = ctx->f[12];
        // 0x1e8f90: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1e8f94: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1e8f98: 0xe48c00b8  swc1        $f12, 0xB8($a0)
        { float f = bb_f12; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 184), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1E8F98u); }
        // 0x1e8f9c: 0xe7a0000c  swc1        $f0, 0xC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1E8F9Cu); }
        // 0x1e8fa0: 0xe7ac0000  swc1        $f12, 0x0($sp)
        { float f = bb_f12; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1E8FA0u); }
        // 0x1e8fa4: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1E8FA4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x1e8fa8: 0x105d0006  beq         $v0, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x1e8fa8u;
    {
        const bool branch_taken_0x1e8fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x1E8FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8FA8u;
        // 0x1e8fac: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x1e8facu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8fa8) {
            ctx->pc = 0x1E8FC4u;
            goto label_1e8fc4;
        }
    }
    ctx->pc = 0x1E8FB0u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1e8fb0: 0xe60c0340  swc1        $f12, 0x340($s0)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 832), bits, ctx->pc = 0x1E8FB0u); }
        // 0x1e8fb4: 0xc7a00004  lwc1        $f0, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x1E8FB4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1e8fb8: 0xe4400004  swc1        $f0, 0x4($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1E8FB8u); }
        // 0x1e8fbc: 0xc7a10008  lwc1        $f1, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[0] = bb_f0; ctx->pc = 0x1E8FBCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1e8fc0: 0xe4410008  swc1        $f1, 0x8($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1E8FC0u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1e8fc4:
    // 0x1e8fc4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8fc8: 0xc0c682e  jal         func_31A0B8
    SET_GPR_U32(ctx, 31, 0x1E8FD0u);
    // 0x1e8fcc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A0B8_0x31a0b8, 0x31a0b8u, 0x1e8fd0u)) {
        return;
    }
    ctx->pc = 0x1E8FD0u;
label_1e8fd0:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1e8fd0: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1e8fd4: 0xc7a00000  lwc1        $f0, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->f[1] = bb_f1; ctx->pc = 0x1E8FD4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1e8fd8: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1e8fdc: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1e8fe0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1e8fe0u;
    {
        const bool branch_taken_0x1e8fe0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E8FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8FE0u;
        // 0x1e8fe4: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x1e8fe4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8fe0) {
            ctx->pc = 0x1E9008u;
            goto label_1e9008;
        }
    }
    // 0x1e8fe8: 0x46010032  c.eq.s      $f0, $f1
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e8fec: 0x0  nop
    // NOP
    // 0x1e8ff0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1e8ff0u;
    {
        const bool branch_taken_0x1e8ff0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E8FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8FF0u;
        // 0x1e8ff4: 0xc7a00008  lwc1        $f0, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x1e8ff4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8ff0) {
            ctx->pc = 0x1E9008u;
            goto label_1e9008;
        }
    }
    // 0x1e8ff8: 0x46010032  c.eq.s      $f0, $f1
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e8ffc: 0x0  nop
    // NOP
    // 0x1e9000: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1e9000u;
    {
        const bool branch_taken_0x1e9000 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e9000) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E9000u;
            // 0x1e9004: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1e9004u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E9018u;
            goto label_1e9018;
        }
    }
label_1e9008:
    // 0x1e9008: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e900c: 0xc0c6822  jal         func_31A088
    SET_GPR_U32(ctx, 31, 0x1E9014u);
    // 0x1e9010: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A088_0x31a088, 0x31a088u, 0x1e9014u)) {
        return;
    }
label_1e9014:
    // 0x1e9014: 0x7bb00020  lq          $s0, 0x20($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1e9014u));
label_1e9018:
    // 0x1e9018: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e9018u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1e9018u));
    // 0x1e901c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1e9020: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E901Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1e9024: 0x0  nop
    // NOP
    ctx->pc = 0x1e9028u;
}