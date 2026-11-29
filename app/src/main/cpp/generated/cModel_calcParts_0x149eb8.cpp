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

// Function: cModel_calcParts
// Address: 0x149eb8 - 0x14a038
void cModel_calcParts_0x149eb8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cModel_calcParts_0x149eb8");
#endif

    if (__builtin_expect(ctx->pc != 0x149eb8u, 0)) {
        switch (ctx->pc) {
            case 0x149f04u: goto label_149f04;
            case 0x149f80u: goto label_149f80;
            case 0x149f88u: goto label_149f88;
            case 0x149fa4u: goto label_149fa4;
            case 0x149fe4u: goto label_149fe4;
            case 0x14a004u: goto label_14a004;
            default: break;
        }
    }

    ctx->pc = 0x149eb8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x149eb8: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x149ebc: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x149EBCu);
        // 0x149ec0: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x149EC0u);
        // 0x149ec4: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x149ec8: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x149EC8u);
        // 0x149ecc: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x149ECCu);
        // 0x149ed0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x149ED0u);
        // 0x149ed4: 0xe7b40050  swc1        $f20, 0x50($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x149ED4u); }
        // 0x149ed8: 0x8e220250  lw          $v0, 0x250($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 592), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x149ED8u)))));
        // 0x149edc: 0x30420800  andi        $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2048));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x149ee0: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x149ee0u;
    {
        const bool branch_taken_0x149ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x149ee0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x149EE0u;
            // 0x149ee4: 0xc621027c  lwc1        $f1, 0x27C($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 636), 0x149ee4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x149F2Cu;
            goto label_149f2c;
        }
    }
    ctx->pc = 0x149EE8u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x149ee8: 0x26300110  addiu       $s0, $s1, 0x110
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 272));
        // 0x149eec: 0x8e2500f0  lw          $a1, 0xF0($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 240), ctx->pc = 0x149EECu));
        // 0x149ef0: 0x92280140  lbu         $t0, 0x140($s1)
        SET_GPR_ZE32(ctx, 8, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 320), ctx->pc = 0x149EF0u));
        // 0x149ef4: 0x26240080  addiu       $a0, $s1, 0x80
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 128));
        // 0x149ef8: 0x26260100  addiu       $a2, $s1, 0x100
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 256));
        // 0x149efc: 0xc051e92  jal         func_147A48
        SET_GPR_U32(ctx, 31, 0x149F04u);
    }
    // 0x149f00: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitCoord_0x147a48, 0x147a48u, 0x149f04u)) {
        return;
    }
label_149f04:
    // 0x149f04: 0x26220120  addiu       $v0, $s1, 0x120
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 288));
    // 0x149f08: 0x50500008  beql        $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x149f08u;
    {
        const bool branch_taken_0x149f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x149f08) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x149F08u;
            // 0x149f0c: 0xc621027c  lwc1        $f1, 0x27C($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 636), 0x149f0cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x149F2Cu;
            goto label_149f2c;
        }
    }
    ctx->pc = 0x149F10u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x149f10: 0xc6200110  lwc1        $f0, 0x110($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 272), ctx->pc = 0x149F10u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x149f14: 0xe6200120  swc1        $f0, 0x120($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 288), bits, ctx->f[0] = bb_f0; ctx->pc = 0x149F14u); }
        // 0x149f18: 0xc6010004  lwc1        $f1, 0x4($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->f[0] = bb_f0; ctx->pc = 0x149F18u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x149f1c: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x149F1Cu); }
        // 0x149f20: 0xc6000008  lwc1        $f0, 0x8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x149F20u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x149f24: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x149F24u); }
        // 0x149f28: 0xc621027c  lwc1        $f1, 0x27C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 636), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x149F28u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_149f2c:
    {
        float bb_f0 = 0.0f;
        // 0x149f2c: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x149f30: 0x0  nop
        // NOP
        // 0x149f34: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x149f38: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x149f3c: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x149f3cu;
    {
        const bool branch_taken_0x149f3c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x149f3c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x149F3Cu;
            // 0x149f40: 0x8e230250  lw          $v1, 0x250($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 592), 0x149f40u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x149F54u;
            goto label_149f54;
        }
    }
    ctx->pc = 0x149F44u;
    {
        uint64_t bb_r2 = 0;
        // 0x149f44: 0x8e220250  lw          $v0, 0x250($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 592), ctx->pc = 0x149F44u)))));
        // 0x149f48: 0x34420004  ori         $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x149f4c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x149f4cu;
    {
        const bool branch_taken_0x149f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149F4Cu;
        // 0x149f50: 0xae220250  sw          $v0, 0x250($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 2), 0x149f50u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x149f4c) {
            ctx->pc = 0x149F64u;
            goto label_149f64;
        }
    }
    ctx->pc = 0x149F54u;
label_149f54:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x149f54: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x149f58: 0x3442fffb  ori         $v0, $v0, 0xFFFB
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65531));
        // 0x149f5c: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x149f60: 0xae230250  sw          $v1, 0x250($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 592), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x149F60u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_149f64:
    // 0x149f64: 0x922202b4  lbu         $v0, 0x2B4($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x149f64u));
    // 0x149f68: 0x902d  daddu       $s2, $zero, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149f6c: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x149f6cu;
    {
        const bool branch_taken_0x149f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x149F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149F6Cu;
        // 0x149f70: 0x8e300144  lw          $s0, 0x144($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 324), 0x149f70u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149f6c) {
            ctx->pc = 0x14A018u;
            goto label_14a018;
        }
    }
    // 0x149f74: 0x4480a000  mtc1        $zero, $f20
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x149f78: 0x3c130010  lui         $s3, 0x10
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)16 << 16));
    // 0x149f7c: 0x0  nop
    // NOP
