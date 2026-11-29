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

// Function: func_00123160
// Address: 0x123160 - 0x123460
void func_00123160_0x123160(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00123160_0x123160");
#endif

    if (__builtin_expect(ctx->pc != 0x123160u, 0)) {
        switch (ctx->pc) {
            case 0x1231c4u: goto label_1231c4;
            default: break;
        }
    }

    ctx->pc = 0x123160u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x123160: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x123164: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x123164u);
        // 0x123168: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x123168u);
        // 0x12316c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x123170: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x123170u);
        // 0x123174: 0x8e0215f4  lw          $v0, 0x15F4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 5620), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x123174u)))));
        // 0x123178: 0x30421000  andi        $v0, $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4096));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x12317c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x12317c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x123180: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x12317c) {
            ctx->pc = 0x1231B4u;
            goto label_1231b4;
        }
    }
    ctx->pc = 0x123184u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x123184: 0x8e020250  lw          $v0, 0x250($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), ctx->pc = 0x123184u)))));
        // 0x123188: 0x8e03068c  lw          $v1, 0x68C($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1676), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x123188u));
        // 0x12318c: 0x34420010  ori         $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)16));
        // 0x123190: 0xae00024c  sw          $zero, 0x24C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 588), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x123190u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x123194: 0x106000ab  beqz        $v1, . + 4 + (0xAB << 2)
    ctx->pc = 0x123194u;
    {
        const bool branch_taken_0x123194 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x123198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123194u;
        // 0x123198: 0xae020250  sw          $v0, 0x250($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 592), GPR_U32(ctx, 2), 0x123198u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x123194) {
            ctx->pc = 0x123444u;
            goto label_123444;
        }
    }
    ctx->pc = 0x12319Cu;
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x12319c: 0xc600024c  lwc1        $f0, 0x24C($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 588), ctx->pc = 0x12319Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1231a0: 0xe460024c  swc1        $f0, 0x24C($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 588), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1231A0u); }
        // 0x1231a4: 0x8e03068c  lw          $v1, 0x68C($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1676), ctx->f[0] = bb_f0; ctx->pc = 0x1231A4u)))));
        // 0x1231a8: 0x8c620250  lw          $v0, 0x250($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 592), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x1231A8u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
    }
    // 0x1231ac: 0x100000a4  b           . + 4 + (0xA4 << 2)
    {
        const bool branch_taken_0x1231ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1231b0: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        if (branch_taken_0x1231ac) {
            ctx->pc = 0x123440u;
            goto label_123440;
        }
    }
label_1231b4:
    // 0x1231b4: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1231b8: 0x24513050  addiu       $s1, $v0, 0x3050
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 12368));
    // 0x1231bc: 0xc04e3e2  jal         func_138F88
    SET_GPR_U32(ctx, 31, 0x1231C4u);
    // 0x1231c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCamManager_isCk_CamClass_0x138f88, 0x138f88u, 0x1231c4u)) {
        return;
    }
