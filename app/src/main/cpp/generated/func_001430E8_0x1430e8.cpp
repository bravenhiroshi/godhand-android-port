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

// Function: func_001430E8
// Address: 0x1430e8 - 0x1434a8
void func_001430E8_0x1430e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001430E8_0x1430e8");
#endif

    if (__builtin_expect(ctx->pc != 0x1430e8u, 0)) {
        switch (ctx->pc) {
            case 0x143134u: goto label_143134;
            case 0x14318cu: goto label_14318c;
            case 0x143210u: goto label_143210;
            case 0x1432b8u: goto label_1432b8;
            case 0x1432dcu: goto label_1432dc;
            case 0x143314u: goto label_143314;
            case 0x143318u: goto label_143318;
            case 0x143328u: goto label_143328;
            case 0x1433dcu: goto label_1433dc;
            case 0x143404u: goto label_143404;
            case 0x14340cu: goto label_14340c;
            case 0x143414u: goto label_143414;
            case 0x143420u: goto label_143420;
            case 0x143460u: goto label_143460;
            default: break;
        }
    }

    ctx->pc = 0x1430e8u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1430e8: 0x27bdfb00  addiu       $sp, $sp, -0x500
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966016)))));
        // 0x1430ec: 0x7fb40480  sq          $s4, 0x480($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1152), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1430ECu);
        // 0x1430f0: 0x80a02d  daddu       $s4, $a0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1430f4: 0x7fb50470  sq          $s5, 0x470($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1136), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1430F4u);
        // 0x1430f8: 0x7fb60460  sq          $s6, 0x460($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1120), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1430F8u);
        // 0x1430fc: 0x26840190  addiu       $a0, $s4, 0x190
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), 400)))));
        // 0x143100: 0x7fb70450  sq          $s7, 0x450($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1104), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x143100u);
        // 0x143104: 0x7fbe0440  sq          $fp, 0x440($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1088), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x143104u);
        // 0x143108: 0xe7b504d8  swc1        $f21, 0x4D8($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1240), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x143108u); }
        // 0x14310c: 0x7fb004c0  sq          $s0, 0x4C0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1216), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14310Cu);
        // 0x143110: 0x7fb104b0  sq          $s1, 0x4B0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1200), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x143110u);
        // 0x143114: 0x7fb204a0  sq          $s2, 0x4A0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1184), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x143114u);
        // 0x143118: 0x7fb30490  sq          $s3, 0x490($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1168), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x143118u);
        // 0x14311c: 0xffbf0430  sd          $ra, 0x430($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1072), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14311Cu);
        // 0x143120: 0xe7b804f0  swc1        $f24, 0x4F0($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1264), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x143120u); }
        // 0x143124: 0xe7b704e8  swc1        $f23, 0x4E8($sp)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1256), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x143124u); }
        // 0x143128: 0xe7b604e0  swc1        $f22, 0x4E0($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1248), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x143128u); }
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x14312c: 0xc0aab0a  jal         func_2AAC28
    SET_GPR_U32(ctx, 31, 0x143134u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14312Cu;
    // 0x143130: 0xe7b404d0  swc1        $f20, 0x4D0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 1232), bits, 0x143130u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_trans_0x2aac28, 0x2aac28u, 0x143134u)) {
        return;
    }
    ctx->pc = 0x143134u;
