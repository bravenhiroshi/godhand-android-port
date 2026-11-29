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

// Function: setMotionInfo
// Address: 0x157568 - 0x157c18
void setMotionInfo_0x157568(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("setMotionInfo_0x157568");
#endif

    if (__builtin_expect(ctx->pc != 0x157568u, 0)) {
        switch (ctx->pc) {
            case 0x157674u: goto label_157674;
            case 0x15777cu: goto label_15777c;
            case 0x157798u: goto label_157798;
            case 0x157800u: goto label_157800;
            case 0x157840u: goto label_157840;
            case 0x15785cu: goto label_15785c;
            case 0x15786cu: goto label_15786c;
            case 0x157890u: goto label_157890;
            case 0x1578b4u: goto label_1578b4;
            case 0x1578ccu: goto label_1578cc;
            case 0x15790cu: goto label_15790c;
            case 0x157948u: goto label_157948;
            case 0x157984u: goto label_157984;
            case 0x1579e8u: goto label_1579e8;
            case 0x157a38u: goto label_157a38;
            case 0x157a88u: goto label_157a88;
            case 0x157ad8u: goto label_157ad8;
            case 0x157b2cu: goto label_157b2c;
            case 0x157b7cu: goto label_157b7c;
            case 0x157bd4u: goto label_157bd4;
            default: break;
        }
    }


    // 0x157568: 0x27bdfee0  addiu       $sp, $sp, -0x120
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x15756c: 0x3108ffff  andi        $t0, $t0, 0xFFFF
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x157570: 0x7fb100f0  sq          $s1, 0xF0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17), 0x157570u);
    // 0x157574: 0x7fb00100  sq          $s0, 0x100($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16), 0x157574u);
    // 0x157578: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15757c: 0x7fb200e0  sq          $s2, 0xE0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18), 0x15757cu);
    // 0x157580: 0xe0802d  daddu       $s0, $a3, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157584: 0xe7b50118  swc1        $f21, 0x118($sp)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 280), bits, 0x157584u); }
    // 0x157588: 0xc0902d  daddu       $s2, $a2, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15758c: 0xe7b40110  swc1        $f20, 0x110($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 272), bits, 0x15758cu); }
    // 0x157590: 0x46006546  mov.s       $f21, $f12
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x157594: 0xafa80060  sw          $t0, 0x60($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 8), 0x157594u);
    // 0x157598: 0x7fb300d0  sq          $s3, 0xD0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19), 0x157598u);
    // 0x15759c: 0x7fb400c0  sq          $s4, 0xC0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20), 0x15759cu);
    // 0x1575a0: 0x7fb500b0  sq          $s5, 0xB0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21), 0x1575a0u);
    // 0x1575a4: 0x7fb600a0  sq          $s6, 0xA0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22), 0x1575a4u);
    // 0x1575a8: 0x7fb70090  sq          $s7, 0x90($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23), 0x1575a8u);
    // 0x1575ac: 0x7fbe0080  sq          $fp, 0x80($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30), 0x1575acu);
    // 0x1575b0: 0xffbf0070  sd          $ra, 0x70($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31), 0x1575b0u);
    // 0x1575b4: 0xae250428  sw          $a1, 0x428($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1064), GPR_U32(ctx, 5), 0x1575b4u);
    // 0x1575b8: 0x8fa30060  lw          $v1, 0x60($sp)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 96), 0x1575b8u));
    // 0x1575bc: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x1575bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1575c0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x1575c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1575c4: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[13]);
        if (branch_taken_0x1575c0) {
            ctx->pc = 0x1575E8u;
            goto label_1575e8;
        }
    }
    // 0x1575c8: 0x94a20004  lhu         $v0, 0x4($a1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 5), 4), 0x1575c8u));
    // 0x1575cc: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1575d0: 0x44820000  mtc1        $v0, $f0
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1575d4: 0x0  nop
    // NOP
    // 0x1575d8: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1575dc: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x1575e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1575E0u;
    {
        const bool branch_taken_0x1575e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1575E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1575E0u;
        // 0x1575e4: 0xe6200430  swc1        $f0, 0x430($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1072), bits, 0x1575e4u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1575e0) {
            ctx->pc = 0x1575ECu;
            goto label_1575ec;
        }
    }
label_1575e8:
    // 0x1575e8: 0xe6340430  swc1        $f20, 0x430($s1)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1072), bits, 0x1575e8u); }
label_1575ec:
    // 0x1575ec: 0x8fa30060  lw          $v1, 0x60($sp)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 96), 0x1575ecu));
    // 0x1575f0: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1575f4: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1575f8: 0x30620004  andi        $v0, $v1, 0x4
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1575fc: 0xa6230434  sh          $v1, 0x434($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1076), (uint16_t)GPR_U32(ctx, 3), 0x1575fcu);
    // 0x157600: 0xe6200440  swc1        $f0, 0x440($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1088), bits, 0x157600u); }
    // 0x157604: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x157604u;
    {
        const bool branch_taken_0x157604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x157608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157604u;
        // 0x157608: 0xe6350444  swc1        $f21, 0x444($s1) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1092), bits, 0x157608u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x157604) {
            ctx->pc = 0x157614u;
            goto label_157614;
        }
    }
    // 0x15760c: 0x4600a807  neg.s       $f0, $f21
    ctx->f[0] = FPU_NEG_S(ctx->f[21]);
    // 0x157610: 0xe6200444  swc1        $f0, 0x444($s1)
    ctx->pc = 0x157610u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1092), bits, 0x157610u); }
