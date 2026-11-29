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

// Function: func_002DC740
// Address: 0x2dc740 - 0x2dc898
void func_002DC740_0x2dc740(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002DC740_0x2dc740");
#endif

    if (__builtin_expect(ctx->pc != 0x2dc740u, 0)) {
        switch (ctx->pc) {
            case 0x2dc75cu: goto label_2dc75c;
            case 0x2dc774u: goto label_2dc774;
            case 0x2dc798u: goto label_2dc798;
            case 0x2dc7acu: goto label_2dc7ac;
            case 0x2dc824u: goto label_2dc824;
            case 0x2dc880u: goto label_2dc880;
            default: break;
        }
    }

    ctx->pc = 0x2dc740u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2dc740: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x2dc744: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DC744u);
        // 0x2dc748: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DC748u);
        // 0x2dc74c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dc750: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DC750u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2dc754: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2DC75Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC754u;
    // 0x2dc758: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x2dc758u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2dc75cu)) {
        return;
    }
    ctx->pc = 0x2DC75Cu;
label_2dc75c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = 0;
        // 0x2dc75c: 0x40802d  daddu       $s0, $v0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2dc760: 0x8602054a  lh          $v0, 0x54A($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1354), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2DC760u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2dc764: 0x58400047  blezl       $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x2dc764u;
    {
        const bool branch_taken_0x2dc764 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2dc764) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC764u;
            // 0x2dc768: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2dc768u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC884u;
            goto label_2dc884;
        }
    }
    // 0x2dc76c: 0xc042da6  jal         func_10B698
    SET_GPR_U32(ctx, 31, 0x2DC774u);
    // 0x2dc770: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_400000_10B698_0x10b698, 0x10b698u, 0x2dc774u)) {
        return;
    }
label_2dc774:
    // 0x2dc774: 0x54400043  bnel        $v0, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x2dc774u;
    {
        const bool branch_taken_0x2dc774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dc774) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC774u;
            // 0x2dc778: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2dc778u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC884u;
            goto label_2dc884;
        }
    }
    ctx->pc = 0x2DC77Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x2dc77c: 0x3c020058  lui         $v0, 0x58
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x2dc780: 0x244464f0  addiu       $a0, $v0, 0x64F0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 25840));
        // 0x2dc784: 0x8c830514  lw          $v1, 0x514($a0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x586A04u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2dc788: 0x5c60003e  bgtzl       $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x2dc788u;
    {
        const bool branch_taken_0x2dc788 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x2dc788) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC788u;
            // 0x2dc78c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2dc78cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC884u;
            goto label_2dc884;
        }
    }
    // 0x2dc790: 0xc0a4c40  jal         func_293100
    SET_GPR_U32(ctx, 31, 0x2DC798u);
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_CkPlCatched_0x293100, 0x293100u, 0x2dc798u)) {
        return;
    }
label_2dc798:
    // 0x2dc798: 0x5440003a  bnel        $v0, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x2dc798u;
    {
        const bool branch_taken_0x2dc798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dc798) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC798u;
            // 0x2dc79c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2dc79cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC884u;
            goto label_2dc884;
        }
    }
    // 0x2dc7a0: 0x8e2400f0  lw          $a0, 0xF0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x2dc7a0u));
    // 0x2dc7a4: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x2DC7ACu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC7A4u;
    // 0x2dc7a8: 0x8e0500f0  lw          $a1, 0xF0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x2dc7a8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x2dc7acu)) {
        return;
    }
    ctx->pc = 0x2DC7ACu;
