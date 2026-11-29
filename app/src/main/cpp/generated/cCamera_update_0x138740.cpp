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

// Function: cCamera_update
// Address: 0x138740 - 0x138b78
void cCamera_update_0x138740(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cCamera_update_0x138740");
#endif

    if (__builtin_expect(ctx->pc != 0x138740u, 0)) {
        switch (ctx->pc) {
            case 0x1387dcu: goto label_1387dc;
            case 0x13886cu: goto label_13886c;
            case 0x13888cu: goto label_13888c;
            case 0x1388a0u: goto label_1388a0;
            case 0x1388c8u: goto label_1388c8;
            case 0x1388f0u: goto label_1388f0;
            case 0x138908u: goto label_138908;
            case 0x13895cu: goto label_13895c;
            case 0x138994u: goto label_138994;
            case 0x1389e4u: goto label_1389e4;
            case 0x1389f0u: goto label_1389f0;
            case 0x138a04u: goto label_138a04;
            case 0x138a3cu: goto label_138a3c;
            case 0x138a8cu: goto label_138a8c;
            case 0x138a98u: goto label_138a98;
            case 0x138aacu: goto label_138aac;
            case 0x138ae4u: goto label_138ae4;
            case 0x138b1cu: goto label_138b1c;
            default: break;
        }
    }

    ctx->pc = 0x138740u;

    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        float bb_f12 = 0.0f;
        float bb_f27 = ctx->f[27];
        float bb_f28 = ctx->f[28];
        float bb_f29 = ctx->f[29];
        float bb_f30 = ctx->f[30];
        // 0x138740: 0x27bdfed0  addiu       $sp, $sp, -0x130
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966992)))));
        // 0x138744: 0x7fb000c0  sq          $s0, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x138744u);
        // 0x138748: 0x7fb40080  sq          $s4, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x138748u);
        // 0x13874c: 0x7fb50070  sq          $s5, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13874Cu);
        // 0x138750: 0x80a02d  daddu       $s4, $a0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x138754: 0x7fb60060  sq          $s6, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x138754u);
        // 0x138758: 0x3c15003c  lui         $s5, 0x3C
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)60 << 16));
        // 0x13875c: 0xe7be0120  swc1        $f30, 0x120($sp)
        { float f = bb_f30; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13875Cu); }
        // 0x138760: 0x3c160058  lui         $s6, 0x58
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)88 << 16));
        // 0x138764: 0xe7bd0118  swc1        $f29, 0x118($sp)
        { float f = bb_f29; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 280), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x138764u); }
        // 0x138768: 0xe7bc0110  swc1        $f28, 0x110($sp)
        { float f = bb_f28; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x138768u); }
        // 0x13876c: 0xe7bb0108  swc1        $f27, 0x108($sp)
        { float f = bb_f27; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 264), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13876Cu); }
        // 0x138770: 0x7fb100b0  sq          $s1, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x138770u);
        // 0x138774: 0x7fb200a0  sq          $s2, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x138774u);
        // 0x138778: 0x7fb30090  sq          $s3, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x138778u);
        // 0x13877c: 0xffbf0050  sd          $ra, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13877Cu);
        // 0x138780: 0xe7ba0100  swc1        $f26, 0x100($sp)
        { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x138780u); }
        // 0x138784: 0xe7b900f8  swc1        $f25, 0xF8($sp)
        { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 248), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x138784u); }
        // 0x138788: 0xe7b800f0  swc1        $f24, 0xF0($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x138788u); }
        // 0x13878c: 0xe7b700e8  swc1        $f23, 0xE8($sp)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 232), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13878Cu); }
        // 0x138790: 0xe7b600e0  swc1        $f22, 0xE0($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x138790u); }
        // 0x138794: 0xe7b500d8  swc1        $f21, 0xD8($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 216), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x138794u); }
        // 0x138798: 0xe7b400d0  swc1        $f20, 0xD0($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x138798u); }
        // 0x13879c: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x1387a0: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x1387a4: 0x4481e000  mtc1        $at, $f28
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f28, &bits, sizeof(bits)); }
        // 0x1387a8: 0xc68c0250  lwc1        $f12, 0x250($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 592), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[28] = bb_f28; ctx->pc = 0x1387A8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x1387ac: 0x3c0143b4  lui         $at, 0x43B4
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17332 << 16)))));
        // 0x1387b0: 0x4481d800  mtc1        $at, $f27
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f27, &bits, sizeof(bits)); }
        // 0x1387b4: 0x461c6302  mul.s       $f12, $f12, $f28
        bb_f12 = FPU_MUL_S(bb_f12, bb_f28);
        // 0x1387b8: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x1387bc: 0x4481e800  mtc1        $at, $f29
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f29, &bits, sizeof(bits)); }
        // 0x1387c0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1387c4: 0x4481f000  mtc1        $at, $f30
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f30, &bits, sizeof(bits)); }
        // 0x1387c8: 0x0  nop
        // NOP
        // 0x1387cc: 0x0  nop
        // NOP
        // 0x1387d0: 0x461b6303  div.s       $f12, $f12, $f27
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, bb_f27);
        // 0x1387d4: 0xc0e86ba  jal         func_3A1AE8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x1387DCu))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
        ctx->f[12] = bb_f12;
        ctx->f[27] = bb_f27;
        ctx->f[28] = bb_f28;
        ctx->f[29] = bb_f29;
        ctx->f[30] = bb_f30;
    }
    // 0x1387d8: 0x26900100  addiu       $s0, $s4, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 256));
    if (!runtime->callDirectStatic(rdram, ctx, &tanf_0x3a1ae8, 0x3a1ae8u, 0x1387dcu)) {
        return;
    }
    ctx->pc = 0x1387DCu;