label_157614:
    // 0x157614: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x157614 = (GPR_S64(ctx, 16) < 0);
        // 0x157618: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x157614) {
            ctx->pc = 0x157630u;
            goto label_157630;
        }
    }
    // 0x15761c: 0x44900000  mtc1        $s0, $f0
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157620: 0x0  nop
    // NOP
    // 0x157624: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x157624u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x157628: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x157628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x15762c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x157628) {
            ctx->pc = 0x157654u;
            goto label_157654;
        }
    }
label_157630:
    // 0x157630: 0x32020001  andi        $v0, $s0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x157634: 0x101842  srl         $v1, $s0, 1
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x157638: 0x431025  or          $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x15763c: 0x44820000  mtc1        $v0, $f0
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157640: 0x0  nop
    // NOP
    // 0x157644: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x157648: 0x46000000  add.s       $f0, $f0, $f0
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x15764c: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x157650: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_157654:
    // 0x157654: 0x90447a09  lbu         $a0, 0x7A09($v0)
    ctx->pc = 0x157654u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 31241), 0x157654u));
    // 0x157658: 0x50830001  beql        $a0, $v1, . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x157658 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x157658) {
            // 0x15765c: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
    if (ps2xPatchFlag("fps60")) {
        /* NOP */
    } else {
            ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    }
            ctx->pc = 0x157660u;
            goto label_157660;
        }
    }
label_157660:
    // 0x157660: 0xa2200436  sb          $zero, 0x436($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1078), (uint8_t)GPR_U32(ctx, 0), 0x157660u);
    // 0x157664: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157668: 0xe6200438  swc1        $f0, 0x438($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1080), bits, 0x157668u); }
    // 0x15766c: 0xc0b1fe2  jal         func_2C7F88
    SET_GPR_U32(ctx, 31, 0x157674u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15766Cu;
    // 0x157670: 0xe620043c  swc1        $f0, 0x43C($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1084), bits, 0x157670u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C7F88_0x2c7f88, 0x2c7f88u, 0x157674u)) {
        return;
    }
label_157674:
    // 0x157674: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x157674u;
    {
        const bool branch_taken_0x157674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x157674) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x157674u;
            // 0x157678: 0xae20042c  sw          $zero, 0x42C($s1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1068), GPR_U32(ctx, 0), 0x157678u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x157680u;
            goto label_157680;
        }
    }
    // 0x15767c: 0xae32042c  sw          $s2, 0x42C($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1068), GPR_U32(ctx, 18), 0x15767cu);
label_157680:
    // 0x157680: 0xae200310  sw          $zero, 0x310($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 784), GPR_U32(ctx, 0), 0x157680u);
    // 0x157684: 0x263e0320  addiu       $fp, $s1, 0x320
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 800));
    // 0x157688: 0xae200314  sw          $zero, 0x314($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 788), GPR_U32(ctx, 0), 0x157688u);
    // 0x15768c: 0x26370310  addiu       $s7, $s1, 0x310
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 784));
    // 0x157690: 0x13d70007  beq         $fp, $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x157690u;
    {
        const bool branch_taken_0x157690 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 23));
        ctx->pc = 0x157694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157690u;
        // 0x157694: 0xae200318  sw          $zero, 0x318($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 792), GPR_U32(ctx, 0), 0x157694u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x157690) {
            ctx->pc = 0x1576B0u;
            goto label_1576b0;
        }
    }
    // 0x157698: 0xc6200310  lwc1        $f0, 0x310($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 784), 0x157698u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15769c: 0xe6200320  swc1        $f0, 0x320($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 800), bits, 0x15769cu); }
    // 0x1576a0: 0xc6e10004  lwc1        $f1, 0x4($s7)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 23), 4), 0x1576a0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1576a4: 0xe7c10004  swc1        $f1, 0x4($fp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 30), 4), bits, 0x1576a4u); }
    // 0x1576a8: 0xc6e00008  lwc1        $f0, 0x8($s7)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 23), 8), 0x1576a8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1576ac: 0xe7c00008  swc1        $f0, 0x8($fp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 30), 8), bits, 0x1576acu); }
label_1576b0:
    // 0x1576b0: 0xfba00010  sqc2        $vf0, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[0]), 0x1576b0u);
    // 0x1576b4: 0xdae40000  lqc2        $vf4, 0x0($s7)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 23), 0), 0x1576b4u));
    // 0x1576b8: 0xdbc50000  lqc2        $vf5, 0x0($fp)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 30), 0), 0x1576b8u));
    // 0x1576bc: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1576c0: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x1576c0u);
    // 0x1576c4: 0x27a20010  addiu       $v0, $sp, 0x10
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1576c8: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1576c8u));
    // 0x1576cc: 0xfba40000  sqc2        $vf4, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x1576ccu);
    // 0x1576d0: 0x26220330  addiu       $v0, $s1, 0x330
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 816));
    // 0x1576d4: 0x105d0006  beq         $v0, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x1576D4u;
    {
        const bool branch_taken_0x1576d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x1576D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1576D4u;
        // 0x1576d8: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1576d8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1576d4) {
            ctx->pc = 0x1576F0u;
            goto label_1576f0;
        }
    }
    // 0x1576dc: 0xc7a10004  lwc1        $f1, 0x4($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x1576dcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1576e0: 0xe6200330  swc1        $f0, 0x330($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 816), bits, 0x1576e0u); }
    // 0x1576e4: 0xe4410004  swc1        $f1, 0x4($v0)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x1576e4u); }
    // 0x1576e8: 0xc7a00008  lwc1        $f0, 0x8($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x1576e8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1576ec: 0xe4400008  swc1        $f0, 0x8($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 8), bits, 0x1576ecu); }
