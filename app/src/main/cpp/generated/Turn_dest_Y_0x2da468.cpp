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

// Function: Turn_dest_Y
// Address: 0x2da468 - 0x2da7a8
void Turn_dest_Y_0x2da468(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Turn_dest_Y_0x2da468");
#endif

    if (__builtin_expect(ctx->pc != 0x2da468u, 0)) {
        switch (ctx->pc) {
            case 0x2da4e0u: goto label_2da4e0;
            case 0x2da504u: goto label_2da504;
            case 0x2da64cu: goto label_2da64c;
            default: break;
        }
    }

    ctx->pc = 0x2da468u;

    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        float bb_f22 = ctx->f[22];
        float bb_f23 = ctx->f[23];
        float bb_f25 = ctx->f[25];
        float bb_f26 = ctx->f[26];
        float bb_f28 = ctx->f[28];
        // 0x2da468: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x2da46c: 0xc4a30000  lwc1        $f3, 0x0($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DA46Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2da470: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->pc = 0x2DA470u);
        // 0x2da474: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->pc = 0x2DA474u);
        // 0x2da478: 0xc0802d  daddu       $s0, $a2, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2da47c: 0xe7bc0070  swc1        $f28, 0x70($sp)
        { float f = bb_f28; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->pc = 0x2DA47Cu); }
        // 0x2da480: 0xe0882d  daddu       $s1, $a3, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2da484: 0xe7bb0068  swc1        $f27, 0x68($sp)
        { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->pc = 0x2DA484u); }
        // 0x2da488: 0x46006f06  mov.s       $f28, $f13
        bb_f28 = FPU_MOV_S(ctx->f[13]);
        // 0x2da48c: 0xe7ba0060  swc1        $f26, 0x60($sp)
        { float f = bb_f26; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->f[28] = bb_f28; ctx->pc = 0x2DA48Cu); }
        // 0x2da490: 0xe7b90058  swc1        $f25, 0x58($sp)
        { float f = bb_f25; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->f[28] = bb_f28; ctx->pc = 0x2DA490u); }
        // 0x2da494: 0x46006686  mov.s       $f26, $f12
        bb_f26 = FPU_MOV_S(ctx->f[12]);
        // 0x2da498: 0xe7b80050  swc1        $f24, 0x50($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->f[26] = bb_f26; ctx->f[28] = bb_f28; ctx->pc = 0x2DA498u); }
        // 0x2da49c: 0x46007e46  mov.s       $f25, $f15
        bb_f25 = FPU_MOV_S(ctx->f[15]);
        // 0x2da4a0: 0xe7b70048  swc1        $f23, 0x48($sp)
        { float f = bb_f23; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->f[25] = bb_f25; ctx->f[26] = bb_f26; ctx->f[28] = bb_f28; ctx->pc = 0x2DA4A0u); }
        // 0x2da4a4: 0xe7b60040  swc1        $f22, 0x40($sp)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->f[25] = bb_f25; ctx->f[26] = bb_f26; ctx->f[28] = bb_f28; ctx->pc = 0x2DA4A4u); }
        // 0x2da4a8: 0x460075c6  mov.s       $f23, $f14
        bb_f23 = FPU_MOV_S(ctx->f[14]);
        // 0x2da4ac: 0xe7b50038  swc1        $f21, 0x38($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->f[23] = bb_f23; ctx->f[25] = bb_f25; ctx->f[26] = bb_f26; ctx->f[28] = bb_f28; ctx->pc = 0x2DA4ACu); }
        // 0x2da4b0: 0xe7b40030  swc1        $f20, 0x30($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->f[23] = bb_f23; ctx->f[25] = bb_f25; ctx->f[26] = bb_f26; ctx->f[28] = bb_f28; ctx->pc = 0x2DA4B0u); }
        // 0x2da4b4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->f[23] = bb_f23; ctx->f[25] = bb_f25; ctx->f[26] = bb_f26; ctx->f[28] = bb_f28; ctx->pc = 0x2DA4B4u);
        // 0x2da4b8: 0xc4800000  lwc1        $f0, 0x0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->f[23] = bb_f23; ctx->f[25] = bb_f25; ctx->f[26] = bb_f26; ctx->f[28] = bb_f28; ctx->pc = 0x2DA4B8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2da4bc: 0xc4a20008  lwc1        $f2, 0x8($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[3] = bb_f3; ctx->f[23] = bb_f23; ctx->f[25] = bb_f25; ctx->f[26] = bb_f26; ctx->f[28] = bb_f28; ctx->pc = 0x2DA4BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2da4c0: 0xc4810008  lwc1        $f1, 0x8($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[23] = bb_f23; ctx->f[25] = bb_f25; ctx->f[26] = bb_f26; ctx->f[28] = bb_f28; ctx->pc = 0x2DA4C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2da4c4: 0x46001d81  sub.s       $f22, $f3, $f0
        bb_f22 = FPU_SUB_S(bb_f3, bb_f0);
        // 0x2da4c8: 0x4480a000  mtc1        $zero, $f20
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x2da4cc: 0x46011541  sub.s       $f21, $f2, $f1
        bb_f21 = FPU_SUB_S(bb_f2, bb_f1);
        // 0x2da4d0: 0xc4a20004  lwc1        $f2, 0x4($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[25] = bb_f25; ctx->f[26] = bb_f26; ctx->f[28] = bb_f28; ctx->pc = 0x2DA4D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2da4d4: 0xc4810004  lwc1        $f1, 0x4($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[25] = bb_f25; ctx->f[26] = bb_f26; ctx->f[28] = bb_f28; ctx->pc = 0x2DA4D4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2da4d8: 0xc07dfa0  jal         func_1F7E80
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2DA4E0u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
        ctx->f[22] = bb_f22;
        ctx->f[23] = bb_f23;
        ctx->f[25] = bb_f25;
        ctx->f[26] = bb_f26;
        ctx->f[28] = bb_f28;
    }
    // 0x2da4dc: 0x460116c1  sub.s       $f27, $f2, $f1 (Delay Slot)
    ctx->f[27] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeXZ_0x1f7e80, 0x1f7e80u, 0x2da4e0u)) {
        return;
    }
