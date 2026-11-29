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

// Function: func_0010E230
// Address: 0x10e230 - 0x10e5b8
void func_0010E230_0x10e230(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010E230_0x10e230");
#endif

    if (__builtin_expect(ctx->pc != 0x10e230u, 0)) {
        switch (ctx->pc) {
            case 0x10e2a8u: goto label_10e2a8;
            case 0x10e2b4u: goto label_10e2b4;
            case 0x10e36cu: goto label_10e36c;
            case 0x10e378u: goto label_10e378;
            case 0x10e3c4u: goto label_10e3c4;
            case 0x10e3ecu: goto label_10e3ec;
            case 0x10e418u: goto label_10e418;
            case 0x10e480u: goto label_10e480;
            case 0x10e4b0u: goto label_10e4b0;
            case 0x10e4c4u: goto label_10e4c4;
            case 0x10e4f8u: goto label_10e4f8;
            case 0x10e504u: goto label_10e504;
            case 0x10e564u: goto label_10e564;
            case 0x10e570u: goto label_10e570;
            case 0x10e578u: goto label_10e578;
            case 0x10e584u: goto label_10e584;
            case 0x10e598u: goto label_10e598;
            default: break;
        }
    }


    // 0x10e230: 0x27bdffc0  addiu       $sp, $sp, -0x40
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10e234: 0x3c020004  lui         $v0, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x10e238: 0x7fb10010  sq          $s1, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17), 0x10e238u);
    // 0x10e23c: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10e240: 0x7fb00020  sq          $s0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16), 0x10e240u);
    // 0x10e244: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e248: 0xffbf0000  sd          $ra, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x10e248u);
    // 0x10e24c: 0xe7b50038  swc1        $f21, 0x38($sp)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 56), bits, 0x10e24cu); }
    // 0x10e250: 0xe7b40030  swc1        $f20, 0x30($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x10e250u); }
    // 0x10e254: 0x8e2315f4  lw          $v1, 0x15F4($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x10e254u));
    // 0x10e258: 0x8624054a  lh          $a0, 0x54A($s1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x10e258u));
    // 0x10e25c: 0x621825  or          $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x10e260: 0x1c800002  bgtz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x10E260u;
    {
        const bool branch_taken_0x10e260 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x10E264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E260u;
        // 0x10e264: 0xae2315f4  sw          $v1, 0x15F4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5620), GPR_U32(ctx, 3), 0x10e264u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e260) {
            ctx->pc = 0x10E26Cu;
            goto label_10e26c;
        }
    }
    // 0x10e268: 0xa625054a  sh          $a1, 0x54A($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1354), (uint16_t)GPR_U32(ctx, 5), 0x10e268u);
label_10e26c:
    // 0x10e26c: 0x922202f6  lbu         $v0, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x10e26cu));
    // 0x10e270: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x10E270u;
    {
        const bool branch_taken_0x10e270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10e270) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E270u;
            // 0x10e274: 0x8e250640  lw          $a1, 0x640($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x10e274u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E288u;
            goto label_10e288;
        }
    }
    // 0x10e278: 0x50450078  beql        $v0, $a1, . + 4 + (0x78 << 2)
    ctx->pc = 0x10E278u;
    {
        const bool branch_taken_0x10e278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x10e278) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E278u;
            // 0x10e27c: 0x86220568  lh          $v0, 0x568($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1384), 0x10e27cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E45Cu;
            goto label_10e45c;
        }
    }
    ctx->pc = 0x10E280u;
    // 0x10e280: 0x100000bb  b           . + 4 + (0xBB << 2)
    {
        const bool branch_taken_0x10e280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10e280) {
            ctx->pc = 0x10E570u;
            goto label_10e570;
        }
    }
label_10e288:
    // 0x10e288: 0x10a00038  beqz        $a1, . + 4 + (0x38 << 2)
    ctx->pc = 0x10E288u;
    {
        const bool branch_taken_0x10e288 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E288u;
        // 0x10e28c: 0xae201588  sw          $zero, 0x1588($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5512), GPR_U32(ctx, 0), 0x10e28cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e288) {
            ctx->pc = 0x10E36Cu;
            goto label_10e36c;
        }
    }
    // 0x10e290: 0x8ca30214  lw          $v1, 0x214($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 532), 0x10e290u));
    // 0x10e294: 0x8e3000f0  lw          $s0, 0xF0($s1)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x10e294u));
    // 0x10e298: 0x84640068  lh          $a0, 0x68($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x10e298u));
    // 0x10e29c: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x10e29cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 108), 0x10e29cu));
    // 0x10e2a0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x10E2A8u);
        // 0x10e2a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x10E2A0u, 0x10E2A8u, "JALR")) {
            return;
        }
    }