label_1387dc:
    {
        uint64_t bb_r1 = 0;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        float bb_f15 = 0.0f;
        float bb_f18 = 0.0f;
        // 0x1387dc: 0xc6c26b88  lwc1        $f2, 0x6B88($s6)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 27528), ctx->pc = 0x1387DCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1387e0: 0x3c02003c  lui         $v0, 0x3C
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        // 0x1387e4: 0xc6ac1190  lwc1        $f12, 0x1190($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 4496), ctx->f[2] = bb_f2; ctx->pc = 0x1387E4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x1387e8: 0xc4431180  lwc1        $f3, 0x1180($v0)
        { uint32_t bits = FAST_READ32(0x3C1180u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x1387ec: 0x468018e0  cvt.s.w     $f3, $f3
        { int32_t tmp; std::memcpy(&tmp, &bb_f3, sizeof(tmp)); bb_f3 = FPU_CVT_S_W(tmp); }
        // 0x1387f0: 0xc6810250  lwc1        $f1, 0x250($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 592), ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[12] = bb_f12; ctx->pc = 0x1387F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1387f4: 0x46001386  mov.s       $f14, $f2
        ctx->f[14] = FPU_MOV_S(bb_f2);
        // 0x1387f8: 0x0  nop
        // NOP
        // 0x1387fc: 0x0  nop
        // NOP
        // 0x138800: 0x46026303  div.s       $f12, $f12, $f2
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, bb_f2);
        // 0x138804: 0x3c0149f7  lui         $at, 0x49F7
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)18935 << 16)))));
        // 0x138808: 0x3421ff08  ori         $at, $at, 0xFF08
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)65288));
        // 0x13880c: 0x44819000  mtc1        $at, $f18
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f18, &bits, sizeof(bits)); }
        // 0x138810: 0x46010840  add.s       $f1, $f1, $f1
        bb_f1 = FPU_ADD_S(bb_f1, bb_f1);
        // 0x138814: 0x3c014420  lui         $at, 0x4420
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17440 << 16)))));
        // 0x138818: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x13881c: 0x3c014500  lui         $at, 0x4500
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17664 << 16)))));
        // 0x138820: 0x44817800  mtc1        $at, $f15
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f15, &bits, sizeof(bits)); }
        // 0x138824: 0x4600f446  mov.s       $f17, $f30
        ctx->f[17] = FPU_MOV_S(ctx->f[30]);
        // 0x138828: 0x460d1b43  div.s       $f13, $f3, $f13
        bb_f13 = ps2FpuDivide(ctx->fcr31, bb_f3, bb_f13);
        // 0x13882c: 0x3c014416  lui         $at, 0x4416
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17430 << 16)))));
        // 0x138830: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x138834: 0x0  nop
        // NOP
        // 0x138838: 0x0  nop
        // NOP
        // 0x13883c: 0x46019483  div.s       $f18, $f18, $f1
        bb_f18 = ps2FpuDivide(ctx->fcr31, bb_f18, bb_f1);
        // 0x138840: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x138844: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x138848: 0x44819800  mtc1        $at, $f19
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[19], &bits, sizeof(bits)); }
        // 0x13884c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x138850: 0x46007c06  mov.s       $f16, $f15
        ctx->f[16] = FPU_MOV_S(bb_f15);
        // 0x138854: 0x461d6302  mul.s       $f12, $f12, $f29
        bb_f12 = FPU_MUL_S(bb_f12, ctx->f[29]);
        // 0x138858: 0xe7a20000  swc1        $f2, 0x0($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[15] = bb_f15; ctx->f[18] = bb_f18; ctx->pc = 0x138858u); }
        // 0x13885c: 0x0  nop
        // NOP
        // 0x138860: 0x46006303  div.s       $f12, $f12, $f0
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, ctx->f[0]);
        // 0x138864: 0xc0c2a90  jal         func_30AA40
        SET_GPR_U32(ctx, 31, 0x13886Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
        ctx->f[15] = bb_f15;
        ctx->f[18] = bb_f18;
    }
    // 0x138868: 0x46129480  add.s       $f18, $f18, $f18 (Delay Slot)
    ctx->f[18] = FPU_ADD_S(ctx->f[18], ctx->f[18]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0030AA40_0x30aa40, 0x30aa40u, 0x13886cu)) {
        return;
    }
    ctx->pc = 0x13886Cu;
