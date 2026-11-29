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

// Function: func_00108AB0
// Address: 0x108ab0 - 0x109928
void func_00108AB0_0x108ab0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00108AB0_0x108ab0");
#endif

    if (__builtin_expect(ctx->pc != 0x108ab0u, 0)) {
        switch (ctx->pc) {
            case 0x108b00u: goto label_108b00;
            case 0x108b60u: goto label_108b60;
            case 0x108c84u: goto label_108c84;
            case 0x108e10u: goto label_108e10;
            case 0x108e20u: goto label_108e20;
            case 0x109008u: goto label_109008;
            case 0x109070u: goto label_109070;
            case 0x109088u: goto label_109088;
            case 0x10909cu: goto label_10909c;
            case 0x1090c0u: goto label_1090c0;
            case 0x1090d0u: goto label_1090d0;
            case 0x1090f4u: goto label_1090f4;
            case 0x10918cu: goto label_10918c;
            case 0x1091d4u: goto label_1091d4;
            case 0x109238u: goto label_109238;
            case 0x10927cu: goto label_10927c;
            case 0x1092b0u: goto label_1092b0;
            case 0x1092bcu: goto label_1092bc;
            case 0x1092e0u: goto label_1092e0;
            case 0x1092fcu: goto label_1092fc;
            case 0x10938cu: goto label_10938c;
            case 0x1093d4u: goto label_1093d4;
            case 0x1093e4u: goto label_1093e4;
            case 0x1093f4u: goto label_1093f4;
            case 0x109404u: goto label_109404;
            case 0x109414u: goto label_109414;
            case 0x109424u: goto label_109424;
            case 0x10942cu: goto label_10942c;
            case 0x109434u: goto label_109434;
            case 0x10943cu: goto label_10943c;
            case 0x10946cu: goto label_10946c;
            case 0x1094c0u: goto label_1094c0;
            case 0x109528u: goto label_109528;
            case 0x1095f4u: goto label_1095f4;
            case 0x109694u: goto label_109694;
            case 0x1097c4u: goto label_1097c4;
            case 0x1097d0u: goto label_1097d0;
            case 0x1097d8u: goto label_1097d8;
            case 0x1097e0u: goto label_1097e0;
            case 0x109874u: goto label_109874;
            case 0x10987cu: goto label_10987c;
            case 0x109884u: goto label_109884;
            case 0x109894u: goto label_109894;
            case 0x1098a4u: goto label_1098a4;
            case 0x1098d8u: goto label_1098d8;
            default: break;
        }
    }


    // 0x108ab0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x108ab4: 0x3c030074  lui         $v1, 0x74
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
    // 0x108ab8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16), 0x108ab8u);
    // 0x108abc: 0x7fb100c0  sq          $s1, 0xC0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17), 0x108abcu);
    // 0x108ac0: 0x24707a78  addiu       $s0, $v1, 0x7A78
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 31352));
    // 0x108ac4: 0x8c627a78  lw          $v0, 0x7A78($v1)
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x747A78u));
    // 0x108ac8: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108acc: 0x7fb200b0  sq          $s2, 0xB0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18), 0x108accu);
    // 0x108ad0: 0x7fb300a0  sq          $s3, 0xA0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19), 0x108ad0u);
    // 0x108ad4: 0x7fb40090  sq          $s4, 0x90($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20), 0x108ad4u);
    // 0x108ad8: 0x7fb50080  sq          $s5, 0x80($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21), 0x108ad8u);
    // 0x108adc: 0x7fb60070  sq          $s6, 0x70($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22), 0x108adcu);
    // 0x108ae0: 0x7fb70060  sq          $s7, 0x60($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23), 0x108ae0u);
    // 0x108ae4: 0xffbf0050  sd          $ra, 0x50($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31), 0x108ae4u);
    // 0x108ae8: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 232), bits, 0x108ae8u); }
    // 0x108aec: 0x4400380  bltz        $v0, . + 4 + (0x380 << 2)
    ctx->pc = 0x108AECu;
    {
        const bool branch_taken_0x108aec = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x108AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108AECu;
        // 0x108af0: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 224), bits, 0x108af0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108aec) {
            ctx->pc = 0x1098F0u;
            goto label_1098f0;
        }
    }
    // 0x108af4: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x108af8: 0xc07f8d6  jal         func_1FE358
    SET_GPR_U32(ctx, 31, 0x108B00u);
    // 0x108afc: 0x24844380  addiu       $a0, $a0, 0x4380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17280));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_CkHitStop_0x1fe358, 0x1fe358u, 0x108b00u)) {
        return;
    }
label_108b00:
    // 0x108b00: 0x5440037c  bnel        $v0, $zero, . + 4 + (0x37C << 2)
    ctx->pc = 0x108B00u;
    {
        const bool branch_taken_0x108b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x108b00) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108B00u;
            // 0x108b04: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x108b04u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1098F4u;
            goto label_1098f4;
        }
    }
    // 0x108b08: 0x2604fa28  addiu       $a0, $s0, -0x5D8
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965800));
    // 0x108b0c: 0xc634060c  lwc1        $f20, 0x60C($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1548), 0x108b0cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x108b10: 0x808301f0  lb          $v1, 0x1F0($a0)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 496), 0x108b10u));
    // 0x108b14: 0x808201f1  lb          $v0, 0x1F1($a0)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 497), 0x108b14u));
    // 0x108b18: 0x631818  mult        $v1, $v1, $v1
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x108b1c: 0x421018  mult        $v0, $v0, $v0
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x108b20: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x108b24: 0x44830000  mtc1        $v1, $f0
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x108b28: 0x0  nop
    // NOP
    // 0x108b2c: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x108b30: 0xe620060c  swc1        $f0, 0x60C($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1548), bits, 0x108b30u); }
    // 0x108b34: 0x808201f0  lb          $v0, 0x1F0($a0)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 496), 0x108b34u));
    // 0x108b38: 0x808301f1  lb          $v1, 0x1F1($a0)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 497), 0x108b38u));
    // 0x108b3c: 0x21023  negu        $v0, $v0
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x108b40: 0x44826000  mtc1        $v0, $f12
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x108b44: 0x0  nop
    // NOP
    // 0x108b48: 0x46806320  cvt.s.w     $f12, $f12
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x108b4c: 0x44836800  mtc1        $v1, $f13
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x108b50: 0x0  nop
    // NOP
    // 0x108b54: 0x46806b60  cvt.s.w     $f13, $f13
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x108b58: 0xc07e060  jal         func_1F8180
    SET_GPR_U32(ctx, 31, 0x108B60u);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x108b60u)) {
        return;
    }
label_108b60:
    // 0x108b60: 0x44800800  mtc1        $zero, $f1
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x108b64: 0x46000086  mov.s       $f2, $f0
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x108b68: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108b6c: 0x0  nop
    // NOP
    // 0x108b70: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x108B70u;
    {
        const bool branch_taken_0x108b70 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x108B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108B70u;
        // 0x108b74: 0xe6200604  swc1        $f0, 0x604($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1540), bits, 0x108b74u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108b70) {
            ctx->pc = 0x108B7Cu;
            goto label_108b7c;
        }
    }
    // 0x108b78: 0x46001087  neg.s       $f2, $f2
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
label_108b7c:
    // 0x108b7c: 0x3c0142c8  lui         $at, 0x42C8
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x108b80: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x108b84: 0x0  nop
    // NOP
    // 0x108b88: 0x4601a036  c.le.s      $f20, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108b8c: 0x0  nop
    // NOP
    // 0x108b90: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x108B90u;
    {
        const bool branch_taken_0x108b90 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x108B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108B90u;
        // 0x108b94: 0xe6220608  swc1        $f2, 0x608($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1544), bits, 0x108b94u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108b90) {
            ctx->pc = 0x108BB4u;
            goto label_108bb4;
        }
    }
    // 0x108b98: 0xc620060c  lwc1        $f0, 0x60C($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1548), 0x108b98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x108b9c: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108ba0: 0x0  nop
    ctx->pc = 0x108ba0u;
    // NOP
    // 0x108ba4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x108ba4 = (!(ctx->fcr31 & 0x800000));
        // 0x108ba8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x108ba4) {
            ctx->pc = 0x108BB4u;
            goto label_108bb4;
        }
    }
    // 0x108bac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x108BACu;
    {
        const bool branch_taken_0x108bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108BACu;
        // 0x108bb0: 0xa222061c  sb          $v0, 0x61C($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1564), (uint8_t)GPR_U32(ctx, 2), 0x108bb0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108bac) {
            ctx->pc = 0x108BB8u;
            goto label_108bb8;
        }
    }
label_108bb4:
    // 0x108bb4: 0xa220061c  sb          $zero, 0x61C($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1564), (uint8_t)GPR_U32(ctx, 0), 0x108bb4u);
label_108bb8:
    // 0x108bb8: 0x3c01461c  lui         $at, 0x461C
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x108bbc: 0x34214000  ori         $at, $at, 0x4000
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16384);
    // 0x108bc0: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x108bc4: 0x0  nop
    // NOP
    // 0x108bc8: 0x4601a036  c.le.s      $f20, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108bcc: 0x0  nop
    // NOP
    // 0x108bd0: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x108BD0u;
    {
        const bool branch_taken_0x108bd0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x108bd0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108BD0u;
            // 0x108bd4: 0xa220061d  sb          $zero, 0x61D($s1) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1565), (uint8_t)GPR_U32(ctx, 0), 0x108bd4u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x108BF8u;
            goto label_108bf8;
        }
    }
    // 0x108bd8: 0xc620060c  lwc1        $f0, 0x60C($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1548), 0x108bd8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x108bdc: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108be0: 0x0  nop
    ctx->pc = 0x108be0u;
    // NOP
    // 0x108be4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x108be4 = (!(ctx->fcr31 & 0x800000));
        // 0x108be8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x108be4) {
            ctx->pc = 0x108BF4u;
            goto label_108bf4;
        }
    }
    // 0x108bec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x108BECu;
    {
        const bool branch_taken_0x108bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108BECu;
        // 0x108bf0: 0xa222061d  sb          $v0, 0x61D($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1565), (uint8_t)GPR_U32(ctx, 2), 0x108bf0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108bec) {
            ctx->pc = 0x108BF8u;
            goto label_108bf8;
        }
    }
label_108bf4:
    // 0x108bf4: 0xa220061d  sb          $zero, 0x61D($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1565), (uint8_t)GPR_U32(ctx, 0), 0x108bf4u);
label_108bf8:
    // 0x108bf8: 0xc621060c  lwc1        $f1, 0x60C($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1548), 0x108bf8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x108bfc: 0x3c0142c8  lui         $at, 0x42C8
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x108c00: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x108c04: 0x0  nop
    // NOP
    // 0x108c08: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108c0c: 0x0  nop
    ctx->pc = 0x108c0cu;
    // NOP
    // 0x108c10: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x108c10 = (!(ctx->fcr31 & 0x800000));
        // 0x108c14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x108c10) {
            ctx->pc = 0x108C20u;
            goto label_108c20;
        }
    }
    // 0x108c18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x108C18u;
    {
        const bool branch_taken_0x108c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108C18u;
        // 0x108c1c: 0xa222061f  sb          $v0, 0x61F($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1567), (uint8_t)GPR_U32(ctx, 2), 0x108c1cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108c18) {
            ctx->pc = 0x108C24u;
            goto label_108c24;
        }
    }
label_108c20:
    // 0x108c20: 0xa220061f  sb          $zero, 0x61F($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1567), (uint8_t)GPR_U32(ctx, 0), 0x108c20u);