label_1231c4:
    // 0x1231c4: 0x50400091  beql        $v0, $zero, . + 4 + (0x91 << 2)
    ctx->pc = 0x1231c4u;
    {
        const bool branch_taken_0x1231c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1231c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1231C4u;
            // 0x1231c8: 0x8e020250  lw          $v0, 0x250($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 592), 0x1231c8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12340Cu;
            goto label_12340c;
        }
    }
    ctx->pc = 0x1231CCu;
    // 0x1231cc: 0x1220009d  beqz        $s1, . + 4 + (0x9D << 2)
    {
        const bool branch_taken_0x1231cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x1231d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1231cc) {
            ctx->pc = 0x123444u;
            goto label_123444;
        }
    }
    // 0x1231d4: 0x8e230520  lw          $v1, 0x520($s1)
    ctx->pc = 0x1231d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1312), 0x1231d4u));
    // 0x1231d8: 0x14620041  bne         $v1, $v0, . + 4 + (0x41 << 2)
    {
        const bool branch_taken_0x1231d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x1231dc: 0x26240210  addiu       $a0, $s1, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 528));
        if (branch_taken_0x1231d8) {
            ctx->pc = 0x1232E0u;
            goto label_1232e0;
        }
    }
    ctx->pc = 0x1231E0u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f4 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x1231e0: 0x8e0300f0  lw          $v1, 0xF0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 240), ctx->pc = 0x1231E0u)))));
        // 0x1231e4: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1231E4u);
        // 0x1231e8: 0xd8840000  lqc2        $vf4, 0x0($a0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 4), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1231E8u));
        // 0x1231ec: 0xd8650000  lqc2        $vf5, 0x0($v1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1231ECu));
        // 0x1231f0: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x1231f4: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1231F4u);
        // 0x1231f8: 0x27a20010  addiu       $v0, $sp, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x1231fc: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1231FCu));
        // 0x123200: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x123200u);
        // 0x123204: 0xc7a10000  lwc1        $f1, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x123204u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x123208: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x123208u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12320c: 0x46010842  mul.s       $f1, $f1, $f1
        bb_f1 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x123210: 0x46000002  mul.s       $f0, $f0, $f0
        bb_f0 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x123214: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x123218: 0x0  nop
        // NOP
        // 0x12321c: 0x0  nop
        // NOP
        // 0x123220: 0x46010044  c1          0x10044
        bb_f1 = ps2FpuSqrt(ctx->fcr31, bb_f1);
        // 0x123224: 0x3c03003c  lui         $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x123228: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x12322c: 0xc462d490  lwc1        $f2, -0x2B70($v1)
        { uint32_t bits = FAST_READ32(0x3BD490u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x123230: 0xc440d494  lwc1        $f0, -0x2B6C($v0)
        { uint32_t bits = FAST_READ32(0x3BD494u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x123234: 0x46020841  sub.s       $f1, $f1, $f2
        bb_f1 = FPU_SUB_S(bb_f1, bb_f2);
        // 0x123238: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x12323c: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
        // 0x123240: 0x46020001  sub.s       $f0, $f0, $f2
        bb_f0 = FPU_SUB_S(bb_f0, bb_f2);
        // 0x123244: 0x44802000  mtc1        $zero, $f4
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x123248: 0x46000843  div.s       $f1, $f1, $f0
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f0);
        // 0x12324c: 0x46040834  c.lt.s      $f1, $f4
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f4)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x123250: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[4] = bb_f4;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x123254: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x123254u;
    {
        const bool branch_taken_0x123254 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x123258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123254u;
        // 0x123258: 0xe7a30020  swc1        $f3, 0x20($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), bits, 0x123258u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x123254) {
            ctx->pc = 0x123260u;
            goto label_123260;
        }
    }
    // 0x12325c: 0x46002046  mov.s       $f1, $f4
    ctx->f[1] = FPU_MOV_S(ctx->f[4]);
label_123260:
    // 0x123260: 0x46030834  c.lt.s      $f1, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x123264: 0x0  nop
    ctx->pc = 0x123264u;
    // NOP
    // 0x123268: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x123268 = (!(ctx->fcr31 & 0x800000));
        // 0x12326c: 0x46001886  mov.s       $f2, $f3 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[3]);
        if (branch_taken_0x123268) {
            ctx->pc = 0x123274u;
            goto label_123274;
        }
    }
    // 0x123270: 0x46000886  mov.s       $f2, $f1
    ctx->pc = 0x123270u;
    ctx->f[2] = FPU_MOV_S(ctx->f[1]);