label_13886c:
    {
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x13886c: 0xc6810100  lwc1        $f1, 0x100($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 256), ctx->pc = 0x13886Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x138870: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x138874: 0xc6800114  lwc1        $f0, 0x114($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 276), ctx->f[1] = bb_f1; ctx->pc = 0x138874u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x138878: 0x46000847  neg.s       $f1, $f1
        bb_f1 = FPU_NEG_S(bb_f1);
        // 0x13887c: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        // 0x138880: 0xe6810100  swc1        $f1, 0x100($s4)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 256), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x138880u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x138884: 0xc04e192  jal         func_138648
    SET_GPR_U32(ctx, 31, 0x13888Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138884u;
    // 0x138888: 0xe6800114  swc1        $f0, 0x114($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 276), bits, 0x138888u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCamera_calcViewMatrix_0x138648, 0x138648u, 0x13888cu)) {
        return;
    }
label_13888c:
    // 0x13888c: 0x92820278  lbu         $v0, 0x278($s4)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 20), 632), 0x13888cu));
    // 0x138890: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x138890u;
    {
        const bool branch_taken_0x138890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x138890) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x138890u;
            // 0x138894: 0x92820264  lbu         $v0, 0x264($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 20), 612), 0x138894u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1388B8u;
            goto label_1388b8;
        }
    }
    // 0x138898: 0xc07dfbc  jal         func_1F7EF0
    SET_GPR_U32(ctx, 31, 0x1388A0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138898u;
    // 0x13889c: 0xc68c0274  lwc1        $f12, 0x274($s4) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 20), 628), 0x13889cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Sin_0x1f7ef0, 0x1f7ef0u, 0x1388a0u)) {
        return;
    }
    ctx->pc = 0x1388A0u;
label_1388a0:
    {
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x1388a0: 0xc6810268  lwc1        $f1, 0x268($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 616), ctx->pc = 0x1388A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1388a4: 0xc6820174  lwc1        $f2, 0x174($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 372), ctx->f[1] = bb_f1; ctx->pc = 0x1388A4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1388a8: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, ctx->f[0]);
        // 0x1388ac: 0x46011080  add.s       $f2, $f2, $f1
        bb_f2 = FPU_ADD_S(bb_f2, bb_f1);
        // 0x1388b0: 0xe6820174  swc1        $f2, 0x174($s4)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 372), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1388B0u); }
        // 0x1388b4: 0x92820264  lbu         $v0, 0x264($s4)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 612), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1388B4u));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_1388b8:
    // 0x1388b8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x1388b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1388bc: 0x26910140  addiu       $s1, $s4, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 320));
        if (branch_taken_0x1388b8) {
            ctx->pc = 0x1388E0u;
            goto label_1388e0;
        }
    }
    // 0x1388c0: 0xc07dfbc  jal         func_1F7EF0
    SET_GPR_U32(ctx, 31, 0x1388C8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1388C0u;
    // 0x1388c4: 0xc68c0260  lwc1        $f12, 0x260($s4) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 20), 608), 0x1388c4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Sin_0x1f7ef0, 0x1f7ef0u, 0x1388c8u)) {
        return;
    }
    ctx->pc = 0x1388C8u;