label_108c24:
    // 0x108c24: 0x3c040074  lui         $a0, 0x74
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
    // 0x108c28: 0xc6340618  lwc1        $f20, 0x618($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1560), 0x108c28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x108c2c: 0x80802d  daddu       $s0, $a0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108c30: 0x248474a0  addiu       $a0, $a0, 0x74A0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29856));
    // 0x108c34: 0x808301f2  lb          $v1, 0x1F2($a0)
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x747692u));
    // 0x108c38: 0x808201f3  lb          $v0, 0x1F3($a0)
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x747693u));
    // 0x108c3c: 0x631818  mult        $v1, $v1, $v1
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x108c40: 0x421018  mult        $v0, $v0, $v0
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x108c44: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x108c48: 0x44830000  mtc1        $v1, $f0
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x108c4c: 0x0  nop
    // NOP
    // 0x108c50: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x108c54: 0xe6200618  swc1        $f0, 0x618($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1560), bits, 0x108c54u); }
    // 0x108c58: 0x808201f2  lb          $v0, 0x1F2($a0)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 498), 0x108c58u));
    // 0x108c5c: 0x808301f3  lb          $v1, 0x1F3($a0)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 499), 0x108c5cu));
    // 0x108c60: 0x21023  negu        $v0, $v0
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x108c64: 0x44826000  mtc1        $v0, $f12
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x108c68: 0x0  nop
    // NOP
    // 0x108c6c: 0x46806320  cvt.s.w     $f12, $f12
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x108c70: 0x44836800  mtc1        $v1, $f13
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x108c74: 0x0  nop
    // NOP
    // 0x108c78: 0x46806b60  cvt.s.w     $f13, $f13
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x108c7c: 0xc07e060  jal         func_1F8180
    SET_GPR_U32(ctx, 31, 0x108C84u);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x108c84u)) {
        return;
    }
label_108c84:
    // 0x108c84: 0x44800800  mtc1        $zero, $f1
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x108c88: 0x46000086  mov.s       $f2, $f0
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x108c8c: 0x46011034  c.lt.s      $f2, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108c90: 0x0  nop
    // NOP
    // 0x108c94: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x108C94u;
    {
        const bool branch_taken_0x108c94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x108C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108C94u;
        // 0x108c98: 0xe6200610  swc1        $f0, 0x610($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1552), bits, 0x108c98u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108c94) {
            ctx->pc = 0x108CA0u;
            goto label_108ca0;
        }
    }
    // 0x108c9c: 0x46001087  neg.s       $f2, $f2
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
label_108ca0:
    // 0x108ca0: 0x3c0142c8  lui         $at, 0x42C8
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x108ca4: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x108ca8: 0x0  nop
    // NOP
    // 0x108cac: 0x4601a036  c.le.s      $f20, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108cb0: 0x0  nop
    // NOP
    // 0x108cb4: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x108CB4u;
    {
        const bool branch_taken_0x108cb4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x108CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108CB4u;
        // 0x108cb8: 0xe6220614  swc1        $f2, 0x614($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1556), bits, 0x108cb8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108cb4) {
            ctx->pc = 0x108CD8u;
            goto label_108cd8;
        }
    }
    // 0x108cbc: 0xc6200618  lwc1        $f0, 0x618($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1560), 0x108cbcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x108cc0: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108cc4: 0x0  nop
    ctx->pc = 0x108cc4u;
    // NOP
    // 0x108cc8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x108cc8 = (!(ctx->fcr31 & 0x800000));
        // 0x108ccc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x108cc8) {
            ctx->pc = 0x108CD8u;
            goto label_108cd8;
        }
    }
    // 0x108cd0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x108CD0u;
    {
        const bool branch_taken_0x108cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108CD0u;
        // 0x108cd4: 0xa222061e  sb          $v0, 0x61E($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1566), (uint8_t)GPR_U32(ctx, 2), 0x108cd4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108cd0) {
            ctx->pc = 0x108CDCu;
            goto label_108cdc;
        }
    }
label_108cd8:
    // 0x108cd8: 0xa220061e  sb          $zero, 0x61E($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1566), (uint8_t)GPR_U32(ctx, 0), 0x108cd8u);
label_108cdc:
    // 0x108cdc: 0xc6210618  lwc1        $f1, 0x618($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1560), 0x108cdcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x108ce0: 0x3c0142c8  lui         $at, 0x42C8
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x108ce4: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x108ce8: 0x0  nop
    // NOP
    // 0x108cec: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108cf0: 0x0  nop
    ctx->pc = 0x108cf0u;
    // NOP
    // 0x108cf4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x108cf4 = (!(ctx->fcr31 & 0x800000));
        // 0x108cf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x108cf4) {
            ctx->pc = 0x108D04u;
            goto label_108d04;
        }
    }
    // 0x108cfc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x108CFCu;
    {
        const bool branch_taken_0x108cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108CFCu;
        // 0x108d00: 0xa2220620  sb          $v0, 0x620($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1568), (uint8_t)GPR_U32(ctx, 2), 0x108d00u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108cfc) {
            ctx->pc = 0x108D08u;
            goto label_108d08;
        }
    }
label_108d04:
    // 0x108d04: 0xa2200620  sb          $zero, 0x620($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1568), (uint8_t)GPR_U32(ctx, 0), 0x108d04u);
label_108d08:
    // 0x108d08: 0x8e2205f8  lw          $v0, 0x5F8($s1)
    ctx->pc = 0x108d08u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_5f8");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1528)));
    }
    // 0x108d0c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x108d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x108d10: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x108d0c) {
            ctx->pc = 0x108D1Cu;
            goto label_108d1c;
        }
    }
    // 0x108d14: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x108D14u;
    {
        const bool branch_taken_0x108d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108D14u;
        // 0x108d18: 0xae2205f8  sw          $v0, 0x5F8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1528), GPR_U32(ctx, 2), 0x108d18u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108d14) {
            ctx->pc = 0x108D20u;
            goto label_108d20;
        }
    }
label_108d1c:
    // 0x108d1c: 0xae2005f4  sw          $zero, 0x5F4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1524), GPR_U32(ctx, 0), 0x108d1cu);
label_108d20:
    // 0x108d20: 0x82220626  lb          $v0, 0x626($s1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1574), 0x108d20u));
    // 0x108d24: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x108D24u;
    {
        const bool branch_taken_0x108d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108D24u;
        // 0x108d28: 0x92230626  lbu         $v1, 0x626($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1574), 0x108d28u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108d24) {
            ctx->pc = 0x108D34u;
            goto label_108d34;
        }
    }
    // 0x108d2c: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x108d2cu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x108d30: 0xa2220626  sb          $v0, 0x626($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1574), (uint8_t)GPR_U32(ctx, 2), 0x108d30u);
label_108d34:
    // 0x108d34: 0x82220621  lb          $v0, 0x621($s1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1569), 0x108d34u));
    // 0x108d38: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x108D38u;
    {
        const bool branch_taken_0x108d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108D38u;
        // 0x108d3c: 0x92230621  lbu         $v1, 0x621($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1569), 0x108d3cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108d38) {
            ctx->pc = 0x108D48u;
            goto label_108d48;
        }
    }
    // 0x108d40: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x108d40u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x108d44: 0xa2220621  sb          $v0, 0x621($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1569), (uint8_t)GPR_U32(ctx, 2), 0x108d44u);
label_108d48:
    // 0x108d48: 0x82220622  lb          $v0, 0x622($s1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1570), 0x108d48u));
    // 0x108d4c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x108D4Cu;
    {
        const bool branch_taken_0x108d4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108D4Cu;
        // 0x108d50: 0x92230622  lbu         $v1, 0x622($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1570), 0x108d50u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108d4c) {
            ctx->pc = 0x108D5Cu;
            goto label_108d5c;
        }
    }
    // 0x108d54: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x108d54u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x108d58: 0xa2220622  sb          $v0, 0x622($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1570), (uint8_t)GPR_U32(ctx, 2), 0x108d58u);
label_108d5c:
    // 0x108d5c: 0x82220623  lb          $v0, 0x623($s1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1571), 0x108d5cu));
    // 0x108d60: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x108D60u;
    {
        const bool branch_taken_0x108d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108D60u;
        // 0x108d64: 0x92230623  lbu         $v1, 0x623($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1571), 0x108d64u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108d60) {
            ctx->pc = 0x108D70u;
            goto label_108d70;
        }
    }
    // 0x108d68: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x108d68u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x108d6c: 0xa2220623  sb          $v0, 0x623($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1571), (uint8_t)GPR_U32(ctx, 2), 0x108d6cu);
label_108d70:
    // 0x108d70: 0x82220624  lb          $v0, 0x624($s1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1572), 0x108d70u));
    // 0x108d74: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x108D74u;
    {
        const bool branch_taken_0x108d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108D74u;
        // 0x108d78: 0x92230624  lbu         $v1, 0x624($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1572), 0x108d78u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108d74) {
            ctx->pc = 0x108D84u;
            goto label_108d84;
        }
    }
    // 0x108d7c: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x108d7cu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x108d80: 0xa2220624  sb          $v0, 0x624($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1572), (uint8_t)GPR_U32(ctx, 2), 0x108d80u);
label_108d84:
    // 0x108d84: 0x82220625  lb          $v0, 0x625($s1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1573), 0x108d84u));
    // 0x108d88: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x108D88u;
    {
        const bool branch_taken_0x108d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108D88u;
        // 0x108d8c: 0x92230625  lbu         $v1, 0x625($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1573), 0x108d8cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108d88) {
            ctx->pc = 0x108D98u;
            goto label_108d98;
        }
    }
    // 0x108d90: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x108d90u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x108d94: 0xa2220625  sb          $v0, 0x625($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1573), (uint8_t)GPR_U32(ctx, 2), 0x108d94u);
label_108d98:
    // 0x108d98: 0x82220627  lb          $v0, 0x627($s1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1575), 0x108d98u));
    // 0x108d9c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x108D9Cu;
    {
        const bool branch_taken_0x108d9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108D9Cu;
        // 0x108da0: 0x92230627  lbu         $v1, 0x627($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1575), 0x108da0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108d9c) {
            ctx->pc = 0x108DACu;
            goto label_108dac;
        }
    }
    // 0x108da4: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x108da4u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x108da8: 0xa2220627  sb          $v0, 0x627($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1575), (uint8_t)GPR_U32(ctx, 2), 0x108da8u);
label_108dac:
    // 0x108dac: 0x82220628  lb          $v0, 0x628($s1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1576), 0x108dacu));
    // 0x108db0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x108DB0u;
    {
        const bool branch_taken_0x108db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108DB0u;
        // 0x108db4: 0x92230628  lbu         $v1, 0x628($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1576), 0x108db4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108db0) {
            ctx->pc = 0x108DC0u;
            goto label_108dc0;
        }
    }
    // 0x108db8: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x108db8u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x108dbc: 0xa2220628  sb          $v0, 0x628($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1576), (uint8_t)GPR_U32(ctx, 2), 0x108dbcu);
label_108dc0:
    // 0x108dc0: 0xc62115d0  lwc1        $f1, 0x15D0($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5584), 0x108dc0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x108dc4: 0x44801000  mtc1        $zero, $f2
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x108dc8: 0x0  nop
    // NOP
    // 0x108dcc: 0x46020832  c.eq.s      $f1, $f2
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108dd0: 0x0  nop
    // NOP
    // 0x108dd4: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x108DD4u;
    {
        const bool branch_taken_0x108dd4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x108dd4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108DD4u;
            // 0x108dd8: 0x8e2205fc  lw          $v0, 0x5FC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1532), 0x108dd8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108DF4u;
            goto label_108df4;
        }
    }
    // 0x108ddc: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x108de0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x108de4: 0x0  nop
    // NOP
    // 0x108de8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x108de8u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_float");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    }
    // 0x108dec: 0xe62015d0  swc1        $f0, 0x15D0($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5584), bits, 0x108decu); }
    // 0x108df0: 0x8e2205fc  lw          $v0, 0x5FC($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1532), 0x108df0u));