label_123274:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x123274: 0x3c013f7d  lui         $at, 0x3F7D
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16253 << 16)))));
        // 0x123278: 0x342170a4  ori         $at, $at, 0x70A4
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)28836));
        // 0x12327c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x123280: 0x0  nop
        // NOP
        // 0x123284: 0x46001036  c.le.s      $f2, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x123288: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x12328c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x12328cu;
    {
        const bool branch_taken_0x12328c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x123290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12328Cu;
        // 0x123290: 0xe602024c  swc1        $f2, 0x24C($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 588), bits, 0x123290u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12328c) {
            ctx->pc = 0x1232BCu;
            goto label_1232bc;
        }
    }
    ctx->pc = 0x123294u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x123294: 0x8e020250  lw          $v0, 0x250($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), ctx->pc = 0x123294u)))));
        // 0x123298: 0x8e03068c  lw          $v1, 0x68C($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1676), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x123298u));
        // 0x12329c: 0x34420010  ori         $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1232a0: 0x10600068  beqz        $v1, . + 4 + (0x68 << 2)
    ctx->pc = 0x1232a0u;
    {
        const bool branch_taken_0x1232a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1232A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1232A0u;
        // 0x1232a4: 0xae020250  sw          $v0, 0x250($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 592), GPR_U32(ctx, 2), 0x1232a4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1232a0) {
            ctx->pc = 0x123444u;
            goto label_123444;
        }
    }
    ctx->pc = 0x1232A8u;
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1232a8: 0xe462024c  swc1        $f2, 0x24C($v1)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 588), bits, ctx->pc = 0x1232A8u); }
        // 0x1232ac: 0x8e03068c  lw          $v1, 0x68C($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1676), ctx->pc = 0x1232ACu)))));
        // 0x1232b0: 0x8c620250  lw          $v0, 0x250($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 592), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1232B0u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1232b4: 0x10000062  b           . + 4 + (0x62 << 2)
    {
        const bool branch_taken_0x1232b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1232b8: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        if (branch_taken_0x1232b4) {
            ctx->pc = 0x123440u;
            goto label_123440;
        }
    }
    ctx->pc = 0x1232BCu;
label_1232bc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1232bc: 0x8e020250  lw          $v0, 0x250($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), ctx->pc = 0x1232BCu)))));
        // 0x1232c0: 0x3c05ffff  lui         $a1, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x1232c4: 0x34a5ffef  ori         $a1, $a1, 0xFFEF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)65519));
        // 0x1232c8: 0x8e03068c  lw          $v1, 0x68C($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1676), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1232C8u));
        // 0x1232cc: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r5));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1232d0: 0x1060005c  beqz        $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x1232d0u;
    {
        const bool branch_taken_0x1232d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1232D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1232D0u;
        // 0x1232d4: 0xae020250  sw          $v0, 0x250($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 592), GPR_U32(ctx, 2), 0x1232d4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1232d0) {
            ctx->pc = 0x123444u;
            goto label_123444;
        }
    }
    // 0x1232d8: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x1232d8u;
    {
        const bool branch_taken_0x1232d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1232DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1232D8u;
        // 0x1232dc: 0xe462024c  swc1        $f2, 0x24C($v1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 588), bits, 0x1232dcu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1232d8) {
            ctx->pc = 0x123434u;
            goto label_123434;
        }
    }
