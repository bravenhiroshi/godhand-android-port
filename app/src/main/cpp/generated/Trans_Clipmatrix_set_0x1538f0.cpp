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

// Function: Trans_Clipmatrix_set
// Address: 0x1538f0 - 0x153b00
void Trans_Clipmatrix_set_0x1538f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Trans_Clipmatrix_set_0x1538f0");
#endif

    if (__builtin_expect(ctx->pc != 0x1538f0u, 0)) {
        switch (ctx->pc) {
            case 0x153994u: goto label_153994;
            case 0x153a4cu: goto label_153a4c;
            case 0x153a5cu: goto label_153a5c;
            case 0x153a64u: goto label_153a64;
            default: break;
        }
    }

    ctx->pc = 0x1538f0u;

    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f27 = ctx->f[27];
        float bb_f28 = ctx->f[28];
        float bb_f29 = ctx->f[29];
        float bb_f30 = ctx->f[30];
        // 0x1538f0: 0x27bdff50  addiu       $sp, $sp, -0xB0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967120)))));
        // 0x1538f4: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x1538f8: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x1538fc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x153900: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x153900u);
        // 0x153904: 0x3c12005d  lui         $s2, 0x5D
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)93 << 16));
        // 0x153908: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x153908u);
        // 0x15390c: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15390Cu);
        // 0x153910: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x153910u);
        // 0x153914: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x153914u);
        // 0x153918: 0x3c13004a  lui         $s3, 0x4A
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)74 << 16));
        // 0x15391c: 0xe7be00a0  swc1        $f30, 0xA0($sp)
        { float f = bb_f30; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15391Cu); }
        // 0x153920: 0xe7bd0098  swc1        $f29, 0x98($sp)
        { float f = bb_f29; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x153920u); }
        // 0x153924: 0xe7bc0090  swc1        $f28, 0x90($sp)
        { float f = bb_f28; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x153924u); }
        // 0x153928: 0xe7bb0088  swc1        $f27, 0x88($sp)
        { float f = bb_f27; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x153928u); }
        // 0x15392c: 0xe7ba0080  swc1        $f26, 0x80($sp)
        { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15392Cu); }
        // 0x153930: 0xe7b90078  swc1        $f25, 0x78($sp)
        { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x153930u); }
        // 0x153934: 0xe7b80070  swc1        $f24, 0x70($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x153934u); }
        // 0x153938: 0xe7b70068  swc1        $f23, 0x68($sp)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x153938u); }
        // 0x15393c: 0xe7b60060  swc1        $f22, 0x60($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15393Cu); }
        // 0x153940: 0xe7b50058  swc1        $f21, 0x58($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x153940u); }
        // 0x153944: 0xe7b40050  swc1        $f20, 0x50($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x153944u); }
        // 0x153948: 0x8e42aff0  lw          $v0, -0x5010($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5CAFF0u)))));
        // 0x15394c: 0x3c0143b4  lui         $at, 0x43B4
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17332 << 16)))));
        // 0x153950: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x153954: 0xc44c0250  lwc1        $f12, 0x250($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 592), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x153954u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x153958: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x15395c: 0x4481e000  mtc1        $at, $f28
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f28, &bits, sizeof(bits)); }
        // 0x153960: 0x46006302  mul.s       $f12, $f12, $f0
        bb_f12 = FPU_MUL_S(bb_f12, bb_f0);
        // 0x153964: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x153968: 0x4481d800  mtc1        $at, $f27
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f27, &bits, sizeof(bits)); }
        // 0x15396c: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x153970: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x153974: 0x4481f000  mtc1        $at, $f30
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f30, &bits, sizeof(bits)); }
        // 0x153978: 0x3c014500  lui         $at, 0x4500
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17664 << 16)))));
        // 0x15397c: 0x4481e800  mtc1        $at, $f29
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f29, &bits, sizeof(bits)); }
        // 0x153980: 0x0  nop
        // NOP
        // 0x153984: 0x0  nop
        // NOP
        // 0x153988: 0x46016303  div.s       $f12, $f12, $f1
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, bb_f1);
        // 0x15398c: 0xc0e86ba  jal         func_3A1AE8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x153994u))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->f[27] = bb_f27;
        ctx->f[28] = bb_f28;
        ctx->f[29] = bb_f29;
        ctx->f[30] = bb_f30;
    }
    // 0x153990: 0x26716940  addiu       $s1, $s3, 0x6940 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 26944));
    if (!runtime->callDirectStatic(rdram, ctx, &tanf_0x3a1ae8, 0x3a1ae8u, 0x153994u)) {
        return;
    }
    ctx->pc = 0x153994u;