label_1576f0:
    // 0x1576f0: 0xae200340  sw          $zero, 0x340($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 832), GPR_U32(ctx, 0), 0x1576f0u);
    // 0x1576f4: 0x26220340  addiu       $v0, $s1, 0x340
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 832));
    // 0x1576f8: 0xae200344  sw          $zero, 0x344($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 836), GPR_U32(ctx, 0), 0x1576f8u);
    // 0x1576fc: 0x26230350  addiu       $v1, $s1, 0x350
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 848));
    // 0x157700: 0xc6270340  lwc1        $f7, 0x340($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 832), 0x157700u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x157704: 0x26240360  addiu       $a0, $s1, 0x360
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 864));
    // 0x157708: 0xae200348  sw          $zero, 0x348($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 840), GPR_U32(ctx, 0), 0x157708u);
    // 0x15770c: 0xe6270350  swc1        $f7, 0x350($s1)
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 848), bits, 0x15770cu); }
    // 0x157710: 0xc4450004  lwc1        $f5, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x157710u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x157714: 0xe4650004  swc1        $f5, 0x4($v1)
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4), bits, 0x157714u); }
    // 0x157718: 0xc4460008  lwc1        $f6, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x157718u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x15771c: 0xe4660008  swc1        $f6, 0x8($v1)
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 8), bits, 0x15771cu); }
    // 0x157720: 0xc444000c  lwc1        $f4, 0xC($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 12), 0x157720u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x157724: 0xe464000c  swc1        $f4, 0xC($v1)
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 12), bits, 0x157724u); }
    // 0x157728: 0xc441000c  lwc1        $f1, 0xC($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 12), 0x157728u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15772c: 0xc4430004  lwc1        $f3, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x15772cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x157730: 0xc4420008  lwc1        $f2, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x157730u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x157734: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x157738: 0xc6200340  lwc1        $f0, 0x340($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 832), 0x157738u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15773c: 0x460518c1  sub.s       $f3, $f3, $f5
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[5]);
    // 0x157740: 0xc6240350  lwc1        $f4, 0x350($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 848), 0x157740u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x157744: 0x46061081  sub.s       $f2, $f2, $f6
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x157748: 0xe7a1000c  swc1        $f1, 0xC($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 12), bits, 0x157748u); }
    // 0x15774c: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x157750: 0xe7a30004  swc1        $f3, 0x4($sp)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x157750u); }
    // 0x157754: 0xe7a20008  swc1        $f2, 0x8($sp)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x157754u); }
    // 0x157758: 0xe6200360  swc1        $f0, 0x360($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 864), bits, 0x157758u); }
    // 0x15775c: 0xe7a00000  swc1        $f0, 0x0($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x15775cu); }
    // 0x157760: 0xe4830004  swc1        $f3, 0x4($a0)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 4), bits, 0x157760u); }
    // 0x157764: 0xc7a00008  lwc1        $f0, 0x8($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x157764u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x157768: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x157768u;
    {
        const bool branch_taken_0x157768 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x15776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157768u;
        // 0x15776c: 0xe4800008  swc1        $f0, 0x8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 8), bits, 0x15776cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x157768) {
            ctx->pc = 0x157784u;
            goto label_157784;
        }
    }
    // 0x157770: 0xe627027c  swc1        $f7, 0x27C($s1)
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 636), bits, 0x157770u); }
    // 0x157774: 0xc056066  jal         func_158198
    SET_GPR_U32(ctx, 31, 0x15777Cu);
    // 0x157778: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00158198_0x158198, 0x158198u, 0x15777cu)) {
        return;
    }
label_15777c:
    // 0x15777c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x15777Cu;
    {
        const bool branch_taken_0x15777c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15777Cu;
        // 0x157780: 0x96220434  lhu         $v0, 0x434($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1076), 0x157780u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15777c) {
            ctx->pc = 0x157894u;
            goto label_157894;
        }
    }
label_157784:
    // 0x157784: 0x923602b4  lbu         $s6, 0x2B4($s1)
    ctx->pc = 0x157784u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x157784u));
    // 0x157788: 0x12c0003c  beqz        $s6, . + 4 + (0x3C << 2)
    {
        const bool branch_taken_0x157788 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        // 0x15778c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x157788) {
            ctx->pc = 0x15787Cu;
            goto label_15787c;
        }
    }
    // 0x157790: 0x922302b4  lbu         $v1, 0x2B4($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x157790u));
    // 0x157794: 0x0  nop
    // NOP
