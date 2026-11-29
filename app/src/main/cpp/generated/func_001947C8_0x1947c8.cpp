#include "godhand/frame_patches.h"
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

// Function: func_001947C8
// Address: 0x1947c8 - 0x194cb0
void func_001947C8_0x1947c8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001947C8_0x1947c8");
#endif

    if (__builtin_expect(ctx->pc != 0x1947c8u, 0)) {
        switch (ctx->pc) {
            case 0x194818u: goto label_194818;
            case 0x194860u: goto label_194860;
            case 0x194874u: goto label_194874;
            case 0x19499cu: goto label_19499c;
            case 0x194ba0u: goto label_194ba0;
            default: break;
        }
    }


    // 0x1947c8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1947cc: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1947d0: 0x7fb10070  sq          $s1, 0x70($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17), 0x1947d0u);
    // 0x1947d4: 0x7fb00080  sq          $s0, 0x80($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16), 0x1947d4u);
    // 0x1947d8: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1947dc: 0x7fb20060  sq          $s2, 0x60($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18), 0x1947dcu);
    // 0x1947e0: 0xffbf0050  sd          $ra, 0x50($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31), 0x1947e0u);
    // 0x1947e4: 0xe7b40090  swc1        $f20, 0x90($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 144), bits, 0x1947e4u); }
    // 0x1947e8: 0x922302b4  lbu         $v1, 0x2B4($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x1947e8u));
    // 0x1947ec: 0x43102a  slt         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1947f0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1947F0u;
    {
        const bool branch_taken_0x1947f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1947F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1947F0u;
        // 0x1947f4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x1947f4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1947f0) {
            ctx->pc = 0x194804u;
            goto label_194804;
        }
    }
    // 0x1947f8: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x1947f8u));
    // 0x1947fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1947FCu;
    {
        const bool branch_taken_0x1947fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1947FCu;
        // 0x194800: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x194800u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1947fc) {
            ctx->pc = 0x194808u;
            goto label_194808;
        }
    }
label_194804:
    // 0x194804: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x194804u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_194808:
    // 0x194808: 0x10400121  beqz        $v0, . + 4 + (0x121 << 2)
    {
        const bool branch_taken_0x194808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x19480c: 0x3c040058  lui         $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x194808) {
            ctx->pc = 0x194C90u;
            goto label_194c90;
        }
    }
    // 0x194810: 0xc0a4bd4  jal         func_292F50
    SET_GPR_U32(ctx, 31, 0x194818u);
    // 0x194814: 0x248464f0  addiu       $a0, $a0, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_GetSpeedRate_0x292f50, 0x292f50u, 0x194818u)) {
        return;
    }
label_194818:
    // 0x194818: 0x922302b4  lbu         $v1, 0x2B4($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x194818u));
    // 0x19481c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194820: 0x3c013d75  lui         $at, 0x3D75
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15733 << 16));
    // 0x194824: 0x3421c28f  ori         $at, $at, 0xC28F
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x194828: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19482c: 0x43102a  slt         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x194830: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x194830u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x194830u);
    // 0x194834: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x194834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x194838: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        if (branch_taken_0x194834) {
            ctx->pc = 0x194848u;
            goto label_194848;
        }
    }
    // 0x19483c: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x19483cu));
    // 0x194840: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x194840u;
    {
        const bool branch_taken_0x194840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194840u;
        // 0x194844: 0x8c520004  lw          $s2, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x194844u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194840) {
            ctx->pc = 0x19484Cu;
            goto label_19484c;
        }
    }
label_194848:
    // 0x194848: 0x902d  daddu       $s2, $zero, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19484c:
    // 0x19484c: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x19484cu));
    // 0x194850: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x194850u));
    // 0x194854: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x194854u);
    // 0x194858: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x194860u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x194860u)) {
        return;
    }
label_194860:
    // 0x194860: 0x8c430214  lw          $v1, 0x214($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 532), 0x194860u));
    // 0x194864: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x194864u));
    // 0x194868: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x194868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x194868u));
    // 0x19486c: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x194874u);
        // 0x194870: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x19486Cu, 0x194874u, "JALR")) {
            return;
        }
    }