label_108df4:
    // 0x108df4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x108DF4u;
    {
        const bool branch_taken_0x108df4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108DF4u;
        // 0x108df8: 0xe6220674  swc1        $f2, 0x674($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1652), bits, 0x108df8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108df4) {
            ctx->pc = 0x108E20u;
            goto label_108e20;
        }
    }
    // 0x108dfc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x108dfcu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x108e00: 0x1c400007  bgtz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x108E00u;
    {
        const bool branch_taken_0x108e00 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x108E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108E00u;
        // 0x108e04: 0xae2205fc  sw          $v0, 0x5FC($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1532), GPR_U32(ctx, 2), 0x108e04u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108e00) {
            ctx->pc = 0x108E20u;
            goto label_108e20;
        }
    }
    // 0x108e08: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x108E10u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x108e10u)) {
        return;
    }
label_108e10:
    // 0x108e10: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108e14: 0x24050005  addiu       $a1, $zero, 0x5
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x108e18: 0xc0c1880  jal         func_306200
    SET_GPR_U32(ctx, 31, 0x108E20u);
    // 0x108e1c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffect_0x306200, 0x306200u, 0x108e20u)) {
        return;
    }
label_108e20:
    // 0x108e20: 0x3c020057  lui         $v0, 0x57
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x108e24: 0x260574a0  addiu       $a1, $s0, 0x74A0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 29856));
    // 0x108e28: 0x8c439b70  lw          $v1, -0x6490($v0)
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x569B70u));
    // 0x108e2c: 0x40b82d  daddu       $s7, $v0, $zero
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108e30: 0x3c040400  lui         $a0, 0x400
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1024 << 16));
    // 0x108e34: 0x8c620014  lw          $v0, 0x14($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 20), 0x108e34u));
    // 0x108e38: 0x441024  and         $v0, $v0, $a0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x108e3c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x108E3Cu;
    {
        const bool branch_taken_0x108e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x108E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108E3Cu;
        // 0x108e40: 0x90a505b1  lbu         $a1, 0x5B1($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 1457), 0x108e40u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108e3c) {
            ctx->pc = 0x108E58u;
            goto label_108e58;
        }
    }
    // 0x108e44: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x108e48: 0x8c432f84  lw          $v1, 0x2F84($v0)
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3C2F84u));
    // 0x108e4c: 0x90640014  lbu         $a0, 0x14($v1)
    ctx->pc = 0x108e4cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 20), 0x108e4cu));
    // 0x108e50: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x108e50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x108e54: 0x3c120058  lui         $s2, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x108e50) {
            ctx->pc = 0x108E68u;
            goto label_108e68;
        }
    }
label_108e58:
    // 0x108e58: 0x3c020058  lui         $v0, 0x58
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x108e5c: 0x244364f0  addiu       $v1, $v0, 0x64F0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 25840));
    // 0x108e60: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108e64: 0x906505b4  lbu         $a1, 0x5B4($v1)
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x586AA4u));
label_108e68:
    // 0x108e68: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x108e6c: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x108e70: 0x24a3ffff  addiu       $v1, $a1, -0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x108e74: 0x2c620008  sltiu       $v0, $v1, 0x8
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x108e78: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x108E78u;
    {
        const bool branch_taken_0x108e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108E78u;
        // 0x108e7c: 0xe6200600  swc1        $f0, 0x600($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1536), bits, 0x108e7cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108e78) {
            ctx->pc = 0x108F24u;
            goto label_108f24;
        }
    }
    // 0x108e80: 0x3c020042  lui         $v0, 0x42
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
    // 0x108e84: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x108e88: 0x2442b920  addiu       $v0, $v0, -0x46E0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949152));
    // 0x108e8c: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x108e90: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x108e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x108e90u));
    // 0x108e94: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x108E9Cu: goto label_108e9c;
            case 0x108EB0u: goto label_108eb0;
            case 0x108EC4u: goto label_108ec4;
            case 0x108ED8u: goto label_108ed8;
            case 0x108EECu: goto label_108eec;
            case 0x108EFCu: goto label_108efc;
            case 0x108F10u: goto label_108f10;
            case 0x108F24u: goto label_108f24;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108E94u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_108e9c:
    // 0x108e9c: 0x3c013f99  lui         $at, 0x3F99
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x108ea0: 0x3421999a  ori         $at, $at, 0x999A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x108ea4: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x108ea8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x108EA8u;
    {
        const bool branch_taken_0x108ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108EA8u;
        // 0x108eac: 0xe6200600  swc1        $f0, 0x600($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1536), bits, 0x108eacu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108ea8) {
            ctx->pc = 0x108F24u;
            goto label_108f24;
        }
    }
label_108eb0:
    // 0x108eb0: 0x3c013fb3  lui         $at, 0x3FB3
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16307 << 16));
    // 0x108eb4: 0x34213333  ori         $at, $at, 0x3333
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x108eb8: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x108ebc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x108EBCu;
    {
        const bool branch_taken_0x108ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108EBCu;
        // 0x108ec0: 0xe6200600  swc1        $f0, 0x600($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1536), bits, 0x108ec0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108ebc) {
            ctx->pc = 0x108F24u;
            goto label_108f24;
        }
    }
label_108ec4:
    // 0x108ec4: 0x3c013fcc  lui         $at, 0x3FCC
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16332 << 16));
    // 0x108ec8: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x108ecc: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x108ed0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x108ED0u;
    {
        const bool branch_taken_0x108ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108ED0u;
        // 0x108ed4: 0xe6200600  swc1        $f0, 0x600($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1536), bits, 0x108ed4u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108ed0) {
            ctx->pc = 0x108F24u;
            goto label_108f24;
        }
    }
label_108ed8:
    // 0x108ed8: 0x3c013fe6  lui         $at, 0x3FE6
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x108edc: 0x34216666  ori         $at, $at, 0x6666
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x108ee0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x108ee4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x108EE4u;
    {
        const bool branch_taken_0x108ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108EE4u;
        // 0x108ee8: 0xe6200600  swc1        $f0, 0x600($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1536), bits, 0x108ee8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108ee4) {
            ctx->pc = 0x108F24u;
            goto label_108f24;
        }
    }
label_108eec:
    // 0x108eec: 0x3c014000  lui         $at, 0x4000
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x108ef0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x108ef4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x108EF4u;
    {
        const bool branch_taken_0x108ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108EF4u;
        // 0x108ef8: 0xe6200600  swc1        $f0, 0x600($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1536), bits, 0x108ef8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108ef4) {
            ctx->pc = 0x108F24u;
            goto label_108f24;
        }
    }
label_108efc:
    // 0x108efc: 0x3c01400c  lui         $at, 0x400C
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16396 << 16));
    // 0x108f00: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x108f04: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x108f08: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x108F08u;
    {
        const bool branch_taken_0x108f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108F08u;
        // 0x108f0c: 0xe6200600  swc1        $f0, 0x600($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1536), bits, 0x108f0cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108f08) {
            ctx->pc = 0x108F24u;
            goto label_108f24;
        }
    }
label_108f10:
    // 0x108f10: 0x3c014019  lui         $at, 0x4019
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16409 << 16));
    // 0x108f14: 0x3421999a  ori         $at, $at, 0x999A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x108f18: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x108f1c: 0x0  nop
    // NOP
    // 0x108f20: 0xe6200600  swc1        $f0, 0x600($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1536), bits, 0x108f20u); }
label_108f24:
    // 0x108f24: 0x260474a0  addiu       $a0, $s0, 0x74A0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 29856));
    // 0x108f28: 0x8c820008  lw          $v0, 0x8($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 8), 0x108f28u));
    // 0x108f2c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x108f2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x108f30: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x108f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x108f34: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x108f30) {
            ctx->pc = 0x108F3Cu;
            goto label_108f3c;
        }
    }
    // 0x108f38: 0xa2220621  sb          $v0, 0x621($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1569), (uint8_t)GPR_U32(ctx, 2), 0x108f38u);
label_108f3c:
    // 0x108f3c: 0x8c820008  lw          $v0, 0x8($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 8), 0x108f3cu));
    // 0x108f40: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x108f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x108f44: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x108f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x108f48: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x108f44) {
            ctx->pc = 0x108F50u;
            goto label_108f50;
        }
    }
    // 0x108f4c: 0xa2220622  sb          $v0, 0x622($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1570), (uint8_t)GPR_U32(ctx, 2), 0x108f4cu);
label_108f50:
    // 0x108f50: 0x8c820008  lw          $v0, 0x8($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 8), 0x108f50u));
    // 0x108f54: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x108f54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x108f58: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x108f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x108f5c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x108f58) {
            ctx->pc = 0x108F64u;
            goto label_108f64;
        }
    }
    // 0x108f60: 0xa2220625  sb          $v0, 0x625($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1573), (uint8_t)GPR_U32(ctx, 2), 0x108f60u);
label_108f64:
    // 0x108f64: 0x8c820008  lw          $v0, 0x8($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 8), 0x108f64u));
    // 0x108f68: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x108f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x108f6c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x108f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x108f70: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x108f6c) {
            ctx->pc = 0x108F78u;
            goto label_108f78;
        }
    }
    // 0x108f74: 0xa2220623  sb          $v0, 0x623($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1571), (uint8_t)GPR_U32(ctx, 2), 0x108f74u);
label_108f78:
    // 0x108f78: 0x8c820008  lw          $v0, 0x8($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 8), 0x108f78u));
    // 0x108f7c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x108f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x108f80: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x108f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x108f84: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x108f80) {
            ctx->pc = 0x108F8Cu;
            goto label_108f8c;
        }
    }
    // 0x108f88: 0xa2220624  sb          $v0, 0x624($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1572), (uint8_t)GPR_U32(ctx, 2), 0x108f88u);
label_108f8c:
    // 0x108f8c: 0x8c82056c  lw          $v0, 0x56C($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 1388), 0x108f8cu));
    // 0x108f90: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x108F90u;
    {
        const bool branch_taken_0x108f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x108F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108F90u;
        // 0x108f94: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 8), 0x108f94u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108f90) {
            ctx->pc = 0x108FA0u;
            goto label_108fa0;
        }
    }
    ctx->pc = 0x108F98u;
    // 0x108f98: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x108f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x108f9c: 0x30420040  andi        $v0, $v0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
        if (branch_taken_0x108f98) {
            ctx->pc = 0x108FA4u;
            goto label_108fa4;
        }
    }
label_108fa0:
    // 0x108fa0: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x108fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_108fa4:
    // 0x108fa4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x108fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x108fa8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x108fa4) {
            ctx->pc = 0x108FB0u;
            goto label_108fb0;
        }
    }
    // 0x108fac: 0xa2220626  sb          $v0, 0x626($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1574), (uint8_t)GPR_U32(ctx, 2), 0x108facu);