label_157798:
    // 0x157798: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15779c: 0x4800002  bltz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x15779Cu;
    {
        const bool branch_taken_0x15779c = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1577A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15779Cu;
        // 0x1577a0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x1577a0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15779c) {
            ctx->pc = 0x1577A8u;
            goto label_1577a8;
        }
    }
    // 0x1577a4: 0x83102a  slt         $v0, $a0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1577a8:
    // 0x1577a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1577a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1577ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1577ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1577b0: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x1577ac) {
            ctx->pc = 0x1577C4u;
            goto label_1577c4;
        }
    }
    // 0x1577b4: 0x8e230278  lw          $v1, 0x278($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x1577b4u));
    // 0x1577b8: 0x431021  addu        $v0, $v0, $v1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1577bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1577BCu;
    {
        const bool branch_taken_0x1577bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1577C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1577BCu;
        // 0x1577c0: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1577c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1577bc) {
            ctx->pc = 0x1577C8u;
            goto label_1577c8;
        }
    }
label_1577c4:
    // 0x1577c4: 0x802d  daddu       $s0, $zero, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1577c8:
    // 0x1577c8: 0x24950001  addiu       $s5, $a0, 0x1
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1577cc: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1577d0: 0x200182d  daddu       $v1, $s0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1577d4: 0x27b20020  addiu       $s2, $sp, 0x20
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1577d8: 0x26130040  addiu       $s3, $s0, 0x40
    ctx->pc = 0x1577d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1577dc: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x1577dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x1577e0: 0x26140080  addiu       $s4, $s0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
        if (branch_taken_0x1577dc) {
            ctx->pc = 0x15781Cu;
            goto label_15781c;
        }
    }
    // 0x1577e4: 0x8e020154  lw          $v0, 0x154($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 340), 0x1577e4u));
    // 0x1577e8: 0x30420800  andi        $v0, $v0, 0x800
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x1577ec: 0x2102b  sltu        $v0, $zero, $v0
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1577f0: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1577F0u;
    {
        const bool branch_taken_0x1577f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1577f0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1577F0u;
            // 0x1577f4: 0x8e020154  lw          $v0, 0x154($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 340), 0x1577f4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x157828u;
            goto label_157828;
        }
    }
    // 0x1577f8: 0x8c630148  lw          $v1, 0x148($v1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 328), 0x1577f8u));
    // 0x1577fc: 0x0  nop
    ctx->pc = 0x1577fcu;
    // NOP
label_157800:
    // 0x157800: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x157800 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x157800) {
            ctx->pc = 0x15781Cu;
            goto label_15781c;
        }
    }
    // 0x157808: 0x8c620154  lw          $v0, 0x154($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 340), 0x157808u));
    // 0x15780c: 0x30420800  andi        $v0, $v0, 0x800
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x157810: 0x2102b  sltu        $v0, $zero, $v0
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x157814: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x157814u;
    {
        const bool branch_taken_0x157814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x157814) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x157814u;
            // 0x157818: 0x8c630148  lw          $v1, 0x148($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 328), 0x157818u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x157800u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_157800;
        }
    }
label_15781c:
    // 0x15781c: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x15781Cu;
    {
        const bool branch_taken_0x15781c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15781c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15781Cu;
            // 0x157820: 0x8e050148  lw          $a1, 0x148($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 328), 0x157820u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x157850u;
            goto label_157850;
        }
    }
    // 0x157824: 0x8e020154  lw          $v0, 0x154($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 340), 0x157824u));
label_157828:
    // 0x157828: 0x2403f7ff  addiu       $v1, $zero, -0x801
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x15782c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157830: 0x431024  and         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x157834: 0xae020154  sw          $v0, 0x154($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 2), 0x157834u);
    // 0x157838: 0xc054074  jal         func_1501D0
    SET_GPR_U32(ctx, 31, 0x157840u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157838u;
    // 0x15783c: 0x8e250250  lw          $a1, 0x250($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 592), 0x15783cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_001501D0_0x1501d0, 0x1501d0u, 0x157840u)) {
        return;
    }
label_157840:
    // 0x157840: 0x8e020154  lw          $v0, 0x154($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 340), 0x157840u));
    // 0x157844: 0x34420800  ori         $v0, $v0, 0x800
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x157848: 0xae020154  sw          $v0, 0x154($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 2), 0x157848u);
    // 0x15784c: 0x8e050148  lw          $a1, 0x148($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 328), 0x15784cu));
label_157850:
    // 0x157850: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157854: 0xc051d5a  jal         func_147568
    SET_GPR_U32(ctx, 31, 0x15785Cu);
    // 0x157858: 0x24a50080  addiu       $a1, $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInverse_0x147568, 0x147568u, 0x15785cu)) {
        return;
    }
label_15785c:
    // 0x15785c: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157860: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157864: 0xc0c28b8  jal         func_30A2E0
    SET_GPR_U32(ctx, 31, 0x15786Cu);
    // 0x157868: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0MulMatrix_0x30a2e0, 0x30a2e0u, 0x15786cu)) {
        return;
    }
label_15786c:
    // 0x15786c: 0x2a0202d  daddu       $a0, $s5, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157870: 0x96102a  slt         $v0, $a0, $s6
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x157874: 0x5440ffc8  bnel        $v0, $zero, . + 4 + (-0x38 << 2)
    ctx->pc = 0x157874u;
    {
        const bool branch_taken_0x157874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x157874) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x157874u;
            // 0x157878: 0x922302b4  lbu         $v1, 0x2B4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x157878u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x157798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_157798;
        }
    }