label_2da4e0:
    // 0x2da4e0: 0x4614a832  c.eq.s      $f21, $f20
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2da4e4: 0x0  nop
    ctx->pc = 0x2da4e4u;
    // NOP
    // 0x2da4e8: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x2da4e8 = ((ctx->fcr31 & 0x800000));
        // 0x2da4ec: 0x46000606  mov.s       $f24, $f0 (Delay Slot)
        ctx->f[24] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x2da4e8) {
            ctx->pc = 0x2DA528u;
            goto label_2da528;
        }
    }
    // 0x2da4f0: 0x0  nop
    // NOP
    // 0x2da4f4: 0x0  nop
    // NOP
    // 0x2da4f8: 0x4615b303  div.s       $f12, $f22, $f21
    ctx->f[12] = ps2FpuDivide(ctx->fcr31, ctx->f[22], ctx->f[21]);
    // 0x2da4fc: 0xc0e8592  jal         func_3A1648
    SET_GPR_U32(ctx, 31, 0x2DA504u);
    if (!runtime->callDirectStatic(rdram, ctx, &atanf_0x3a1648, 0x3a1648u, 0x2da504u)) {
        return;
    }
label_2da504:
    // 0x2da504: 0x4614a834  c.lt.s      $f21, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2da508: 0x0  nop
    ctx->pc = 0x2da508u;
    // NOP
    // 0x2da50c: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x2da50c = (!(ctx->fcr31 & 0x800000));
        // 0x2da510: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x2da50c) {
            ctx->pc = 0x2DA54Cu;
            goto label_2da54c;
        }
    }
    ctx->pc = 0x2DA514u;
    {
        uint64_t bb_r1 = 0;
        // 0x2da514: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x2da518: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da51c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2da520: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x2da520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2da524: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        if (branch_taken_0x2da520) {
            ctx->pc = 0x2DA54Cu;
            goto label_2da54c;
        }
    }
    ctx->pc = 0x2DA528u;
