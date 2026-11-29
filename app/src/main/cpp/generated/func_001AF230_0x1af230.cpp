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

// Function: func_001AF230
// Address: 0x1af230 - 0x1af630
void func_001AF230_0x1af230(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AF230_0x1af230");
#endif

    if (__builtin_expect(ctx->pc != 0x1af230u, 0)) {
        switch (ctx->pc) {
            case 0x1af25cu: goto label_1af25c;
            case 0x1af26cu: goto label_1af26c;
            case 0x1af280u: goto label_1af280;
            case 0x1af324u: goto label_1af324;
            case 0x1af418u: goto label_1af418;
            case 0x1af43cu: goto label_1af43c;
            case 0x1af450u: goto label_1af450;
            case 0x1af470u: goto label_1af470;
            case 0x1af4acu: goto label_1af4ac;
            case 0x1af4c8u: goto label_1af4c8;
            case 0x1af4dcu: goto label_1af4dc;
            case 0x1af508u: goto label_1af508;
            case 0x1af520u: goto label_1af520;
            case 0x1af540u: goto label_1af540;
            case 0x1af5b8u: goto label_1af5b8;
            case 0x1af5c8u: goto label_1af5c8;
            case 0x1af5d0u: goto label_1af5d0;
            case 0x1af5ecu: goto label_1af5ec;
            default: break;
        }
    }


    // 0x1af230: 0x27bdffa0  addiu       $sp, $sp, -0x60
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1af234: 0x7fb10030  sq          $s1, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17), 0x1af234u);
    // 0x1af238: 0x7fb00040  sq          $s0, 0x40($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16), 0x1af238u);
    // 0x1af23c: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af240: 0xffbf0020  sd          $ra, 0x20($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31), 0x1af240u);
    // 0x1af244: 0xe7b40050  swc1        $f20, 0x50($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 80), bits, 0x1af244u); }
    // 0x1af248: 0x8e230214  lw          $v1, 0x214($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 532), 0x1af248u));
    // 0x1af24c: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x1af24cu));
    // 0x1af250: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x1af250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x1af250u));
    // 0x1af254: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AF25Cu);
        // 0x1af258: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1AF254u, 0x1AF25Cu, "JALR")) {
            return;
        }
    }
label_1af25c:
    // 0x1af25c: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1af25cu));
    // 0x1af260: 0xfba40000  sqc2        $vf4, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x1af260u);
    // 0x1af264: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1AF26Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1af26cu)) {
        return;
    }
label_1af26c:
    // 0x1af26c: 0x8c430214  lw          $v1, 0x214($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 532), 0x1af26cu));
    // 0x1af270: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x1af270u));
    // 0x1af274: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x1af274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x1af274u));
    // 0x1af278: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x1AF280u);
        // 0x1af27c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1AF278u, 0x1AF280u, "JALR")) {
            return;
        }
    }
label_1af280:
    // 0x1af280: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1af280u));
    // 0x1af284: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1af284u));
    // 0x1af288: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1af28c: 0xfba40000  sqc2        $vf4, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x1af28cu);
    // 0x1af290: 0x922302f6  lbu         $v1, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x1af290u));
    // 0x1af294: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x1af294u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1af298: 0x104000df  beqz        $v0, . + 4 + (0xDF << 2)
    {
        const bool branch_taken_0x1af298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1af29c: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x1af298) {
            ctx->pc = 0x1AF618u;
            goto label_1af618;
        }
    }
    // 0x1af2a0: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1af2a4: 0x24428050  addiu       $v0, $v0, -0x7FB0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934608));
    // 0x1af2a8: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1af2ac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1af2acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x1af2acu));
    // 0x1af2b0: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1AF2B8u: goto label_1af2b8;
            case 0x1AF2C4u: goto label_1af2c4;
            case 0x1AF3B8u: goto label_1af3b8;
            case 0x1AF574u: goto label_1af574;
            case 0x1AF600u: goto label_1af600;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF2B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_1af2b8:
    // 0x1af2b8: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1af2bc: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x1af2bcu);
    // 0x1af2c0: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x1af2c0u);
