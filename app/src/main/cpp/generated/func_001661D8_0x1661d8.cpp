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

// Function: func_001661D8
// Address: 0x1661d8 - 0x166540
void func_001661D8_0x1661d8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001661D8_0x1661d8");
#endif

    if (__builtin_expect(ctx->pc != 0x1661d8u, 0)) {
        switch (ctx->pc) {
            case 0x166224u: goto label_166224;
            case 0x16627cu: goto label_16627c;
            case 0x166300u: goto label_166300;
            case 0x1663b0u: goto label_1663b0;
            case 0x1663d4u: goto label_1663d4;
            case 0x16640cu: goto label_16640c;
            case 0x166410u: goto label_166410;
            case 0x166420u: goto label_166420;
            case 0x1664d4u: goto label_1664d4;
            case 0x1664f4u: goto label_1664f4;
            case 0x1664fcu: goto label_1664fc;
            default: break;
        }
    }

    ctx->pc = 0x1661d8u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1661d8: 0x27bdfb00  addiu       $sp, $sp, -0x500
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966016)))));
        // 0x1661dc: 0x7fb40480  sq          $s4, 0x480($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1152), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1661DCu);
        // 0x1661e0: 0x80a02d  daddu       $s4, $a0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1661e4: 0x7fb50470  sq          $s5, 0x470($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1136), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1661E4u);
        // 0x1661e8: 0x7fb60460  sq          $s6, 0x460($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1120), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1661E8u);
        // 0x1661ec: 0x26840230  addiu       $a0, $s4, 0x230
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), 560)))));
        // 0x1661f0: 0x7fb70450  sq          $s7, 0x450($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1104), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1661F0u);
        // 0x1661f4: 0x7fbe0440  sq          $fp, 0x440($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1088), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1661F4u);
        // 0x1661f8: 0xe7b504d8  swc1        $f21, 0x4D8($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1240), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1661F8u); }
        // 0x1661fc: 0x7fb004c0  sq          $s0, 0x4C0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1216), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1661FCu);
        // 0x166200: 0x7fb104b0  sq          $s1, 0x4B0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1200), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x166200u);
        // 0x166204: 0x7fb204a0  sq          $s2, 0x4A0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1184), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x166204u);
        // 0x166208: 0x7fb30490  sq          $s3, 0x490($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1168), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x166208u);
        // 0x16620c: 0xffbf0430  sd          $ra, 0x430($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1072), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16620Cu);
        // 0x166210: 0xe7b804f0  swc1        $f24, 0x4F0($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1264), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x166210u); }
        // 0x166214: 0xe7b704e8  swc1        $f23, 0x4E8($sp)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1256), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x166214u); }
        // 0x166218: 0xe7b604e0  swc1        $f22, 0x4E0($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1248), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x166218u); }
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x16621c: 0xc0aab0a  jal         func_2AAC28
    SET_GPR_U32(ctx, 31, 0x166224u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16621Cu;
    // 0x166220: 0xe7b404d0  swc1        $f20, 0x4D0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 1232), bits, 0x166220u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_trans_0x2aac28, 0x2aac28u, 0x166224u)) {
        return;
    }
    ctx->pc = 0x166224u;
label_166224:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x166224: 0x3c013deb  lui         $at, 0x3DEB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15851 << 16)))));
        // 0x166228: 0x3421851f  ori         $at, $at, 0x851F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)34079));
        // 0x16622c: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x166230: 0x3c013f5e  lui         $at, 0x3F5E
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16222 << 16)))));
        // 0x166234: 0x3421d480  ori         $at, $at, 0xD480
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)54400));
        // 0x166238: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x16623c: 0x3c02003c  lui         $v0, 0x3C
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        // 0x166240: 0x3c013f7f  lui         $at, 0x3F7F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16255 << 16)))));
        // 0x166244: 0x3421ffef  ori         $at, $at, 0xFFEF
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)65519));
        // 0x166248: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x16624c: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x166250: 0x3c013d7b  lui         $at, 0x3D7B
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15739 << 16)))));
        // 0x166254: 0x3421b2ff  ori         $at, $at, 0xB2FF
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)45823));
        // 0x166258: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x16625c: 0x24050021  addiu       $a1, $zero, 0x21
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        // 0x166260: 0x8c442388  lw          $a0, 0x2388($v0)
        SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3C2388u));
        // 0x166264: 0xe7a20024  swc1        $f2, 0x24($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x166264u); }
        // 0x166268: 0xe7a1002c  swc1        $f1, 0x2C($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 44), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x166268u); }
        // 0x16626c: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x16626Cu); }
        // 0x166270: 0xafa30020  sw          $v1, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x166270u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x166274: 0xc0ab38a  jal         func_2ACE28
    SET_GPR_U32(ctx, 31, 0x16627Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166274u;
    // 0x166278: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0), 0x166278u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cIDManager_getTexAddr_2ACE28_0x2ace28, 0x2ace28u, 0x16627cu)) {
        return;
    }
    ctx->pc = 0x16627Cu;