label_2dc7ac:
    {
        uint64_t bb_r1 = 0;
        float bb_f1 = 0.0f;
        // 0x2dc7ac: 0x3c014080  lui         $at, 0x4080
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16512 << 16)))));
        // 0x2dc7b0: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2dc7b4: 0x0  nop
        // NOP
        // 0x2dc7b8: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2dc7bc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
    }
    // 0x2dc7c0: 0x45030030  bc1tl       . + 4 + (0x30 << 2)
    ctx->pc = 0x2dc7c0u;
    {
        const bool branch_taken_0x2dc7c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dc7c0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC7C0u;
            // 0x2dc7c4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2dc7c4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC884u;
            goto label_2dc884;
        }
    }
    ctx->pc = 0x2DC7C8u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f20 = 0.0f;
        // 0x2dc7c8: 0x8e0400f0  lw          $a0, 0xF0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 240), ctx->pc = 0x2DC7C8u)))));
        // 0x2dc7cc: 0x8e2500f0  lw          $a1, 0xF0($s1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 240), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2DC7CCu)))));
        // 0x2dc7d0: 0xc4810004  lwc1        $f1, 0x4($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2DC7D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2dc7d4: 0xc4a00004  lwc1        $f0, 0x4($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[1] = bb_f1; ctx->pc = 0x2DC7D4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2dc7d8: 0x4480a000  mtc1        $zero, $f20
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x2dc7dc: 0x46000841  sub.s       $f1, $f1, $f0
        bb_f1 = FPU_SUB_S(bb_f1, bb_f0);
        // 0x2dc7e0: 0x46140834  c.lt.s      $f1, $f20
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f20)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2dc7e4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[20] = bb_f20;
    }
    // 0x2dc7e8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2dc7e8 = (!(ctx->fcr31 & 0x800000));
        // 0x2dc7ec: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        if (branch_taken_0x2dc7e8) {
            ctx->pc = 0x2DC7F4u;
            goto label_2dc7f4;
        }
    }
    // 0x2dc7f0: 0x46000887  neg.s       $f2, $f1
    ctx->pc = 0x2dc7f0u;
    ctx->f[2] = FPU_NEG_S(ctx->f[1]);
label_2dc7f4:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2dc7f4: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2dc7f8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2dc7fc: 0x0  nop
        // NOP
        // 0x2dc800: 0x46020034  c.lt.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2dc804: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2dc808: 0x4503001e  bc1tl       . + 4 + (0x1E << 2)
    ctx->pc = 0x2dc808u;
    {
        const bool branch_taken_0x2dc808 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dc808) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC808u;
            // 0x2dc80c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2dc80cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC884u;
            goto label_2dc884;
        }
    }
    ctx->pc = 0x2DC810u;
    {
        uint64_t bb_r1 = 0;
        // 0x2dc810: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x2dc814: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2dc818: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2dc81c: 0xc0b680e  jal         func_2DA038
    SET_GPR_U32(ctx, 31, 0x2DC824u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC81Cu;
    // 0x2dc820: 0xc60c0104  lwc1        $f12, 0x104($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 260), 0x2dc820u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x2dc824u)) {
        return;
    }
label_2dc824:
    // 0x2dc824: 0x46140034  c.lt.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dc828: 0x0  nop
    ctx->pc = 0x2dc828u;
    // NOP
    // 0x2dc82c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2dc82c = (!(ctx->fcr31 & 0x800000));
        // 0x2dc830: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x2dc82c) {
            ctx->pc = 0x2DC838u;
            goto label_2dc838;
        }
    }
    // 0x2dc834: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x2dc834u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
label_2dc838:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2dc838: 0x3c013f49  lui         $at, 0x3F49
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16201 << 16)))));
        // 0x2dc83c: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2dc840: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2dc844: 0x0  nop
        // NOP
        // 0x2dc848: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2dc84c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2dc850: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x2dc850u;
    {
        const bool branch_taken_0x2dc850 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2DC854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC850u;
        // 0x2dc854: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2dc854u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc850) {
            ctx->pc = 0x2DC884u;
            goto label_2dc884;
        }
    }
    ctx->pc = 0x2DC858u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r8 = 0;
        // 0x2dc858: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x2dc85c: 0x3c08002e  lui         $t0, 0x2E
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)46 << 16)))));
        // 0x2dc860: 0x24848288  addiu       $a0, $a0, -0x7D78
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294935176)))));
        // 0x2dc864: 0x2508c898  addiu       $t0, $t0, -0x3768
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294953112)))));
        // 0x2dc868: 0x220482d  daddu       $t1, $s1, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dc86c: 0x2405000a  addiu       $a1, $zero, 0xA
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x2dc870: 0x24060011  addiu       $a2, $zero, 0x11
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        // 0x2dc874: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dc878: 0xc07de16  jal         func_1F7858
        SET_GPR_U32(ctx, 31, 0x2DC880u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x2dc87c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1F7858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7858u, 0x2DC878u, 0x2DC880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2dc880:
    // 0x2dc880: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2dc880u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2dc880u));
label_2dc884:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2dc884: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2DC884u));
        // 0x2dc888: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2DC888u));
        // 0x2dc88c: 0xc7b40030  lwc1        $f20, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2DC88Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2dc890: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2dc894: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DC898u;
}