label_15787c:
    // 0x15787c: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x157880: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157884: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157888: 0xc056066  jal         func_158198
    SET_GPR_U32(ctx, 31, 0x157890u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157888u;
    // 0x15788c: 0xe620027c  swc1        $f0, 0x27C($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 636), bits, 0x15788cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00158198_0x158198, 0x158198u, 0x157890u)) {
        return;
    }
label_157890:
    // 0x157890: 0x96220434  lhu         $v0, 0x434($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1076), 0x157890u));
label_157894:
    // 0x157894: 0x8e240428  lw          $a0, 0x428($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1064), 0x157894u));
    // 0x157898: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x157898u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x15789c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x15789c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x1578a0: 0x30530001  andi        $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        if (branch_taken_0x15789c) {
            ctx->pc = 0x1578BCu;
            goto label_1578bc;
        }
    }
    // 0x1578a4: 0x3c050042  lui         $a1, 0x42
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x1578a8: 0x24060004  addiu       $a2, $zero, 0x4
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1578ac: 0xc0e942d  jal         func_3A50B4
    SET_GPR_U32(ctx, 31, 0x1578B4u);
    // 0x1578b0: 0x24a5ee40  addiu       $a1, $a1, -0x11C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962752));
    if (!runtime->callDirectStatic(rdram, ctx, &memcmp_0x3a50b4, 0x3a50b4u, 0x1578b4u)) {
        return;
    }
    ctx->pc = 0x1578B4u;
label_1578b4:
    // 0x1578b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1578b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1578b4) {
            ctx->pc = 0x1578C4u;
            goto label_1578c4;
        }
    }
    ctx->pc = 0x1578BCu;
label_1578bc:
    // 0x1578bc: 0x100000c6  b           . + 4 + (0xC6 << 2)
    {
        const bool branch_taken_0x1578bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1578c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1578bc) {
            ctx->pc = 0x157BD8u;
            goto label_157bd8;
        }
    }
label_1578c4:
    // 0x1578c4: 0xc05657e  jal         func_1595F8
    SET_GPR_U32(ctx, 31, 0x1578CCu);
    // 0x1578c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001595F8_0x1595f8, 0x1595f8u, 0x1578ccu)) {
        return;
    }
label_1578cc:
    // 0x1578cc: 0x4614a836  c.le.s      $f21, $f20
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1578d0: 0x0  nop
    ctx->pc = 0x1578d0u;
    // NOP
    // 0x1578d4: 0x450000af  bc1f        . + 4 + (0xAF << 2)
    {
        const bool branch_taken_0x1578d4 = (!(ctx->fcr31 & 0x800000));
        // 0x1578d8: 0x240300ff  addiu       $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        if (branch_taken_0x1578d4) {
            ctx->pc = 0x157B94u;
            goto label_157b94;
        }
    }
    // 0x1578dc: 0x8e320428  lw          $s2, 0x428($s1)
    SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1064), 0x1578dcu));
    // 0x1578e0: 0x4615a501  sub.s       $f20, $f20, $f21
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x1578e4: 0x8e420008  lw          $v0, 0x8($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x1578e4u));
    // 0x1578e8: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1578e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1578ec: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x1578ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x1578f0: 0x26500008  addiu       $s0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        if (branch_taken_0x1578ec) {
            ctx->pc = 0x157914u;
            goto label_157914;
        }
    }
    // 0x1578f4: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1578f8: 0x262401b4  addiu       $a0, $s1, 0x1B4
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 436));
    // 0x1578fc: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157900: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x157904: 0xc0566b4  jal         func_159AD0
    SET_GPR_U32(ctx, 31, 0x15790Cu);
    // 0x157908: 0x26500014  addiu       $s0, $s2, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00159AD0_0x159ad0, 0x159ad0u, 0x15790cu)) {
        return;
    }
label_15790c:
    // 0x15790c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x15790Cu;
    {
        const bool branch_taken_0x15790c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15790Cu;
        // 0x157910: 0xe6200310  swc1        $f0, 0x310($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 784), bits, 0x157910u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x15790c) {
            ctx->pc = 0x157920u;
            goto label_157920;
        }
    }
label_157914:
    // 0x157914: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157918: 0x0  nop
    // NOP
    // 0x15791c: 0xe6200310  swc1        $f0, 0x310($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 784), bits, 0x15791cu); }
label_157920:
    // 0x157920: 0x240301ff  addiu       $v1, $zero, 0x1FF
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x157924: 0x8e020000  lw          $v0, 0x0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x157924u));
    // 0x157928: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x157928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x15792c: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x15792c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x157930: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x15792c) {
            ctx->pc = 0x157950u;
            goto label_157950;
        }
    }
    // 0x157934: 0x262401d4  addiu       $a0, $s1, 0x1D4
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 468));
    // 0x157938: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15793c: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x157940: 0xc0566b4  jal         func_159AD0
    SET_GPR_U32(ctx, 31, 0x157948u);
    // 0x157944: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00159AD0_0x159ad0, 0x159ad0u, 0x157948u)) {
        return;
    }
label_157948:
    // 0x157948: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x157948u;
    {
        const bool branch_taken_0x157948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15794Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157948u;
        // 0x15794c: 0xe6200314  swc1        $f0, 0x314($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 788), bits, 0x15794cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x157948) {
            ctx->pc = 0x15795Cu;
            goto label_15795c;
        }
    }