label_143134:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x143134: 0x3c013deb  lui         $at, 0x3DEB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15851 << 16)))));
        // 0x143138: 0x3421851f  ori         $at, $at, 0x851F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)34079));
        // 0x14313c: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x143140: 0x3c013f5e  lui         $at, 0x3F5E
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16222 << 16)))));
        // 0x143144: 0x3421d480  ori         $at, $at, 0xD480
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)54400));
        // 0x143148: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x14314c: 0x3c02003c  lui         $v0, 0x3C
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        // 0x143150: 0x3c013f7f  lui         $at, 0x3F7F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16255 << 16)))));
        // 0x143154: 0x3421ffef  ori         $at, $at, 0xFFEF
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)65519));
        // 0x143158: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14315c: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x143160: 0x3c013d7b  lui         $at, 0x3D7B
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15739 << 16)))));
        // 0x143164: 0x3421b2ff  ori         $at, $at, 0xB2FF
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)45823));
        // 0x143168: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x14316c: 0x24050021  addiu       $a1, $zero, 0x21
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        // 0x143170: 0x8c442388  lw          $a0, 0x2388($v0)
        SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3C2388u));
        // 0x143174: 0xe7a20024  swc1        $f2, 0x24($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x143174u); }
        // 0x143178: 0xe7a1002c  swc1        $f1, 0x2C($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 44), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x143178u); }
        // 0x14317c: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x14317Cu); }
        // 0x143180: 0xafa30020  sw          $v1, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x143180u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x143184: 0xc0ab38a  jal         func_2ACE28
    SET_GPR_U32(ctx, 31, 0x14318Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143184u;
    // 0x143188: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0), 0x143188u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cIDManager_getTexAddr_2ACE28_0x2ace28, 0x2ace28u, 0x14318cu)) {
        return;
    }
    ctx->pc = 0x14318Cu;