label_2da528:
    {
        uint64_t bb_r1 = 0;
        // 0x2da528: 0x4616a034  c.lt.s      $f20, $f22
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2da52c: 0x3c01bfc9  lui         $at, 0xBFC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49097 << 16)))));
        // 0x2da530: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da534: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2da538: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2da538 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da538) {
            // 0x2da53c: 0x461a6301  sub.s       $f12, $f12, $f26 (Delay Slot)
            ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[26]);
            ctx->pc = 0x2DA554u;
            goto label_2da554;
        }
    }
    ctx->pc = 0x2DA540u;
    {
        uint64_t bb_r1 = 0;
        // 0x2da540: 0x3c013fc9  lui         $at, 0x3FC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16329 << 16)))));
        // 0x2da544: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da548: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_2da54c:
    {
        float bb_f12 = ctx->f[12];
        // 0x2da54c: 0x0  nop
        // NOP
        // 0x2da550: 0x461a6301  sub.s       $f12, $f12, $f26
        bb_f12 = FPU_SUB_S(bb_f12, ctx->f[26]);
        ctx->f[12] = bb_f12;
    }
label_2da554:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2da554: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x2da558: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da55c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2da560: 0x0  nop
        // NOP
        // 0x2da564: 0x460c0034  c.lt.s      $f0, $f12
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2da568: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2da56c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2da56c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da56c) {
            ctx->pc = 0x2DA588u;
            goto label_2da588;
        }
    }
    ctx->pc = 0x2DA574u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f12 = ctx->f[12];
        // 0x2da574: 0x3c0140c9  lui         $at, 0x40C9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16585 << 16)))));
        // 0x2da578: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da57c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2da580: 0x0  nop
        // NOP
        // 0x2da584: 0x46006301  sub.s       $f12, $f12, $f0
        bb_f12 = FPU_SUB_S(bb_f12, bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[12] = bb_f12;
    }
label_2da588:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2da588: 0x3c01c049  lui         $at, 0xC049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49225 << 16)))));
        // 0x2da58c: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da590: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2da594: 0x0  nop
        // NOP
        // 0x2da598: 0x46006034  c.lt.s      $f12, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2da59c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2da5a0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2da5a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da5a0) {
            ctx->pc = 0x2DA5BCu;
            goto label_2da5bc;
        }
    }
    ctx->pc = 0x2DA5A8u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f12 = ctx->f[12];
        // 0x2da5a8: 0x3c0140c9  lui         $at, 0x40C9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16585 << 16)))));
        // 0x2da5ac: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da5b0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2da5b4: 0x0  nop
        // NOP
        // 0x2da5b8: 0x46006300  add.s       $f12, $f12, $f0
        bb_f12 = FPU_ADD_S(bb_f12, bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[12] = bb_f12;
    }
label_2da5bc:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2da5bc: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2da5c0: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x2da5c4: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        // 0x2da5c8: 0x460c0034  c.lt.s      $f0, $f12
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2da5cc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2da5d0: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2da5d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da5d0) {
            // 0x2da5d4: 0x46006007  neg.s       $f0, $f12 (Delay Slot)
            ctx->f[0] = FPU_NEG_S(ctx->f[12]);
            ctx->pc = 0x2DA5F4u;
            goto label_2da5f4;
        }
    }
    ctx->pc = 0x2DA5D8u;
    {
        uint64_t bb_r1 = 0;
        // 0x2da5d8: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2da5dc: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2da5e0: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2da5e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da5e0) {
            // 0x2da5e4: 0x46006007  neg.s       $f0, $f12 (Delay Slot)
            ctx->f[0] = FPU_NEG_S(ctx->f[12]);
            ctx->pc = 0x2DA5F4u;
            goto label_2da5f4;
        }
    }
    // 0x2da5e8: 0x460cb834  c.lt.s      $f23, $f12
    ctx->pc = 0x2da5e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2da5ec: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2da5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da5ec) {
            ctx->pc = 0x2DA5F8u;
            goto label_2da5f8;
        }
    }