label_10e2a8:
    // 0x10e2a8: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e2ac: 0xc07dfa0  jal         func_1F7E80
    SET_GPR_U32(ctx, 31, 0x10E2B4u);
    // 0x10e2b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeXZ_0x1f7e80, 0x1f7e80u, 0x10e2b4u)) {
        return;
    }
label_10e2b4:
    // 0x10e2b4: 0x3c013f99  lui         $at, 0x3F99
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x10e2b8: 0x3421999a  ori         $at, $at, 0x999A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x10e2bc: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10e2c0: 0x962205e0  lhu         $v0, 0x5E0($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1504), 0x10e2c0u));
    // 0x10e2c4: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x10e2c8: 0x3c013f00  lui         $at, 0x3F00
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x10e2cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x10e2ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10e2d0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x10e2d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10e2d0) {
            ctx->pc = 0x10E2ECu;
            goto label_10e2ec;
        }
    }
    // 0x10e2d8: 0x9222061f  lbu         $v0, 0x61F($s1)
    ctx->pc = 0x10e2d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1567), 0x10e2d8u));
    // 0x10e2dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x10e2dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10e2dc) {
            ctx->pc = 0x10E2ECu;
            goto label_10e2ec;
        }
    }
    // 0x10e2e4: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10e2e8: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_10e2ec:
    // 0x10e2ec: 0x0  nop
    // NOP
    // 0x10e2f0: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10e2f4: 0x0  nop
    ctx->pc = 0x10e2f4u;
    // NOP
    // 0x10e2f8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x10e2f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x10e2f8) {
            // 0x10e2fc: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->pc = 0x10E300u;
            goto label_10e300;
        }
    }
label_10e300:
    // 0x10e300: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10e304: 0x0  nop
    // NOP
    // 0x10e308: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10e30c: 0x0  nop
    // NOP
    // 0x10e310: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x10E310u;
    {
        const bool branch_taken_0x10e310 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x10e310) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E310u;
            // 0x10e314: 0x8e220640  lw          $v0, 0x640($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x10e314u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E334u;
            goto label_10e334;
        }
    }
    // 0x10e318: 0x3c013e4c  lui         $at, 0x3E4C
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x10e31c: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x10e320: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10e324: 0x0  nop
    // NOP
    // 0x10e328: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x10e32c: 0xe6201588  swc1        $f0, 0x1588($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5512), bits, 0x10e32cu); }
    // 0x10e330: 0x8e220640  lw          $v0, 0x640($s1)
    ctx->pc = 0x10e330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x10e330u));
label_10e334:
    // 0x10e334: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x10e334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10e338: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10e334) {
            ctx->pc = 0x10E370u;
            goto label_10e370;
        }
    }
    // 0x10e33c: 0x944302fe  lhu         $v1, 0x2FE($v0)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 766), 0x10e33cu));
    // 0x10e340: 0x28620200  slti        $v0, $v1, 0x200
    ctx->pc = 0x10e340u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x10e344: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x10e344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x10e348: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10e344) {
            ctx->pc = 0x10E354u;
            goto label_10e354;
        }
    }
    // 0x10e34c: 0x28620300  slti        $v0, $v1, 0x300
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)768) ? 1 : 0);
    // 0x10e350: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_10e354:
    // 0x10e354: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x10e354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x10e358: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x10e358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10e35c: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x10e358) {
            ctx->pc = 0x10E36Cu;
            goto label_10e36c;
        }
    }
    // 0x10e360: 0x24050014  addiu       $a1, $zero, 0x14
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x10e364: 0xc07e8a0  jal         func_1FA280
    SET_GPR_U32(ctx, 31, 0x10E36Cu);
    // 0x10e368: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGameLevelPoint_0x1fa280, 0x1fa280u, 0x10e36cu)) {
        return;
    }