label_1388c8:
    {
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x1388c8: 0xc6810254  lwc1        $f1, 0x254($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 596), ctx->pc = 0x1388C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1388cc: 0xc6820170  lwc1        $f2, 0x170($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 368), ctx->f[1] = bb_f1; ctx->pc = 0x1388CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1388d0: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, ctx->f[0]);
        // 0x1388d4: 0x46011080  add.s       $f2, $f2, $f1
        bb_f2 = FPU_ADD_S(bb_f2, bb_f1);
        // 0x1388d8: 0xe6820170  swc1        $f2, 0x170($s4)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 368), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1388D8u); }
        // 0x1388dc: 0x26910140  addiu       $s1, $s4, 0x140
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r20), 320));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_1388e0:
    // 0x1388e0: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1388e4: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1388e8: 0xc051d52  jal         func_147548
    SET_GPR_U32(ctx, 31, 0x1388F0u);
    // 0x1388ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMultiply_0x147548, 0x147548u, 0x1388f0u)) {
        return;
    }
    ctx->pc = 0x1388F0u;
label_1388f0:
    {
        uint64_t bb_r1 = 0;
        // 0x1388f0: 0x3c014233  lui         $at, 0x4233
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16947 << 16)))));
        // 0x1388f4: 0x34213333  ori         $at, $at, 0x3333
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)13107));
        // 0x1388f8: 0x4481b000  mtc1        $at, $f22
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
        // 0x1388fc: 0x27a40010  addiu       $a0, $sp, 0x10
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        // 0x138900: 0xc051d4a  jal         func_147528
        SET_GPR_U32(ctx, 31, 0x138908u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x138904: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x138908u)) {
        return;
    }
    ctx->pc = 0x138908u;
label_138908:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        float bb_f12 = 0.0f;
        // 0x138908: 0x3c01424c  lui         $at, 0x424C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16972 << 16)))));
        // 0x13890c: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x138910: 0x4481b800  mtc1        $at, $f23
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
        // 0x138914: 0xc68c0250  lwc1        $f12, 0x250($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 592), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x138914u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x138918: 0x26900040  addiu       $s0, $s4, 0x40
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r20), 64));
        // 0x13891c: 0x3c013e4c  lui         $at, 0x3E4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15948 << 16)))));
        // 0x138920: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x138924: 0x4481c000  mtc1        $at, $f24
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
        // 0x138928: 0x26920080  addiu       $s2, $s4, 0x80
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r20), 128));
        // 0x13892c: 0x461c6302  mul.s       $f12, $f12, $f28
        bb_f12 = FPU_MUL_S(bb_f12, ctx->f[28]);
        // 0x138930: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x138934: 0x34210aec  ori         $at, $at, 0xAEC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)2796));
        // 0x138938: 0x4481c800  mtc1        $at, $f25
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
        // 0x13893c: 0x3c01be4c  lui         $at, 0xBE4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48716 << 16)))));
        // 0x138940: 0x3421d58a  ori         $at, $at, 0xD58A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)54666));
        // 0x138944: 0x4481d000  mtc1        $at, $f26
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
        // 0x138948: 0x0  nop
        // NOP
        // 0x13894c: 0x0  nop
        // NOP
        // 0x138950: 0x461b6303  div.s       $f12, $f12, $f27
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, ctx->f[27]);
        // 0x138954: 0xc0e86ba  jal         func_3A1AE8
        SET_GPR_U32(ctx, 31, 0x13895Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[12] = bb_f12;
    }
    // 0x138958: 0x269300c0  addiu       $s3, $s4, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 192));
    if (!runtime->callDirectStatic(rdram, ctx, &tanf_0x3a1ae8, 0x3a1ae8u, 0x13895cu)) {
        return;
    }
    ctx->pc = 0x13895Cu;