label_14318c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x14318c: 0xafa20420  sw          $v0, 0x420($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1056), static_cast<uint32_t>(bb_r2), ctx->pc = 0x14318Cu);
        // 0x143190: 0x27a30080  addiu       $v1, $sp, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128)))));
        // 0x143194: 0x27a20020  addiu       $v0, $sp, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x143198: 0x3c014238  lui         $at, 0x4238
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16952 << 16)))));
        // 0x14319c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1431a0: 0xafa20428  sw          $v0, 0x428($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1064), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x1431A0u);
        // 0x1431a4: 0x27a70410  addiu       $a3, $sp, 0x410
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 1040));
        // 0x1431a8: 0x3c0143c5  lui         $at, 0x43C5
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17349 << 16)))));
        // 0x1431ac: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1431b0: 0x27a20070  addiu       $v0, $sp, 0x70
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112)))));
        // 0x1431b4: 0xe7a00070  swc1        $f0, 0x70($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1431B4u); }
        // 0x1431b8: 0x27b50090  addiu       $s5, $sp, 0x90
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 144));
        // 0x1431bc: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1431BCu); }
        // 0x1431c0: 0x27b60400  addiu       $s6, $sp, 0x400
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 1024));
        // 0x1431c4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1431c8: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x1431cc: 0x27b702e0  addiu       $s7, $sp, 0x2E0
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 736));
        // 0x1431d0: 0xafa00078  sw          $zero, 0x78($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1431D0u);
        // 0x1431d4: 0x27be0370  addiu       $fp, $sp, 0x370
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 880));
        // 0x1431d8: 0x3c0140a0  lui         $at, 0x40A0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16544 << 16)))));
        // 0x1431dc: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1431e0: 0x2406ffff  addiu       $a2, $zero, -0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1431e4: 0xe442000c  swc1        $f2, 0xC($v0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1431E4u); }
        // 0x1431e8: 0x40482d  daddu       $t1, $v0, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1431ec: 0x3c014220  lui         $at, 0x4220
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16928 << 16)))));
        // 0x1431f0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1431f4: 0x60402d  daddu       $t0, $v1, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1431f8: 0xe7a10080  swc1        $f1, 0x80($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1431F8u); }
        // 0x1431fc: 0x27a400d0  addiu       $a0, $sp, 0xD0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 208));
        // 0x143200: 0xe4600004  swc1        $f0, 0x4($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x143200u); }
        // 0x143204: 0x24050020  addiu       $a1, $zero, 0x20
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x143208: 0xafa00088  sw          $zero, 0x88($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x143208u);
        // 0x14320c: 0xe462000c  swc1        $f2, 0xC($v1)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x14320Cu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_143210:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x143210: 0xf8800000  sqc2        $vf0, 0x0($a0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x143210u);
        // 0x143214: 0x24a5ffff  addiu       $a1, $a1, -0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294967295)))));
        // 0x143218: 0x0  nop
        // NOP
        // 0x14321c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x143220: 0x14a6fffb  bne         $a1, $a2, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x143220 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        // 0x143224: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        if (branch_taken_0x143220) {
            ctx->pc = 0x143210u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143210;
        }
    }
    ctx->pc = 0x143228u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f20 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x143228: 0xc7a00070  lwc1        $f0, 0x70($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x143228u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14322c: 0xc7a10074  lwc1        $f1, 0x74($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), ctx->f[0] = bb_f0; ctx->pc = 0x14322Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x143230: 0xc7a20078  lwc1        $f2, 0x78($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x143230u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x143234: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x143238: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x14323c: 0xe7a000d0  swc1        $f0, 0xD0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->pc = 0x14323Cu); }
        // 0x143240: 0xe7a100d4  swc1        $f1, 0xD4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 212), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->pc = 0x143240u); }
        // 0x143244: 0xe7a200d8  swc1        $f2, 0xD8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 216), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->pc = 0x143244u); }
        // 0x143248: 0xafa002e0  sw          $zero, 0x2E0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 736), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->pc = 0x143248u);
        // 0x14324c: 0xe7b40370  swc1        $f20, 0x370($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 880), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->pc = 0x14324Cu); }
        // 0x143250: 0xd9240000  lqc2        $vf4, 0x0($t1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 9), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->pc = 0x143250u));
        // 0x143254: 0xfba40410  sqc2        $vf4, 0x410($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1040), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x143254u);
        // 0x143258: 0xdba40410  lqc2        $vf4, 0x410($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1040), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x143258u));
        // 0x14325c: 0xd9050000  lqc2        $vf5, 0x0($t0)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 8), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x14325Cu));
        // 0x143260: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VADD(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x143264: 0xfba40410  sqc2        $vf4, 0x410($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1040), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x143264u);
        // 0x143268: 0xd8e40000  lqc2        $vf4, 0x0($a3)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 7), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x143268u));
        // 0x14326c: 0xfba40400  sqc2        $vf4, 0x400($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1024), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14326Cu);
        // 0x143270: 0xc7a20400  lwc1        $f2, 0x400($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1024), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x143270u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x143274: 0x268300e0  addiu       $v1, $s4, 0xE0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), 224)))));
        // 0x143278: 0xc7a10404  lwc1        $f1, 0x404($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1028), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x143278u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x14327c: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x143280: 0xc7a00408  lwc1        $f0, 0x408($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1032), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x143280u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x143284: 0x24449b70  addiu       $a0, $v0, -0x6490
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294941552));
        // 0x143288: 0xafa30424  sw          $v1, 0x424($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1060), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x143288u);
        // 0x14328c: 0x27b000f0  addiu       $s0, $sp, 0xF0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 240));
        // 0x143290: 0xe7a200e0  swc1        $f2, 0xE0($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x143290u); }
        // 0x143294: 0x4600a606  mov.s       $f24, $f20
        ctx->f[24] = FPU_MOV_S(bb_f20);
        // 0x143298: 0xe7a100e4  swc1        $f1, 0xE4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 228), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x143298u); }
        // 0x14329c: 0x24130002  addiu       $s3, $zero, 0x2
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1432a0: 0xe7a000e8  swc1        $f0, 0xE8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 232), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1432A0u); }
        // 0x1432a4: 0x27d20008  addiu       $s2, $fp, 0x8
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        // 0x1432a8: 0xafa002e4  sw          $zero, 0x2E4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 740), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1432A8u);
        // 0x1432ac: 0x26f10008  addiu       $s1, $s7, 0x8
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[20] = bb_f20;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x1432b0: 0xc07e820  jal         func_1FA080
    SET_GPR_U32(ctx, 31, 0x1432B8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1432B0u;
    // 0x1432b4: 0xafa00374  sw          $zero, 0x374($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 884), GPR_U32(ctx, 0), 0x1432b4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getLevelProgress_0x1fa080, 0x1fa080u, 0x1432b8u)) {
        return;
    }
    ctx->pc = 0x1432B8u;