label_10e36c:
    // 0x10e36c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_10e370:
    // 0x10e370: 0xc049150  jal         func_124540
    SET_GPR_U32(ctx, 31, 0x10E378u);
    // 0x10e374: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00124540_0x124540, 0x124540u, 0x10e378u)) {
        return;
    }
label_10e378:
    // 0x10e378: 0x82230648  lb          $v1, 0x648($s1)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1608), 0x10e378u));
    // 0x10e37c: 0xa62005e0  sh          $zero, 0x5E0($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1504), (uint16_t)GPR_U32(ctx, 0), 0x10e37cu);
    // 0x10e380: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x10E380u;
    {
        const bool branch_taken_0x10e380 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x10E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E380u;
        // 0x10e384: 0xa62005e2  sh          $zero, 0x5E2($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1506), (uint16_t)GPR_U32(ctx, 0), 0x10e384u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e380) {
            ctx->pc = 0x10E390u;
            goto label_10e390;
        }
    }
    // 0x10e388: 0x2402002d  addiu       $v0, $zero, 0x2D
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x10e38c: 0xa2220648  sb          $v0, 0x648($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1608), (uint8_t)GPR_U32(ctx, 2), 0x10e38cu);
label_10e390:
    // 0x10e390: 0xc6200600  lwc1        $f0, 0x600($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1536), 0x10e390u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10e394: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e398: 0x3c014100  lui         $at, 0x4100
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x10e39c: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x10e3a0: 0x24060002  addiu       $a2, $zero, 0x2
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10e3a4: 0x24070018  addiu       $a3, $zero, 0x18
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x10e3a8: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e3ac: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x10e3b0: 0x4480a800  mtc1        $zero, $f21
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x10e3b4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x10e3b8: 0x44050800  mfc1        $a1, $f1
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x10e3bc: 0xc042902  jal         func_10A408
    SET_GPR_U32(ctx, 31, 0x10E3C4u);
    // 0x10e3c0: 0x2409000a  addiu       $t1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x10e3c4u)) {
        return;
    }
label_10e3c4:
    // 0x10e3c4: 0xc6200600  lwc1        $f0, 0x600($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1536), 0x10e3c4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10e3c8: 0x24060002  addiu       $a2, $zero, 0x2
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10e3cc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e3d0: 0x24070018  addiu       $a3, $zero, 0x18
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x10e3d4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x10e3d8: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e3dc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x10e3e0: 0x44050800  mfc1        $a1, $f1
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x10e3e4: 0xc042908  jal         func_10A420
    SET_GPR_U32(ctx, 31, 0x10E3ECu);
    // 0x10e3e8: 0x2409000a  addiu       $t1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420_0x10a420, 0x10a420u, 0x10e3ecu)) {
        return;
    }
label_10e3ec:
    // 0x10e3ec: 0x8e220304  lw          $v0, 0x304($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x10e3ecu));
    // 0x10e3f0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e3f4: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x10e3f8: 0x4600ab06  mov.s       $f12, $f21
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x10e3fc: 0x8c4501ac  lw          $a1, 0x1AC($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 428), 0x10e3fcu));
    // 0x10e400: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e404: 0x8c4601b4  lw          $a2, 0x1B4($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 436), 0x10e404u));
    // 0x10e408: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e40c: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x10e410: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x10E418u);
    // 0x10e414: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x10e418u)) {
        return;
    }
label_10e418:
    // 0x10e418: 0x922202f6  lbu         $v0, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x10e418u));
    // 0x10e41c: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10e420: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10e424: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10e428: 0x24040032  addiu       $a0, $zero, 0x32
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x10e42c: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x10e430: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10e434: 0xe62015c0  swc1        $f0, 0x15C0($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5568), bits, 0x10e434u); }
    // 0x10e438: 0xae2515b8  sw          $a1, 0x15B8($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5560), GPR_U32(ctx, 5), 0x10e438u);
    // 0x10e43c: 0xe6351588  swc1        $f21, 0x1588($s1)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5512), bits, 0x10e43cu); }
    // 0x10e440: 0xa6240568  sh          $a0, 0x568($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1384), (uint16_t)GPR_U32(ctx, 4), 0x10e440u);
    // 0x10e444: 0xa2231603  sb          $v1, 0x1603($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 5635), (uint8_t)GPR_U32(ctx, 3), 0x10e444u);
    // 0x10e448: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x10e448u);
    // 0x10e44c: 0xe63515c4  swc1        $f21, 0x15C4($s1)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5572), bits, 0x10e44cu); }
    // 0x10e450: 0xae2515b0  sw          $a1, 0x15B0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5552), GPR_U32(ctx, 5), 0x10e450u);
    // 0x10e454: 0xae2015b4  sw          $zero, 0x15B4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5556), GPR_U32(ctx, 0), 0x10e454u);
    // 0x10e458: 0x86220568  lh          $v0, 0x568($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1384), 0x10e458u));