label_2da5f4:
    // 0x2da5f4: 0x4600b834  c.lt.s      $f23, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2da5f8:
    // 0x2da5f8: 0x0  nop
    ctx->pc = 0x2da5f8u;
    // NOP
    // 0x2da5fc: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2da5fc = ((ctx->fcr31 & 0x800000));
        // 0x2da600: 0x4600bb86  mov.s       $f14, $f23 (Delay Slot)
        ctx->f[14] = FPU_MOV_S(ctx->f[23]);
        if (branch_taken_0x2da5fc) {
            ctx->pc = 0x2DA620u;
            goto label_2da620;
        }
    }
    ctx->pc = 0x2DA604u;
    {
        float bb_f0 = 0.0f;
        // 0x2da604: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2da608: 0x0  nop
        // NOP
        // 0x2da60c: 0x460c0034  c.lt.s      $f0, $f12
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2da610: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x2da614: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2da614 = ((ctx->fcr31 & 0x800000));
        // 0x2da618: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
        ctx->f[14] = FPU_MOV_S(ctx->f[12]);
        if (branch_taken_0x2da614) {
            ctx->pc = 0x2DA620u;
            goto label_2da620;
        }
    }
    // 0x2da61c: 0x46006387  neg.s       $f14, $f12
    ctx->pc = 0x2da61cu;
    ctx->f[14] = FPU_NEG_S(ctx->f[12]);
label_2da620:
    {
        float bb_f20 = 0.0f;
        // 0x2da620: 0x4480a000  mtc1        $zero, $f20
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x2da624: 0x46017302  mul.s       $f12, $f14, $f1
        ctx->f[12] = FPU_MUL_S(ctx->f[14], ctx->f[1]);
        // 0x2da628: 0x4614c032  c.eq.s      $f24, $f20
        ctx->fcr31 = (FPU_C_EQ_S(ctx->f[24], bb_f20)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2da62c: 0x0  nop
        // NOP
        ctx->f[20] = bb_f20;
    }
    // 0x2da630: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x2da630u;
    {
        const bool branch_taken_0x2da630 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2DA634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA630u;
        // 0x2da634: 0xe60c0000  swc1        $f12, 0x0($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), bits, 0x2da634u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da630) {
            ctx->pc = 0x2DA670u;
            goto label_2da670;
        }
    }
    ctx->pc = 0x2DA638u;
    {
        float bb_f12 = 0.0f;
        // 0x2da638: 0x4600c307  neg.s       $f12, $f24
        bb_f12 = FPU_NEG_S(ctx->f[24]);
        // 0x2da63c: 0x0  nop
        // NOP
        // 0x2da640: 0x460cdb03  div.s       $f12, $f27, $f12
        bb_f12 = ps2FpuDivide(ctx->fcr31, ctx->f[27], bb_f12);
        ctx->f[12] = bb_f12;
    }
    // 0x2da644: 0xc0e8592  jal         func_3A1648
    SET_GPR_U32(ctx, 31, 0x2DA64Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &atanf_0x3a1648, 0x3a1648u, 0x2da64cu)) {
        return;
    }
label_2da64c:
    // 0x2da64c: 0x4614c034  c.lt.s      $f24, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2da650: 0x0  nop
    ctx->pc = 0x2da650u;
    // NOP
    // 0x2da654: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x2da654 = (!(ctx->fcr31 & 0x800000));
        // 0x2da658: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x2da654) {
            ctx->pc = 0x2DA694u;
            goto label_2da694;
        }
    }
    ctx->pc = 0x2DA65Cu;
    {
        uint64_t bb_r1 = 0;
        // 0x2da65c: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x2da660: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da664: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2da668: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x2da668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2da66c: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        if (branch_taken_0x2da668) {
            ctx->pc = 0x2DA694u;
            goto label_2da694;
        }
    }
    ctx->pc = 0x2DA670u;