label_157950:
    // 0x157950: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157954: 0x0  nop
    // NOP
    // 0x157958: 0xe6200314  swc1        $f0, 0x314($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 788), bits, 0x157958u); }
label_15795c:
    // 0x15795c: 0x240302ff  addiu       $v1, $zero, 0x2FF
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 767));
    // 0x157960: 0x8e020000  lw          $v0, 0x0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x157960u));
    // 0x157964: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x157964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x157968: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x157968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x15796c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x157968) {
            ctx->pc = 0x15798Cu;
            goto label_15798c;
        }
    }
    // 0x157970: 0x262401f4  addiu       $a0, $s1, 0x1F4
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 500));
    // 0x157974: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157978: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x15797c: 0xc0566b4  jal         func_159AD0
    SET_GPR_U32(ctx, 31, 0x157984u);
    // 0x157980: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00159AD0_0x159ad0, 0x159ad0u, 0x157984u)) {
        return;
    }
label_157984:
    // 0x157984: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x157984u;
    {
        const bool branch_taken_0x157984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157984u;
        // 0x157988: 0xe6200318  swc1        $f0, 0x318($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 792), bits, 0x157988u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x157984) {
            ctx->pc = 0x157998u;
            goto label_157998;
        }
    }
label_15798c:
    // 0x15798c: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157990: 0x0  nop
    // NOP
    // 0x157994: 0xe6200318  swc1        $f0, 0x318($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 792), bits, 0x157994u); }
label_157998:
    // 0x157998: 0x52600005  beql        $s3, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x157998u;
    {
        const bool branch_taken_0x157998 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x157998) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x157998u;
            // 0x15799c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x15799cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1579B0u;
            goto label_1579b0;
        }
    }
    // 0x1579a0: 0xc6200310  lwc1        $f0, 0x310($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 784), 0x1579a0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1579a4: 0x46000007  neg.s       $f0, $f0
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1579a8: 0xe6200310  swc1        $f0, 0x310($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 784), bits, 0x1579a8u); }
    // 0x1579ac: 0x8e040000  lw          $a0, 0x0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1579acu));
label_1579b0:
    // 0x1579b0: 0x240303ff  addiu       $v1, $zero, 0x3FF
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1579b4: 0x30820fff  andi        $v0, $a0, 0xFFF
    ctx->pc = 0x1579b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
    // 0x1579b8: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1579b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x1579bc: 0x41a82  srl         $v1, $a0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
        if (branch_taken_0x1579b8) {
            ctx->pc = 0x1579F0u;
            goto label_1579f0;
        }
    }
    // 0x1579c0: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x1579c4: 0x2442d910  addiu       $v0, $v0, -0x26F0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957328));
    // 0x1579c8: 0x3063003c  andi        $v1, $v1, 0x3C
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)60);
    // 0x1579cc: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1579d0: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1579d4: 0x8c620000  lw          $v0, 0x0($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x1579d4u));
    // 0x1579d8: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1579dc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1579dcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1579e0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1579E8u);
        // 0x1579e4: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1579E0u, 0x1579E8u, "JALR")) {
            return;
        }
    }
label_1579e8:
    // 0x1579e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1579E8u;
    {
        const bool branch_taken_0x1579e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1579ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1579E8u;
        // 0x1579ec: 0xe6200340  swc1        $f0, 0x340($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 832), bits, 0x1579ecu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1579e8) {
            ctx->pc = 0x1579FCu;
            goto label_1579fc;
        }
    }
label_1579f0:
    // 0x1579f0: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1579f4: 0x0  nop
    // NOP
    // 0x1579f8: 0xe6200340  swc1        $f0, 0x340($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 832), bits, 0x1579f8u); }
label_1579fc:
    // 0x1579fc: 0x240304ff  addiu       $v1, $zero, 0x4FF
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1279));
    // 0x157a00: 0x8e040000  lw          $a0, 0x0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x157a00u));
    // 0x157a04: 0x30820fff  andi        $v0, $a0, 0xFFF
    ctx->pc = 0x157a04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
    // 0x157a08: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x157a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x157a0c: 0x41a82  srl         $v1, $a0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
        if (branch_taken_0x157a08) {
            ctx->pc = 0x157A40u;
            goto label_157a40;
        }
    }
    // 0x157a10: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x157a14: 0x2442d910  addiu       $v0, $v0, -0x26F0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957328));
    // 0x157a18: 0x3063003c  andi        $v1, $v1, 0x3C
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)60);
    // 0x157a1c: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x157a20: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157a24: 0x8c620000  lw          $v0, 0x0($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x157a24u));
    // 0x157a28: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157a2c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x157a2cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x157a30: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x157A38u);
        // 0x157a34: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x157A30u, 0x157A38u, "JALR")) {
            return;
        }
    }
label_157a38:
    // 0x157a38: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x157A38u;
    {
        const bool branch_taken_0x157a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157A38u;
        // 0x157a3c: 0xe6200344  swc1        $f0, 0x344($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 836), bits, 0x157a3cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x157a38) {
            ctx->pc = 0x157A4Cu;
            goto label_157a4c;
        }
    }