label_149f80:
    // 0x149f80: 0xc07df68  jal         func_1F7DA0
    SET_GPR_U32(ctx, 31, 0x149F88u);
    // 0x149f84: 0x26040100  addiu       $a0, $s0, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_vec_0x1f7da0, 0x1f7da0u, 0x149f88u)) {
        return;
    }
    ctx->pc = 0x149F88u;
label_149f88:
    {
        uint64_t bb_r2 = 0;
        // 0x149f88: 0x8e020154  lw          $v0, 0x154($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 340), ctx->pc = 0x149F88u)))));
        // 0x149f8c: 0x210fa  dsrl        $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 3));
        // 0x149f90: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x149f94: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x149f94u;
    {
        const bool branch_taken_0x149f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x149f94) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x149F94u;
            // 0x149f98: 0xc62c027c  lwc1        $f12, 0x27C($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 636), 0x149f98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x149FA8u;
            goto label_149fa8;
        }
    }
    // 0x149f9c: 0xc05404e  jal         func_150138
    SET_GPR_U32(ctx, 31, 0x149FA4u);
    // 0x149fa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cParts_calcLocal_0x150138, 0x150138u, 0x149fa4u)) {
        return;
    }
label_149fa4:
    // 0x149fa4: 0xc62c027c  lwc1        $f12, 0x27C($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 636), 0x149fa4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_149fa8:
    // 0x149fa8: 0x460ca034  c.lt.s      $f20, $f12
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x149fac: 0x0  nop
    // NOP
    // 0x149fb0: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x149fb0u;
    {
        const bool branch_taken_0x149fb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x149FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149FB0u;
        // 0x149fb4: 0x8e020154  lw          $v0, 0x154($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 340), 0x149fb4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149fb0) {
            ctx->pc = 0x149FE8u;
            goto label_149fe8;
        }
    }
    // 0x149fb8: 0x531024  and         $v0, $v0, $s3
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x149fbc: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x149fbcu;
    {
        const bool branch_taken_0x149fbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x149fbc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x149FBCu;
            // 0x149fc0: 0x8e020154  lw          $v0, 0x154($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 340), 0x149fc0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x149FE8u;
            goto label_149fe8;
        }
    }
    ctx->pc = 0x149FC4u;
    {
        uint64_t bb_r2 = 0;
        // 0x149fc4: 0x8e220250  lw          $v0, 0x250($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 592), ctx->pc = 0x149FC4u)))));
        // 0x149fc8: 0x30420020  andi        $v0, $v0, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)32));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x149fcc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x149fccu;
    {
        const bool branch_taken_0x149fcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x149fcc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x149FCCu;
            // 0x149fd0: 0x8e020154  lw          $v0, 0x154($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 340), 0x149fd0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x149FE8u;
            goto label_149fe8;
        }
    }
    ctx->pc = 0x149FD4u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x149fd4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x149fd8: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x149fdc: 0xc055b5c  jal         func_156D70
        SET_GPR_U32(ctx, 31, 0x149FE4u);
    }
    // 0x149fe0: 0x26060040  addiu       $a2, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00156D70_0x156d70, 0x156d70u, 0x149fe4u)) {
        return;
    }
label_149fe4:
    // 0x149fe4: 0x8e020154  lw          $v0, 0x154($s0)
    ctx->pc = 0x149fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 340), 0x149fe4u));
label_149fe8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x149fe8: 0x2113a  dsrl        $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 4));
        // 0x149fec: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x149ff0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x149ff0u;
    {
        const bool branch_taken_0x149ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x149ff0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x149FF0u;
            // 0x149ff4: 0x922202b4  lbu         $v0, 0x2B4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x149ff4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A008u;
            goto label_14a008;
        }
    }
    // 0x149ff8: 0x8e250250  lw          $a1, 0x250($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 592), 0x149ff8u));
    // 0x149ffc: 0xc054074  jal         func_1501D0
    SET_GPR_U32(ctx, 31, 0x14A004u);
    // 0x14a000: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001501D0_0x1501d0, 0x1501d0u, 0x14a004u)) {
        return;
    }
label_14a004:
    // 0x14a004: 0x922202b4  lbu         $v0, 0x2B4($s1)
    ctx->pc = 0x14a004u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x14a004u));
label_14a008:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x14a008: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x14a00c: 0x242102a  slt         $v0, $s2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r18) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x14a010: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x14a010u;
    {
        const bool branch_taken_0x14a010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14A014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A010u;
        // 0x14a014: 0x8e100144  lw          $s0, 0x144($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 324), 0x14a014u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a010) {
            ctx->pc = 0x149F80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149f80;
        }
    }
    ctx->pc = 0x14A018u;
label_14a018:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14a018: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x14A018u));
        // 0x14a01c: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x14A01Cu));
        // 0x14a020: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x14A020u));
        // 0x14a024: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x14A024u));
        // 0x14a028: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x14A028u));
        // 0x14a02c: 0xc7b40050  lwc1        $f20, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x14A02Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x14a030: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x14a034: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14A030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14A038u;
}