label_194874:
    // 0x194874: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x194874u));
    // 0x194878: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x194878u);
    // 0x19487c: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x194880: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x194884: 0xc6200af8  lwc1        $f0, 0xAF8($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 2808), 0x194884u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x194888: 0xc7a10020  lwc1        $f1, 0x20($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x194888u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19488c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x194890: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194894: 0x0  nop
    ctx->pc = 0x194894u;
    // NOP
    // 0x194898: 0x45010014  bc1t        . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x194898 = ((ctx->fcr31 & 0x800000));
        // 0x19489c: 0x27a20020  addiu       $v0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        if (branch_taken_0x194898) {
            ctx->pc = 0x1948ECu;
            goto label_1948ec;
        }
    }
    // 0x1948a0: 0xc6200afc  lwc1        $f0, 0xAFC($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 2812), 0x1948a0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1948a4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1948a8: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1948ac: 0x0  nop
    ctx->pc = 0x1948acu;
    // NOP
    // 0x1948b0: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x1948b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1948b0) {
            ctx->pc = 0x1948ECu;
            goto label_1948ec;
        }
    }
    // 0x1948b8: 0xc6200b00  lwc1        $f0, 0xB00($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 2816), 0x1948b8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1948bc: 0xc7a10028  lwc1        $f1, 0x28($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 40), 0x1948bcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1948c0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1948c4: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1948c8: 0x0  nop
    ctx->pc = 0x1948c8u;
    // NOP
    // 0x1948cc: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1948cc = ((ctx->fcr31 & 0x800000));
        // 0x1948d0: 0x26230b10  addiu       $v1, $s1, 0xB10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 2832));
        if (branch_taken_0x1948cc) {
            ctx->pc = 0x1948F0u;
            goto label_1948f0;
        }
    }
    // 0x1948d4: 0xc6200b04  lwc1        $f0, 0xB04($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 2820), 0x1948d4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1948d8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1948dc: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1948e0: 0x0  nop
    // NOP
    // 0x1948e4: 0x4502000b  bc1fl       . + 4 + (0xB << 2)
    ctx->pc = 0x1948E4u;
    {
        const bool branch_taken_0x1948e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1948e4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1948E4u;
            // 0x1948e8: 0x922302f6  lbu         $v1, 0x2F6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x1948e8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194914u;
            goto label_194914;
        }
    }
label_1948ec:
    // 0x1948ec: 0x26230b10  addiu       $v1, $s1, 0xB10
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 2832));
label_1948f0:
    // 0x1948f0: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1948F0u;
    {
        const bool branch_taken_0x1948f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1948f0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1948F0u;
            // 0x1948f4: 0x922302f6  lbu         $v1, 0x2F6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x1948f4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194914u;
            goto label_194914;
        }
    }
    // 0x1948f8: 0xc6200b10  lwc1        $f0, 0xB10($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 2832), 0x1948f8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1948fc: 0xe7a00020  swc1        $f0, 0x20($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), bits, 0x1948fcu); }
    // 0x194900: 0xc4610004  lwc1        $f1, 0x4($v1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x194900u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x194904: 0xe7a10024  swc1        $f1, 0x24($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 36), bits, 0x194904u); }
    // 0x194908: 0xc4600008  lwc1        $f0, 0x8($v1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 3), 8), 0x194908u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19490c: 0xe7a00028  swc1        $f0, 0x28($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 40), bits, 0x19490cu); }
    // 0x194910: 0x922302f6  lbu         $v1, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x194910u));
label_194914:
    // 0x194914: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x194914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194918: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x194918 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x19491c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x194918) {
            ctx->pc = 0x1949B4u;
            goto label_1949b4;
        }
    }
    ctx->pc = 0x194920u;
    // 0x194920: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x194920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x194920) {
            // 0x194924: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x194938u;
            goto label_194938;
        }
    }
    ctx->pc = 0x194928u;
    // 0x194928: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x194928 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x19492c: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x194928) {
            ctx->pc = 0x194948u;
            goto label_194948;
        }
    }
    // 0x194930: 0x100000b4  b           . + 4 + (0xB4 << 2)
    ctx->pc = 0x194930u;
    {
        const bool branch_taken_0x194930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194930u;
        // 0x194934: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x194934u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194930) {
            ctx->pc = 0x194C04u;
            goto label_194c04;
        }
    }
    ctx->pc = 0x194938u;