label_157a40:
    // 0x157a40: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157a44: 0x0  nop
    // NOP
    // 0x157a48: 0xe6200344  swc1        $f0, 0x344($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 836), bits, 0x157a48u); }
label_157a4c:
    // 0x157a4c: 0x240305ff  addiu       $v1, $zero, 0x5FF
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1535));
    // 0x157a50: 0x8e040000  lw          $a0, 0x0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x157a50u));
    // 0x157a54: 0x30820fff  andi        $v0, $a0, 0xFFF
    ctx->pc = 0x157a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
    // 0x157a58: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x157a58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x157a5c: 0x41a82  srl         $v1, $a0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
        if (branch_taken_0x157a58) {
            ctx->pc = 0x157A90u;
            goto label_157a90;
        }
    }
    // 0x157a60: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x157a64: 0x2442d910  addiu       $v0, $v0, -0x26F0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957328));
    // 0x157a68: 0x3063003c  andi        $v1, $v1, 0x3C
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)60);
    // 0x157a6c: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x157a70: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157a74: 0x8c620000  lw          $v0, 0x0($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x157a74u));
    // 0x157a78: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157a7c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x157a7cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x157a80: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x157A88u);
        // 0x157a84: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x157A80u, 0x157A88u, "JALR")) {
            return;
        }
    }
label_157a88:
    // 0x157a88: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x157A88u;
    {
        const bool branch_taken_0x157a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157A88u;
        // 0x157a8c: 0xe6200348  swc1        $f0, 0x348($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 840), bits, 0x157a8cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x157a88) {
            ctx->pc = 0x157A9Cu;
            goto label_157a9c;
        }
    }
label_157a90:
    // 0x157a90: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157a94: 0x0  nop
    // NOP
    // 0x157a98: 0xe6200348  swc1        $f0, 0x348($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 840), bits, 0x157a98u); }
label_157a9c:
    // 0x157a9c: 0x240306ff  addiu       $v1, $zero, 0x6FF
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1791));
    // 0x157aa0: 0x8e040000  lw          $a0, 0x0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x157aa0u));
    // 0x157aa4: 0x30820fff  andi        $v0, $a0, 0xFFF
    ctx->pc = 0x157aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
    // 0x157aa8: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x157aa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x157aac: 0x41a82  srl         $v1, $a0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
        if (branch_taken_0x157aa8) {
            ctx->pc = 0x157AE0u;
            goto label_157ae0;
        }
    }
    // 0x157ab0: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x157ab4: 0x2442d910  addiu       $v0, $v0, -0x26F0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957328));
    // 0x157ab8: 0x3063003c  andi        $v1, $v1, 0x3C
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)60);
    // 0x157abc: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x157ac0: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157ac4: 0x8c620000  lw          $v0, 0x0($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x157ac4u));
    // 0x157ac8: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157acc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x157accu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x157ad0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x157AD8u);
        // 0x157ad4: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x157AD0u, 0x157AD8u, "JALR")) {
            return;
        }
    }
label_157ad8:
    // 0x157ad8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x157AD8u;
    {
        const bool branch_taken_0x157ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157AD8u;
        // 0x157adc: 0xe6200370  swc1        $f0, 0x370($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 880), bits, 0x157adcu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x157ad8) {
            ctx->pc = 0x157AF0u;
            goto label_157af0;
        }
    }
label_157ae0:
    // 0x157ae0: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x157ae4: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157ae8: 0x0  nop
    // NOP
    // 0x157aec: 0xe6200370  swc1        $f0, 0x370($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 880), bits, 0x157aecu); }
label_157af0:
    // 0x157af0: 0x240307ff  addiu       $v1, $zero, 0x7FF
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x157af4: 0x8e040000  lw          $a0, 0x0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x157af4u));
    // 0x157af8: 0x30820fff  andi        $v0, $a0, 0xFFF
    ctx->pc = 0x157af8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
    // 0x157afc: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x157afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x157b00: 0x41a82  srl         $v1, $a0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
        if (branch_taken_0x157afc) {
            ctx->pc = 0x157B34u;
            goto label_157b34;
        }
    }
    // 0x157b04: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x157b08: 0x2442d910  addiu       $v0, $v0, -0x26F0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957328));
    // 0x157b0c: 0x3063003c  andi        $v1, $v1, 0x3C
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)60);
    // 0x157b10: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x157b14: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157b18: 0x8c620000  lw          $v0, 0x0($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x157b18u));
    // 0x157b1c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157b20: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x157b20u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x157b24: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x157B2Cu);
        // 0x157b28: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x157B24u, 0x157B2Cu, "JALR")) {
            return;
        }
    }
label_157b2c:
    // 0x157b2c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x157B2Cu;
    {
        const bool branch_taken_0x157b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157B2Cu;
        // 0x157b30: 0xe6200374  swc1        $f0, 0x374($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 884), bits, 0x157b30u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x157b2c) {
            ctx->pc = 0x157B44u;
            goto label_157b44;
        }
    }
label_157b34:
    // 0x157b34: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x157b38: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157b3c: 0x0  nop
    // NOP
    // 0x157b40: 0xe6200374  swc1        $f0, 0x374($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 884), bits, 0x157b40u); }
