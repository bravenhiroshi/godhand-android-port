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

// Function: func_00271148
// Address: 0x271148 - 0x271298
void func_00271148_0x271148(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00271148_0x271148");
#endif

    if (__builtin_expect(ctx->pc != 0x271148u, 0)) {
        switch (ctx->pc) {
            case 0x271168u: goto label_271168;
            case 0x271198u: goto label_271198;
            case 0x2711a0u: goto label_2711a0;
            case 0x2711bcu: goto label_2711bc;
            case 0x271268u: goto label_271268;
            case 0x271278u: goto label_271278;
            default: break;
        }
    }

    ctx->pc = 0x271148u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x271148: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x27114c: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x27114Cu);
        // 0x271150: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x271150u);
        // 0x271154: 0xe7b40040  swc1        $f20, 0x40($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x271154u); }
        // 0x271158: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x271158u);
        // 0x27115c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x27115Cu);
        // 0x271160: 0xc0b6dac  jal         func_2DB6B0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x271168u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x271164: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x271168u)) {
        return;
    }
    ctx->pc = 0x271168u;
label_271168:
    {
        uint64_t bb_r17 = 0;
        float bb_f0 = 0.0f;
        float bb_f20 = 0.0f;
        // 0x271168: 0x4480a000  mtc1        $zero, $f20
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x27116c: 0x40882d  daddu       $s1, $v0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x271170: 0xc620054c  lwc1        $f0, 0x54C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1356), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[20] = bb_f20; ctx->pc = 0x271170u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x271174: 0x4600a034  c.lt.s      $f20, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f20, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x271178: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        ctx->f[0] = bb_f0;
        ctx->f[20] = bb_f20;
    }
    // 0x27117c: 0x4501003f  bc1t        . + 4 + (0x3F << 2)
    ctx->pc = 0x27117cu;
    {
        const bool branch_taken_0x27117c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x271180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27117Cu;
        // 0x271180: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x271180u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27117c) {
            ctx->pc = 0x27127Cu;
            goto label_27127c;
        }
    }
    // 0x271184: 0x8e2206a0  lw          $v0, 0x6A0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1696), 0x271184u));
    // 0x271188: 0x5440003d  bnel        $v0, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x271188u;
    {
        const bool branch_taken_0x271188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x271188) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x271188u;
            // 0x27118c: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x27118cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x271280u;
            goto label_271280;
        }
    }
    // 0x271190: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x271198u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x271198u)) {
        return;
    }
label_271198:
    // 0x271198: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2711A0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271198u;
    // 0x27119c: 0x8c5000f0  lw          $s0, 0xF0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x27119cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2711a0u)) {
        return;
    }
    ctx->pc = 0x2711A0u;
label_2711a0:
    {
        uint64_t bb_r1 = 0;
        // 0x2711a0: 0xc44c0104  lwc1        $f12, 0x104($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 260), ctx->pc = 0x2711A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x2711a4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2711a8: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x2711ac: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2711b0: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2711b4: 0xc0b680e  jal         func_2DA038
    SET_GPR_U32(ctx, 31, 0x2711BCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2711B4u;
    // 0x2711b8: 0x8e4500f0  lw          $a1, 0xF0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x2711b8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x2711bcu)) {
        return;
    }
label_2711bc:
    // 0x2711bc: 0x46140034  c.lt.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2711c0: 0x0  nop
    ctx->pc = 0x2711c0u;
    // NOP
    // 0x2711c4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2711c4 = (!(ctx->fcr31 & 0x800000));
        // 0x2711c8: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x2711c4) {
            ctx->pc = 0x2711D0u;
            goto label_2711d0;
        }
    }
    // 0x2711cc: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x2711ccu;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