label_194938:
    // 0x194938: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x194938 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x19493c: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x194938) {
            ctx->pc = 0x1949E0u;
            goto label_1949e0;
        }
    }
    // 0x194940: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x194940u;
    {
        const bool branch_taken_0x194940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194940u;
        // 0x194944: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x194944u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194940) {
            ctx->pc = 0x194C04u;
            goto label_194c04;
        }
    }
label_194948:
    // 0x194948: 0x8e220b20  lw          $v0, 0xB20($s1)
    ctx->pc = 0x194948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 2848), 0x194948u));
    // 0x19494c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x19494c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x194950: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        if (branch_taken_0x19494c) {
            ctx->pc = 0x1949A4u;
            goto label_1949a4;
        }
    }
    // 0x194954: 0x922302b4  lbu         $v1, 0x2B4($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x194954u));
    // 0x194958: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19495c: 0x43102a  slt         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x194960: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x194960u;
    {
        const bool branch_taken_0x194960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194960u;
        // 0x194964: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x194964u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x194960) {
            ctx->pc = 0x194974u;
            goto label_194974;
        }
    }
    // 0x194968: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x194968u));
    // 0x19496c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19496Cu;
    {
        const bool branch_taken_0x19496c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19496Cu;
        // 0x194970: 0x8c490004  lw          $t1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x194970u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19496c) {
            ctx->pc = 0x194978u;
            goto label_194978;
        }
    }
label_194974:
    // 0x194974: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_194978:
    // 0x194978: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x19497c: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x194980: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x194984: 0x240600b5  addiu       $a2, $zero, 0xB5
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    // 0x194988: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19498c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194990: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194994: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x19499Cu);
    // 0x194998: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x19499cu)) {
        return;
    }
label_19499c:
    // 0x19499c: 0xae220b20  sw          $v0, 0xB20($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 2848), GPR_U32(ctx, 2), 0x19499cu);
    // 0x1949a0: 0x2402001e  addiu       $v0, $zero, 0x1E
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_1949a4:
    // 0x1949a4: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1949a8: 0xa6220af0  sh          $v0, 0xAF0($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 2800), (uint16_t)GPR_U32(ctx, 2), 0x1949a8u);
    // 0x1949ac: 0xa22302f6  sb          $v1, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 3), 0x1949acu);
    // 0x1949b0: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x1949b0u);
label_1949b4:
    // 0x1949b4: 0x96220af0  lhu         $v0, 0xAF0($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 2800), 0x1949b4u));
    // 0x1949b8: 0x27b00010  addiu       $s0, $sp, 0x10
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1949bc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1949bcu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x1949c0: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1949c4: 0x461008e  bgez        $v1, . + 4 + (0x8E << 2)
    ctx->pc = 0x1949C4u;
    {
        const bool branch_taken_0x1949c4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1949C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1949C4u;
        // 0x1949c8: 0xa6220af0  sh          $v0, 0xAF0($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 2800), (uint16_t)GPR_U32(ctx, 2), 0x1949c8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1949c4) {
            ctx->pc = 0x194C00u;
            goto label_194c00;
        }
    }
    // 0x1949cc: 0x2402005a  addiu       $v0, $zero, 0x5A
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x1949d0: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1949d4: 0xa6220af0  sh          $v0, 0xAF0($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 2800), (uint16_t)GPR_U32(ctx, 2), 0x1949d4u);
    // 0x1949d8: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x1949D8u;
    {
        const bool branch_taken_0x1949d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1949DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1949D8u;
        // 0x1949dc: 0xa22302f6  sb          $v1, 0x2F6($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 3), 0x1949dcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1949d8) {
            ctx->pc = 0x194BFCu;
            goto label_194bfc;
        }
    }
