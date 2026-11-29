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

// Function: func_00102A80
// Address: 0x102a80 - 0x102bd8
void func_00102A80_0x102a80(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00102A80_0x102a80");
#endif

    if (__builtin_expect(ctx->pc != 0x102a80u, 0)) {
        switch (ctx->pc) {
            case 0x102a9cu: goto label_102a9c;
            case 0x102ae8u: goto label_102ae8;
            case 0x102b8cu: goto label_102b8c;
            case 0x102ba0u: goto label_102ba0;
            case 0x102bacu: goto label_102bac;
            case 0x102bb8u: goto label_102bb8;
            case 0x102bc0u: goto label_102bc0;
            default: break;
        }
    }

    ctx->pc = 0x102a80u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x102a80: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x102a84: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x102A84u);
        // 0x102a88: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x102A88u);
        // 0x102a8c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x102a90: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x102A90u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x102a94: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x102A9Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102A94u;
    // 0x102a98: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x102a98u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x102a9cu)) {
        return;
    }
label_102a9c:
    // 0x102a9c: 0x920302f6  lbu         $v1, 0x2F6($s0)
    ctx->pc = 0x102a9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x102a9cu));
    // 0x102aa0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x102aa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x102aa4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x102aa0) {
            ctx->pc = 0x102ABCu;
            goto label_102abc;
        }
    }
    // 0x102aa8: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x102aac: 0x50620012  beql        $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x102aacu;
    {
        const bool branch_taken_0x102aac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x102aac) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x102AACu;
            // 0x102ab0: 0x9222061f  lbu         $v0, 0x61F($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1567), 0x102ab0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x102AF8u;
            goto label_102af8;
        }
    }
    ctx->pc = 0x102AB4u;
    // 0x102ab4: 0x10000040  b           . + 4 + (0x40 << 2)
    {
        const bool branch_taken_0x102ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x102ab4) {
            ctx->pc = 0x102BB8u;
            goto label_102bb8;
        }
    }
    ctx->pc = 0x102ABCu;
label_102abc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x102abc: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x102ABCu)))));
        // 0x102ac0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x102ac4: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x102ac8: 0x2407000a  addiu       $a3, $zero, 0xA
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x102acc: 0x8c45001c  lw          $a1, 0x1C($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x102ACCu)))));
        // 0x102ad0: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x102ad4: 0x8c460020  lw          $a2, 0x20($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x102AD4u));
        // 0x102ad8: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x102adc: 0xa22821  addu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x102ae0: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x102AE8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x102ae4: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x102ae8u)) {
        return;
    }
    ctx->pc = 0x102AE8u;
label_102ae8:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x102ae8: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x102AE8u))));
        // 0x102aec: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x102af0: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x102AF0u);
        // 0x102af4: 0x9222061f  lbu         $v0, 0x61F($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 1567), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x102AF4u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_102af8:
    // 0x102af8: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x102af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x102af8) {
            ctx->pc = 0x102B90u;
            goto label_102b90;
        }
    }
    ctx->pc = 0x102B00u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x102b00: 0xc6200608  lwc1        $f0, 0x608($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1544), ctx->pc = 0x102B00u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x102b04: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x102b08: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x102b0c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x102b10: 0x3c013f06  lui         $at, 0x3F06
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16134 << 16)))));
        // 0x102b14: 0x34210a92  ori         $at, $at, 0xA92
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)2706));
        // 0x102b18: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x102b1c: 0x46000841  sub.s       $f1, $f1, $f0
        bb_f1 = FPU_SUB_S(bb_f1, bb_f0);
        // 0x102b20: 0x44801800  mtc1        $zero, $f3
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x102b24: 0x46020841  sub.s       $f1, $f1, $f2
        bb_f1 = FPU_SUB_S(bb_f1, bb_f2);
        // 0x102b28: 0x46030834  c.lt.s      $f1, $f3
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f3)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x102b2c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x102b30: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x102b30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x102b30) {
            // 0x102b34: 0x46001846  mov.s       $f1, $f3 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[3]);
            ctx->pc = 0x102B38u;
            goto label_102b38;
        }
    }
    ctx->pc = 0x102B38u;
label_102b38:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = ctx->f[1];
        float bb_f2 = 0.0f;
        // 0x102b38: 0x3c013ecc  lui         $at, 0x3ECC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16076 << 16)))));
        // 0x102b3c: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x102b40: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x102b44: 0x3c013d2b  lui         $at, 0x3D2B
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15659 << 16)))));
        // 0x102b48: 0x342192a6  ori         $at, $at, 0x92A6
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)37542));
        // 0x102b4c: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x102b50: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x102b54: 0x46011034  c.lt.s      $f2, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f2, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x102b58: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x102b5c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x102b5c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x102b5c) {
            // 0x102b60: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[2]);
            ctx->pc = 0x102B64u;
            goto label_102b64;
        }
    }
    ctx->pc = 0x102B64u;
label_102b64:
    {
        float bb_f0 = 0.0f;
        // 0x102b64: 0xc6200604  lwc1        $f0, 0x604($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1540), ctx->pc = 0x102B64u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x102b68: 0x46030034  c.lt.s      $f0, $f3
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x102b6c: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x102b70: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x102b70 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x102b70) {
            // 0x102b74: 0x46000847  neg.s       $f1, $f1 (Delay Slot)
            ctx->f[1] = FPU_NEG_S(ctx->f[1]);
            ctx->pc = 0x102B78u;
            goto label_102b78;
        }
    }
    ctx->pc = 0x102B78u;
label_102b78:
    {
        float bb_f0 = 0.0f;
        // 0x102b78: 0xc6000104  lwc1        $f0, 0x104($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 260), ctx->pc = 0x102B78u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x102b7c: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, ctx->f[1]);
        // 0x102b80: 0x46000306  mov.s       $f12, $f0
        ctx->f[12] = FPU_MOV_S(bb_f0);
        ctx->f[0] = bb_f0;
    }
    // 0x102b84: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x102B8Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102B84u;
    // 0x102b88: 0xe6000104  swc1        $f0, 0x104($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 260), bits, 0x102b88u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x102b8cu)) {
        return;
    }
label_102b8c:
    // 0x102b8c: 0xe6000104  swc1        $f0, 0x104($s0)
    ctx->pc = 0x102b8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 260), bits, 0x102b8cu); }
label_102b90:
    {
        uint64_t bb_r1 = 0;
        // 0x102b90: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x102b94: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x102b98: 0xc055f06  jal         func_157C18
        SET_GPR_U32(ctx, 31, 0x102BA0u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x102b9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x102B98u, 0x102BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_102ba0:
    // 0x102ba0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102ba4: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x102BACu);
    // 0x102ba8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x102BA4u, 0x102BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_102bac:
    // 0x102bac: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x102bb0: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x102BB8u);
    // 0x102bb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x102BB0u, 0x102BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_102bb8:
    // 0x102bb8: 0xc040d38  jal         func_1034E0
    SET_GPR_U32(ctx, 31, 0x102BC0u);
    // 0x102bbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001034E0_0x1034e0, 0x1034e0u, 0x102bc0u)) {
        return;
    }
    ctx->pc = 0x102BC0u;
label_102bc0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x102bc0: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x102BC0u));
        // 0x102bc4: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x102BC4u));
        // 0x102bc8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x102BC8u));
        // 0x102bcc: 0xc7b40030  lwc1        $f20, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x102BCCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x102bd0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x102bd4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102BD8u;
}