label_16627c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x16627c: 0xafa20420  sw          $v0, 0x420($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1056), static_cast<uint32_t>(bb_r2), ctx->pc = 0x16627Cu);
        // 0x166280: 0x27a30080  addiu       $v1, $sp, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128)))));
        // 0x166284: 0x27a20020  addiu       $v0, $sp, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x166288: 0x3c014238  lui         $at, 0x4238
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16952 << 16)))));
        // 0x16628c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x166290: 0xafa20428  sw          $v0, 0x428($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1064), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x166290u);
        // 0x166294: 0x27a60410  addiu       $a2, $sp, 0x410
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 1040));
        // 0x166298: 0x3c0143a7  lui         $at, 0x43A7
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17319 << 16)))));
        // 0x16629c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1662a0: 0x27a20070  addiu       $v0, $sp, 0x70
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112)))));
        // 0x1662a4: 0xe7a00070  swc1        $f0, 0x70($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1662A4u); }
        // 0x1662a8: 0x40402d  daddu       $t0, $v0, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1662ac: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1662ACu); }
        // 0x1662b0: 0x27b50090  addiu       $s5, $sp, 0x90
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 144));
        // 0x1662b4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1662b8: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x1662bc: 0x27b60400  addiu       $s6, $sp, 0x400
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 1024));
        // 0x1662c0: 0xafa00078  sw          $zero, 0x78($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1662C0u);
        // 0x1662c4: 0x27b702e0  addiu       $s7, $sp, 0x2E0
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 736));
        // 0x1662c8: 0x3c014090  lui         $at, 0x4090
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16528 << 16)))));
        // 0x1662cc: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1662d0: 0x27be0370  addiu       $fp, $sp, 0x370
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 880));
        // 0x1662d4: 0xe442000c  swc1        $f2, 0xC($v0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1662D4u); }
        // 0x1662d8: 0x2405ffff  addiu       $a1, $zero, -0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1662dc: 0x3c01420c  lui         $at, 0x420C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16908 << 16)))));
        // 0x1662e0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1662e4: 0x60382d  daddu       $a3, $v1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1662e8: 0xe7a10080  swc1        $f1, 0x80($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1662E8u); }
        // 0x1662ec: 0x27a400d0  addiu       $a0, $sp, 0xD0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 208));
        // 0x1662f0: 0xe4600004  swc1        $f0, 0x4($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1662F0u); }
        // 0x1662f4: 0x24020020  addiu       $v0, $zero, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 32)))));
        // 0x1662f8: 0xafa00088  sw          $zero, 0x88($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1662F8u);
        // 0x1662fc: 0xe462000c  swc1        $f2, 0xC($v1)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1662FCu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_166300:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x166300: 0xf8800000  sqc2        $vf0, 0x0($a0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x166300u);
        // 0x166304: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x166308: 0x0  nop
        // NOP
        // 0x16630c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x166310: 0x1445fffb  bne         $v0, $a1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x166310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        // 0x166314: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        if (branch_taken_0x166310) {
            ctx->pc = 0x166300u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166300;
        }
    }
    ctx->pc = 0x166318u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f20 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x166318: 0xc7a00070  lwc1        $f0, 0x70($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x166318u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x16631c: 0xc7a10074  lwc1        $f1, 0x74($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), ctx->f[0] = bb_f0; ctx->pc = 0x16631Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x166320: 0xc7a20078  lwc1        $f2, 0x78($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x166320u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x166324: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x166328: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x16632c: 0xe7a000d0  swc1        $f0, 0xD0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->pc = 0x16632Cu); }
        // 0x166330: 0xe7a100d4  swc1        $f1, 0xD4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 212), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->pc = 0x166330u); }
        // 0x166334: 0xe7a200d8  swc1        $f2, 0xD8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 216), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->pc = 0x166334u); }
        // 0x166338: 0xafa002e0  sw          $zero, 0x2E0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 736), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->pc = 0x166338u);
        // 0x16633c: 0xe7b40370  swc1        $f20, 0x370($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 880), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->pc = 0x16633Cu); }
        // 0x166340: 0xd9040000  lqc2        $vf4, 0x0($t0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 8), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->pc = 0x166340u));
        // 0x166344: 0xfba40410  sqc2        $vf4, 0x410($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1040), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x166344u);
        // 0x166348: 0xdba40410  lqc2        $vf4, 0x410($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1040), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x166348u));
        // 0x16634c: 0xd8e50000  lqc2        $vf5, 0x0($a3)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 7), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x16634Cu));
        // 0x166350: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VADD(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x166354: 0xfba40410  sqc2        $vf4, 0x410($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1040), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x166354u);
        // 0x166358: 0xd8c40000  lqc2        $vf4, 0x0($a2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 6), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x166358u));
        // 0x16635c: 0xfba40400  sqc2        $vf4, 0x400($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1024), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x16635Cu);
        // 0x166360: 0xc7a10400  lwc1        $f1, 0x400($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1024), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x166360u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x166364: 0x26830100  addiu       $v1, $s4, 0x100
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 256)))));
        // 0x166368: 0xc7a20404  lwc1        $f2, 0x404($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1028), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x166368u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x16636c: 0x26820180  addiu       $v0, $s4, 0x180
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 384)))));
        // 0x166370: 0xc7a00408  lwc1        $f0, 0x408($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1032), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x166370u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x166374: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x166378: 0xafa3042c  sw          $v1, 0x42C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1068), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x166378u);
        // 0x16637c: 0x24849b70  addiu       $a0, $a0, -0x6490
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294941552)))));
        // 0x166380: 0xafa20424  sw          $v0, 0x424($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1060), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x166380u);
        // 0x166384: 0x27b000f0  addiu       $s0, $sp, 0xF0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 240));
        // 0x166388: 0xe7a100e0  swc1        $f1, 0xE0($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x166388u); }
        // 0x16638c: 0x4600a606  mov.s       $f24, $f20
        ctx->f[24] = FPU_MOV_S(bb_f20);
        // 0x166390: 0xe7a200e4  swc1        $f2, 0xE4($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 228), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x166390u); }
        // 0x166394: 0x24130002  addiu       $s3, $zero, 0x2
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x166398: 0xe7a000e8  swc1        $f0, 0xE8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 232), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x166398u); }
        // 0x16639c: 0x27d20008  addiu       $s2, $fp, 0x8
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        // 0x1663a0: 0xafa002e4  sw          $zero, 0x2E4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 740), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1663A0u);
        // 0x1663a4: 0x26f10008  addiu       $s1, $s7, 0x8
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[20] = bb_f20;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x1663a8: 0xc07e820  jal         func_1FA080
    SET_GPR_U32(ctx, 31, 0x1663B0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1663A8u;
    // 0x1663ac: 0xafa00374  sw          $zero, 0x374($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 884), GPR_U32(ctx, 0), 0x1663acu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getLevelProgress_0x1fa080, 0x1fa080u, 0x1663b0u)) {
        return;
    }
    ctx->pc = 0x1663B0u;