label_1949e0:
    // 0x1949e0: 0xc7a30010  lwc1        $f3, 0x10($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1949e0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1949e4: 0xc7a20020  lwc1        $f2, 0x20($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1949e4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1949e8: 0x3c013efa  lui         $at, 0x3EFA
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16122 << 16));
    // 0x1949ec: 0x3421e147  ori         $at, $at, 0xE147
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57671);
    // 0x1949f0: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1949f4: 0x46021801  sub.s       $f0, $f3, $f2
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1949f8: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x1949fc: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194a00: 0x0  nop
    ctx->pc = 0x194a00u;
    // NOP
    // 0x194a04: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x194a04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x194a04) {
            ctx->pc = 0x194A44u;
            goto label_194a44;
        }
    }
    // 0x194a0c: 0x46031034  c.lt.s      $f2, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194a10: 0x0  nop
    // NOP
    // 0x194a14: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x194A14u;
    {
        const bool branch_taken_0x194a14 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x194A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A14u;
        // 0x194a18: 0xc7a10010  lwc1        $f1, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x194a18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194a14) {
            ctx->pc = 0x194A28u;
            goto label_194a28;
        }
    }
    // 0x194a1c: 0x46141801  sub.s       $f0, $f3, $f20
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[20]);
    // 0x194a20: 0xe7a00010  swc1        $f0, 0x10($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), bits, 0x194a20u); }
    // 0x194a24: 0xc7a10010  lwc1        $f1, 0x10($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x194a24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_194a28:
    // 0x194a28: 0xc7a00020  lwc1        $f0, 0x20($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x194a28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x194a2c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194a30: 0x0  nop
    // NOP
    // 0x194a34: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x194A34u;
    {
        const bool branch_taken_0x194a34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x194A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A34u;
        // 0x194a38: 0xc7a30018  lwc1        $f3, 0x18($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x194a38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194a34) {
            ctx->pc = 0x194AA4u;
            goto label_194aa4;
        }
    }
    ctx->pc = 0x194A3Cu;
    // 0x194a3c: 0x10000017  b           . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x194a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x194a40: 0x46140800  add.s       $f0, $f1, $f20 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
        if (branch_taken_0x194a3c) {
            ctx->pc = 0x194A9Cu;
            goto label_194a9c;
        }
    }