label_157b44:
    // 0x157b44: 0x240308ff  addiu       $v1, $zero, 0x8FF
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2303));
    // 0x157b48: 0x8e040000  lw          $a0, 0x0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x157b48u));
    // 0x157b4c: 0x30820fff  andi        $v0, $a0, 0xFFF
    ctx->pc = 0x157b4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
    // 0x157b50: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x157b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x157b54: 0x41282  srl         $v0, $a0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
        if (branch_taken_0x157b50) {
            ctx->pc = 0x157B84u;
            goto label_157b84;
        }
    }
    // 0x157b58: 0x3c03003c  lui         $v1, 0x3C
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x157b5c: 0x2463d910  addiu       $v1, $v1, -0x26F0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957328));
    // 0x157b60: 0x3042003c  andi        $v0, $v0, 0x3C
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)60);
    // 0x157b64: 0x431021  addu        $v0, $v0, $v1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157b68: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157b6c: 0x8c430000  lw          $v1, 0x0($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x157b6cu));
    // 0x157b70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x157b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157b74: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x157B7Cu);
        // 0x157b78: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x157B74u, 0x157B7Cu, "JALR")) {
            return;
        }
    }
label_157b7c:
    // 0x157b7c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x157B7Cu;
    {
        const bool branch_taken_0x157b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157B7Cu;
        // 0x157b80: 0xe6200378  swc1        $f0, 0x378($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 888), bits, 0x157b80u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x157b7c) {
            ctx->pc = 0x157B94u;
            goto label_157b94;
        }
    }
label_157b84:
    // 0x157b84: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x157b88: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157b8c: 0x0  nop
    // NOP
    // 0x157b90: 0xe6200378  swc1        $f0, 0x378($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 888), bits, 0x157b90u); }
label_157b94:
    // 0x157b94: 0x8fa30060  lw          $v1, 0x60($sp)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 96), 0x157b94u));
    // 0x157b98: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x157b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x157b9c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x157b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x157ba0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x157b9c) {
            ctx->pc = 0x157BC8u;
            goto label_157bc8;
        }
    }
    ctx->pc = 0x157BA4u;
    // 0x157ba4: 0x13d70009  beq         $fp, $s7, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x157ba4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 23));
        // 0x157ba8: 0x26240448  addiu       $a0, $s1, 0x448 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1096));
        if (branch_taken_0x157ba4) {
            ctx->pc = 0x157BCCu;
            goto label_157bcc;
        }
    }
    // 0x157bac: 0xc6200310  lwc1        $f0, 0x310($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 784), 0x157bacu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x157bb0: 0xe6200320  swc1        $f0, 0x320($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 800), bits, 0x157bb0u); }
    // 0x157bb4: 0xc6e10004  lwc1        $f1, 0x4($s7)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 23), 4), 0x157bb4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157bb8: 0xe7c10004  swc1        $f1, 0x4($fp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 30), 4), bits, 0x157bb8u); }
    // 0x157bbc: 0xc6e00008  lwc1        $f0, 0x8($s7)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 23), 8), 0x157bbcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x157bc0: 0xe7c00008  swc1        $f0, 0x8($fp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 30), 8), bits, 0x157bc0u); }
    // 0x157bc4: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_157bc8:
    // 0x157bc8: 0x26240448  addiu       $a0, $s1, 0x448
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1096));
label_157bcc:
    // 0x157bcc: 0xc054912  jal         func_152448
    SET_GPR_U32(ctx, 31, 0x157BD4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157BCCu;
    // 0x157bd0: 0x8ca60428  lw          $a2, 0x428($a1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 1064), 0x157bd0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00152448_0x152448, 0x152448u, 0x157bd4u)) {
        return;
    }
label_157bd4:
    // 0x157bd4: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_157bd8:
    // 0x157bd8: 0x7bb00100  lq          $s0, 0x100($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 256), 0x157bd8u));
    // 0x157bdc: 0x7bb100f0  lq          $s1, 0xF0($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 240), 0x157bdcu));
    // 0x157be0: 0x7bb200e0  lq          $s2, 0xE0($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 224), 0x157be0u));
    // 0x157be4: 0x7bb300d0  lq          $s3, 0xD0($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x157be4u));
    // 0x157be8: 0x7bb400c0  lq          $s4, 0xC0($sp)
    SET_GPR_VEC(ctx, 20, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x157be8u));
    // 0x157bec: 0x7bb500b0  lq          $s5, 0xB0($sp)
    SET_GPR_VEC(ctx, 21, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x157becu));
    // 0x157bf0: 0x7bb600a0  lq          $s6, 0xA0($sp)
    SET_GPR_VEC(ctx, 22, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x157bf0u));
    // 0x157bf4: 0x7bb70090  lq          $s7, 0x90($sp)
    SET_GPR_VEC(ctx, 23, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x157bf4u));
    // 0x157bf8: 0x7bbe0080  lq          $fp, 0x80($sp)
    SET_GPR_VEC(ctx, 30, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x157bf8u));
    // 0x157bfc: 0xdfbf0070  ld          $ra, 0x70($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 112), 0x157bfcu));
    // 0x157c00: 0xc7b50118  lwc1        $f21, 0x118($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 280), 0x157c00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x157c04: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x157c04u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 272), 0x157c04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x157c08: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x157c0c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x157c10: 0x27bd0010  addiu       $sp, $sp, 0x10
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x157c14: 0x0  nop
    // NOP
    ctx->pc = 0x157c18u;
}