label_1232e0:
    // 0x1232e0: 0x54600059  bnel        $v1, $zero, . + 4 + (0x59 << 2)
    ctx->pc = 0x1232e0u;
    {
        const bool branch_taken_0x1232e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1232e0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1232E0u;
            // 0x1232e4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x1232e4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123448u;
            goto label_123448;
        }
    }
    ctx->pc = 0x1232E8u;
    {
        uint64_t bb_r2 = 0;
        // 0x1232e8: 0x9e220528  lwu         $v0, 0x528($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1320), ctx->pc = 0x1232E8u))));
        // 0x1232ec: 0x2107b  dsra        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 1));
        // 0x1232f0: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1232f4: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    {
        const bool branch_taken_0x1232f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1232f8: 0x26240210  addiu       $a0, $s1, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 528));
        if (branch_taken_0x1232f4) {
            ctx->pc = 0x123408u;
            goto label_123408;
        }
    }
    ctx->pc = 0x1232FCu;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x1232fc: 0x8e0300f0  lw          $v1, 0xF0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 240), ctx->pc = 0x1232FCu)))));
        // 0x123300: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x123300u);
        // 0x123304: 0xd8840000  lqc2        $vf4, 0x0($a0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 4), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x123304u));
        // 0x123308: 0xd8650000  lqc2        $vf5, 0x0($v1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x123308u));
        // 0x12330c: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x123310: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x123310u);
        // 0x123314: 0x27a20010  addiu       $v0, $sp, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x123318: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x123318u));
        // 0x12331c: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x12331Cu);
        // 0x123320: 0xc7a10000  lwc1        $f1, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x123320u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x123324: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x123324u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x123328: 0x46010842  mul.s       $f1, $f1, $f1
        bb_f1 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x12332c: 0x46000002  mul.s       $f0, $f0, $f0
        bb_f0 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x123330: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x123334: 0x0  nop
        // NOP
        // 0x123338: 0x0  nop
        // NOP
        // 0x12333c: 0x46010044  c1          0x10044
        bb_f1 = ps2FpuSqrt(ctx->fcr31, bb_f1);
        // 0x123340: 0x3c03003c  lui         $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x123344: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x123348: 0xc462d498  lwc1        $f2, -0x2B68($v1)
        { uint32_t bits = FAST_READ32(0x3BD498u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x12334c: 0xc440d49c  lwc1        $f0, -0x2B64($v0)
        { uint32_t bits = FAST_READ32(0x3BD49Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x123350: 0x46020841  sub.s       $f1, $f1, $f2
        bb_f1 = FPU_SUB_S(bb_f1, bb_f2);
        // 0x123354: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x123358: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x12335c: 0x46020001  sub.s       $f0, $f0, $f2
        bb_f0 = FPU_SUB_S(bb_f0, bb_f2);
        // 0x123360: 0x44802000  mtc1        $zero, $f4
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x123364: 0xe7a30024  swc1        $f3, 0x24($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x123364u); }
        // 0x123368: 0x0  nop
        // NOP
        // 0x12336c: 0x0  nop
        // NOP
        // 0x123370: 0x46000843  div.s       $f1, $f1, $f0
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f0);
        // 0x123374: 0x46040834  c.lt.s      $f1, $f4
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f4)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x123378: 0x46000806  mov.s       $f0, $f1
        bb_f0 = FPU_MOV_S(bb_f1);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x12337c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x12337cu;
    {
        const bool branch_taken_0x12337c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x123380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12337Cu;
        // 0x123380: 0xe601024c  swc1        $f1, 0x24C($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 588), bits, 0x123380u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12337c) {
            ctx->pc = 0x123388u;
            goto label_123388;
        }
    }
    // 0x123384: 0x46002006  mov.s       $f0, $f4
    ctx->f[0] = FPU_MOV_S(ctx->f[4]);
label_123388:
    // 0x123388: 0x46030034  c.lt.s      $f0, $f3
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12338c: 0x0  nop
    ctx->pc = 0x12338cu;
    // NOP
    // 0x123390: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x123390 = (!(ctx->fcr31 & 0x800000));
        // 0x123394: 0x46001846  mov.s       $f1, $f3 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[3]);
        if (branch_taken_0x123390) {
            ctx->pc = 0x12339Cu;
            goto label_12339c;
        }
    }
    // 0x123398: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x123398u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_12339c:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x12339c: 0x3c013f7d  lui         $at, 0x3F7D
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16253 << 16)))));
        // 0x1233a0: 0x342170a4  ori         $at, $at, 0x70A4
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)28836));
        // 0x1233a4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1233a8: 0x0  nop
        // NOP
        // 0x1233ac: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1233b0: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x1233b4: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x1233b4u;
    {
        const bool branch_taken_0x1233b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1233B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1233B4u;
        // 0x1233b8: 0xe601024c  swc1        $f1, 0x24C($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 588), bits, 0x1233b8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1233b4) {
            ctx->pc = 0x1233E4u;
            goto label_1233e4;
        }
    }
    ctx->pc = 0x1233BCu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1233bc: 0x8e020250  lw          $v0, 0x250($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), ctx->pc = 0x1233BCu)))));
        // 0x1233c0: 0x8e03068c  lw          $v1, 0x68C($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1676), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1233C0u));
        // 0x1233c4: 0x34420010  ori         $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1233c8: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1233c8u;
    {
        const bool branch_taken_0x1233c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1233CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1233C8u;
        // 0x1233cc: 0xae020250  sw          $v0, 0x250($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 592), GPR_U32(ctx, 2), 0x1233ccu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1233c8) {
            ctx->pc = 0x123444u;
            goto label_123444;
        }
    }
    ctx->pc = 0x1233D0u;
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1233d0: 0xe461024c  swc1        $f1, 0x24C($v1)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 588), bits, ctx->pc = 0x1233D0u); }
        // 0x1233d4: 0x8e03068c  lw          $v1, 0x68C($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1676), ctx->pc = 0x1233D4u)))));
        // 0x1233d8: 0x8c620250  lw          $v0, 0x250($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 592), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1233D8u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1233dc: 0x10000018  b           . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x1233dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1233e0: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        if (branch_taken_0x1233dc) {
            ctx->pc = 0x123440u;
            goto label_123440;
        }
    }
    ctx->pc = 0x1233E4u;