label_108fb0:
    // 0x108fb0: 0x9222061d  lbu         $v0, 0x61D($s1)
    ctx->pc = 0x108fb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1565), 0x108fb0u));
    // 0x108fb4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x108fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x108fb4) {
            ctx->pc = 0x109000u;
            goto label_109000;
        }
    }
    // 0x108fbc: 0xc6210608  lwc1        $f1, 0x608($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1544), 0x108fbcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x108fc0: 0x3c013f86  lui         $at, 0x3F86
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16262 << 16));
    // 0x108fc4: 0x34210a92  ori         $at, $at, 0xA92
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2706);
    // 0x108fc8: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x108fcc: 0x0  nop
    // NOP
    // 0x108fd0: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108fd4: 0x0  nop
    ctx->pc = 0x108fd4u;
    // NOP
    // 0x108fd8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x108fd8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x108fd8) {
            ctx->pc = 0x109000u;
            goto label_109000;
        }
    }
    // 0x108fe0: 0x82220628  lb          $v0, 0x628($s1)
    ctx->pc = 0x108fe0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1576), 0x108fe0u));
    // 0x108fe4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x108fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x108fe8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x108fe4) {
            ctx->pc = 0x108FF8u;
            goto label_108ff8;
        }
    }
    // 0x108fec: 0xa2200628  sb          $zero, 0x628($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1576), (uint8_t)GPR_U32(ctx, 0), 0x108fecu);
    // 0x108ff0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x108FF0u;
    {
        const bool branch_taken_0x108ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108FF0u;
        // 0x108ff4: 0xa2220627  sb          $v0, 0x627($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1575), (uint8_t)GPR_U32(ctx, 2), 0x108ff4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108ff0) {
            ctx->pc = 0x109000u;
            goto label_109000;
        }
    }
label_108ff8:
    // 0x108ff8: 0x2402000a  addiu       $v0, $zero, 0xA
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x108ffc: 0xa2220628  sb          $v0, 0x628($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1576), (uint8_t)GPR_U32(ctx, 2), 0x108ffcu);
label_109000:
    // 0x109000: 0xc049a08  jal         func_126820
    SET_GPR_U32(ctx, 31, 0x109008u);
    // 0x109004: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEm00_updateSlotCooldown_0x126820, 0x126820u, 0x109008u)) {
        return;
    }
label_109008:
    // 0x109008: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x109008u);
    // 0x10900c: 0x3c03005d  lui         $v1, 0x5D
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x109010: 0x27a50010  addiu       $a1, $sp, 0x10
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x109014: 0x8c62aff0  lw          $v0, -0x5010($v1)
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5CAFF0u));
    // 0x109018: 0x24440210  addiu       $a0, $v0, 0x210
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 528));
    // 0x10901c: 0x24420200  addiu       $v0, $v0, 0x200
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 512));
    // 0x109020: 0xfba00020  sqc2        $vf0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[0]), 0x109020u);
    // 0x109024: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x109024u));
    // 0x109028: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 4), 0), 0x109028u));
    // 0x10902c: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x109030: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x109030u);
    // 0x109034: 0x27a30020  addiu       $v1, $sp, 0x20
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x109038: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x109038u));
    // 0x10903c: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x10903cu);
    // 0x109040: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x109040u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109044: 0x13b40007  beq         $sp, $s4, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x109044 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 20));
        // 0x109048: 0x60a82d  daddu       $s5, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x109044) {
            ctx->pc = 0x109064u;
            goto label_109064;
        }
    }
    // 0x10904c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x10904cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x109050: 0xc7a10014  lwc1        $f1, 0x14($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x109050u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x109054: 0xc7a20018  lwc1        $f2, 0x18($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x109054u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x109058: 0xe7a00000  swc1        $f0, 0x0($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x109058u); }
    // 0x10905c: 0xe7a10004  swc1        $f1, 0x4($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x10905cu); }
    // 0x109060: 0xe7a20008  swc1        $f2, 0x8($sp)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x109060u); }
label_109064:
    // 0x109064: 0xc7ad0008  lwc1        $f13, 0x8($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x109064u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x109068: 0xc07e060  jal         func_1F8180
    SET_GPR_U32(ctx, 31, 0x109070u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109068u;
    // 0x10906c: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x10906cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x109070u)) {
        return;
    }
label_109070:
    // 0x109070: 0x9222061f  lbu         $v0, 0x61F($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1567), 0x109070u));
    // 0x109074: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x109074u;
    {
        const bool branch_taken_0x109074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x109078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109074u;
        // 0x109078: 0xe62015f8  swc1        $f0, 0x15F8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5624), bits, 0x109078u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x109074) {
            ctx->pc = 0x10908Cu;
            goto label_10908c;
        }
    }
    // 0x10907c: 0xc62c0604  lwc1        $f12, 0x604($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1540), 0x10907cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x109080: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x109088u);
    // 0x109084: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x109088u)) {
        return;
    }
label_109088:
    // 0x109088: 0xe62015fc  swc1        $f0, 0x15FC($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5628), bits, 0x109088u); }
label_10908c:
    // 0x10908c: 0xc62c15f8  lwc1        $f12, 0x15F8($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5624), 0x10908cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x109090: 0x3c100042  lui         $s0, 0x42
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)66 << 16));
    // 0x109094: 0xc0c7b74  jal         func_31EDD0
    SET_GPR_U32(ctx, 31, 0x10909Cu);
    // 0x109098: 0x2610b900  addiu       $s0, $s0, -0x4700 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949120));
    if (!runtime->callDirectStatic(rdram, ctx, &fptodp_0x31edd0, 0x31edd0u, 0x10909cu)) {
        return;
    }
label_10909c:
    // 0x10909c: 0x200502d  daddu       $t2, $s0, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1090a0: 0x40582d  daddu       $t3, $v0, $zero
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1090a4: 0x24040008  addiu       $a0, $zero, 0x8
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1090a8: 0x24050010  addiu       $a1, $zero, 0x10
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1090ac: 0x24060028  addiu       $a2, $zero, 0x28
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1090b0: 0x24070118  addiu       $a3, $zero, 0x118
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 280));
    // 0x1090b4: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1090b8: 0xc0b8358  jal         func_2E0D60
    SET_GPR_U32(ctx, 31, 0x1090C0u);
    // 0x1090bc: 0x24090019  addiu       $t1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    if (!runtime->callDirectStatic(rdram, ctx, &printf__FiiiiiiPCce_0x2e0d60, 0x2e0d60u, 0x1090c0u)) {
        return;
    }
label_1090c0:
    // 0x1090c0: 0xc62c15fc  lwc1        $f12, 0x15FC($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5628), 0x1090c0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1090c4: 0x3c100042  lui         $s0, 0x42
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)66 << 16));
    // 0x1090c8: 0xc0c7b74  jal         func_31EDD0
    SET_GPR_U32(ctx, 31, 0x1090D0u);
    // 0x1090cc: 0x2610b910  addiu       $s0, $s0, -0x46F0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949136));
    if (!runtime->callDirectStatic(rdram, ctx, &fptodp_0x31edd0, 0x31edd0u, 0x1090d0u)) {
        return;
    }
label_1090d0:
    // 0x1090d0: 0x40582d  daddu       $t3, $v0, $zero
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1090d4: 0x200502d  daddu       $t2, $s0, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1090d8: 0x24040008  addiu       $a0, $zero, 0x8
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1090dc: 0x24050010  addiu       $a1, $zero, 0x10
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1090e0: 0x24060028  addiu       $a2, $zero, 0x28
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1090e4: 0x2407012c  addiu       $a3, $zero, 0x12C
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x1090e8: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1090ec: 0xc0b8358  jal         func_2E0D60
    SET_GPR_U32(ctx, 31, 0x1090F4u);
    // 0x1090f0: 0x24090019  addiu       $t1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    if (!runtime->callDirectStatic(rdram, ctx, &printf__FiiiiiiPCce_0x2e0d60, 0x2e0d60u, 0x1090f4u)) {
        return;
    }
label_1090f4:
    // 0x1090f4: 0x82220648  lb          $v0, 0x648($s1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1608), 0x1090f4u));
    // 0x1090f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1090F8u;
    {
        const bool branch_taken_0x1090f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1090FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1090F8u;
        // 0x1090fc: 0x92230648  lbu         $v1, 0x648($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1608), 0x1090fcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1090f8) {
            ctx->pc = 0x109108u;
            goto label_109108;
        }
    }
    // 0x109100: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x109100u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x109104: 0xa2220648  sb          $v0, 0x648($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1608), (uint8_t)GPR_U32(ctx, 2), 0x109104u);
label_109108:
    // 0x109108: 0x82221600  lb          $v0, 0x1600($s1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 5632), 0x109108u));
    // 0x10910c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10910Cu;
    {
        const bool branch_taken_0x10910c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x109110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10910Cu;
        // 0x109110: 0x92231600  lbu         $v1, 0x1600($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 5632), 0x109110u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10910c) {
            ctx->pc = 0x10911Cu;
            goto label_10911c;
        }
    }
    // 0x109114: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x109114u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x109118: 0xa2221600  sb          $v0, 0x1600($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 5632), (uint8_t)GPR_U32(ctx, 2), 0x109118u);
label_10911c:
    // 0x10911c: 0x82221601  lb          $v0, 0x1601($s1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 5633), 0x10911cu));
    // 0x109120: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x109120u;
    {
        const bool branch_taken_0x109120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x109124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109120u;
        // 0x109124: 0x92231601  lbu         $v1, 0x1601($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 5633), 0x109124u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109120) {
            ctx->pc = 0x109130u;
            goto label_109130;
        }
    }
    // 0x109128: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x109128u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x10912c: 0xa2221601  sb          $v0, 0x1601($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 5633), (uint8_t)GPR_U32(ctx, 2), 0x10912cu);
label_109130:
    // 0x109130: 0x82221602  lb          $v0, 0x1602($s1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 5634), 0x109130u));
    // 0x109134: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x109134u;
    {
        const bool branch_taken_0x109134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x109138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109134u;
        // 0x109138: 0x92231602  lbu         $v1, 0x1602($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 5634), 0x109138u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109134) {
            ctx->pc = 0x109144u;
            goto label_109144;
        }
    }
    // 0x10913c: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x10913cu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x109140: 0xa2221602  sb          $v0, 0x1602($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 5634), (uint8_t)GPR_U32(ctx, 2), 0x109140u);
label_109144:
    // 0x109144: 0x86221616  lh          $v0, 0x1616($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 5654), 0x109144u));
    // 0x109148: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x109148u;
    {
        const bool branch_taken_0x109148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109148u;
        // 0x10914c: 0x96231616  lhu         $v1, 0x1616($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 5654), 0x10914cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109148) {
            ctx->pc = 0x109158u;
            goto label_109158;
        }
    }
    // 0x109150: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x109150u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x109154: 0xa6221616  sh          $v0, 0x1616($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 5654), (uint16_t)GPR_U32(ctx, 2), 0x109154u);
label_109158:
    // 0x109158: 0x86221618  lh          $v0, 0x1618($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 5656), 0x109158u));
    // 0x10915c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10915Cu;
    {
        const bool branch_taken_0x10915c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x109160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10915Cu;
        // 0x109160: 0x96231618  lhu         $v1, 0x1618($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 5656), 0x109160u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10915c) {
            ctx->pc = 0x10916Cu;
            goto label_10916c;
        }
    }
    // 0x109164: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x109164u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x109168: 0xa6221618  sh          $v0, 0x1618($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 5656), (uint16_t)GPR_U32(ctx, 2), 0x109168u);
label_10916c:
    // 0x10916c: 0x82221603  lb          $v0, 0x1603($s1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 5635), 0x10916cu));
    // 0x109170: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x109170u;
    {
        const bool branch_taken_0x109170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x109174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109170u;
        // 0x109174: 0x92231603  lbu         $v1, 0x1603($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 5635), 0x109174u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109170) {
            ctx->pc = 0x109180u;
            goto label_109180;
        }
    }
    // 0x109178: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x109178u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x10917c: 0xa2221603  sb          $v0, 0x1603($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 5635), (uint8_t)GPR_U32(ctx, 2), 0x10917cu);