label_153994:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r16 = 0;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f20 = 0.0f;
        float bb_f21 = 0.0f;
        float bb_f22 = 0.0f;
        float bb_f24 = 0.0f;
        float bb_f25 = 0.0f;
        float bb_f26 = 0.0f;
        // 0x153994: 0x3c020058  lui         $v0, 0x58
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
        // 0x153998: 0x3c04003c  lui         $a0, 0x3C
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x15399c: 0xc4566b88  lwc1        $f22, 0x6B88($v0)
        { uint32_t bits = FAST_READ32(0x586B88u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f22 = f; }
        // 0x1539a0: 0x3c03003c  lui         $v1, 0x3C
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
        // 0x1539a4: 0xc4941190  lwc1        $f20, 0x1190($a0)
        { uint32_t bits = FAST_READ32(0x3C1190u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f20 = f; }
        // 0x1539a8: 0xc47a1180  lwc1        $f26, 0x1180($v1)
        { uint32_t bits = FAST_READ32(0x3C1180u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f26 = f; }
        // 0x1539ac: 0x4680d6a0  cvt.s.w     $f26, $f26
        { int32_t tmp; std::memcpy(&tmp, &bb_f26, sizeof(tmp)); bb_f26 = FPU_CVT_S_W(tmp); }
        // 0x1539b0: 0x8e45aff0  lw          $a1, -0x5010($s2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4294946800), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[20] = bb_f20; ctx->f[22] = bb_f22; ctx->f[26] = bb_f26; ctx->pc = 0x1539B0u)))));
        // 0x1539b4: 0x3c10004a  lui         $s0, 0x4A
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)74 << 16)))));
        // 0x1539b8: 0x0  nop
        // NOP
        // 0x1539bc: 0x0  nop
        // NOP
        // 0x1539c0: 0x4616a503  div.s       $f20, $f20, $f22
        bb_f20 = ps2FpuDivide(ctx->fcr31, bb_f20, bb_f22);
        // 0x1539c4: 0x3c0149f7  lui         $at, 0x49F7
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)18935 << 16)))));
        // 0x1539c8: 0x3421ff08  ori         $at, $at, 0xFF08
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)65288));
        // 0x1539cc: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f21, &bits, sizeof(bits)); }
        // 0x1539d0: 0xc4a10250  lwc1        $f1, 0x250($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 592), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[26] = bb_f26; ctx->pc = 0x1539D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1539d4: 0x26106900  addiu       $s0, $s0, 0x6900
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 26880)))));
        // 0x1539d8: 0x3c014420  lui         $at, 0x4420
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17440 << 16)))));
        // 0x1539dc: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x1539e0: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1539e4: 0x46010840  add.s       $f1, $f1, $f1
        bb_f1 = FPU_ADD_S(bb_f1, bb_f1);
        // 0x1539e8: 0x3c01424c  lui         $at, 0x424C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16972 << 16)))));
        // 0x1539ec: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x1539f0: 0x4481c800  mtc1        $at, $f25
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f25, &bits, sizeof(bits)); }
        // 0x1539f4: 0x3c014233  lui         $at, 0x4233
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16947 << 16)))));
        // 0x1539f8: 0x34213333  ori         $at, $at, 0x3333
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)13107));
        // 0x1539fc: 0x4481c000  mtc1        $at, $f24
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f24, &bits, sizeof(bits)); }
        // 0x153a00: 0x0  nop
        // NOP
        // 0x153a04: 0x0  nop
        // NOP
        // 0x153a08: 0x4602d683  div.s       $f26, $f26, $f2
        bb_f26 = ps2FpuDivide(ctx->fcr31, bb_f26, bb_f2);
        // 0x153a0c: 0x24a50040  addiu       $a1, $a1, 0x40
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 64)))));
        // 0x153a10: 0x461ca502  mul.s       $f20, $f20, $f28
        bb_f20 = FPU_MUL_S(bb_f20, ctx->f[28]);
        // 0x153a14: 0x0  nop
        // NOP
        // 0x153a18: 0x0  nop
        // NOP
        // 0x153a1c: 0x4601ad43  div.s       $f21, $f21, $f1
        bb_f21 = ps2FpuDivide(ctx->fcr31, bb_f21, bb_f1);
        // 0x153a20: 0x0  nop
        // NOP
        // 0x153a24: 0x0  nop
        // NOP
        // 0x153a28: 0x4600a503  div.s       $f20, $f20, $f0
        bb_f20 = ps2FpuDivide(ctx->fcr31, bb_f20, ctx->f[0]);
        // 0x153a2c: 0x0  nop
        // NOP
        // 0x153a30: 0x0  nop
        // NOP
        // 0x153a34: 0x4614ce43  div.s       $f25, $f25, $f20
        bb_f25 = ps2FpuDivide(ctx->fcr31, bb_f25, bb_f20);
        // 0x153a38: 0x0  nop
        // NOP
        // 0x153a3c: 0x0  nop
        // NOP
        // 0x153a40: 0x4614c603  div.s       $f24, $f24, $f20
        bb_f24 = ps2FpuDivide(ctx->fcr31, bb_f24, bb_f20);
        // 0x153a44: 0xc0c2952  jal         func_30A548
        SET_GPR_U32(ctx, 31, 0x153A4Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
        ctx->f[22] = bb_f22;
        ctx->f[24] = bb_f24;
        ctx->f[25] = bb_f25;
        ctx->f[26] = bb_f26;
    }
    // 0x153a48: 0x4615ad40  add.s       $f21, $f21, $f21 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[21]);
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0CopyMatrix_0x30a548, 0x30a548u, 0x153a4cu)) {
        return;
    }