label_2711d0:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2711d0: 0x3c013fdf  lui         $at, 0x3FDF
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16351 << 16)))));
        // 0x2711d4: 0x342166f3  ori         $at, $at, 0x66F3
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26355));
        // 0x2711d8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2711dc: 0x0  nop
        // NOP
        // 0x2711e0: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2711e4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2711e8: 0x45010024  bc1t        . + 4 + (0x24 << 2)
    ctx->pc = 0x2711e8u;
    {
        const bool branch_taken_0x2711e8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2711ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2711E8u;
        // 0x2711ec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2711ecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2711e8) {
            ctx->pc = 0x27127Cu;
            goto label_27127c;
        }
    }
    ctx->pc = 0x2711F0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2711f0: 0x8e2200f0  lw          $v0, 0xF0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 240), ctx->pc = 0x2711F0u)))));
        // 0x2711f4: 0x8e4300f0  lw          $v1, 0xF0($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 240), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2711F4u)))));
        // 0x2711f8: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2711F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2711fc: 0xc4600004  lwc1        $f0, 0x4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x2711FCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x271200: 0x46000841  sub.s       $f1, $f1, $f0
        bb_f1 = FPU_SUB_S(bb_f1, bb_f0);
        // 0x271204: 0x46140834  c.lt.s      $f1, $f20
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x271208: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x27120c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x27120c = (!(ctx->fcr31 & 0x800000));
        // 0x271210: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        if (branch_taken_0x27120c) {
            ctx->pc = 0x271218u;
            goto label_271218;
        }
    }
    // 0x271214: 0x46000887  neg.s       $f2, $f1
    ctx->pc = 0x271214u;
    ctx->f[2] = FPU_NEG_S(ctx->f[1]);
label_271218:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x271218: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x27121c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x271220: 0x0  nop
        // NOP
        // 0x271224: 0x46020034  c.lt.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x271228: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x27122c: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x27122cu;
    {
        const bool branch_taken_0x27122c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x271230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27122Cu;
        // 0x271230: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x271230u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27122c) {
            ctx->pc = 0x27127Cu;
            goto label_27127c;
        }
    }
    ctx->pc = 0x271234u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x271234: 0xc6410618  lwc1        $f1, 0x618($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 1560), ctx->pc = 0x271234u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x271238: 0x3c014080  lui         $at, 0x4080
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16512 << 16)))));
        // 0x27123c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x271240: 0x0  nop
        // NOP
        // 0x271244: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x271248: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x27124c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x27124c = (!(ctx->fcr31 & 0x800000));
        // 0x271250: 0x2402020f  addiu       $v0, $zero, 0x20F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 527));
        if (branch_taken_0x27124c) {
            ctx->pc = 0x27127Cu;
            goto label_27127c;
        }
    }
    // 0x271254: 0x8e430564  lw          $v1, 0x564($s2)
    ctx->pc = 0x271254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1380), 0x271254u));
    // 0x271258: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x271258 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x271258) {
            ctx->pc = 0x271270u;
            goto label_271270;
        }
    }
    // 0x271260: 0xc0b7098  jal         func_2DC260
    SET_GPR_U32(ctx, 31, 0x271268u);
    // 0x271264: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002DC260_0x2dc260, 0x2dc260u, 0x271268u)) {
        return;
    }
label_271268:
    // 0x271268: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x271268u;
    {
        const bool branch_taken_0x271268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271268u;
        // 0x27126c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x27126cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271268) {
            ctx->pc = 0x27127Cu;
            goto label_27127c;
        }
    }
label_271270:
    // 0x271270: 0xc0b7178  jal         func_2DC5E0
    SET_GPR_U32(ctx, 31, 0x271278u);
    // 0x271274: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002DC5E0_0x2dc5e0, 0x2dc5e0u, 0x271278u)) {
        return;
    }
label_271278:
    // 0x271278: 0x7bb00030  lq          $s0, 0x30($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x271278u));
label_27127c:
    // 0x27127c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x27127cu;
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x27127cu));
label_271280:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x271280: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x271280u));
        // 0x271284: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x271284u));
        // 0x271288: 0xc7b40040  lwc1        $f20, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x271288u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x27128c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x271290: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27128Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x271294: 0x0  nop
    // NOP
    ctx->pc = 0x271298u;
}