label_109180:
    // 0x109180: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109184: 0xc04930c  jal         func_124C30
    SET_GPR_U32(ctx, 31, 0x10918Cu);
    // 0x109188: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00124C30_0x124c30, 0x124c30u, 0x10918cu)) {
        return;
    }
label_10918c:
    // 0x10918c: 0x8e220690  lw          $v0, 0x690($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1680), 0x10918cu));
    // 0x109190: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x109190u;
    {
        const bool branch_taken_0x109190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x109194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109190u;
        // 0x109194: 0x8e2200f0  lw          $v0, 0xF0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x109194u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109190) {
            ctx->pc = 0x1091FCu;
            goto label_1091fc;
        }
    }
    // 0x109198: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x109198u));
    // 0x10919c: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x10919cu);
    // 0x1091a0: 0x265064f0  addiu       $s0, $s2, 0x64F0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 25840));
    // 0x1091a4: 0xc62c0104  lwc1        $f12, 0x104($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 260), 0x1091a4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1091a8: 0x3c0141d0  lui         $at, 0x41D0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16848 << 16));
    // 0x1091ac: 0x44816800  mtc1        $at, $f13
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1091b0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1091b4: 0x3c013f1c  lui         $at, 0x3F1C
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16156 << 16));
    // 0x1091b8: 0x342161aa  ori         $at, $at, 0x61AA
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)25002);
    // 0x1091bc: 0x44817000  mtc1        $at, $f14
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1091c0: 0x280282d  daddu       $a1, $s4, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1091c4: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1091c8: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1091cc: 0xc0a4404  jal         func_291010
    SET_GPR_U32(ctx, 31, 0x1091D4u);
    // 0x1091d0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00291010_0x291010, 0x291010u, 0x1091d4u)) {
        return;
    }
label_1091d4:
    // 0x1091d4: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1091D4u;
    {
        const bool branch_taken_0x1091d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1091D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1091D4u;
        // 0x1091d8: 0xae220690  sw          $v0, 0x690($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1680), GPR_U32(ctx, 2), 0x1091d8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1091d4) {
            ctx->pc = 0x109280u;
            goto label_109280;
        }
    }
    // 0x1091dc: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x1091dcu));
    // 0x1091e0: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1091e0u));
    // 0x1091e4: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x1091e4u);
    // 0x1091e8: 0xc62c0104  lwc1        $f12, 0x104($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 260), 0x1091e8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1091ec: 0x3c014120  lui         $at, 0x4120
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x1091f0: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x1091f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1091f4: 0x10000019  b           . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x1091f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1091f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1091f4) {
            ctx->pc = 0x10925Cu;
            goto label_10925c;
        }
    }
label_1091fc:
    // 0x1091fc: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1091fcu));
    // 0x109200: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x109200u);
    // 0x109204: 0x265064f0  addiu       $s0, $s2, 0x64F0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 25840));
    // 0x109208: 0xc62c0104  lwc1        $f12, 0x104($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 260), 0x109208u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x10920c: 0x3c0141c0  lui         $at, 0x41C0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16832 << 16));
    // 0x109210: 0x44816800  mtc1        $at, $f13
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x109214: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109218: 0x3c013f06  lui         $at, 0x3F06
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16134 << 16));
    // 0x10921c: 0x34210a92  ori         $at, $at, 0xA92
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2706);
    // 0x109220: 0x44817000  mtc1        $at, $f14
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x109224: 0x280282d  daddu       $a1, $s4, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109228: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10922c: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109230: 0xc0a4404  jal         func_291010
    SET_GPR_U32(ctx, 31, 0x109238u);
    // 0x109234: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00291010_0x291010, 0x291010u, 0x109238u)) {
        return;
    }
label_109238:
    // 0x109238: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x109238u;
    {
        const bool branch_taken_0x109238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10923Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109238u;
        // 0x10923c: 0xae220690  sw          $v0, 0x690($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1680), GPR_U32(ctx, 2), 0x10923cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x109238) {
            ctx->pc = 0x109280u;
            goto label_109280;
        }
    }
    // 0x109240: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x109240u));
    // 0x109244: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x109244u));
    // 0x109248: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x109248u);
    // 0x10924c: 0xc62c0104  lwc1        $f12, 0x104($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 260), 0x10924cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x109250: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109254: 0x3c014100  lui         $at, 0x4100
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x109258: 0x44816800  mtc1        $at, $f13
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_10925c:
    // 0x10925c: 0x280282d  daddu       $a1, $s4, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109260: 0x3c014049  lui         $at, 0x4049
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x109264: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x109268: 0x44817000  mtc1        $at, $f14
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x10926c: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109270: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109274: 0xc0a4404  jal         func_291010
    SET_GPR_U32(ctx, 31, 0x10927Cu);
    // 0x109278: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00291010_0x291010, 0x291010u, 0x10927cu)) {
        return;
    }
label_10927c:
    // 0x10927c: 0xae220690  sw          $v0, 0x690($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1680), GPR_U32(ctx, 2), 0x10927cu);
label_109280:
    // 0x109280: 0x8e2305d8  lw          $v1, 0x5D8($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1496), 0x109280u));
    // 0x109284: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x109284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x109288: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x109288 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x10928c: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x109288) {
            ctx->pc = 0x10929Cu;
            goto label_10929c;
        }
    }
    // 0x109290: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x109294: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x109294u;
    {
        const bool branch_taken_0x109294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x109298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109294u;
        // 0x109298: 0xc440d46c  lwc1        $f0, -0x2B94($v0) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4294956140), 0x109298u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x109294) {
            ctx->pc = 0x1092A0u;
            goto label_1092a0;
        }
    }
label_10929c:
    // 0x10929c: 0xc440d468  lwc1        $f0, -0x2B98($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4294956136), 0x10929cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1092a0:
    // 0x1092a0: 0xe62015f0  swc1        $f0, 0x15F0($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5616), bits, 0x1092a0u); }
    // 0x1092a4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1092a8: 0xc048d18  jal         func_123460
    SET_GPR_U32(ctx, 31, 0x1092B0u);
    // 0x1092ac: 0x3c100046  lui         $s0, 0x46 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00123460_0x123460, 0x123460u, 0x1092b0u)) {
        return;
    }
label_1092b0:
    // 0x1092b0: 0x200902d  daddu       $s2, $s0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1092b4: 0xc04264a  jal         func_109928
    SET_GPR_U32(ctx, 31, 0x1092BCu);
    // 0x1092b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00109928_0x109928, 0x109928u, 0x1092bcu)) {
        return;
    }
label_1092bc:
    // 0x1092bc: 0x8e2315f4  lw          $v1, 0x15F4($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x1092bcu));
    // 0x1092c0: 0x3c02fe00  lui         $v0, 0xFE00
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65024 << 16));
    // 0x1092c4: 0x34420076  ori         $v0, $v0, 0x76
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)118);
    // 0x1092c8: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1092cc: 0x621824  and         $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1092d0: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1092d4: 0x26042fc0  addiu       $a0, $s0, 0x2FC0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12224));
    // 0x1092d8: 0xc04d476  jal         func_1351D8
    SET_GPR_U32(ctx, 31, 0x1092E0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1092D8u;
    // 0x1092dc: 0xae2315f4  sw          $v1, 0x15F4($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5620), GPR_U32(ctx, 3), 0x1092dcu);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x1092D8u, 0x1092E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_1092e0:
    // 0x1092e0: 0x8e230250  lw          $v1, 0x250($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 592), 0x1092e0u));
    // 0x1092e4: 0x3c02fffe  lui         $v0, 0xFFFE
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x1092e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1092ec: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1092f0: 0x621824  and         $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1092f4: 0xc0428b2  jal         func_10A2C8
    SET_GPR_U32(ctx, 31, 0x1092FCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1092F4u;
    // 0x1092f8: 0xae230250  sw          $v1, 0x250($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 3), 0x1092f8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &DmgObj_stopDamageVolumes_0x10a2c8, 0x10a2c8u, 0x1092fcu)) {
        return;
    }
label_1092fc:
    // 0x1092fc: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x109300: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x109304: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x109308: 0x922302f4  lbu         $v1, 0x2F4($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 756), 0x109308u));
    // 0x10930c: 0x2446d0b8  addiu       $a2, $v0, -0x2F48
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955192));
    // 0x109310: 0x40382d  daddu       $a3, $v0, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109314: 0xe6201610  swc1        $f0, 0x1610($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5648), bits, 0x109314u); }
    // 0x109318: 0x310c0  sll         $v0, $v1, 3
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x10931c: 0x462021  addu        $a0, $v0, $a2
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x109320: 0x84850002  lh          $a1, 0x2($a0)
    ctx->pc = 0x109320u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 2), 0x109320u));
    // 0x109324: 0x4a0000a  bltz        $a1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x109324 = (GPR_S64(ctx, 5) < 0);
        // 0x109328: 0xc21021  addu        $v0, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        if (branch_taken_0x109324) {
            ctx->pc = 0x109350u;
            goto label_109350;
        }
    }
    // 0x10932c: 0x84820004  lh          $v0, 0x4($a0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 4), 0x10932cu));
    // 0x109330: 0x518c0  sll         $v1, $a1, 3
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x109334: 0x2221021  addu        $v0, $s1, $v0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x109338: 0x8c440000  lw          $a0, 0x0($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x109338u));
    // 0x10933c: 0x641821  addu        $v1, $v1, $a0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x109340: 0xdc73fff8  ld          $s3, -0x8($v1)
    SET_GPR_U64(ctx, 19, READ64_PC(ADD32(GPR_U32(ctx, 3), 4294967288), 0x109340u));
    // 0x109344: 0x13303f  dsra32      $a2, $s3, 0
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 19) >> (32 + 0));
    // 0x109348: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x109348u;
    {
        const bool branch_taken_0x109348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10934Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109348u;
        // 0x10934c: 0x922202f4  lbu         $v0, 0x2F4($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 756), 0x10934cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109348) {
            ctx->pc = 0x109358u;
            goto label_109358;
        }
    }
label_109350:
    // 0x109350: 0x8c460004  lw          $a2, 0x4($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x109350u));
    // 0x109354: 0x922202f4  lbu         $v0, 0x2F4($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 756), 0x109354u));
label_109358:
    // 0x109358: 0x24e3d0b8  addiu       $v1, $a3, -0x2F48
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294955192));
    // 0x10935c: 0x210c0  sll         $v0, $v0, 3
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x109360: 0x431021  addu        $v0, $v0, $v1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x109364: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x109364u;
    {
        const bool branch_taken_0x109364 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x109368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109364u;
        // 0x109368: 0x84430000  lh          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 0), 0x109368u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109364) {
            ctx->pc = 0x109380u;
            goto label_109380;
        }
    }
    // 0x10936c: 0x3262ffff  andi        $v0, $s3, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x109370: 0x21400  sll         $v0, $v0, 16
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x109374: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x109374u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x109378: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x109378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x10937c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        if (branch_taken_0x109378) {
            ctx->pc = 0x109384u;
            goto label_109384;
        }
    }
label_109380:
    // 0x109380: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x109380u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_109384:
    // 0x109384: 0xc0f809  jalr        $a2
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x10938Cu);
        // 0x109388: 0x2222021  addu        $a0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x109384u, 0x10938Cu, "JALR")) {
            return;
        }
    }