label_1663b0:
    {
        uint64_t bb_r1 = 0;
        float bb_f21 = ctx->f[21];
        // 0x1663b0: 0x3c013f66  lui         $at, 0x3F66
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16230 << 16)))));
        // 0x1663b4: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x1663b8: 0x4481b800  mtc1        $at, $f23
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
        // 0x1663bc: 0x4600ad42  mul.s       $f21, $f21, $f0
        bb_f21 = FPU_MUL_S(bb_f21, ctx->f[0]);
        // 0x1663c0: 0x2a0202d  daddu       $a0, $s5, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1663c4: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1663c8: 0x24060040  addiu       $a2, $zero, 0x40
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[21] = bb_f21;
    }
    // 0x1663cc: 0xc0e94bc  jal         func_3A52F0
    SET_GPR_U32(ctx, 31, 0x1663D4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1663CCu;
    // 0x1663d0: 0xe6800220  swc1        $f0, 0x220($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 544), bits, 0x1663d0u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x1663d4u)) {
        return;
    }
    ctx->pc = 0x1663D4u;
label_1663d4:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        const float bb_f20 = ctx->f[20];
        // 0x1663d4: 0x3c0141f8  lui         $at, 0x41F8
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16888 << 16)))));
        // 0x1663d8: 0x4481b000  mtc1        $at, $f22
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
        // 0x1663dc: 0xe7b50408  swc1        $f21, 0x408($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1032), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x1663DCu); }
        // 0x1663e0: 0x2a0202d  daddu       $a0, $s5, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1663e4: 0xe7b40090  swc1        $f20, 0x90($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1663E4u); }
        // 0x1663e8: 0x2c0302d  daddu       $a2, $s6, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1663ec: 0xe7b400a4  swc1        $f20, 0xA4($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 164), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1663ECu); }
        // 0x1663f0: 0x80282d  daddu       $a1, $a0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1663f4: 0xe7b400b8  swc1        $f20, 0xB8($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1663F4u); }
        // 0x1663f8: 0xe7b400cc  swc1        $f20, 0xCC($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 204), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1663F8u); }
        // 0x1663fc: 0xafa00400  sw          $zero, 0x400($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1024), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1663FCu);
        // 0x166400: 0xafa00404  sw          $zero, 0x404($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1028), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x166400u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x166404: 0xc0c2a1c  jal         func_30A870
    SET_GPR_U32(ctx, 31, 0x16640Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166404u;
    // 0x166408: 0xe6d4000c  swc1        $f20, 0xC($s6) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 22), 12), bits, 0x166408u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0RotMatrix_0x30a870, 0x30a870u, 0x16640cu)) {
        return;
    }
