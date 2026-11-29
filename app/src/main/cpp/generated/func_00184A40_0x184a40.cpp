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

// Function: func_00184A40
// Address: 0x184a40 - 0x184b60
void func_00184A40_0x184a40(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00184A40_0x184a40");
#endif

    if (__builtin_expect(ctx->pc != 0x184a40u, 0)) {
        switch (ctx->pc) {
            case 0x184b34u: goto label_184b34;
            default: break;
        }
    }

    ctx->pc = 0x184a40u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x184a40: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x184a44: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x184A44u);
        // 0x184a48: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x184A48u);
        // 0x184a4c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x184a50: 0x8602061e  lh          $v0, 0x61E($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 1566), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x184A50u)))));
        // 0x184a54: 0x8603062c  lh          $v1, 0x62C($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 1580), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x184A54u)))));
        // 0x184a58: 0x44820800  mtc1        $v0, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x184a5c: 0x0  nop
        // NOP
        // 0x184a60: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x184a64: 0x92050655  lbu         $a1, 0x655($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 1621), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[1] = bb_f1; ctx->pc = 0x184A64u))));
        // 0x184a68: 0x44830000  mtc1        $v1, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x184a6c: 0x0  nop
        // NOP
        // 0x184a70: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x184a74: 0x2ca40005  sltiu       $a0, $a1, 0x5
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((uint64_t)bb_r5 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0));
        // 0x184a78: 0x0  nop
        // NOP
        // 0x184a7c: 0x0  nop
        // NOP
        // 0x184a80: 0x46000843  div.s       $f1, $f1, $f0
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x184a84: 0x10800031  beqz        $a0, . + 4 + (0x31 << 2)
    {
        const bool branch_taken_0x184a84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x184a88: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x184a84) {
            ctx->pc = 0x184B4Cu;
            goto label_184b4c;
        }
    }
    ctx->pc = 0x184A8Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x184a8c: 0x51880  sll         $v1, $a1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 5), 2)))));
        // 0x184a90: 0x24422d60  addiu       $v0, $v0, 0x2D60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 11616)))));
        // 0x184a94: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x184a98: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x184A98u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x184a9c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x184AA4u: goto label_184aa4;
            case 0x184AC8u: goto label_184ac8;
            case 0x184AECu: goto label_184aec;
            case 0x184B10u: goto label_184b10;
            case 0x184B44u: goto label_184b44;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184A9Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x184AA4u;
label_184aa4:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x184aa4: 0x3c013f40  lui         $at, 0x3F40
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16192 << 16)))));
        // 0x184aa8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x184aac: 0x0  nop
        // NOP
        // 0x184ab0: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x184ab4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x184ab8: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x184ab8 = (!(ctx->fcr31 & 0x800000));
        // 0x184abc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x184ab8) {
            ctx->pc = 0x184B4Cu;
            goto label_184b4c;
        }
    }
    ctx->pc = 0x184AC0u;
    // 0x184ac0: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x184ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x184ac4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x184ac0) {
            ctx->pc = 0x184B2Cu;
            goto label_184b2c;
        }
    }
    ctx->pc = 0x184AC8u;
label_184ac8:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x184ac8: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x184acc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x184ad0: 0x0  nop
        // NOP
        // 0x184ad4: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x184ad8: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x184adc: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x184adc = (!(ctx->fcr31 & 0x800000));
        // 0x184ae0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x184adc) {
            ctx->pc = 0x184B4Cu;
            goto label_184b4c;
        }
    }
    ctx->pc = 0x184AE4u;
    // 0x184ae4: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x184ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x184ae8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x184ae4) {
            ctx->pc = 0x184B2Cu;
            goto label_184b2c;
        }
    }
    ctx->pc = 0x184AECu;
label_184aec:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x184aec: 0x3c013e80  lui         $at, 0x3E80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16000 << 16)))));
        // 0x184af0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x184af4: 0x0  nop
        // NOP
        // 0x184af8: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x184afc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x184b00: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x184b00 = (!(ctx->fcr31 & 0x800000));
        // 0x184b04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x184b00) {
            ctx->pc = 0x184B4Cu;
            goto label_184b4c;
        }
    }
    ctx->pc = 0x184B08u;
    // 0x184b08: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x184b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x184b0c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x184b08) {
            ctx->pc = 0x184B2Cu;
            goto label_184b2c;
        }
    }
    ctx->pc = 0x184B10u;
label_184b10:
    {
        float bb_f0 = 0.0f;
        // 0x184b10: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x184b14: 0x0  nop
        // NOP
        // 0x184b18: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x184b1c: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x184b20: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x184b20 = (!(ctx->fcr31 & 0x800000));
        // 0x184b24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x184b20) {
            ctx->pc = 0x184B4Cu;
            goto label_184b4c;
        }
    }
    // 0x184b28: 0x24050004  addiu       $a1, $zero, 0x4
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_184b2c:
    // 0x184b2c: 0xc0614ba  jal         func_1852E8
    SET_GPR_U32(ctx, 31, 0x184B34u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001852E8_0x1852e8, 0x1852e8u, 0x184b34u)) {
        return;
    }
    ctx->pc = 0x184B34u;
label_184b34:
    {
        uint64_t bb_r2 = 0;
        // 0x184b34: 0x92020655  lbu         $v0, 0x655($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 1621), ctx->pc = 0x184B34u))));
        // 0x184b38: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x184b3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x184b3cu;
    {
        const bool branch_taken_0x184b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184B3Cu;
        // 0x184b40: 0xa2020655  sb          $v0, 0x655($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 1621), (uint8_t)GPR_U32(ctx, 2), 0x184b40u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x184b3c) {
            ctx->pc = 0x184B4Cu;
            goto label_184b4c;
        }
    }
    ctx->pc = 0x184B44u;
label_184b44:
    {
        uint64_t bb_r2 = 0;
        // 0x184b44: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x184b48: 0xa202065c  sb          $v0, 0x65C($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 1628), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x184B48u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_184b4c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x184b4c: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x184B4Cu));
        // 0x184b50: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x184B50u));
    }
    // 0x184b54: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x184b58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x184b5c: 0x0  nop
    // NOP
    ctx->pc = 0x184b60u;
}