label_2da670:
    {
        uint64_t bb_r1 = 0;
        // 0x2da670: 0x461ba034  c.lt.s      $f20, $f27
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[27])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2da674: 0x3c01bfc9  lui         $at, 0xBFC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49097 << 16)))));
        // 0x2da678: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da67c: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2da680: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2da680 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da680) {
            // 0x2da684: 0x461c6301  sub.s       $f12, $f12, $f28 (Delay Slot)
            ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[28]);
            ctx->pc = 0x2DA69Cu;
            goto label_2da69c;
        }
    }
    ctx->pc = 0x2DA688u;
    {
        uint64_t bb_r1 = 0;
        // 0x2da688: 0x3c013fc9  lui         $at, 0x3FC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16329 << 16)))));
        // 0x2da68c: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da690: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_2da694:
    {
        float bb_f12 = ctx->f[12];
        // 0x2da694: 0x0  nop
        // NOP
        // 0x2da698: 0x461c6301  sub.s       $f12, $f12, $f28
        bb_f12 = FPU_SUB_S(bb_f12, ctx->f[28]);
        ctx->f[12] = bb_f12;
    }
label_2da69c:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2da69c: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x2da6a0: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da6a4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2da6a8: 0x0  nop
        // NOP
        // 0x2da6ac: 0x460c0034  c.lt.s      $f0, $f12
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2da6b0: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2da6b4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2da6b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da6b4) {
            ctx->pc = 0x2DA6D0u;
            goto label_2da6d0;
        }
    }
    ctx->pc = 0x2DA6BCu;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f12 = ctx->f[12];
        // 0x2da6bc: 0x3c0140c9  lui         $at, 0x40C9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16585 << 16)))));
        // 0x2da6c0: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da6c4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2da6c8: 0x0  nop
        // NOP
        // 0x2da6cc: 0x46006301  sub.s       $f12, $f12, $f0
        bb_f12 = FPU_SUB_S(bb_f12, bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[12] = bb_f12;
    }
label_2da6d0:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2da6d0: 0x3c01c049  lui         $at, 0xC049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49225 << 16)))));
        // 0x2da6d4: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da6d8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2da6dc: 0x0  nop
        // NOP
        // 0x2da6e0: 0x46006034  c.lt.s      $f12, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2da6e4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2da6e8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2da6e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da6e8) {
            ctx->pc = 0x2DA704u;
            goto label_2da704;
        }
    }
    ctx->pc = 0x2DA6F0u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f12 = ctx->f[12];
        // 0x2da6f0: 0x3c0140c9  lui         $at, 0x40C9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16585 << 16)))));
        // 0x2da6f4: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da6f8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2da6fc: 0x0  nop
        // NOP
        // 0x2da700: 0x46006300  add.s       $f12, $f12, $f0
        bb_f12 = FPU_ADD_S(bb_f12, bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[12] = bb_f12;
    }
label_2da704:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2da704: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2da708: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x2da70c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        // 0x2da710: 0x460c0034  c.lt.s      $f0, $f12
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2da714: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2da718: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2da718 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da718) {
            // 0x2da71c: 0x46006007  neg.s       $f0, $f12 (Delay Slot)
            ctx->f[0] = FPU_NEG_S(ctx->f[12]);
            ctx->pc = 0x2DA73Cu;
            goto label_2da73c;
        }
    }
    ctx->pc = 0x2DA720u;
    {
        uint64_t bb_r1 = 0;
        // 0x2da720: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2da724: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2da728: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2da728 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da728) {
            // 0x2da72c: 0x46006007  neg.s       $f0, $f12 (Delay Slot)
            ctx->f[0] = FPU_NEG_S(ctx->f[12]);
            ctx->pc = 0x2DA73Cu;
            goto label_2da73c;
        }
    }
    // 0x2da730: 0x460cc834  c.lt.s      $f25, $f12
    ctx->pc = 0x2da730u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[25], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2da734: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2da734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da734) {
            ctx->pc = 0x2DA740u;
            goto label_2da740;
        }
    }