label_10e45c:
    // 0x10e45c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x10E45Cu;
    {
        const bool branch_taken_0x10e45c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E45Cu;
        // 0x10e460: 0x96230568  lhu         $v1, 0x568($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1384), 0x10e460u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e45c) {
            ctx->pc = 0x10E480u;
            goto label_10e480;
        }
    }
    // 0x10e464: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x10e464u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x10e468: 0x3c013e49  lui         $at, 0x3E49
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15945 << 16));
    // 0x10e46c: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x10e470: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x10e474: 0xa6220568  sh          $v0, 0x568($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1384), (uint16_t)GPR_U32(ctx, 2), 0x10e474u);
    // 0x10e478: 0xc04939a  jal         func_124E68
    SET_GPR_U32(ctx, 31, 0x10E480u);
    // 0x10e47c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InvokeVirtualAtField214AndForward_124E68_0x124e68, 0x124e68u, 0x10e480u)) {
        return;
    }
label_10e480:
    // 0x10e480: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x10e480u));
    // 0x10e484: 0x30420010  andi        $v0, $v0, 0x10
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x10e488: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10E488u;
    {
        const bool branch_taken_0x10e488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10e488) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E488u;
            // 0x10e48c: 0x8e220640  lw          $v0, 0x640($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x10e48cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E49Cu;
            goto label_10e49c;
        }
    }
    // 0x10e490: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10e494: 0xa2221603  sb          $v0, 0x1603($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 5635), (uint8_t)GPR_U32(ctx, 2), 0x10e494u);
    // 0x10e498: 0x8e220640  lw          $v0, 0x640($s1)
    ctx->pc = 0x10e498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x10e498u));
label_10e49c:
    // 0x10e49c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x10e49c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10e4a0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x10e49c) {
            ctx->pc = 0x10E4A8u;
            goto label_10e4a8;
        }
    }
    // 0x10e4a4: 0xa2220648  sb          $v0, 0x648($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1608), (uint8_t)GPR_U32(ctx, 2), 0x10e4a4u);
label_10e4a8:
    // 0x10e4a8: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x10E4B0u);
    // 0x10e4ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x10E4A8u, 0x10E4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E4B0u;
label_10e4b0:
    // 0x10e4b0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x10e4b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10e4b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10e4b0) {
            ctx->pc = 0x10E4D4u;
            goto label_10e4d4;
        }
    }
    // 0x10e4b8: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10e4bc: 0xc0493d8  jal         func_124F60
    SET_GPR_U32(ctx, 31, 0x10E4C4u);
    // 0x10e4c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_clearMotionCam_0x124f60, 0x124f60u, 0x10e4c4u)) {
        return;
    }
label_10e4c4:
    // 0x10e4c4: 0xa22002f4  sb          $zero, 0x2F4($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 0), 0x10e4c4u);
    // 0x10e4c8: 0xa22002f5  sb          $zero, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 0), 0x10e4c8u);
    // 0x10e4cc: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x10e4ccu);
    // 0x10e4d0: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x10e4d0u);