label_194a44:
    // 0x194a44: 0x3c013e80  lui         $at, 0x3E80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x194a48: 0x44812000  mtc1        $at, $f4
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x194a4c: 0x0  nop
    // NOP
    // 0x194a50: 0x46002034  c.lt.s      $f4, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194a54: 0x0  nop
    // NOP
    // 0x194a58: 0x45020012  bc1fl       . + 4 + (0x12 << 2)
    ctx->pc = 0x194A58u;
    {
        const bool branch_taken_0x194a58 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x194a58) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194A58u;
            // 0x194a5c: 0xc7a30018  lwc1        $f3, 0x18($sp) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x194a5cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x194AA4u;
            goto label_194aa4;
        }
    }
    // 0x194a60: 0x46031034  c.lt.s      $f2, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194a64: 0x0  nop
    // NOP
    // 0x194a68: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x194A68u;
    {
        const bool branch_taken_0x194a68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x194A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A68u;
        // 0x194a6c: 0xc7a10010  lwc1        $f1, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x194a6cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194a68) {
            ctx->pc = 0x194A80u;
            goto label_194a80;
        }
    }
    // 0x194a70: 0x4604a002  mul.s       $f0, $f20, $f4
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[4]);
    // 0x194a74: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x194a78: 0xe7a00010  swc1        $f0, 0x10($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), bits, 0x194a78u); }
    // 0x194a7c: 0xc7a10010  lwc1        $f1, 0x10($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x194a7cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_194a80:
    // 0x194a80: 0xc7a00020  lwc1        $f0, 0x20($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x194a80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x194a84: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194a88: 0x0  nop
    // NOP
    // 0x194a8c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x194A8Cu;
    {
        const bool branch_taken_0x194a8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x194A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A8Cu;
        // 0x194a90: 0xc7a30018  lwc1        $f3, 0x18($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x194a90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194a8c) {
            ctx->pc = 0x194AA4u;
            goto label_194aa4;
        }
    }
    // 0x194a94: 0x4604a002  mul.s       $f0, $f20, $f4
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[4]);
    // 0x194a98: 0x46000800  add.s       $f0, $f1, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_194a9c:
    // 0x194a9c: 0xe7a00010  swc1        $f0, 0x10($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), bits, 0x194a9cu); }
    // 0x194aa0: 0xc7a30018  lwc1        $f3, 0x18($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x194aa0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_194aa4:
    // 0x194aa4: 0xc7a20028  lwc1        $f2, 0x28($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 40), 0x194aa4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x194aa8: 0x3c013efa  lui         $at, 0x3EFA
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16122 << 16));
    // 0x194aac: 0x3421e147  ori         $at, $at, 0xE147
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57671);
    // 0x194ab0: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x194ab4: 0x46021801  sub.s       $f0, $f3, $f2
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x194ab8: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x194abc: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194ac0: 0x0  nop
    ctx->pc = 0x194ac0u;
    // NOP
    // 0x194ac4: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x194ac4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x194ac4) {
            ctx->pc = 0x194B04u;
            goto label_194b04;
        }
    }
    // 0x194acc: 0x46031034  c.lt.s      $f2, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194ad0: 0x0  nop
    // NOP
    // 0x194ad4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x194AD4u;
    {
        const bool branch_taken_0x194ad4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x194AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194AD4u;
        // 0x194ad8: 0xc7a10018  lwc1        $f1, 0x18($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x194ad8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194ad4) {
            ctx->pc = 0x194AE8u;
            goto label_194ae8;
        }
    }
    // 0x194adc: 0x46141801  sub.s       $f0, $f3, $f20
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[20]);
    // 0x194ae0: 0xe7a00018  swc1        $f0, 0x18($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), bits, 0x194ae0u); }
    // 0x194ae4: 0xc7a10018  lwc1        $f1, 0x18($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x194ae4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_194ae8:
    // 0x194ae8: 0xc7a00028  lwc1        $f0, 0x28($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 40), 0x194ae8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x194aec: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194af0: 0x0  nop
    ctx->pc = 0x194af0u;
    // NOP
    // 0x194af4: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x194af4 = (!(ctx->fcr31 & 0x800000));
        // 0x194af8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        if (branch_taken_0x194af4) {
            ctx->pc = 0x194B64u;
            goto label_194b64;
        }
    }
    ctx->pc = 0x194AFCu;
    // 0x194afc: 0x10000017  b           . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x194afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x194b00: 0x46140800  add.s       $f0, $f1, $f20 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
        if (branch_taken_0x194afc) {
            ctx->pc = 0x194B5Cu;
            goto label_194b5c;
        }
    }