label_1af2c4:
    // 0x1af2c4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x1af2c4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1af2c8: 0x46000005  abs.s       $f0, $f0
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x1af2cc: 0x3c013fc0  lui         $at, 0x3FC0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x1af2d0: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1af2d4: 0x0  nop
    // NOP
    // 0x1af2d8: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1af2dc: 0x0  nop
    // NOP
    // 0x1af2e0: 0x450000cd  bc1f        . + 4 + (0xCD << 2)
    ctx->pc = 0x1AF2E0u;
    {
        const bool branch_taken_0x1af2e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AF2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF2E0u;
        // 0x1af2e4: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1af2e4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af2e0) {
            ctx->pc = 0x1AF618u;
            goto label_1af618;
        }
    }
    // 0x1af2e8: 0xc7a10008  lwc1        $f1, 0x8($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x1af2e8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1af2ec: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x1af2f0: 0x3c0141c8  lui         $at, 0x41C8
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x1af2f4: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1af2f8: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x1af2fc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1af300: 0x46020034  c.lt.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1af304: 0x0  nop
    // NOP
    // 0x1af308: 0x450000c4  bc1f        . + 4 + (0xC4 << 2)
    ctx->pc = 0x1AF308u;
    {
        const bool branch_taken_0x1af308 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AF30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF308u;
        // 0x1af30c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1af30cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af308) {
            ctx->pc = 0x1AF61Cu;
            goto label_1af61c;
        }
    }
    // 0x1af310: 0x8e220980  lw          $v0, 0x980($s1)
    ctx->pc = 0x1af310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 2432), 0x1af310u));
    // 0x1af314: 0x144000b7  bnez        $v0, . + 4 + (0xB7 << 2)
    {
        const bool branch_taken_0x1af314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1af318: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1af314) {
            ctx->pc = 0x1AF5F4u;
            goto label_1af5f4;
        }
    }
    // 0x1af31c: 0xc0c7400  jal         func_31D000
    SET_GPR_U32(ctx, 31, 0x1AF324u);
    if (!runtime->callDirectStatic(rdram, ctx, &fRand0_1_0x31d000, 0x31d000u, 0x1af324u)) {
        return;
    }
label_1af324:
    // 0x1af324: 0x46000046  mov.s       $f1, $f0
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x1af328: 0x3c013ea8  lui         $at, 0x3EA8
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16040 << 16));
    // 0x1af32c: 0x3421f5c3  ori         $at, $at, 0xF5C3
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x1af330: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1af334: 0x0  nop
    // NOP
    // 0x1af338: 0x46000836  c.le.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1af33c: 0x0  nop
    ctx->pc = 0x1af33cu;
    // NOP
    // 0x1af340: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1af340 = ((ctx->fcr31 & 0x800000));
        // 0x1af344: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1af340) {
            ctx->pc = 0x1AF36Cu;
            goto label_1af36c;
        }
    }
    // 0x1af348: 0x3c013f28  lui         $at, 0x3F28
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16168 << 16));
    // 0x1af34c: 0x3421f5c3  ori         $at, $at, 0xF5C3
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x1af350: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1af354: 0x0  nop
    // NOP
    // 0x1af358: 0x46000836  c.le.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1af35c: 0x0  nop
    ctx->pc = 0x1af35cu;
    // NOP
    // 0x1af360: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1af360 = (!(ctx->fcr31 & 0x800000));
        // 0x1af364: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1af360) {
            ctx->pc = 0x1AF36Cu;
            goto label_1af36c;
        }
    }
    // 0x1af368: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1af36c:
    // 0x1af36c: 0xae220980  sw          $v0, 0x980($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 2432), GPR_U32(ctx, 2), 0x1af36cu);
    // 0x1af370: 0x8e230980  lw          $v1, 0x980($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 2432), 0x1af370u));
    // 0x1af374: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1af374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1af378: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1af378 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1af37c: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        if (branch_taken_0x1af378) {
            ctx->pc = 0x1AF3ACu;
            goto label_1af3ac;
        }
    }
    // 0x1af380: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x1af380u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1af384: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1af384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1af388: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1af384) {
            ctx->pc = 0x1AF39Cu;
            goto label_1af39c;
        }
    }
    ctx->pc = 0x1AF38Cu;
    // 0x1af38c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1af38c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1af390: 0x2402012c  addiu       $v0, $zero, 0x12C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
        if (branch_taken_0x1af38c) {
            ctx->pc = 0x1AF3ACu;
            goto label_1af3ac;
        }
    }
    ctx->pc = 0x1AF394u;
    // 0x1af394: 0x10000097  b           . + 4 + (0x97 << 2)
    {
        const bool branch_taken_0x1af394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1af398: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1af394) {
            ctx->pc = 0x1AF5F4u;
            goto label_1af5f4;
        }
    }