label_153a4c:
    // 0x153a4c: 0x4600adc7  neg.s       $f23, $f21
    ctx->f[23] = FPU_NEG_S(ctx->f[21]);
    // 0x153a50: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153a54: 0xc0c28fe  jal         func_30A3F8
    SET_GPR_U32(ctx, 31, 0x153A5Cu);
    // 0x153a58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0InversMatrix_0x30a3f8, 0x30a3f8u, 0x153a5cu)) {
        return;
    }
label_153a5c:
    // 0x153a5c: 0xc0c2968  jal         func_30A5A0
    SET_GPR_U32(ctx, 31, 0x153A64u);
    // 0x153a60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0UnitMatrix_0x30a5a0, 0x30a5a0u, 0x153a64u)) {
        return;
    }
    ctx->pc = 0x153A64u;
label_153a64:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        float bb_f22 = ctx->f[22];
        float bb_f23 = ctx->f[23];
        float bb_f24 = ctx->f[24];
        float bb_f25 = ctx->f[25];
        float bb_f26 = ctx->f[26];
        float bb_f27 = ctx->f[27];
        float bb_f28 = ctx->f[28];
        float bb_f29 = ctx->f[29];
        float bb_f30 = ctx->f[30];
        // 0x153a64: 0x4616a582  mul.s       $f22, $f20, $f22
        bb_f22 = FPU_MUL_S(bb_f20, bb_f22);
        // 0x153a68: 0xe63b003c  swc1        $f27, 0x3C($s1)
        { float f = bb_f27; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 60), bits, ctx->f[22] = bb_f22; ctx->pc = 0x153A68u); }
        // 0x153a6c: 0x461aa502  mul.s       $f20, $f20, $f26
        bb_f20 = FPU_MUL_S(bb_f20, bb_f26);
        // 0x153a70: 0xe63d0034  swc1        $f29, 0x34($s1)
        { float f = bb_f29; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 52), bits, ctx->f[20] = bb_f20; ctx->f[22] = bb_f22; ctx->pc = 0x153A70u); }
        // 0x153a74: 0x461bad40  add.s       $f21, $f21, $f27
        bb_f21 = FPU_ADD_S(bb_f21, bb_f27);
        // 0x153a78: 0xe63d0030  swc1        $f29, 0x30($s1)
        { float f = bb_f29; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 48), bits, ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->pc = 0x153A78u); }
        // 0x153a7c: 0x4618b582  mul.s       $f22, $f22, $f24
        bb_f22 = FPU_MUL_S(bb_f22, bb_f24);
        // 0x153a80: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->pc = 0x153A80u));
        // 0x153a84: 0x4619a502  mul.s       $f20, $f20, $f25
        bb_f20 = FPU_MUL_S(bb_f20, bb_f25);
        // 0x153a88: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->pc = 0x153A88u));
        // 0x153a8c: 0x461bbdc0  add.s       $f23, $f23, $f27
        bb_f23 = FPU_ADD_S(bb_f23, bb_f27);
        // 0x153a90: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x153A90u));
        // 0x153a94: 0x0  nop
        // NOP
        // 0x153a98: 0x0  nop
        // NOP
        // 0x153a9c: 0x461eb583  div.s       $f22, $f22, $f30
        bb_f22 = ps2FpuDivide(ctx->fcr31, bb_f22, bb_f30);
        // 0x153aa0: 0xc7bd0098  lwc1        $f29, 0x98($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x153AA0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f29 = f; }
        // 0x153aa4: 0x0  nop
        // NOP
        // 0x153aa8: 0x0  nop
        // NOP
        // 0x153aac: 0x461ea503  div.s       $f20, $f20, $f30
        bb_f20 = ps2FpuDivide(ctx->fcr31, bb_f20, bb_f30);
        // 0x153ab0: 0xc7bb0088  lwc1        $f27, 0x88($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[29] = bb_f29; ctx->pc = 0x153AB0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f27 = f; }
        // 0x153ab4: 0x461cad42  mul.s       $f21, $f21, $f28
        bb_f21 = FPU_MUL_S(bb_f21, bb_f28);
        // 0x153ab8: 0xc7be00a0  lwc1        $f30, 0xA0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[27] = bb_f27; ctx->f[29] = bb_f29; ctx->pc = 0x153AB8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f30 = f; }
        // 0x153abc: 0x461cbdc2  mul.s       $f23, $f23, $f28
        bb_f23 = FPU_MUL_S(bb_f23, bb_f28);
        // 0x153ac0: 0xc7ba0080  lwc1        $f26, 0x80($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[27] = bb_f27; ctx->f[29] = bb_f29; ctx->f[30] = bb_f30; ctx->pc = 0x153AC0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f26 = f; }
        // 0x153ac4: 0xc7bc0090  lwc1        $f28, 0x90($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[26] = bb_f26; ctx->f[27] = bb_f27; ctx->f[29] = bb_f29; ctx->f[30] = bb_f30; ctx->pc = 0x153AC4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f28 = f; }
        // 0x153ac8: 0xe6350038  swc1        $f21, 0x38($s1)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 56), bits, ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[26] = bb_f26; ctx->f[27] = bb_f27; ctx->f[28] = bb_f28; ctx->f[29] = bb_f29; ctx->f[30] = bb_f30; ctx->pc = 0x153AC8u); }
        // 0x153acc: 0xe6360014  swc1        $f22, 0x14($s1)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 20), bits, ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[26] = bb_f26; ctx->f[27] = bb_f27; ctx->f[28] = bb_f28; ctx->f[29] = bb_f29; ctx->f[30] = bb_f30; ctx->pc = 0x153ACCu); }
        // 0x153ad0: 0xe6746940  swc1        $f20, 0x6940($s3)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 26944), bits, ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[26] = bb_f26; ctx->f[27] = bb_f27; ctx->f[28] = bb_f28; ctx->f[29] = bb_f29; ctx->f[30] = bb_f30; ctx->pc = 0x153AD0u); }
        // 0x153ad4: 0xe6370028  swc1        $f23, 0x28($s1)
        { float f = bb_f23; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 40), bits, ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[26] = bb_f26; ctx->f[27] = bb_f27; ctx->f[28] = bb_f28; ctx->f[29] = bb_f29; ctx->f[30] = bb_f30; ctx->pc = 0x153AD4u); }
        // 0x153ad8: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[26] = bb_f26; ctx->f[27] = bb_f27; ctx->f[28] = bb_f28; ctx->f[29] = bb_f29; ctx->f[30] = bb_f30; ctx->pc = 0x153AD8u));
        // 0x153adc: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[26] = bb_f26; ctx->f[27] = bb_f27; ctx->f[28] = bb_f28; ctx->f[29] = bb_f29; ctx->f[30] = bb_f30; ctx->pc = 0x153ADCu));
        // 0x153ae0: 0xc7b90078  lwc1        $f25, 0x78($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[26] = bb_f26; ctx->f[27] = bb_f27; ctx->f[28] = bb_f28; ctx->f[29] = bb_f29; ctx->f[30] = bb_f30; ctx->pc = 0x153AE0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f25 = f; }
        // 0x153ae4: 0xc7b80070  lwc1        $f24, 0x70($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[25] = bb_f25; ctx->f[26] = bb_f26; ctx->f[27] = bb_f27; ctx->f[28] = bb_f28; ctx->f[29] = bb_f29; ctx->f[30] = bb_f30; ctx->pc = 0x153AE4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f24 = f; }
        // 0x153ae8: 0xc7b70068  lwc1        $f23, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->f[25] = bb_f25; ctx->f[26] = bb_f26; ctx->f[27] = bb_f27; ctx->f[28] = bb_f28; ctx->f[29] = bb_f29; ctx->f[30] = bb_f30; ctx->pc = 0x153AE8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f23 = f; }
        // 0x153aec: 0xc7b60060  lwc1        $f22, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->f[25] = bb_f25; ctx->f[26] = bb_f26; ctx->f[27] = bb_f27; ctx->f[28] = bb_f28; ctx->f[29] = bb_f29; ctx->f[30] = bb_f30; ctx->pc = 0x153AECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f22 = f; }
        // 0x153af0: 0xc7b50058  lwc1        $f21, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->f[25] = bb_f25; ctx->f[26] = bb_f26; ctx->f[27] = bb_f27; ctx->f[28] = bb_f28; ctx->f[29] = bb_f29; ctx->f[30] = bb_f30; ctx->pc = 0x153AF0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f21 = f; }
        // 0x153af4: 0xc7b40050  lwc1        $f20, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->f[25] = bb_f25; ctx->f[26] = bb_f26; ctx->f[27] = bb_f27; ctx->f[28] = bb_f28; ctx->f[29] = bb_f29; ctx->f[30] = bb_f30; ctx->pc = 0x153AF4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f20 = f; }
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
        ctx->f[22] = bb_f22;
        ctx->f[23] = bb_f23;
        ctx->f[24] = bb_f24;
        ctx->f[25] = bb_f25;
        ctx->f[26] = bb_f26;
        ctx->f[27] = bb_f27;
        ctx->f[28] = bb_f28;
        ctx->f[29] = bb_f29;
        ctx->f[30] = bb_f30;
    }
    // 0x153af8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x153afc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153B00u;
}