label_13895c:
    {
        float bb_f1 = 0.0f;
        float bb_f20 = 0.0f;
        // 0x13895c: 0xc6c16b88  lwc1        $f1, 0x6B88($s6)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 27528), ctx->pc = 0x13895Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x138960: 0xc6b41190  lwc1        $f20, 0x1190($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 4496), ctx->f[1] = bb_f1; ctx->pc = 0x138960u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f20 = f; }
        // 0x138964: 0x0  nop
        // NOP
        // 0x138968: 0x4601a503  div.s       $f20, $f20, $f1
        bb_f20 = ps2FpuDivide(ctx->fcr31, bb_f20, bb_f1);
        // 0x13896c: 0x461da502  mul.s       $f20, $f20, $f29
        bb_f20 = FPU_MUL_S(bb_f20, ctx->f[29]);
        // 0x138970: 0x4600a503  div.s       $f20, $f20, $f0
        bb_f20 = ps2FpuDivide(ctx->fcr31, bb_f20, ctx->f[0]);
        // 0x138974: 0x0  nop
        // NOP
        // 0x138978: 0x0  nop
        // NOP
        // 0x13897c: 0x4614b543  div.s       $f21, $f22, $f20
        ctx->f[21] = ps2FpuDivide(ctx->fcr31, ctx->f[22], bb_f20);
        // 0x138980: 0x0  nop
        // NOP
        // 0x138984: 0x0  nop
        // NOP
        // 0x138988: 0x4614bd03  div.s       $f20, $f23, $f20
        bb_f20 = ps2FpuDivide(ctx->fcr31, ctx->f[23], bb_f20);
        // 0x13898c: 0xc0c2968  jal         func_30A5A0
        SET_GPR_U32(ctx, 31, 0x138994u);
        ctx->f[1] = bb_f1;
        ctx->f[20] = bb_f20;
    }
    // 0x138990: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0UnitMatrix_0x30a5a0, 0x30a5a0u, 0x138994u)) {
        return;
    }
    ctx->pc = 0x138994u;
label_138994:
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        const float bb_f24 = ctx->f[24];
        // 0x138994: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x138998: 0xe6990068  swc1        $f25, 0x68($s4)
        { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 104), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x138998u); }
        // 0x13899c: 0xe69a0078  swc1        $f26, 0x78($s4)
        { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 120), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x13899Cu); }
        // 0x1389a0: 0x27a60010  addiu       $a2, $sp, 0x10
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        // 0x1389a4: 0xe69e006c  swc1        $f30, 0x6C($s4)
        { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 108), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1389A4u); }
        // 0x1389a8: 0x80282d  daddu       $a1, $a0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1389ac: 0x4615ad40  add.s       $f21, $f21, $f21
        bb_f21 = FPU_ADD_S(bb_f21, bb_f21);
        // 0x1389b0: 0xae80007c  sw          $zero, 0x7C($s4)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 124), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[21] = bb_f21; ctx->pc = 0x1389B0u);
        // 0x1389b4: 0x4614a500  add.s       $f20, $f20, $f20
        bb_f20 = FPU_ADD_S(bb_f20, bb_f20);
        // 0x1389b8: 0x0  nop
        // NOP
        // 0x1389bc: 0x0  nop
        // NOP
        // 0x1389c0: 0x4615c543  div.s       $f21, $f24, $f21
        bb_f21 = ps2FpuDivide(ctx->fcr31, bb_f24, bb_f21);
        // 0x1389c4: 0x0  nop
        // NOP
        // 0x1389c8: 0x0  nop
        // NOP
        // 0x1389cc: 0x4614c503  div.s       $f20, $f24, $f20
        bb_f20 = ps2FpuDivide(ctx->fcr31, bb_f24, bb_f20);
        // 0x1389d0: 0x4600ad47  neg.s       $f21, $f21
        bb_f21 = FPU_NEG_S(bb_f21);
        // 0x1389d4: 0x4600a507  neg.s       $f20, $f20
        bb_f20 = FPU_NEG_S(bb_f20);
        // 0x1389d8: 0xe6950054  swc1        $f21, 0x54($s4)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 84), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x1389D8u); }
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
    }
    // 0x1389dc: 0xc0c28b8  jal         func_30A2E0
    SET_GPR_U32(ctx, 31, 0x1389E4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1389DCu;
    // 0x1389e0: 0xe6940040  swc1        $f20, 0x40($s4) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 64), bits, 0x1389e0u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0MulMatrix_0x30a2e0, 0x30a2e0u, 0x1389e4u)) {
        return;
    }