label_1af39c:
    // 0x1af39c: 0x4630004  bgezl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AF39Cu;
    {
        const bool branch_taken_0x1af39c = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x1af39c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AF39Cu;
            // 0x1af3a0: 0xa6200984  sh          $zero, 0x984($s1) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 17), 2436), (uint16_t)GPR_U32(ctx, 0), 0x1af3a0u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AF3B0u;
            goto label_1af3b0;
        }
    }
    ctx->pc = 0x1AF3A4u;
    // 0x1af3a4: 0x10000093  b           . + 4 + (0x93 << 2)
    {
        const bool branch_taken_0x1af3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1af3a8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1af3a4) {
            ctx->pc = 0x1AF5F4u;
            goto label_1af5f4;
        }
    }
label_1af3ac:
    // 0x1af3ac: 0xa6220984  sh          $v0, 0x984($s1)
    ctx->pc = 0x1af3acu;
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 2436), (uint16_t)GPR_U32(ctx, 2), 0x1af3acu);
label_1af3b0:
    // 0x1af3b0: 0x10000090  b           . + 4 + (0x90 << 2)
    {
        const bool branch_taken_0x1af3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1af3b4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1af3b0) {
            ctx->pc = 0x1AF5F4u;
            goto label_1af5f4;
        }
    }
label_1af3b8:
    // 0x1af3b8: 0x86220984  lh          $v0, 0x984($s1)
    ctx->pc = 0x1af3b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 2436), 0x1af3b8u));
    // 0x1af3bc: 0x1c40005e  bgtz        $v0, . + 4 + (0x5E << 2)
    {
        const bool branch_taken_0x1af3bc = (GPR_S64(ctx, 2) > 0);
        // 0x1af3c0: 0x27a20010  addiu       $v0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x1af3bc) {
            ctx->pc = 0x1AF538u;
            goto label_1af538;
        }
    }
    // 0x1af3c4: 0x3c014019  lui         $at, 0x4019
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16409 << 16));
    // 0x1af3c8: 0x3421999a  ori         $at, $at, 0x999A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x1af3cc: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1af3d0: 0xafa00010  sw          $zero, 0x10($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0), 0x1af3d0u);
    // 0x1af3d4: 0x26300990  addiu       $s0, $s1, 0x990
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2448));
    // 0x1af3d8: 0xe4400004  swc1        $f0, 0x4($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x1af3d8u); }
    // 0x1af3dc: 0x40402d  daddu       $t0, $v0, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af3e0: 0x4480a000  mtc1        $zero, $f20
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1af3e4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af3e8: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1af3ec: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1af3f0: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af3f4: 0xe7b40018  swc1        $f20, 0x18($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), bits, 0x1af3f4u); }
    // 0x1af3f8: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af3fc: 0x3c013e4c  lui         $at, 0x3E4C
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x1af400: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1af404: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1af408: 0x24070050  addiu       $a3, $zero, 0x50
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1af40c: 0xe440000c  swc1        $f0, 0xC($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 12), bits, 0x1af40cu); }
    // 0x1af410: 0xc071a26  jal         func_1C6898
    SET_GPR_U32(ctx, 31, 0x1AF418u);
    // 0x1af414: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &cOmSub_initMove1_pos_0x1c6898, 0x1c6898u, 0x1af418u)) {
        return;
    }