label_16640c:
    // 0x16640c: 0x0  nop
    ctx->pc = 0x16640cu;
    // NOP
label_166410:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x166410: 0x27a40080  addiu       $a0, $sp, 0x80
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128));
        // 0x166414: 0x27a50090  addiu       $a1, $sp, 0x90
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 144));
        // 0x166418: 0xc0c28ac  jal         func_30A2B0
        SET_GPR_U32(ctx, 31, 0x166420u);
    }
    // 0x16641c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x166420u)) {
        return;
    }
    ctx->pc = 0x166420u;
label_166420:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x166420: 0xc7a10080  lwc1        $f1, 0x80($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x166420u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x166424: 0x44931000  mtc1        $s3, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r19); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x166428: 0x0  nop
        // NOP
        // 0x16642c: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x166430: 0xc7a00070  lwc1        $f0, 0x70($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x166430u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x166434: 0x26730001  addiu       $s3, $s3, 0x1
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 1)))));
        // 0x166438: 0x46170842  mul.s       $f1, $f1, $f23
        bb_f1 = FPU_MUL_S(bb_f1, ctx->f[23]);
        // 0x16643c: 0xc6830220  lwc1        $f3, 0x220($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 544), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x16643Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x166440: 0x46181081  sub.s       $f2, $f2, $f24
        bb_f2 = FPU_SUB_S(bb_f2, ctx->f[24]);
        // 0x166444: 0x2a620021  slti        $v0, $s3, 0x21
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r19) < (int64_t)(int32_t)33) ? 1 : 0);
        // 0x166448: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x16644c: 0x0  nop
        // NOP
        // 0x166450: 0x0  nop
        // NOP
        // 0x166454: 0x46161083  div.s       $f2, $f2, $f22
        bb_f2 = ps2FpuDivide(ctx->fcr31, bb_f2, ctx->f[22]);
        // 0x166458: 0xe6010000  swc1        $f1, 0x0($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), bits, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x166458u); }
        // 0x16645c: 0xc7a00084  lwc1        $f0, 0x84($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x16645Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x166460: 0xc7a10074  lwc1        $f1, 0x74($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x166460u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x166464: 0x460218c2  mul.s       $f3, $f3, $f2
        bb_f3 = FPU_MUL_S(bb_f3, bb_f2);
        // 0x166468: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x16646c: 0xe6000004  swc1        $f0, 0x4($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), bits, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x16646Cu); }
        // 0x166470: 0xe6230000  swc1        $f3, 0x0($s1)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), bits, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x166470u); }
        // 0x166474: 0x26100010  addiu       $s0, $s0, 0x10
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 16)))));
        // 0x166478: 0xae400000  sw          $zero, 0x0($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x166478u);
        // 0x16647c: 0x26310004  addiu       $s1, $s1, 0x4
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4)))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x166480: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    {
        const bool branch_taken_0x166480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x166484: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        if (branch_taken_0x166480) {
            ctx->pc = 0x166410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166410;
        }
    }
    ctx->pc = 0x166488u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x166488: 0x24031cf0  addiu       $v1, $zero, 0x1CF0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 7408)))));
        // 0x16648c: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x166490: 0xafa30000  sw          $v1, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x166490u);
        // 0x166494: 0x24060005  addiu       $a2, $zero, 0x5
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 5)))));
        // 0x166498: 0x8fa30428  lw          $v1, 0x428($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1064), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x166498u)))));
        // 0x16649c: 0x3c088080  lui         $t0, 0x8080
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32896 << 16)))));
        // 0x1664a0: 0x8c4b11b0  lw          $t3, 0x11B0($v0)
        SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x3C11B0u));
        // 0x1664a4: 0x27a400d0  addiu       $a0, $sp, 0xD0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 208));
        // 0x1664a8: 0x24020006  addiu       $v0, $zero, 0x6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 6)))));
        // 0x1664ac: 0xafa60018  sw          $a2, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x1664ACu);
        // 0x1664b0: 0x8faa0420  lw          $t2, 0x420($sp)
        SET_GPR_S32(ctx, 10, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1056), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x1664B0u));
        // 0x1664b4: 0x2e0282d  daddu       $a1, $s7, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1664b8: 0xafa30008  sw          $v1, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x1664B8u);
        // 0x1664bc: 0x3c0302d  daddu       $a2, $fp, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1664c0: 0xafa20010  sw          $v0, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x1664C0u);
        // 0x1664c4: 0x24070021  addiu       $a3, $zero, 0x21
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        // 0x1664c8: 0x35088080  ori         $t0, $t0, 0x8080
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 | (uint64_t)(uint16_t)32896));
        // 0x1664cc: 0xc057104  jal         func_15C410
        SET_GPR_U32(ctx, 31, 0x1664D4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x1664d0: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0015C410_0x15c410, 0x15c410u, 0x1664d4u)) {
        return;
    }