label_1389e4:
    // 0x1389e4: 0x27a40010  addiu       $a0, $sp, 0x10
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1389e8: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x1389F0u);
    // 0x1389ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x1389f0u)) {
        return;
    }
    ctx->pc = 0x1389F0u;
label_1389f0:
    {
        float bb_f12 = 0.0f;
        // 0x1389f0: 0xc68c0250  lwc1        $f12, 0x250($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 592), ctx->pc = 0x1389F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x1389f4: 0x461c6302  mul.s       $f12, $f12, $f28
        bb_f12 = FPU_MUL_S(bb_f12, ctx->f[28]);
        // 0x1389f8: 0x461b6303  div.s       $f12, $f12, $f27
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, ctx->f[27]);
        ctx->f[12] = bb_f12;
    }
    // 0x1389fc: 0xc0e86ba  jal         func_3A1AE8
    SET_GPR_U32(ctx, 31, 0x138A04u);
    if (!runtime->callDirectStatic(rdram, ctx, &tanf_0x3a1ae8, 0x3a1ae8u, 0x138a04u)) {
        return;
    }
    ctx->pc = 0x138A04u;
label_138a04:
    {
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f22 = ctx->f[22];
        float bb_f23 = ctx->f[23];
        // 0x138a04: 0xc6c26b88  lwc1        $f2, 0x6B88($s6)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 27528), ctx->pc = 0x138A04u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x138a08: 0xc6a11190  lwc1        $f1, 0x1190($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 4496), ctx->f[2] = bb_f2; ctx->pc = 0x138A08u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x138a0c: 0x0  nop
        // NOP
        // 0x138a10: 0x46020843  div.s       $f1, $f1, $f2
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f2);
        // 0x138a14: 0x461d0842  mul.s       $f1, $f1, $f29
        bb_f1 = FPU_MUL_S(bb_f1, ctx->f[29]);
        // 0x138a18: 0x46000843  div.s       $f1, $f1, $f0
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, ctx->f[0]);
        // 0x138a1c: 0x0  nop
        // NOP
        // 0x138a20: 0x0  nop
        // NOP
        // 0x138a24: 0x4601b583  div.s       $f22, $f22, $f1
        bb_f22 = ps2FpuDivide(ctx->fcr31, bb_f22, bb_f1);
        // 0x138a28: 0x0  nop
        // NOP
        // 0x138a2c: 0x0  nop
        // NOP
        // 0x138a30: 0x4601bdc3  div.s       $f23, $f23, $f1
        bb_f23 = ps2FpuDivide(ctx->fcr31, bb_f23, bb_f1);
        // 0x138a34: 0xc0c2968  jal         func_30A5A0
        SET_GPR_U32(ctx, 31, 0x138A3Cu);
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[22] = bb_f22;
        ctx->f[23] = bb_f23;
    }
    // 0x138a38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0UnitMatrix_0x30a5a0, 0x30a5a0u, 0x138a3cu)) {
        return;
    }
    ctx->pc = 0x138A3Cu;