label_1af418:
    // 0x1af418: 0x3c014000  lui         $at, 0x4000
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x1af41c: 0x44816800  mtc1        $at, $f13
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1af420: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af424: 0x3c014080  lui         $at, 0x4080
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x1af428: 0x44817000  mtc1        $at, $f14
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1af42c: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1af430: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af434: 0xc071f54  jal         func_1C7D50
    SET_GPR_U32(ctx, 31, 0x1AF43Cu);
    // 0x1af438: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmSub_setVibration_0x1c7d50, 0x1c7d50u, 0x1af43cu)) {
        return;
    }
label_1af43c:
    // 0x1af43c: 0x8e240600  lw          $a0, 0x600($s1)
    ctx->pc = 0x1af43cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1536), 0x1af43cu));
    // 0x1af440: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1af440 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af440) {
            ctx->pc = 0x1AF450u;
            goto label_1af450;
        }
    }
    // 0x1af448: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x1AF450u);
    // 0x1af44c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x1af450u)) {
        return;
    }
label_1af450:
    // 0x1af450: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1af454: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af458: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af45c: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1af460: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x1af464: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af468: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x1AF470u);
    // 0x1af46c: 0x2405004a  addiu       $a1, $zero, 0x4A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x1af470u)) {
        return;
    }
label_1af470:
    // 0x1af470: 0x8e250250  lw          $a1, 0x250($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 592), 0x1af470u));
    // 0x1af474: 0x3c02ffff  lui         $v0, 0xFFFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1af478: 0x8e2405b8  lw          $a0, 0x5B8($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1464), 0x1af478u));
    // 0x1af47c: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x1af480: 0x2403dfff  addiu       $v1, $zero, -0x2001
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x1af484: 0xa22824  and         $a1, $a1, $v0
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1af488: 0x832024  and         $a0, $a0, $v1
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1af48c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1af490: 0x2403001e  addiu       $v1, $zero, 0x1E
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1af494: 0xae250250  sw          $a1, 0x250($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 5), 0x1af494u);
    // 0x1af498: 0xa6230608  sh          $v1, 0x608($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1544), (uint16_t)GPR_U32(ctx, 3), 0x1af498u);
    // 0x1af49c: 0xae2405b8  sw          $a0, 0x5B8($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1464), GPR_U32(ctx, 4), 0x1af49cu);
    // 0x1af4a0: 0x8e3000f0  lw          $s0, 0xF0($s1)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x1af4a0u));
    // 0x1af4a4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1AF4ACu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF4A4u;
    // 0x1af4a8: 0xa2220af0  sb          $v0, 0xAF0($s1) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 2800), (uint8_t)GPR_U32(ctx, 2), 0x1af4a8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1af4acu)) {
        return;
    }
label_1af4ac:
    // 0x1af4ac: 0x8c4500f0  lw          $a1, 0xF0($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x1af4acu));
    // 0x1af4b0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af4b4: 0x3c014049  lui         $at, 0x4049
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x1af4b8: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x1af4bc: 0x44816800  mtc1        $at, $f13
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1af4c0: 0xc0b680e  jal         func_2DA038
    SET_GPR_U32(ctx, 31, 0x1AF4C8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF4C0u;
    // 0x1af4c4: 0xc62c0104  lwc1        $f12, 0x104($s1) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 260), 0x1af4c4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x1af4c8u)) {
        return;
    }