label_10938c:
    // 0x10938c: 0x3c02005d  lui         $v0, 0x5D
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x109390: 0x40b02d  daddu       $s6, $v0, $zero
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109394: 0x2442b000  addiu       $v0, $v0, -0x5000
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946816));
    // 0x109398: 0x90430010  lbu         $v1, 0x10($v0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5CB010u));
    // 0x10939c: 0x50600006  beql        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x10939Cu;
    {
        const bool branch_taken_0x10939c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x10939c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10939Cu;
            // 0x1093a0: 0x8e240678  lw          $a0, 0x678($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1656), 0x1093a0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1093B8u;
            goto label_1093b8;
        }
    }
    // 0x1093a4: 0x3c0140a0  lui         $at, 0x40A0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x1093a8: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1093ac: 0x0  nop
    // NOP
    // 0x1093b0: 0xe620054c  swc1        $f0, 0x54C($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1356), bits, 0x1093b0u); }
    // 0x1093b4: 0x8e240678  lw          $a0, 0x678($s1)
    ctx->pc = 0x1093b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1656), 0x1093b4u));
label_1093b8:
    // 0x1093b8: 0x1080001a  beqz        $a0, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x1093b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1093b8) {
            ctx->pc = 0x109424u;
            goto label_109424;
        }
    }
    // 0x1093c0: 0x82221603  lb          $v0, 0x1603($s1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 5635), 0x1093c0u));
    // 0x1093c4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1093C4u;
    {
        const bool branch_taken_0x1093c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1093C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1093C4u;
        // 0x1093c8: 0x8e25067c  lw          $a1, 0x67C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1660), 0x1093c8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1093c4) {
            ctx->pc = 0x1093FCu;
            goto label_1093fc;
        }
    }
    // 0x1093cc: 0xc07f584  jal         func_1FD610
    SET_GPR_U32(ctx, 31, 0x1093D4u);
    // 0x1093d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_1FD610_0x1fd610, 0x1fd610u, 0x1093d4u)) {
        return;
    }
label_1093d4:
    // 0x1093d4: 0x8e240678  lw          $a0, 0x678($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1656), 0x1093d4u));
    // 0x1093d8: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1093dc: 0xc07f584  jal         func_1FD610
    SET_GPR_U32(ctx, 31, 0x1093E4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1093DCu;
    // 0x1093e0: 0x8e250680  lw          $a1, 0x680($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1664), 0x1093e0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_1FD610_0x1fd610, 0x1fd610u, 0x1093e4u)) {
        return;
    }
label_1093e4:
    // 0x1093e4: 0x8e240678  lw          $a0, 0x678($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1656), 0x1093e4u));
    // 0x1093e8: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1093ec: 0xc07f584  jal         func_1FD610
    SET_GPR_U32(ctx, 31, 0x1093F4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1093ECu;
    // 0x1093f0: 0x8e250684  lw          $a1, 0x684($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1668), 0x1093f0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_1FD610_0x1fd610, 0x1fd610u, 0x1093f4u)) {
        return;
    }
    ctx->pc = 0x1093F4u;
label_1093f4:
    // 0x1093f4: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1093f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1093f4) {
            ctx->pc = 0x109424u;
            goto label_109424;
        }
    }
label_1093fc:
    // 0x1093fc: 0xc07f584  jal         func_1FD610
    SET_GPR_U32(ctx, 31, 0x109404u);
    // 0x109400: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_1FD610_0x1fd610, 0x1fd610u, 0x109404u)) {
        return;
    }
label_109404:
    // 0x109404: 0x8e240678  lw          $a0, 0x678($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1656), 0x109404u));
    // 0x109408: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10940c: 0xc07f584  jal         func_1FD610
    SET_GPR_U32(ctx, 31, 0x109414u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10940Cu;
    // 0x109410: 0x8e250680  lw          $a1, 0x680($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1664), 0x109410u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_1FD610_0x1fd610, 0x1fd610u, 0x109414u)) {
        return;
    }
label_109414:
    // 0x109414: 0x8e240678  lw          $a0, 0x678($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1656), 0x109414u));
    // 0x109418: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10941c: 0xc07f584  jal         func_1FD610
    SET_GPR_U32(ctx, 31, 0x109424u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10941Cu;
    // 0x109420: 0x8e250684  lw          $a1, 0x684($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1668), 0x109420u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_1FD610_0x1fd610, 0x1fd610u, 0x109424u)) {
        return;
    }
label_109424:
    // 0x109424: 0xc04aece  jal         func_12BB38
    SET_GPR_U32(ctx, 31, 0x10942Cu);
    // 0x109428: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &FxObj_updateStateEffect_0x12bb38, 0x12bb38u, 0x10942cu)) {
        return;
    }
label_10942c:
    // 0x10942c: 0xc048dba  jal         func_1236E8
    SET_GPR_U32(ctx, 31, 0x109434u);
    // 0x109430: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001236E8_0x1236e8, 0x1236e8u, 0x109434u)) {
        return;
    }
label_109434:
    // 0x109434: 0xc048e42  jal         func_123908
    SET_GPR_U32(ctx, 31, 0x10943Cu);
    // 0x109438: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00123908_0x123908, 0x123908u, 0x10943cu)) {
        return;
    }
label_10943c:
    // 0x10943c: 0xfba00010  sqc2        $vf0, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[0]), 0x10943cu);
    // 0x109440: 0x8e2200f0  lw          $v0, 0xF0($s1)
    ctx->pc = 0x109440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x109440u));
    // 0x109444: 0x12820007  beq         $s4, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x109444 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        // 0x109448: 0x26442fc0  addiu       $a0, $s2, 0x2FC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12224));
        if (branch_taken_0x109444) {
            ctx->pc = 0x109464u;
            goto label_109464;
        }
    }
    // 0x10944c: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x10944cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x109450: 0xe7a00010  swc1        $f0, 0x10($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), bits, 0x109450u); }
    // 0x109454: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x109454u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x109458: 0xe7a10014  swc1        $f1, 0x14($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 20), bits, 0x109458u); }
    // 0x10945c: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x10945cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x109460: 0xe7a00018  swc1        $f0, 0x18($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), bits, 0x109460u); }
label_109464:
    // 0x109464: 0xc04d23a  jal         func_1348E8
    SET_GPR_U32(ctx, 31, 0x10946Cu);
    // 0x109468: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1348E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1348E8u, 0x109464u, 0x10946Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_10946c:
    // 0x10946c: 0x8e2415f4  lw          $a0, 0x15F4($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x10946cu));
    // 0x109470: 0x30821000  andi        $v0, $a0, 0x1000
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4096);
    // 0x109474: 0x30832000  andi        $v1, $a0, 0x2000
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8192);
    // 0x109478: 0x2c420001  sltiu       $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x10947c: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x10947cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x109480: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x109480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x109480) {
            ctx->pc = 0x1094DCu;
            goto label_1094dc;
        }
    }
    // 0x109488: 0xfba00020  sqc2        $vf0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[0]), 0x109488u);
    // 0x10948c: 0x30830080  andi        $v1, $a0, 0x80
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
    // 0x109490: 0x24020200  addiu       $v0, $zero, 0x200
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x109494: 0x24060224  addiu       $a2, $zero, 0x224
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 548));
    // 0x109498: 0x3c013ecc  lui         $at, 0x3ECC
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x10949c: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1094a0: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1094a4: 0x43300a  movz        $a2, $v0, $v1
    ctx->pc = 0x1094a4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    // 0x1094a8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1094ac: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1094b0: 0x27a70040  addiu       $a3, $sp, 0x40
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1094b4: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1094b8: 0xc04cb68  jal         func_132DA0
    SET_GPR_U32(ctx, 31, 0x1094C0u);
    // 0x1094bc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ChkCollScrWall_0x132da0, 0x132da0u, 0x1094c0u)) {
        return;
    }
label_1094c0:
    // 0x1094c0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1094C0u;
    {
        const bool branch_taken_0x1094c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1094C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1094C0u;
        // 0x1094c4: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1094c4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1094c0) {
            ctx->pc = 0x1094DCu;
            goto label_1094dc;
        }
    }
    // 0x1094c8: 0x8e2200f0  lw          $v0, 0xF0($s1)
    ctx->pc = 0x1094c8u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_trav_window");
        if (hook) hook(rdram, ctx, runtime);
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    }
    // 0x1094cc: 0xe4400000  swc1        $f0, 0x0($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 0), bits, 0x1094ccu); }
    // 0x1094d0: 0x8e2300f0  lw          $v1, 0xF0($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x1094d0u));
    // 0x1094d4: 0xc7a00028  lwc1        $f0, 0x28($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 40), 0x1094d4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1094d8: 0xe4600008  swc1        $f0, 0x8($v1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 8), bits, 0x1094d8u); }
label_1094dc:
    // 0x1094dc: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1094e0: 0x4481a800  mtc1        $at, $f21
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1094e4: 0x8e2215f4  lw          $v0, 0x15F4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x1094e4u));
    // 0x1094e8: 0xae200474  sw          $zero, 0x474($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1140), GPR_U32(ctx, 0), 0x1094e8u);
    // 0x1094ec: 0x30420080  andi        $v0, $v0, 0x80
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x1094f0: 0xae200480  sw          $zero, 0x480($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1152), GPR_U32(ctx, 0), 0x1094f0u);
    // 0x1094f4: 0xe6350484  swc1        $f21, 0x484($s1)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1156), bits, 0x1094f4u); }
    // 0x1094f8: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1094F8u;
    {
        const bool branch_taken_0x1094f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1094FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1094F8u;
        // 0x1094fc: 0xae200488  sw          $zero, 0x488($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1160), GPR_U32(ctx, 0), 0x1094fcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1094f8) {
            ctx->pc = 0x1095ECu;
            goto label_1095ec;
        }
    }
    // 0x109500: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x109500u));
    // 0x109504: 0xc4540004  lwc1        $f20, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x109504u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x109508: 0xfba00020  sqc2        $vf0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[0]), 0x109508u);
    // 0x10950c: 0x3c0141a0  lui         $at, 0x41A0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x109510: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x109514: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109518: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10951c: 0x26260480  addiu       $a2, $s1, 0x480
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1152));
    // 0x109520: 0xc04ca70  jal         func_1329C0
    SET_GPR_U32(ctx, 31, 0x109528u);
    // 0x109524: 0x27a70044  addiu       $a3, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001329C0_0x1329c0, 0x1329c0u, 0x109528u)) {
        return;
    }
label_109528:
    // 0x109528: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x109528u;
    {
        const bool branch_taken_0x109528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10952Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109528u;
        // 0x10952c: 0x8fa30044  lw          $v1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 68), 0x10952cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109528) {
            ctx->pc = 0x109540u;
            goto label_109540;
        }
    }
    // 0x109530: 0xc7b40024  lwc1        $f20, 0x24($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 36), 0x109530u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x109534: 0x94620000  lhu         $v0, 0x0($v1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 0), 0x109534u));
    // 0x109538: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x109538u;
    {
        const bool branch_taken_0x109538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10953Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109538u;
        // 0x10953c: 0xae220474  sw          $v0, 0x474($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1140), GPR_U32(ctx, 2), 0x10953cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x109538) {
            ctx->pc = 0x10954Cu;
            goto label_10954c;
        }
    }
label_109540:
    // 0x109540: 0xe6350484  swc1        $f21, 0x484($s1)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1156), bits, 0x109540u); }
    // 0x109544: 0xae200480  sw          $zero, 0x480($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1152), GPR_U32(ctx, 0), 0x109544u);
    // 0x109548: 0xae200488  sw          $zero, 0x488($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1160), GPR_U32(ctx, 0), 0x109548u);