label_138a3c:
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        float bb_f22 = ctx->f[22];
        float bb_f23 = ctx->f[23];
        const float bb_f24 = ctx->f[24];
        // 0x138a3c: 0x240202d  daddu       $a0, $s2, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x138a40: 0xe69900a8  swc1        $f25, 0xA8($s4)
        { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 168), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x138A40u); }
        // 0x138a44: 0xe69a00b8  swc1        $f26, 0xB8($s4)
        { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 184), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x138A44u); }
        // 0x138a48: 0x27a60010  addiu       $a2, $sp, 0x10
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        // 0x138a4c: 0xe69e00ac  swc1        $f30, 0xAC($s4)
        { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 172), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x138A4Cu); }
        // 0x138a50: 0x80282d  daddu       $a1, $a0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x138a54: 0x4616b580  add.s       $f22, $f22, $f22
        bb_f22 = FPU_ADD_S(bb_f22, bb_f22);
        // 0x138a58: 0xae8000bc  sw          $zero, 0xBC($s4)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 188), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[22] = bb_f22; ctx->pc = 0x138A58u);
        // 0x138a5c: 0x4617bdc0  add.s       $f23, $f23, $f23
        bb_f23 = FPU_ADD_S(bb_f23, bb_f23);
        // 0x138a60: 0x0  nop
        // NOP
        // 0x138a64: 0x0  nop
        // NOP
        // 0x138a68: 0x4616c583  div.s       $f22, $f24, $f22
        bb_f22 = ps2FpuDivide(ctx->fcr31, bb_f24, bb_f22);
        // 0x138a6c: 0x0  nop
        // NOP
        // 0x138a70: 0x0  nop
        // NOP
        // 0x138a74: 0x4617c5c3  div.s       $f23, $f24, $f23
        bb_f23 = ps2FpuDivide(ctx->fcr31, bb_f24, bb_f23);
        // 0x138a78: 0x4600b587  neg.s       $f22, $f22
        bb_f22 = FPU_NEG_S(bb_f22);
        // 0x138a7c: 0x4600bdc7  neg.s       $f23, $f23
        bb_f23 = FPU_NEG_S(bb_f23);
        // 0x138a80: 0xe6960094  swc1        $f22, 0x94($s4)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 148), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x138A80u); }
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[22] = bb_f22;
        ctx->f[23] = bb_f23;
    }
    // 0x138a84: 0xc0c28b8  jal         func_30A2E0
    SET_GPR_U32(ctx, 31, 0x138A8Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138A84u;
    // 0x138a88: 0xe6970080  swc1        $f23, 0x80($s4) (Delay Slot)
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 128), bits, 0x138a88u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0MulMatrix_0x30a2e0, 0x30a2e0u, 0x138a8cu)) {
        return;
    }
label_138a8c:
    // 0x138a8c: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138a90: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x138A98u);
    // 0x138a94: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x138a98u)) {
        return;
    }
    ctx->pc = 0x138A98u;
label_138a98:
    {
        float bb_f12 = 0.0f;
        // 0x138a98: 0xc68c0250  lwc1        $f12, 0x250($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 592), ctx->pc = 0x138A98u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x138a9c: 0x461c6302  mul.s       $f12, $f12, $f28
        bb_f12 = FPU_MUL_S(bb_f12, ctx->f[28]);
        // 0x138aa0: 0x461b6303  div.s       $f12, $f12, $f27
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, ctx->f[27]);
        ctx->f[12] = bb_f12;
    }
    // 0x138aa4: 0xc0e86ba  jal         func_3A1AE8
    SET_GPR_U32(ctx, 31, 0x138AACu);
    if (!runtime->callDirectStatic(rdram, ctx, &tanf_0x3a1ae8, 0x3a1ae8u, 0x138aacu)) {
        return;
    }
    ctx->pc = 0x138AACu;
label_138aac:
    {
        uint64_t bb_r1 = 0;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f20 = 0.0f;
        // 0x138aac: 0xc6c26b88  lwc1        $f2, 0x6B88($s6)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 27528), ctx->pc = 0x138AACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x138ab0: 0xc6a11190  lwc1        $f1, 0x1190($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 4496), ctx->f[2] = bb_f2; ctx->pc = 0x138AB0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x138ab4: 0x3c014320  lui         $at, 0x4320
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17184 << 16)))));
        // 0x138ab8: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x138abc: 0x0  nop
        // NOP
        // 0x138ac0: 0x0  nop
        // NOP
        // 0x138ac4: 0x46020843  div.s       $f1, $f1, $f2
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f2);
        // 0x138ac8: 0x461d0842  mul.s       $f1, $f1, $f29
        bb_f1 = FPU_MUL_S(bb_f1, ctx->f[29]);
        // 0x138acc: 0x46000843  div.s       $f1, $f1, $f0
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, ctx->f[0]);
        // 0x138ad0: 0x0  nop
        // NOP
        // 0x138ad4: 0x0  nop
        // NOP
        // 0x138ad8: 0x4601a503  div.s       $f20, $f20, $f1
        bb_f20 = ps2FpuDivide(ctx->fcr31, bb_f20, bb_f1);
        // 0x138adc: 0xc0c2968  jal         func_30A5A0
        SET_GPR_U32(ctx, 31, 0x138AE4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[20] = bb_f20;
    }
    // 0x138ae0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0UnitMatrix_0x30a5a0, 0x30a5a0u, 0x138ae4u)) {
        return;
    }
    ctx->pc = 0x138AE4u;