label_10e4d4:
    // 0x10e4d4: 0x8e250640  lw          $a1, 0x640($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x10e4d4u));
    // 0x10e4d8: 0x50a00015  beql        $a1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x10E4D8u;
    {
        const bool branch_taken_0x10e4d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x10e4d8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E4D8u;
            // 0x10e4dc: 0xc6211588  lwc1        $f1, 0x1588($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5512), 0x10e4dcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E530u;
            goto label_10e530;
        }
    }
    // 0x10e4e0: 0x8ca30214  lw          $v1, 0x214($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 532), 0x10e4e0u));
    // 0x10e4e4: 0x8e3000f0  lw          $s0, 0xF0($s1)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x10e4e4u));
    // 0x10e4e8: 0x84640068  lh          $a0, 0x68($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x10e4e8u));
    // 0x10e4ec: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x10e4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 108), 0x10e4ecu));
    // 0x10e4f0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x10E4F8u);
        // 0x10e4f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x10E4F0u, 0x10E4F8u, "JALR")) {
            return;
        }
    }
label_10e4f8:
    // 0x10e4f8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e4fc: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x10E504u);
    // 0x10e500: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x10e504u)) {
        return;
    }
label_10e504:
    // 0x10e504: 0x3c013f9a  lui         $at, 0x3F9A
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16282 << 16));
    // 0x10e508: 0x3421e148  ori         $at, $at, 0xE148
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57672);
    // 0x10e50c: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10e510: 0x0  nop
    // NOP
    // 0x10e514: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10e518: 0x0  nop
    // NOP
    // 0x10e51c: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x10E51Cu;
    {
        const bool branch_taken_0x10e51c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x10e51c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E51Cu;
            // 0x10e520: 0xc6211588  lwc1        $f1, 0x1588($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5512), 0x10e520u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E530u;
            goto label_10e530;
        }
    }
    // 0x10e524: 0xae200330  sw          $zero, 0x330($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 816), GPR_U32(ctx, 0), 0x10e524u);
    // 0x10e528: 0xae200338  sw          $zero, 0x338($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 824), GPR_U32(ctx, 0), 0x10e528u);
    // 0x10e52c: 0xc6211588  lwc1        $f1, 0x1588($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5512), 0x10e52cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_10e530:
    // 0x10e530: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e534: 0xc6200338  lwc1        $f0, 0x338($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 824), 0x10e534u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10e538: 0x3c013f66  lui         $at, 0x3F66
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x10e53c: 0x34216666  ori         $at, $at, 0x6666
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x10e540: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10e544: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x10e548: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10e54c: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x10e550: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x10e554: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x10e558: 0xe6200338  swc1        $f0, 0x338($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 824), bits, 0x10e558u); }
    // 0x10e55c: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x10E564u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E55Cu;
    // 0x10e560: 0xe6211588  swc1        $f1, 0x1588($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5512), bits, 0x10e560u); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x10E55Cu, 0x10E564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_10e564:
    // 0x10e564: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x10e568: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x10E570u);
    // 0x10e56c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x10E568u, 0x10E570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_10e570:
    // 0x10e570: 0xc04290e  jal         func_10A438
    SET_GPR_U32(ctx, 31, 0x10E578u);
    // 0x10e574: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0010A438_0x10a438, 0x10a438u, 0x10e578u)) {
        return;
    }
label_10e578:
    // 0x10e578: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e57c: 0xc048e4e  jal         func_123938
    SET_GPR_U32(ctx, 31, 0x10E584u);
    // 0x10e580: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00123938_0x123938, 0x123938u, 0x10e584u)) {
        return;
    }
    ctx->pc = 0x10E584u;
label_10e584:
    // 0x10e584: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x10e584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10e588: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10e584) {
            ctx->pc = 0x10E598u;
            goto label_10e598;
        }
    }
    // 0x10e58c: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10e590: 0xc0493d8  jal         func_124F60
    SET_GPR_U32(ctx, 31, 0x10E598u);
    // 0x10e594: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_clearMotionCam_0x124f60, 0x124f60u, 0x10e598u)) {
        return;
    }
label_10e598:
    // 0x10e598: 0x7bb00020  lq          $s0, 0x20($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x10e598u));
    // 0x10e59c: 0x7bb10010  lq          $s1, 0x10($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x10e59cu));
    // 0x10e5a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x10e5a0u));
    // 0x10e5a4: 0xc7b50038  lwc1        $f21, 0x38($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 56), 0x10e5a4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x10e5a8: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x10e5a8u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x10e5a8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x10e5ac: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x10e5b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E5ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x10e5b4: 0x0  nop
    // NOP
    ctx->pc = 0x10e5b8u;
}