label_10954c:
    // 0x10954c: 0xc6221608  lwc1        $f2, 0x1608($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5640), 0x10954cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x109550: 0x44801800  mtc1        $zero, $f3
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x109554: 0x0  nop
    // NOP
    // 0x109558: 0x46031032  c.eq.s      $f2, $f3
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10955c: 0x0  nop
    // NOP
    // 0x109560: 0x45020014  bc1fl       . + 4 + (0x14 << 2)
    ctx->pc = 0x109560u;
    {
        const bool branch_taken_0x109560 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x109560) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x109560u;
            // 0x109564: 0xc6201604  lwc1        $f0, 0x1604($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5636), 0x109564u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1095B4u;
            goto label_1095b4;
        }
    }
    // 0x109568: 0x3c013ecc  lui         $at, 0x3ECC
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x10956c: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x109570: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x109574: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x109574u));
    // 0x109578: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x10957c: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x10957cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x109580: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x109584: 0x0  nop
    // NOP
    // 0x109588: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x109588u;
    {
        const bool branch_taken_0x109588 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x109588) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x109588u;
            // 0x10958c: 0xc6211604  lwc1        $f1, 0x1604($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5636), 0x10958cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x10959Cu;
            goto label_10959c;
        }
    }
    // 0x109590: 0xe4540004  swc1        $f20, 0x4($v0)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x109590u); }
    // 0x109594: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x109594u;
    {
        const bool branch_taken_0x109594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x109598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109594u;
        // 0x109598: 0xe6231608  swc1        $f3, 0x1608($s1) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5640), bits, 0x109598u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x109594) {
            ctx->pc = 0x1095CCu;
            goto label_1095cc;
        }
    }
label_10959c:
    // 0x10959c: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x10959cu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_gene_fall_v_f1");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    }
    // 0x1095a0: 0xe6211608  swc1        $f1, 0x1608($s1)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5640), bits, 0x1095a0u); }
    // 0x1095a4: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1095a4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1095a8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1095a8u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_gene_fall_y_f0");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    }
    // 0x1095ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1095ACu;
    {
        const bool branch_taken_0x1095ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1095B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1095ACu;
        // 0x1095b0: 0xe4400004  swc1        $f0, 0x4($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x1095b0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1095ac) {
            ctx->pc = 0x1095CCu;
            goto label_1095cc;
        }
    }
label_1095b4:
    // 0x1095b4: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x1095b4u));
    // 0x1095b8: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1095b8u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_gene_fall_v_f0");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    }
    // 0x1095bc: 0xe6201608  swc1        $f0, 0x1608($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5640), bits, 0x1095bcu); }
    // 0x1095c0: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1095c0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1095c4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1095c4u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_gene_fall_y_f1");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    }
    // 0x1095c8: 0xe4410004  swc1        $f1, 0x4($v0)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x1095c8u); }
label_1095cc:
    // 0x1095cc: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x1095ccu));
    // 0x1095d0: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1095d0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1095d4: 0x46140034  c.lt.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1095d8: 0x0  nop
    ctx->pc = 0x1095d8u;
    // NOP
    // 0x1095dc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1095dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1095dc) {
            ctx->pc = 0x1095ECu;
            goto label_1095ec;
        }
    }
    // 0x1095e4: 0xe4540004  swc1        $f20, 0x4($v0)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x1095e4u); }
    // 0x1095e8: 0xae201608  sw          $zero, 0x1608($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5640), GPR_U32(ctx, 0), 0x1095e8u);
label_1095ec:
    // 0x1095ec: 0xc053ed2  jal         func_14FB48
    SET_GPR_U32(ctx, 31, 0x1095F4u);
    // 0x1095f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cObjBase_SetSeqEffect_0x14fb48, 0x14fb48u, 0x1095f4u)) {
        return;
    }
label_1095f4:
    // 0x1095f4: 0x8e220258  lw          $v0, 0x258($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 600), 0x1095f4u));
    // 0x1095f8: 0x3c037fff  lui         $v1, 0x7FFF
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x1095fc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x109600: 0x962403ac  lhu         $a0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x109600u));
    // 0x109604: 0x431824  and         $v1, $v0, $v1
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x109608: 0x30840404  andi        $a0, $a0, 0x404
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1028);
    // 0x10960c: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10960Cu;
    {
        const bool branch_taken_0x10960c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x109610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10960Cu;
        // 0x109610: 0xae230258  sw          $v1, 0x258($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 600), GPR_U32(ctx, 3), 0x109610u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10960c) {
            ctx->pc = 0x109624u;
            goto label_109624;
        }
    }
    // 0x109614: 0x8e2215f4  lw          $v0, 0x15F4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x109614u));
    // 0x109618: 0x30420080  andi        $v0, $v0, 0x80
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x10961c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x10961Cu;
    {
        const bool branch_taken_0x10961c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10961c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10961Cu;
            // 0x109620: 0x8e250258  lw          $a1, 0x258($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 600), 0x109620u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x109634u;
            goto label_109634;
        }
    }
label_109624:
    // 0x109624: 0x3c028000  lui         $v0, 0x8000
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x109628: 0x621025  or          $v0, $v1, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x10962c: 0xae220258  sw          $v0, 0x258($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 600), GPR_U32(ctx, 2), 0x10962cu);
    // 0x109630: 0x8e250258  lw          $a1, 0x258($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 600), 0x109630u));
label_109634:
    // 0x109634: 0x3c02bfff  lui         $v0, 0xBFFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
    // 0x109638: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x10963c: 0x8e2415f4  lw          $a0, 0x15F4($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x10963cu));
    // 0x109640: 0xa22824  and         $a1, $a1, $v0
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x109644: 0x3c030004  lui         $v1, 0x4
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x109648: 0x832024  and         $a0, $a0, $v1
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x10964c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10964Cu;
    {
        const bool branch_taken_0x10964c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x109650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10964Cu;
        // 0x109650: 0xae250258  sw          $a1, 0x258($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 600), GPR_U32(ctx, 5), 0x109650u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10964c) {
            ctx->pc = 0x109660u;
            goto label_109660;
        }
    }
    // 0x109654: 0x3c024000  lui         $v0, 0x4000
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x109658: 0xa21025  or          $v0, $a1, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x10965c: 0xae220258  sw          $v0, 0x258($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 600), GPR_U32(ctx, 2), 0x10965cu);
label_109660:
    // 0x109660: 0x922202b4  lbu         $v0, 0x2B4($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x109660u));
    // 0x109664: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x109664u;
    {
        const bool branch_taken_0x109664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x109668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109664u;
        // 0x109668: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2), 0x109668u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x109664) {
            ctx->pc = 0x109678u;
            goto label_109678;
        }
    }
    // 0x10966c: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x10966cu));
    // 0x109670: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x109670u;
    {
        const bool branch_taken_0x109670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x109674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109670u;
        // 0x109674: 0x8c530000  lw          $s3, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x109674u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109670) {
            ctx->pc = 0x10967Cu;
            goto label_10967c;
        }
    }
label_109678:
    // 0x109678: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x109678u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_10967c:
    // 0x10967c: 0x1260004f  beqz        $s3, . + 4 + (0x4F << 2)
    {
        const bool branch_taken_0x10967c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        // 0x109680: 0x27b20030  addiu       $s2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        if (branch_taken_0x10967c) {
            ctx->pc = 0x1097BCu;
            goto label_1097bc;
        }
    }
    // 0x109684: 0x26300480  addiu       $s0, $s1, 0x480
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1152));
    // 0x109688: 0xfba00030  sqc2        $vf0, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[0]), 0x109688u);
    // 0x10968c: 0xc04078a  jal         func_101E28
    SET_GPR_U32(ctx, 31, 0x109694u);
    // 0x109690: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x109694u)) {
        return;
    }
label_109694:
    // 0x109694: 0x44802000  mtc1        $zero, $f4
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x109698: 0x0  nop
    // NOP
    // 0x10969c: 0x46002034  c.lt.s      $f4, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1096a0: 0x0  nop
    ctx->pc = 0x1096a0u;
    // NOP
    // 0x1096a4: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x1096a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1096a4) {
            ctx->pc = 0x1096ECu;
            goto label_1096ec;
        }
    }
    // 0x1096ac: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1096b0: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1096b4: 0xc6210480  lwc1        $f1, 0x480($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1152), 0x1096b4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1096b8: 0x0  nop
    // NOP
    // 0x1096bc: 0x0  nop
    // NOP
    // 0x1096c0: 0x46001083  div.s       $f2, $f2, $f0
    ctx->f[2] = ps2FpuDivide(ctx->fcr31, ctx->f[2], ctx->f[0]);
    // 0x1096c4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1096c8: 0xe7a10030  swc1        $f1, 0x30($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x1096c8u); }
    // 0x1096cc: 0xc6000004  lwc1        $f0, 0x4($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x1096ccu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1096d0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1096d4: 0xe7a00034  swc1        $f0, 0x34($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 52), bits, 0x1096d4u); }
    // 0x1096d8: 0xc6010008  lwc1        $f1, 0x8($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x1096d8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1096dc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1096e0: 0xe7a10038  swc1        $f1, 0x38($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 56), bits, 0x1096e0u); }
    // 0x1096e4: 0xc600000c  lwc1        $f0, 0xC($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x1096e4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1096e8: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 60), bits, 0x1096e8u); }
label_1096ec:
    // 0x1096ec: 0xda440000  lqc2        $vf4, 0x0($s2)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 18), 0), 0x1096ecu));
    // 0x1096f0: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x1096f0u);
    // 0x1096f4: 0x12150006  beq         $s0, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x1096F4u;
    {
        const bool branch_taken_0x1096f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        ctx->pc = 0x1096F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1096F4u;
        // 0x1096f8: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1096f8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1096f4) {
            ctx->pc = 0x109710u;
            goto label_109710;
        }
    }
    // 0x1096fc: 0xc7a10024  lwc1        $f1, 0x24($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 36), 0x1096fcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x109700: 0xe6200480  swc1        $f0, 0x480($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1152), bits, 0x109700u); }
    // 0x109704: 0xe6010004  swc1        $f1, 0x4($s0)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), bits, 0x109704u); }
    // 0x109708: 0xc7a00028  lwc1        $f0, 0x28($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 40), 0x109708u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10970c: 0xe6000008  swc1        $f0, 0x8($s0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), bits, 0x10970cu); }
label_109710:
    // 0x109710: 0xc6210484  lwc1        $f1, 0x484($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1156), 0x109710u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x109714: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x109718: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10971c: 0x3c013f99  lui         $at, 0x3F99
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x109720: 0x3421999a  ori         $at, $at, 0x999A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x109724: 0x44811800  mtc1        $at, $f3
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x109728: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x10972c: 0x3c013f00  lui         $at, 0x3F00
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x109730: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x109734: 0x3c013d75  lui         $at, 0x3D75
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15733 << 16));
    // 0x109738: 0x3421c28f  ori         $at, $at, 0xC28F
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x10973c: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x109740: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x109744: 0x460200c2  mul.s       $f3, $f0, $f2
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x109748: 0x46030834  c.lt.s      $f1, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10974c: 0x0  nop
    ctx->pc = 0x10974cu;
    // NOP
    // 0x109750: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x109750 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x109750) {
            // 0x109754: 0x460008c6  mov.s       $f3, $f1 (Delay Slot)
            ctx->f[3] = FPU_MOV_S(ctx->f[1]);
            ctx->pc = 0x109758u;
            goto label_109758;
        }
    }
label_109758:
    // 0x109758: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x109758u));
    // 0x10975c: 0x3042000c  andi        $v0, $v0, 0xC
    ctx->pc = 0x10975cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)12);
    // 0x109760: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x109760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x109760) {
            // 0x109764: 0x460020c6  mov.s       $f3, $f4 (Delay Slot)
            ctx->f[3] = FPU_MOV_S(ctx->f[4]);
            ctx->pc = 0x109768u;
            goto label_109768;
        }
    }