label_1af4c8:
    // 0x1af4c8: 0xc6210104  lwc1        $f1, 0x104($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 260), 0x1af4c8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1af4cc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1af4d0: 0x46000b06  mov.s       $f12, $f1
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    // 0x1af4d4: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x1AF4DCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF4D4u;
    // 0x1af4d8: 0xe6210104  swc1        $f1, 0x104($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 260), bits, 0x1af4d8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x1af4dcu)) {
        return;
    }
label_1af4dc:
    // 0x1af4dc: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x1af4e0: 0xe6200104  swc1        $f0, 0x104($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 260), bits, 0x1af4e0u); }
    // 0x1af4e4: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1af4e8: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af4ec: 0x582d  daddu       $t3, $zero, $zero
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af4f0: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af4f4: 0x24060106  addiu       $a2, $zero, 0x106
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 262));
    // 0x1af4f8: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af4fc: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af500: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1AF508u);
    // 0x1af504: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1af508u)) {
        return;
    }
label_1af508:
    // 0x1af508: 0xae220af4  sw          $v0, 0xAF4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 2804), GPR_U32(ctx, 2), 0x1af508u);
    // 0x1af50c: 0x8e230214  lw          $v1, 0x214($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 532), 0x1af50cu));
    // 0x1af510: 0x84640088  lh          $a0, 0x88($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 136), 0x1af510u));
    // 0x1af514: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x1af514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 140), 0x1af514u));
    // 0x1af518: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AF520u);
        // 0x1af51c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1AF518u, 0x1AF520u, "JALR")) {
            return;
        }
    }
label_1af520:
    // 0x1af520: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x1af520u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1af524: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1af528: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x1af528u);
    // 0x1af52c: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x1af52cu);
    // 0x1af530: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1AF530u;
    {
        const bool branch_taken_0x1af530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF530u;
        // 0x1af534: 0xe6200988  swc1        $f0, 0x988($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 2440), bits, 0x1af534u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af530) {
            ctx->pc = 0x1AF564u;
            goto label_1af564;
        }
    }
label_1af538:
    // 0x1af538: 0xc07df8a  jal         func_1F7E28
    SET_GPR_U32(ctx, 31, 0x1AF540u);
    // 0x1af53c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0LengthSq_0x1f7e28, 0x1f7e28u, 0x1af540u)) {
        return;
    }
label_1af540:
    // 0x1af540: 0x3c0141c8  lui         $at, 0x41C8
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x1af544: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1af548: 0x0  nop
    // NOP
    // 0x1af54c: 0x46000836  c.le.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1af550: 0x0  nop
    ctx->pc = 0x1af550u;
    // NOP
    // 0x1af554: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1af554 = (!(ctx->fcr31 & 0x800000));
        // 0x1af558: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1af554) {
            ctx->pc = 0x1AF564u;
            goto label_1af564;
        }
    }
    // 0x1af55c: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x1af55cu);
    // 0x1af560: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x1af560u);
label_1af564:
    // 0x1af564: 0x96220984  lhu         $v0, 0x984($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 2436), 0x1af564u));
    // 0x1af568: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1af568u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x1af56c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1AF56Cu;
    {
        const bool branch_taken_0x1af56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF56Cu;
        // 0x1af570: 0xa6220984  sh          $v0, 0x984($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 2436), (uint16_t)GPR_U32(ctx, 2), 0x1af570u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af56c) {
            ctx->pc = 0x1AF618u;
            goto label_1af618;
        }
    }