label_2da73c:
    // 0x2da73c: 0x4600c834  c.lt.s      $f25, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[25], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2da740:
    // 0x2da740: 0x0  nop
    ctx->pc = 0x2da740u;
    // NOP
    // 0x2da744: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2da744 = ((ctx->fcr31 & 0x800000));
        // 0x2da748: 0x4600cbc6  mov.s       $f15, $f25 (Delay Slot)
        ctx->f[15] = FPU_MOV_S(ctx->f[25]);
        if (branch_taken_0x2da744) {
            ctx->pc = 0x2DA768u;
            goto label_2da768;
        }
    }
    ctx->pc = 0x2DA74Cu;
    {
        float bb_f0 = 0.0f;
        // 0x2da74c: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2da750: 0x0  nop
        // NOP
        // 0x2da754: 0x460c0034  c.lt.s      $f0, $f12
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2da758: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x2da75c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2da75c = ((ctx->fcr31 & 0x800000));
        // 0x2da760: 0x460063c6  mov.s       $f15, $f12 (Delay Slot)
        ctx->f[15] = FPU_MOV_S(ctx->f[12]);
        if (branch_taken_0x2da75c) {
            ctx->pc = 0x2DA768u;
            goto label_2da768;
        }
    }
    // 0x2da764: 0x460063c7  neg.s       $f15, $f12
    ctx->pc = 0x2da764u;
    ctx->f[15] = FPU_NEG_S(ctx->f[12]);
label_2da768:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f12 = 0.0f;
        // 0x2da768: 0x46017b02  mul.s       $f12, $f15, $f1
        bb_f12 = FPU_MUL_S(ctx->f[15], ctx->f[1]);
        // 0x2da76c: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->f[12] = bb_f12; ctx->pc = 0x2DA76Cu));
        // 0x2da770: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->f[12] = bb_f12; ctx->pc = 0x2DA770u));
        // 0x2da774: 0xc7bc0070  lwc1        $f28, 0x70($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->f[12] = bb_f12; ctx->pc = 0x2DA774u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
        // 0x2da778: 0xe62c0000  swc1        $f12, 0x0($s1)
        { float f = bb_f12; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), bits, ctx->f[12] = bb_f12; ctx->pc = 0x2DA778u); }
        // 0x2da77c: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->f[12] = bb_f12; ctx->pc = 0x2DA77Cu));
        // 0x2da780: 0xc7bb0068  lwc1        $f27, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->f[12] = bb_f12; ctx->pc = 0x2DA780u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
        // 0x2da784: 0xc7ba0060  lwc1        $f26, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->f[12] = bb_f12; ctx->pc = 0x2DA784u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
        // 0x2da788: 0xc7b90058  lwc1        $f25, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->f[12] = bb_f12; ctx->pc = 0x2DA788u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
        // 0x2da78c: 0xc7b80050  lwc1        $f24, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->f[12] = bb_f12; ctx->pc = 0x2DA78Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
        // 0x2da790: 0xc7b70048  lwc1        $f23, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->f[12] = bb_f12; ctx->pc = 0x2DA790u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x2da794: 0xc7b60040  lwc1        $f22, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->f[12] = bb_f12; ctx->pc = 0x2DA794u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x2da798: 0xc7b50038  lwc1        $f21, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[12] = bb_f12; ctx->pc = 0x2DA798u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x2da79c: 0xc7b40030  lwc1        $f20, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->f[12] = bb_f12; ctx->pc = 0x2DA79Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->f[12] = bb_f12;
    }
    // 0x2da7a0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2da7a4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DA7A8u;
}