label_109768:
    // 0x109768: 0x3c03003c  lui         $v1, 0x3C
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x10976c: 0x3c013f59  lui         $at, 0x3F59
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x109770: 0x3421999a  ori         $at, $at, 0x999A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x109774: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x109778: 0xc461d470  lwc1        $f1, -0x2B90($v1)
    { uint32_t bits = FAST_READ32(0x3BD470u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10977c: 0x3c013e19  lui         $at, 0x3E19
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x109780: 0x3421999a  ori         $at, $at, 0x999A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x109784: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x109788: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x10978c: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x109790: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x109794: 0x46040834  c.lt.s      $f1, $f4
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x109798: 0x0  nop
    // NOP
    // 0x10979c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x10979Cu;
    {
        const bool branch_taken_0x10979c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1097A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10979Cu;
        // 0x1097a0: 0xe461d470  swc1        $f1, -0x2B90($v1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4294956144), bits, 0x1097a0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10979c) {
            ctx->pc = 0x1097A8u;
            goto label_1097a8;
        }
    }
    // 0x1097a4: 0xe464d470  swc1        $f4, -0x2B90($v1)
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4294956144), bits, 0x1097a4u); }
label_1097a8:
    // 0x1097a8: 0x8e6200d0  lw          $v0, 0xD0($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 208), 0x1097a8u));
    // 0x1097ac: 0xc461d470  lwc1        $f1, -0x2B90($v1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 3), 4294956144), 0x1097acu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1097b0: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1097b0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1097b4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1097b8: 0xe4400004  swc1        $f0, 0x4($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x1097b8u); }
label_1097bc:
    // 0x1097bc: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x1097C4u);
    // 0x1097c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x1097c4u)) {
        return;
    }
label_1097c4:
    // 0x1097c4: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1097c8: 0xc054a88  jal         func_152A20
    SET_GPR_U32(ctx, 31, 0x1097D0u);
    // 0x1097cc: 0x26240448  addiu       $a0, $s1, 0x448 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1096));
    if (!runtime->callDirectStatic(rdram, ctx, &IK_InverseKinematics_0x152a20, 0x152a20u, 0x1097d0u)) {
        return;
    }
label_1097d0:
    // 0x1097d0: 0xc05280e  jal         func_14A038
    SET_GPR_U32(ctx, 31, 0x1097D8u);
    // 0x1097d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcWorldParts_0x14a038, 0x14a038u, 0x1097d8u)) {
        return;
    }
label_1097d8:
    // 0x1097d8: 0xc048c58  jal         func_123160
    SET_GPR_U32(ctx, 31, 0x1097E0u);
    // 0x1097dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00123160_0x123160, 0x123160u, 0x1097e0u)) {
        return;
    }
label_1097e0:
    // 0x1097e0: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x1097e0u));
    // 0x1097e4: 0xfba00030  sqc2        $vf0, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[0]), 0x1097e4u);
    // 0x1097e8: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1097e8u));
    // 0x1097ec: 0xda850000  lqc2        $vf5, 0x0($s4)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 20), 0), 0x1097ecu));
    // 0x1097f0: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1097f4: 0xfba40030  sqc2        $vf4, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[4]), 0x1097f4u);
    // 0x1097f8: 0xda440000  lqc2        $vf4, 0x0($s2)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 18), 0), 0x1097f8u));
    // 0x1097fc: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x1097fcu);
    // 0x109800: 0x26220550  addiu       $v0, $s1, 0x550
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1360));
    // 0x109804: 0x10550006  beq         $v0, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x109804u;
    {
        const bool branch_taken_0x109804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x109808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109804u;
        // 0x109808: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x109808u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x109804) {
            ctx->pc = 0x109820u;
            goto label_109820;
        }
    }
    // 0x10980c: 0xc7a10024  lwc1        $f1, 0x24($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 36), 0x10980cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x109810: 0xe6200550  swc1        $f0, 0x550($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1360), bits, 0x109810u); }
    // 0x109814: 0xe4410004  swc1        $f1, 0x4($v0)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x109814u); }
    // 0x109818: 0xc7a00028  lwc1        $f0, 0x28($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 40), 0x109818u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10981c: 0xe4400008  swc1        $f0, 0x8($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 8), bits, 0x10981cu); }
label_109820:
    // 0x109820: 0x26220630  addiu       $v0, $s1, 0x630
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1584));
    // 0x109824: 0x26230490  addiu       $v1, $s1, 0x490
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1168));
    // 0x109828: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x109828u;
    {
        const bool branch_taken_0x109828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x109828) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x109828u;
            // 0x10982c: 0x8e2200f0  lw          $v0, 0xF0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x10982cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10984Cu;
            goto label_10984c;
        }
    }
    // 0x109830: 0xc6200490  lwc1        $f0, 0x490($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1168), 0x109830u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x109834: 0xe6200630  swc1        $f0, 0x630($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1584), bits, 0x109834u); }
    // 0x109838: 0xc4610004  lwc1        $f1, 0x4($v1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x109838u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10983c: 0xe4410004  swc1        $f1, 0x4($v0)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x10983cu); }
    // 0x109840: 0xc4600008  lwc1        $f0, 0x8($v1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 3), 8), 0x109840u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x109844: 0xe4400008  swc1        $f0, 0x8($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 8), bits, 0x109844u); }
    // 0x109848: 0x8e2200f0  lw          $v0, 0xF0($s1)
    ctx->pc = 0x109848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x109848u));
label_10984c:
    // 0x10984c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x10984c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x109850: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10984c) {
            ctx->pc = 0x10986Cu;
            goto label_10986c;
        }
    }
    // 0x109854: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x109854u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x109858: 0xe6200490  swc1        $f0, 0x490($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1168), bits, 0x109858u); }
    // 0x10985c: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x10985cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x109860: 0xe4610004  swc1        $f1, 0x4($v1)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4), bits, 0x109860u); }
    // 0x109864: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x109864u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x109868: 0xe4600008  swc1        $f0, 0x8($v1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 8), bits, 0x109868u); }
label_10986c:
    // 0x10986c: 0xc04b300  jal         func_12CC00
    SET_GPR_U32(ctx, 31, 0x109874u);
    // 0x109870: 0x26f09b70  addiu       $s0, $s7, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearLinkedTarget_12CC00_0x12cc00, 0x12cc00u, 0x109874u)) {
        return;
    }
label_109874:
    // 0x109874: 0xc07eb2c  jal         func_1FACB0
    SET_GPR_U32(ctx, 31, 0x10987Cu);
    // 0x109878: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_updateVitalMax_0x1facb0, 0x1facb0u, 0x10987cu)) {
        return;
    }
label_10987c:
    // 0x10987c: 0xc07eb20  jal         func_1FAC80
    SET_GPR_U32(ctx, 31, 0x109884u);
    // 0x109880: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getVitalMax_0x1fac80, 0x1fac80u, 0x109884u)) {
        return;
    }
label_109884:
    // 0x109884: 0x8625054a  lh          $a1, 0x54A($s1)
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x109884u));
    // 0x109888: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10988c: 0xc07eb26  jal         func_1FAC98
    SET_GPR_U32(ctx, 31, 0x109894u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10988Cu;
    // 0x109890: 0xa6220548  sh          $v0, 0x548($s1) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1352), (uint16_t)GPR_U32(ctx, 2), 0x109890u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_setVital_0x1fac98, 0x1fac98u, 0x109894u)) {
        return;
    }
label_109894:
    // 0x109894: 0x3c0142f0  lui         $at, 0x42F0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x109898: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x10989c: 0xc0aa6fc  jal         func_2A9BF0
    SET_GPR_U32(ctx, 31, 0x1098A4u);
    // 0x1098a0: 0x26c4b000  addiu       $a0, $s6, -0x5000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294946816));
    if (!runtime->callDirectStatic(rdram, ctx, &cHeatSys_UpdateHeatMax_0x2a9bf0, 0x2a9bf0u, 0x1098a4u)) {
        return;
    }
label_1098a4:
    // 0x1098a4: 0x8e220698  lw          $v0, 0x698($s1)
    ctx->pc = 0x1098a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1688), 0x1098a4u));
    // 0x1098a8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1098a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1098ac: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x1098a8) {
            ctx->pc = 0x1098BCu;
            goto label_1098bc;
        }
    }
    // 0x1098b0: 0x8e2206a0  lw          $v0, 0x6A0($s1)
    ctx->pc = 0x1098b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1696), 0x1098b0u));
    // 0x1098b4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1098b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1098b8: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x1098b4) {
            ctx->pc = 0x1098D0u;
            goto label_1098d0;
        }
    }
label_1098bc:
    // 0x1098bc: 0x8c43d6e8  lw          $v1, -0x2918($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4294956776), 0x1098bcu));
    // 0x1098c0: 0x24631ae0  addiu       $v1, $v1, 0x1AE0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6880));
    // 0x1098c4: 0x906201c0  lbu         $v0, 0x1C0($v1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 448), 0x1098c4u));
    // 0x1098c8: 0x34420001  ori         $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1098cc: 0xa06201c0  sb          $v0, 0x1C0($v1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 3), 448), (uint8_t)GPR_U32(ctx, 2), 0x1098ccu);
label_1098d0:
    // 0x1098d0: 0xc07f02a  jal         func_1FC0A8
    SET_GPR_U32(ctx, 31, 0x1098D8u);
    // 0x1098d4: 0x26e49b70  addiu       $a0, $s7, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294941552));
    ctx->pc = 0x1FC0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC0A8u, 0x1098D0u, 0x1098D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_1098d8:
    // 0x1098d8: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1098dc: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x1098dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1098e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1098e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1098e4: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        if (branch_taken_0x1098e0) {
            ctx->pc = 0x1098F0u;
            goto label_1098f0;
        }
    }
    // 0x1098e8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1098E8u;
    {
        const bool branch_taken_0x1098e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1098e8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1098E8u;
            // 0x1098ec: 0xae200674  sw          $zero, 0x674($s1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1652), GPR_U32(ctx, 0), 0x1098ecu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1098F0u;
            goto label_1098f0;
        }
    }
label_1098f0:
    // 0x1098f0: 0x7bb000d0  lq          $s0, 0xD0($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x1098f0u));
label_1098f4:
    // 0x1098f4: 0x7bb100c0  lq          $s1, 0xC0($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x1098f4u));
    // 0x1098f8: 0x7bb200b0  lq          $s2, 0xB0($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x1098f8u));
    // 0x1098fc: 0x7bb300a0  lq          $s3, 0xA0($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x1098fcu));
    // 0x109900: 0x7bb40090  lq          $s4, 0x90($sp)
    SET_GPR_VEC(ctx, 20, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x109900u));
    // 0x109904: 0x7bb50080  lq          $s5, 0x80($sp)
    SET_GPR_VEC(ctx, 21, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x109904u));
    // 0x109908: 0x7bb60070  lq          $s6, 0x70($sp)
    SET_GPR_VEC(ctx, 22, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x109908u));
    // 0x10990c: 0x7bb70060  lq          $s7, 0x60($sp)
    SET_GPR_VEC(ctx, 23, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x10990cu));
    // 0x109910: 0xdfbf0050  ld          $ra, 0x50($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 80), 0x109910u));
    // 0x109914: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 232), 0x109914u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x109918: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x109918u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 224), 0x109918u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x10991c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x109920: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10991Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x109924: 0x0  nop
    // NOP
    ctx->pc = 0x109928u;
}