label_1af574:
    // 0x1af574: 0x86220608  lh          $v0, 0x608($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1544), 0x1af574u));
    // 0x1af578: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1AF578u;
    {
        const bool branch_taken_0x1af578 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1AF57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF578u;
        // 0x1af57c: 0x96230608  lhu         $v1, 0x608($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1544), 0x1af57cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af578) {
            ctx->pc = 0x1AF5C0u;
            goto label_1af5c0;
        }
    }
    // 0x1af580: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x1af580u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x1af584: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1af588: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1AF588u;
    {
        const bool branch_taken_0x1af588 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF588u;
        // 0x1af58c: 0xa6220608  sh          $v0, 0x608($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1544), (uint16_t)GPR_U32(ctx, 2), 0x1af58cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af588) {
            ctx->pc = 0x1AF5C8u;
            goto label_1af5c8;
        }
    }
    // 0x1af590: 0x8e220304  lw          $v0, 0x304($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x1af590u));
    // 0x1af594: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af598: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1af59c: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af5a0: 0x8c45000c  lw          $a1, 0xC($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12), 0x1af5a0u));
    // 0x1af5a4: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af5a8: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af5ac: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af5b0: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x1AF5B8u);
    // 0x1af5b4: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x1af5b8u)) {
        return;
    }
    ctx->pc = 0x1AF5B8u;
label_1af5b8:
    // 0x1af5b8: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1af5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af5b8) {
            ctx->pc = 0x1AF5C8u;
            goto label_1af5c8;
        }
    }
label_1af5c0:
    // 0x1af5c0: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x1AF5C8u);
    // 0x1af5c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x1AF5C0u, 0x1AF5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_1af5c8:
    // 0x1af5c8: 0xc070fce  jal         func_1C3F38
    SET_GPR_U32(ctx, 31, 0x1AF5D0u);
    // 0x1af5cc: 0x26240990  addiu       $a0, $s1, 0x990 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2448));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmSub_move_0x1c3f38, 0x1c3f38u, 0x1af5d0u)) {
        return;
    }
label_1af5d0:
    // 0x1af5d0: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1AF5D0u;
    {
        const bool branch_taken_0x1af5d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF5D0u;
        // 0x1af5d4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1af5d4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af5d0) {
            ctx->pc = 0x1AF61Cu;
            goto label_1af61c;
        }
    }
    // 0x1af5d8: 0x8e250af4  lw          $a1, 0xAF4($s1)
    ctx->pc = 0x1af5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 2804), 0x1af5d8u));
    // 0x1af5dc: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1af5dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x1af5e0: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1af5dc) {
            ctx->pc = 0x1AF5F0u;
            goto label_1af5f0;
        }
    }
    // 0x1af5e4: 0xc0b2ee8  jal         func_2CBBA0
    SET_GPR_U32(ctx, 31, 0x1AF5ECu);
    // 0x1af5e8: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeStop_0x2cbba0, 0x2cbba0u, 0x1af5ecu)) {
        return;
    }
label_1af5ec:
    // 0x1af5ec: 0xae200af4  sw          $zero, 0xAF4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 2804), GPR_U32(ctx, 0), 0x1af5ecu);
label_1af5f0:
    // 0x1af5f0: 0x24020004  addiu       $v0, $zero, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1af5f4:
    // 0x1af5f4: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x1af5f4u);
    // 0x1af5f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1AF5F8u;
    {
        const bool branch_taken_0x1af5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF5F8u;
        // 0x1af5fc: 0xa22202f6  sb          $v0, 0x2F6($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x1af5fcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af5f8) {
            ctx->pc = 0x1AF618u;
            goto label_1af618;
        }
    }
label_1af600:
    // 0x1af600: 0x24020258  addiu       $v0, $zero, 0x258
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    // 0x1af604: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1af608: 0xa6220984  sh          $v0, 0x984($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 2436), (uint16_t)GPR_U32(ctx, 2), 0x1af608u);
    // 0x1af60c: 0xa22302f5  sb          $v1, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x1af60cu);
    // 0x1af610: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x1af610u);
    // 0x1af614: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x1af614u);
label_1af618:
    // 0x1af618: 0x7bb00040  lq          $s0, 0x40($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1af618u));
label_1af61c:
    // 0x1af61c: 0x7bb10030  lq          $s1, 0x30($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1af61cu));
    // 0x1af620: 0xdfbf0020  ld          $ra, 0x20($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1af620u));
    // 0x1af624: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x1af624u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 80), 0x1af624u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1af628: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1af62c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF630u;
}