label_194b04:
    // 0x194b04: 0x3c013e80  lui         $at, 0x3E80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x194b08: 0x44812000  mtc1        $at, $f4
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x194b0c: 0x0  nop
    // NOP
    // 0x194b10: 0x46002034  c.lt.s      $f4, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194b14: 0x0  nop
    ctx->pc = 0x194b14u;
    // NOP
    // 0x194b18: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x194b18 = (!(ctx->fcr31 & 0x800000));
        // 0x194b1c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        if (branch_taken_0x194b18) {
            ctx->pc = 0x194B64u;
            goto label_194b64;
        }
    }
    // 0x194b20: 0x46031034  c.lt.s      $f2, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194b24: 0x0  nop
    // NOP
    // 0x194b28: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x194B28u;
    {
        const bool branch_taken_0x194b28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x194B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B28u;
        // 0x194b2c: 0xc7a10018  lwc1        $f1, 0x18($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x194b2cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194b28) {
            ctx->pc = 0x194B40u;
            goto label_194b40;
        }
    }
    // 0x194b30: 0x4604a002  mul.s       $f0, $f20, $f4
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[4]);
    // 0x194b34: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x194b38: 0xe7a00018  swc1        $f0, 0x18($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), bits, 0x194b38u); }
    // 0x194b3c: 0xc7a10018  lwc1        $f1, 0x18($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x194b3cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_194b40:
    // 0x194b40: 0xc7a00028  lwc1        $f0, 0x28($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 40), 0x194b40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x194b44: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194b48: 0x0  nop
    ctx->pc = 0x194b48u;
    // NOP
    // 0x194b4c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x194b4c = (!(ctx->fcr31 & 0x800000));
        // 0x194b50: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        if (branch_taken_0x194b4c) {
            ctx->pc = 0x194B64u;
            goto label_194b64;
        }
    }
    // 0x194b54: 0x4604a002  mul.s       $f0, $f20, $f4
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[4]);
    // 0x194b58: 0x46000800  add.s       $f0, $f1, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_194b5c:
    // 0x194b5c: 0xe7a00018  swc1        $f0, 0x18($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), bits, 0x194b5cu); }
    // 0x194b60: 0x27a40030  addiu       $a0, $sp, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_194b64:
    // 0x194b64: 0x27b00010  addiu       $s0, $sp, 0x10
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x194b68: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 16), 0), 0x194b68u));
    // 0x194b6c: 0xfba40030  sqc2        $vf4, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[4]), 0x194b6cu);
    // 0x194b70: 0x27a30040  addiu       $v1, $sp, 0x40
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x194b74: 0x27a20020  addiu       $v0, $sp, 0x20
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x194b78: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x194b78u));
    // 0x194b7c: 0xfba40040  sqc2        $vf4, 0x40($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[4]), 0x194b7cu);
    // 0x194b80: 0xafa00034  sw          $zero, 0x34($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0), 0x194b80u);
    // 0x194b84: 0xafa00044  sw          $zero, 0x44($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0), 0x194b84u);
    // 0x194b88: 0xdba40030  lqc2        $vf4, 0x30($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x194b88u));
    // 0x194b8c: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x194b8cu));
    // 0x194b90: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x194b94: 0xfba40030  sqc2        $vf4, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[4]), 0x194b94u);
    // 0x194b98: 0xc07df8a  jal         func_1F7E28
    SET_GPR_U32(ctx, 31, 0x194BA0u);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0LengthSq_0x1f7e28, 0x1f7e28u, 0x194ba0u)) {
        return;
    }
label_194ba0:
    // 0x194ba0: 0x3c013efa  lui         $at, 0x3EFA
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16122 << 16));
    // 0x194ba4: 0x3421e147  ori         $at, $at, 0xE147
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57671);
    // 0x194ba8: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x194bac: 0x0  nop
    // NOP
    // 0x194bb0: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194bb4: 0x0  nop
    ctx->pc = 0x194bb4u;
    // NOP
    // 0x194bb8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x194bb8 = (!(ctx->fcr31 & 0x800000));
        // 0x194bbc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x194bb8) {
            ctx->pc = 0x194BD4u;
            goto label_194bd4;
        }
    }
    // 0x194bc0: 0x922302f5  lbu         $v1, 0x2F5($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 757), 0x194bc0u));
    // 0x194bc4: 0xa22202f5  sb          $v0, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 2), 0x194bc4u);
    // 0x194bc8: 0xa2230af2  sb          $v1, 0xAF2($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 2802), (uint8_t)GPR_U32(ctx, 3), 0x194bc8u);
    // 0x194bcc: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x194bccu);
    // 0x194bd0: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x194bd0u);
label_194bd4:
    // 0x194bd4: 0x96220af0  lhu         $v0, 0xAF0($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 2800), 0x194bd4u));
    // 0x194bd8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x194bd8u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x194bdc: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x194be0: 0x4610007  bgez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x194BE0u;
    {
        const bool branch_taken_0x194be0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x194BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BE0u;
        // 0x194be4: 0xa6220af0  sh          $v0, 0xAF0($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 2800), (uint16_t)GPR_U32(ctx, 2), 0x194be4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x194be0) {
            ctx->pc = 0x194C00u;
            goto label_194c00;
        }
    }
    // 0x194be8: 0x922302f5  lbu         $v1, 0x2F5($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 757), 0x194be8u));
    // 0x194bec: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x194bf0: 0xa22202f5  sb          $v0, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 2), 0x194bf0u);
    // 0x194bf4: 0xa2230af2  sb          $v1, 0xAF2($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 2802), (uint8_t)GPR_U32(ctx, 3), 0x194bf4u);
    // 0x194bf8: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x194bf8u);
label_194bfc:
    // 0x194bfc: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x194bfcu);