label_1233e4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1233e4: 0x8e020250  lw          $v0, 0x250($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), ctx->pc = 0x1233E4u)))));
        // 0x1233e8: 0x3c05ffff  lui         $a1, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x1233ec: 0x34a5ffef  ori         $a1, $a1, 0xFFEF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)65519));
        // 0x1233f0: 0x8e03068c  lw          $v1, 0x68C($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1676), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1233F0u));
        // 0x1233f4: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r5));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1233f8: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1233f8u;
    {
        const bool branch_taken_0x1233f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1233FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1233F8u;
        // 0x1233fc: 0xae020250  sw          $v0, 0x250($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 592), GPR_U32(ctx, 2), 0x1233fcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1233f8) {
            ctx->pc = 0x123444u;
            goto label_123444;
        }
    }
    // 0x123400: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x123400u;
    {
        const bool branch_taken_0x123400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123400u;
        // 0x123404: 0xe461024c  swc1        $f1, 0x24C($v1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 588), bits, 0x123404u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x123400) {
            ctx->pc = 0x123434u;
            goto label_123434;
        }
    }
label_123408:
    // 0x123408: 0x8e020250  lw          $v0, 0x250($s0)
    ctx->pc = 0x123408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 592), 0x123408u));
label_12340c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x12340c: 0x3c05ffff  lui         $a1, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x123410: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x123414: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x123418: 0x34a5ffef  ori         $a1, $a1, 0xFFEF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)65519));
        // 0x12341c: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r5));
        // 0x123420: 0x8e03068c  lw          $v1, 0x68C($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1676), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x123420u));
        // 0x123424: 0xae020250  sw          $v0, 0x250($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x123424u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x123428: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x123428u;
    {
        const bool branch_taken_0x123428 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12342Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123428u;
        // 0x12342c: 0xe600024c  swc1        $f0, 0x24C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 588), bits, 0x12342cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x123428) {
            ctx->pc = 0x123444u;
            goto label_123444;
        }
    }
    // 0x123430: 0xe460024c  swc1        $f0, 0x24C($v1)
    ctx->pc = 0x123430u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 588), bits, 0x123430u); }
label_123434:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x123434: 0x8e03068c  lw          $v1, 0x68C($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1676), ctx->pc = 0x123434u)))));
        // 0x123438: 0x8c620250  lw          $v0, 0x250($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 592), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x123438u)))));
        // 0x12343c: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 5)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_123440:
    // 0x123440: 0xac620250  sw          $v0, 0x250($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 592), GPR_U32(ctx, 2), 0x123440u);
label_123444:
    // 0x123444: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x123444u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x123444u));
label_123448:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x123448: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x123448u));
        // 0x12344c: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x12344Cu));
    }
    // 0x123450: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x123454: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123458u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x123458: 0x27bd0070  addiu       $sp, $sp, 0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112)))));
        // 0x12345c: 0x0  nop
        // NOP
        ctx->pc = 0x123460u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}