label_1432b8:
    {
        uint64_t bb_r1 = 0;
        float bb_f21 = ctx->f[21];
        // 0x1432b8: 0x3c013f66  lui         $at, 0x3F66
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16230 << 16)))));
        // 0x1432bc: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x1432c0: 0x4481b800  mtc1        $at, $f23
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
        // 0x1432c4: 0x4600ad42  mul.s       $f21, $f21, $f0
        bb_f21 = FPU_MUL_S(bb_f21, ctx->f[0]);
        // 0x1432c8: 0x2a0202d  daddu       $a0, $s5, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1432cc: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1432d0: 0x24060040  addiu       $a2, $zero, 0x40
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[21] = bb_f21;
    }
    // 0x1432d4: 0xc0e94bc  jal         func_3A52F0
    SET_GPR_U32(ctx, 31, 0x1432DCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1432D4u;
    // 0x1432d8: 0xe6800180  swc1        $f0, 0x180($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 384), bits, 0x1432d8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x1432dcu)) {
        return;
    }
    ctx->pc = 0x1432DCu;
label_1432dc:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        const float bb_f20 = ctx->f[20];
        // 0x1432dc: 0x3c0141f8  lui         $at, 0x41F8
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16888 << 16)))));
        // 0x1432e0: 0x4481b000  mtc1        $at, $f22
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
        // 0x1432e4: 0xe7b50408  swc1        $f21, 0x408($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1032), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x1432E4u); }
        // 0x1432e8: 0x2a0202d  daddu       $a0, $s5, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1432ec: 0xe7b40090  swc1        $f20, 0x90($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1432ECu); }
        // 0x1432f0: 0x2c0302d  daddu       $a2, $s6, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1432f4: 0xe7b400a4  swc1        $f20, 0xA4($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 164), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1432F4u); }
        // 0x1432f8: 0x80282d  daddu       $a1, $a0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1432fc: 0xe7b400b8  swc1        $f20, 0xB8($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1432FCu); }
        // 0x143300: 0xe7b400cc  swc1        $f20, 0xCC($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 204), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x143300u); }
        // 0x143304: 0xafa00400  sw          $zero, 0x400($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1024), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x143304u);
        // 0x143308: 0xafa00404  sw          $zero, 0x404($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1028), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x143308u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x14330c: 0xc0c2a1c  jal         func_30A870
    SET_GPR_U32(ctx, 31, 0x143314u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14330Cu;
    // 0x143310: 0xe6d4000c  swc1        $f20, 0xC($s6) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 22), 12), bits, 0x143310u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0RotMatrix_0x30a870, 0x30a870u, 0x143314u)) {
        return;
    }
label_143314:
    // 0x143314: 0x0  nop
    ctx->pc = 0x143314u;
    // NOP
label_143318:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x143318: 0x27a40080  addiu       $a0, $sp, 0x80
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128));
        // 0x14331c: 0x27a50090  addiu       $a1, $sp, 0x90
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 144));
        // 0x143320: 0xc0c28ac  jal         func_30A2B0
        SET_GPR_U32(ctx, 31, 0x143328u);
    }
    // 0x143324: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x143328u)) {
        return;
    }
    ctx->pc = 0x143328u;