label_1664d4:
    // 0x1664d4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1664d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1664d8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1664d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1664d8) {
            ctx->pc = 0x1664ECu;
            goto label_1664ec;
        }
    }
    ctx->pc = 0x1664E0u;
    {
        uint64_t bb_r2 = 0;
        // 0x1664e0: 0x3c020003  lui         $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)3 << 16)))));
        // 0x1664e4: 0x3442001d  ori         $v0, $v0, 0x1D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)29));
        // 0x1664e8: 0xfc6201a0  sd          $v0, 0x1A0($v1)
        WRITE64_PC_EX(ADD32(GPR_U32(ctx, 3), 416), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1664E8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1664ec:
    // 0x1664ec: 0xc0aab0a  jal         func_2AAC28
    SET_GPR_U32(ctx, 31, 0x1664F4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1664ECu;
    // 0x1664f0: 0x8fa4042c  lw          $a0, 0x42C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1068), 0x1664f0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_trans_0x2aac28, 0x2aac28u, 0x1664f4u)) {
        return;
    }
label_1664f4:
    // 0x1664f4: 0xc0aab0a  jal         func_2AAC28
    SET_GPR_U32(ctx, 31, 0x1664FCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1664F4u;
    // 0x1664f8: 0x8fa40424  lw          $a0, 0x424($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1060), 0x1664f8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_trans_0x2aac28, 0x2aac28u, 0x1664fcu)) {
        return;
    }
    ctx->pc = 0x1664FCu;
label_1664fc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1664fc: 0x7bb004c0  lq          $s0, 0x4C0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1216), ctx->pc = 0x1664FCu));
        // 0x166500: 0x7bb104b0  lq          $s1, 0x4B0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1200), ctx->pc = 0x166500u));
        // 0x166504: 0x7bb204a0  lq          $s2, 0x4A0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1184), ctx->pc = 0x166504u));
        // 0x166508: 0x7bb30490  lq          $s3, 0x490($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1168), ctx->pc = 0x166508u));
        // 0x16650c: 0x7bb40480  lq          $s4, 0x480($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1152), ctx->pc = 0x16650Cu));
        // 0x166510: 0x7bb50470  lq          $s5, 0x470($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1136), ctx->pc = 0x166510u));
        // 0x166514: 0x7bb60460  lq          $s6, 0x460($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1120), ctx->pc = 0x166514u));
        // 0x166518: 0x7bb70450  lq          $s7, 0x450($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1104), ctx->pc = 0x166518u));
        // 0x16651c: 0x7bbe0440  lq          $fp, 0x440($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1088), ctx->pc = 0x16651Cu));
        // 0x166520: 0xdfbf0430  ld          $ra, 0x430($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1072), ctx->pc = 0x166520u));
        // 0x166524: 0xc7b804f0  lwc1        $f24, 0x4F0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1264), ctx->pc = 0x166524u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
        // 0x166528: 0xc7b704e8  lwc1        $f23, 0x4E8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1256), ctx->pc = 0x166528u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x16652c: 0xc7b604e0  lwc1        $f22, 0x4E0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1248), ctx->pc = 0x16652Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x166530: 0xc7b504d8  lwc1        $f21, 0x4D8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1240), ctx->pc = 0x166530u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x166534: 0xc7b404d0  lwc1        $f20, 0x4D0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1232), ctx->pc = 0x166534u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x166538: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x16653c: 0x27bd0500  addiu       $sp, $sp, 0x500 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1280));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166540u;
}