label_194c00:
    // 0x194c00: 0xc7a00010  lwc1        $f0, 0x10($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x194c00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_194c04:
    // 0x194c04: 0xc6210af8  lwc1        $f1, 0xAF8($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 2808), 0x194c04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x194c08: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194c0c: 0x0  nop
    ctx->pc = 0x194c0cu;
    // NOP
    // 0x194c10: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x194c10 = ((ctx->fcr31 & 0x800000));
        // 0x194c14: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        if (branch_taken_0x194c10) {
            ctx->pc = 0x194C30u;
            goto label_194c30;
        }
    }
    // 0x194c18: 0xc6210afc  lwc1        $f1, 0xAFC($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 2812), 0x194c18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x194c1c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194c20: 0x0  nop
    ctx->pc = 0x194c20u;
    // NOP
    // 0x194c24: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x194c24 = (!(ctx->fcr31 & 0x800000));
        // 0x194c28: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x194c24) {
            ctx->pc = 0x194C30u;
            goto label_194c30;
        }
    }
    // 0x194c2c: 0x46000886  mov.s       $f2, $f1
    ctx->f[2] = FPU_MOV_S(ctx->f[1]);
label_194c30:
    // 0x194c30: 0xc6200b00  lwc1        $f0, 0xB00($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 2816), 0x194c30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x194c34: 0xc7a10018  lwc1        $f1, 0x18($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x194c34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x194c38: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194c3c: 0x0  nop
    // NOP
    // 0x194c40: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x194C40u;
    {
        const bool branch_taken_0x194c40 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x194C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C40u;
        // 0x194c44: 0xe7a20010  swc1        $f2, 0x10($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), bits, 0x194c44u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194c40) {
            ctx->pc = 0x194C60u;
            goto label_194c60;
        }
    }
    // 0x194c48: 0xc6220b04  lwc1        $f2, 0xB04($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 2820), 0x194c48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x194c4c: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194c50: 0x0  nop
    ctx->pc = 0x194c50u;
    // NOP
    // 0x194c54: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x194c54 = (!(ctx->fcr31 & 0x800000));
        // 0x194c58: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        if (branch_taken_0x194c54) {
            ctx->pc = 0x194C60u;
            goto label_194c60;
        }
    }
    // 0x194c5c: 0x46001006  mov.s       $f0, $f2
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_194c60:
    // 0x194c60: 0xe7a00018  swc1        $f0, 0x18($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), bits, 0x194c60u); }
    // 0x194c64: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x194c64u));
    // 0x194c68: 0x10500006  beq         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x194C68u;
    {
        const bool branch_taken_0x194c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x194C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C68u;
        // 0x194c6c: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x194c6cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194c68) {
            ctx->pc = 0x194C84u;
            goto label_194c84;
        }
    }
    // 0x194c70: 0xe4400000  swc1        $f0, 0x0($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 0), bits, 0x194c70u); }
    // 0x194c74: 0xc7a10014  lwc1        $f1, 0x14($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x194c74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x194c78: 0xe4410004  swc1        $f1, 0x4($v0)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x194c78u); }
    // 0x194c7c: 0xc7a00018  lwc1        $f0, 0x18($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x194c7cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x194c80: 0xe4400008  swc1        $f0, 0x8($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 8), bits, 0x194c80u); }
label_194c84:
    // 0x194c84: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x194c84u));
    // 0x194c88: 0xc7a00018  lwc1        $f0, 0x18($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x194c88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x194c8c: 0xe4400008  swc1        $f0, 0x8($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 8), bits, 0x194c8cu); }
label_194c90:
    // 0x194c90: 0x7bb00080  lq          $s0, 0x80($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x194c90u));
    // 0x194c94: 0x7bb10070  lq          $s1, 0x70($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x194c94u));
    // 0x194c98: 0x7bb20060  lq          $s2, 0x60($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x194c98u));
    // 0x194c9c: 0xdfbf0050  ld          $ra, 0x50($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 80), 0x194c9cu));
    // 0x194ca0: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x194ca0u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 144), 0x194ca0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x194ca4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x194ca8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x194cac: 0x0  nop
    // NOP
    ctx->pc = 0x194cb0u;
}