label_143328:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x143328: 0xc7a10080  lwc1        $f1, 0x80($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x143328u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x14332c: 0x44931000  mtc1        $s3, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r19); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x143330: 0x0  nop
        // NOP
        // 0x143334: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x143338: 0xc7a00070  lwc1        $f0, 0x70($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x143338u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14333c: 0x26730001  addiu       $s3, $s3, 0x1
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 1)))));
        // 0x143340: 0x46170842  mul.s       $f1, $f1, $f23
        bb_f1 = FPU_MUL_S(bb_f1, ctx->f[23]);
        // 0x143344: 0xc6830180  lwc1        $f3, 0x180($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 384), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x143344u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x143348: 0x46181081  sub.s       $f2, $f2, $f24
        bb_f2 = FPU_SUB_S(bb_f2, ctx->f[24]);
        // 0x14334c: 0x2a620021  slti        $v0, $s3, 0x21
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r19) < (int64_t)(int32_t)33) ? 1 : 0);
        // 0x143350: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x143354: 0x0  nop
        // NOP
        // 0x143358: 0x0  nop
        // NOP
        // 0x14335c: 0x46161083  div.s       $f2, $f2, $f22
        bb_f2 = ps2FpuDivide(ctx->fcr31, bb_f2, ctx->f[22]);
        // 0x143360: 0xe6010000  swc1        $f1, 0x0($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), bits, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x143360u); }
        // 0x143364: 0xc7a00084  lwc1        $f0, 0x84($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x143364u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x143368: 0xc7a10074  lwc1        $f1, 0x74($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x143368u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x14336c: 0x460218c2  mul.s       $f3, $f3, $f2
        bb_f3 = FPU_MUL_S(bb_f3, bb_f2);
        // 0x143370: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x143374: 0xe6000004  swc1        $f0, 0x4($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), bits, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x143374u); }
        // 0x143378: 0xe6230000  swc1        $f3, 0x0($s1)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), bits, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x143378u); }
        // 0x14337c: 0x26100010  addiu       $s0, $s0, 0x10
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 16)))));
        // 0x143380: 0xae400000  sw          $zero, 0x0($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x143380u);
        // 0x143384: 0x26310004  addiu       $s1, $s1, 0x4
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4)))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x143388: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    {
        const bool branch_taken_0x143388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x14338c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        if (branch_taken_0x143388) {
            ctx->pc = 0x143318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143318;
        }
    }
    ctx->pc = 0x143390u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x143390: 0x24031cf0  addiu       $v1, $zero, 0x1CF0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 7408)))));
        // 0x143394: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x143398: 0xafa30000  sw          $v1, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x143398u);
        // 0x14339c: 0x24060005  addiu       $a2, $zero, 0x5
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 5)))));
        // 0x1433a0: 0x8fa30428  lw          $v1, 0x428($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1064), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1433A0u)))));
        // 0x1433a4: 0x3c088080  lui         $t0, 0x8080
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32896 << 16)))));
        // 0x1433a8: 0x8c4b11b0  lw          $t3, 0x11B0($v0)
        SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x3C11B0u));
        // 0x1433ac: 0x27a400d0  addiu       $a0, $sp, 0xD0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 208));
        // 0x1433b0: 0x24020006  addiu       $v0, $zero, 0x6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 6)))));
        // 0x1433b4: 0xafa60018  sw          $a2, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x1433B4u);
        // 0x1433b8: 0x8faa0420  lw          $t2, 0x420($sp)
        SET_GPR_S32(ctx, 10, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1056), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x1433B8u));
        // 0x1433bc: 0x2e0282d  daddu       $a1, $s7, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1433c0: 0xafa30008  sw          $v1, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x1433C0u);
        // 0x1433c4: 0x3c0302d  daddu       $a2, $fp, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1433c8: 0xafa20010  sw          $v0, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x1433C8u);
        // 0x1433cc: 0x24070021  addiu       $a3, $zero, 0x21
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        // 0x1433d0: 0x35088080  ori         $t0, $t0, 0x8080
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 | (uint64_t)(uint16_t)32896));
        // 0x1433d4: 0xc057104  jal         func_15C410
        SET_GPR_U32(ctx, 31, 0x1433DCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x1433d8: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0015C410_0x15c410, 0x15c410u, 0x1433dcu)) {
        return;
    }
label_1433dc:
    // 0x1433dc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1433dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1433e0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1433e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1433e4: 0x3c020057  lui         $v0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x1433e0) {
            ctx->pc = 0x1433F8u;
            goto label_1433f8;
        }
    }
    ctx->pc = 0x1433E8u;
    {
        uint64_t bb_r2 = 0;
        // 0x1433e8: 0x3c020003  lui         $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)3 << 16)))));
        // 0x1433ec: 0x3442001d  ori         $v0, $v0, 0x1D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)29));
        // 0x1433f0: 0xfc6201a0  sd          $v0, 0x1A0($v1)
        WRITE64_PC_EX(ADD32(GPR_U32(ctx, 3), 416), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1433F0u);
        // 0x1433f4: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1433f8:
    // 0x1433f8: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1433fc: 0xc0aab0a  jal         func_2AAC28
    SET_GPR_U32(ctx, 31, 0x143404u);
    // 0x143400: 0x24519b70  addiu       $s1, $v0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_trans_0x2aac28, 0x2aac28u, 0x143404u)) {
        return;
    }