label_138ae4:
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        float bb_f20 = ctx->f[20];
        float bb_f24 = ctx->f[24];
        // 0x138ae4: 0x260202d  daddu       $a0, $s3, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x138ae8: 0xe69900e8  swc1        $f25, 0xE8($s4)
        { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 232), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x138AE8u); }
        // 0x138aec: 0xe69a00f8  swc1        $f26, 0xF8($s4)
        { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 248), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x138AECu); }
        // 0x138af0: 0x80282d  daddu       $a1, $a0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x138af4: 0xe69e00ec  swc1        $f30, 0xEC($s4)
        { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 236), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x138AF4u); }
        // 0x138af8: 0x27a60010  addiu       $a2, $sp, 0x10
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        // 0x138afc: 0xae8000fc  sw          $zero, 0xFC($s4)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 252), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x138AFCu);
        // 0x138b00: 0x4614a500  add.s       $f20, $f20, $f20
        bb_f20 = FPU_ADD_S(bb_f20, bb_f20);
        // 0x138b04: 0x0  nop
        // NOP
        // 0x138b08: 0x4614c603  div.s       $f24, $f24, $f20
        bb_f24 = ps2FpuDivide(ctx->fcr31, bb_f24, bb_f20);
        // 0x138b0c: 0x4600c607  neg.s       $f24, $f24
        bb_f24 = FPU_NEG_S(bb_f24);
        // 0x138b10: 0xe69800d4  swc1        $f24, 0xD4($s4)
        { float f = bb_f24; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 212), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[20] = bb_f20; ctx->f[24] = bb_f24; ctx->pc = 0x138B10u); }
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[20] = bb_f20;
        ctx->f[24] = bb_f24;
    }
    // 0x138b14: 0xc0c28b8  jal         func_30A2E0
    SET_GPR_U32(ctx, 31, 0x138B1Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138B14u;
    // 0x138b18: 0xe69800c0  swc1        $f24, 0xC0($s4) (Delay Slot)
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 192), bits, 0x138b18u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0MulMatrix_0x30a2e0, 0x30a2e0u, 0x138b1cu)) {
        return;
    }
    ctx->pc = 0x138B1Cu;
label_138b1c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x138b1c: 0x7bb000c0  lq          $s0, 0xC0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x138B1Cu));
        // 0x138b20: 0x7bb100b0  lq          $s1, 0xB0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x138B20u));
        // 0x138b24: 0x7bb200a0  lq          $s2, 0xA0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x138B24u));
        // 0x138b28: 0x7bb30090  lq          $s3, 0x90($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x138B28u));
        // 0x138b2c: 0x7bb40080  lq          $s4, 0x80($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x138B2Cu));
        // 0x138b30: 0x7bb50070  lq          $s5, 0x70($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x138B30u));
        // 0x138b34: 0x7bb60060  lq          $s6, 0x60($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x138B34u));
        // 0x138b38: 0xdfbf0050  ld          $ra, 0x50($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x138B38u));
        // 0x138b3c: 0xc7be0120  lwc1        $f30, 0x120($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), ctx->pc = 0x138B3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
        // 0x138b40: 0xc7bd0118  lwc1        $f29, 0x118($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 280), ctx->pc = 0x138B40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
        // 0x138b44: 0xc7bc0110  lwc1        $f28, 0x110($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), ctx->pc = 0x138B44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
        // 0x138b48: 0xc7bb0108  lwc1        $f27, 0x108($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 264), ctx->pc = 0x138B48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
        // 0x138b4c: 0xc7ba0100  lwc1        $f26, 0x100($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x138B4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
        // 0x138b50: 0xc7b900f8  lwc1        $f25, 0xF8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 248), ctx->pc = 0x138B50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
        // 0x138b54: 0xc7b800f0  lwc1        $f24, 0xF0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x138B54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
        // 0x138b58: 0xc7b700e8  lwc1        $f23, 0xE8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 232), ctx->pc = 0x138B58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x138b5c: 0xc7b600e0  lwc1        $f22, 0xE0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x138B5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x138b60: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 216), ctx->pc = 0x138B60u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x138b64: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x138B64u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x138b68: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x138b6c: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138B70u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x138b70: 0x27bd00b0  addiu       $sp, $sp, 0xB0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 176)))));
        // 0x138b74: 0x0  nop
        // NOP
        ctx->pc = 0x138b78u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}