label_143404:
    // 0x143404: 0xc0aab0a  jal         func_2AAC28
    SET_GPR_U32(ctx, 31, 0x14340Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143404u;
    // 0x143408: 0x8fa40424  lw          $a0, 0x424($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 1060), 0x143408u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_trans_0x2aac28, 0x2aac28u, 0x14340cu)) {
        return;
    }
label_14340c:
    // 0x14340c: 0xc07eb1a  jal         func_1FAC68
    SET_GPR_U32(ctx, 31, 0x143414u);
    // 0x143410: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getVital_0x1fac68, 0x1fac68u, 0x143414u)) {
        return;
    }
label_143414:
    // 0x143414: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143418: 0xc07eb20  jal         func_1FAC80
    SET_GPR_U32(ctx, 31, 0x143420u);
    // 0x14341c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getVitalMax_0x1fac80, 0x1fac80u, 0x143420u)) {
        return;
    }
    ctx->pc = 0x143420u;
label_143420:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x143420: 0x44900000  mtc1        $s0, $f0
        { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x143424: 0x0  nop
        // NOP
        // 0x143428: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x14342c: 0x3c013e4c  lui         $at, 0x3E4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15948 << 16)))));
        // 0x143430: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x143434: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x143438: 0x44820800  mtc1        $v0, $f1
        { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14343c: 0x0  nop
        // NOP
        // 0x143440: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x143444: 0x46010003  div.s       $f0, $f0, $f1
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f1);
        // 0x143448: 0x46020034  c.lt.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x14344c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x143450: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x143450u;
    {
        const bool branch_taken_0x143450 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x143454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143450u;
        // 0x143454: 0x7bb004c0  lq          $s0, 0x4C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 1216), 0x143454u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143450) {
            ctx->pc = 0x143464u;
            goto label_143464;
        }
    }
    // 0x143458: 0xc0aab0a  jal         func_2AAC28
    SET_GPR_U32(ctx, 31, 0x143460u);
    // 0x14345c: 0x26840210  addiu       $a0, $s4, 0x210 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 528));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_trans_0x2aac28, 0x2aac28u, 0x143460u)) {
        return;
    }
label_143460:
    // 0x143460: 0x7bb004c0  lq          $s0, 0x4C0($sp)
    ctx->pc = 0x143460u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 1216), 0x143460u));
label_143464:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x143464: 0x7bb104b0  lq          $s1, 0x4B0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1200), ctx->pc = 0x143464u));
        // 0x143468: 0x7bb204a0  lq          $s2, 0x4A0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1184), ctx->pc = 0x143468u));
        // 0x14346c: 0x7bb30490  lq          $s3, 0x490($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1168), ctx->pc = 0x14346Cu));
        // 0x143470: 0x7bb40480  lq          $s4, 0x480($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1152), ctx->pc = 0x143470u));
        // 0x143474: 0x7bb50470  lq          $s5, 0x470($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1136), ctx->pc = 0x143474u));
        // 0x143478: 0x7bb60460  lq          $s6, 0x460($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1120), ctx->pc = 0x143478u));
        // 0x14347c: 0x7bb70450  lq          $s7, 0x450($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1104), ctx->pc = 0x14347Cu));
        // 0x143480: 0x7bbe0440  lq          $fp, 0x440($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1088), ctx->pc = 0x143480u));
        // 0x143484: 0xdfbf0430  ld          $ra, 0x430($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1072), ctx->pc = 0x143484u));
        // 0x143488: 0xc7b804f0  lwc1        $f24, 0x4F0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1264), ctx->pc = 0x143488u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
        // 0x14348c: 0xc7b704e8  lwc1        $f23, 0x4E8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1256), ctx->pc = 0x14348Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x143490: 0xc7b604e0  lwc1        $f22, 0x4E0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1248), ctx->pc = 0x143490u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x143494: 0xc7b504d8  lwc1        $f21, 0x4D8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1240), ctx->pc = 0x143494u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x143498: 0xc7b404d0  lwc1        $f20, 0x4D0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1232), ctx->pc = 0x143498u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x14349c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1434a0: 0x27bd0500  addiu       $sp, $sp, 0x500 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1280));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14349Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1434a4: 0x0  nop
    // NOP
    ctx->pc = 0x1434a8u;
}