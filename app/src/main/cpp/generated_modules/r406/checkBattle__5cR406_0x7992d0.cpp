#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r406_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r406
{
// Function: checkBattle__5cR406
// Address: 0x7992d0 - 0x7998d8
void checkBattle__5cR406_0x7992d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("checkBattle__5cR406_0x7992d0");
#endif

    if (__builtin_expect(ctx->pc != 0x7992d0u, 0)) {
        switch (ctx->pc) {
            case 0x799324u: goto label_799324;
            case 0x799384u: goto label_799384;
            case 0x7993b0u: goto label_7993b0;
            case 0x7993c0u: goto label_7993c0;
            case 0x7993ecu: goto label_7993ec;
            case 0x7993f8u: goto label_7993f8;
            case 0x799408u: goto label_799408;
            case 0x799430u: goto label_799430;
            case 0x79943cu: goto label_79943c;
            case 0x799444u: goto label_799444;
            case 0x799450u: goto label_799450;
            case 0x7994acu: goto label_7994ac;
            case 0x7994e8u: goto label_7994e8;
            case 0x799544u: goto label_799544;
            case 0x799554u: goto label_799554;
            case 0x799560u: goto label_799560;
            case 0x799580u: goto label_799580;
            case 0x7995b0u: goto label_7995b0;
            case 0x7995d8u: goto label_7995d8;
            case 0x799608u: goto label_799608;
            case 0x799618u: goto label_799618;
            case 0x7996b0u: goto label_7996b0;
            case 0x799740u: goto label_799740;
            case 0x7997acu: goto label_7997ac;
            case 0x7997d4u: goto label_7997d4;
            case 0x7997f0u: goto label_7997f0;
            case 0x79980cu: goto label_79980c;
            case 0x799818u: goto label_799818;
            case 0x799824u: goto label_799824;
            case 0x799830u: goto label_799830;
            case 0x79983cu: goto label_79983c;
            case 0x799844u: goto label_799844;
            case 0x799850u: goto label_799850;
            case 0x79987cu: goto label_79987c;
            case 0x799890u: goto label_799890;
            case 0x79989cu: goto label_79989c;
            default: break;
        }
    }


    ctx->pc = 0x7992d0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7992d0: 0x27bdfc70  addiu       $sp, $sp, -0x390
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966384)))));
        // 0x7992d4: 0x3c02005f  lui         $v0, 0x5F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)95 << 16)))));
        // 0x7992d8: 0x7fb10360  sq          $s1, 0x360($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 864), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7992D8u);
        // 0x7992dc: 0x7fb00370  sq          $s0, 0x370($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 880), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7992DCu);
        // 0x7992e0: 0x3c118000  lui         $s1, 0x8000
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32768 << 16));
        // 0x7992e4: 0x7fb20350  sq          $s2, 0x350($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 848), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7992E4u);
        // 0x7992e8: 0x7fb30340  sq          $s3, 0x340($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 832), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7992E8u);
        // 0x7992ec: 0x7fb40330  sq          $s4, 0x330($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 816), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7992ECu);
        // 0x7992f0: 0x7fb50320  sq          $s5, 0x320($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 800), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7992F0u);
        // 0x7992f4: 0x7fb60310  sq          $s6, 0x310($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 784), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7992F4u);
        // 0x7992f8: 0x7fb70300  sq          $s7, 0x300($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 768), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7992F8u);
        // 0x7992fc: 0x7fbe02f0  sq          $fp, 0x2F0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 752), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7992FCu);
        // 0x799300: 0xffbf02e0  sd          $ra, 0x2E0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 736), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799300u);
        // 0x799304: 0xe7b50388  swc1        $f21, 0x388($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 904), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799304u); }
        // 0x799308: 0xe7b40380  swc1        $f20, 0x380($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 896), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799308u); }
        // 0x79930c: 0x8c438658  lw          $v1, -0x79A8($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5E8658u)))));
        // 0x799310: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799310u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x799314: 0x4400036  bltz        $v0, . + 4 + (0x36 << 2)
    {
        const bool branch_taken_0x799314 = (GPR_S64(ctx, 2) < 0);
        // 0x799318: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x799314) {
            ctx->pc = 0x7993F0u;
            goto label_7993f0;
        }
    }
    // 0x79931c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x799324u);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x799324u)) {
        return;
    }
    ctx->pc = 0x799324u;
label_799324:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f21 = 0.0f;
        // 0x799324: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x799328: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f21, &bits, sizeof(bits)); }
        // 0x79932c: 0x3c013f4f  lui         $at, 0x3F4F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16207 << 16)))));
        // 0x799330: 0x34215c29  ori         $at, $at, 0x5C29
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)23593));
        // 0x799334: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x799338: 0x40802d  daddu       $s0, $v0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x79933c: 0x3c0140a0  lui         $at, 0x40A0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16544 << 16)))));
        // 0x799340: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x799344: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799348: 0x3c013f05  lui         $at, 0x3F05
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16133 << 16)))));
        // 0x79934c: 0x34211eb8  ori         $at, $at, 0x1EB8
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)7864));
        // 0x799350: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x799354: 0xe7a20000  swc1        $f2, 0x0($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x799354u); }
        // 0x799358: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x799358u); }
        // 0x79935c: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x79935Cu); }
        // 0x799360: 0xe7b5000c  swc1        $f21, 0xC($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x799360u); }
        // 0x799364: 0x3c01bfc1  lui         $at, 0xBFC1
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49089 << 16)))));
        // 0x799368: 0x342147ae  ori         $at, $at, 0x47AE
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)18350));
        // 0x79936c: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x799370: 0x8e020214  lw          $v0, 0x214($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 532), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x799370u)))));
        // 0x799374: 0x84440070  lh          $a0, 0x70($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 112), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x799374u));
        // 0x799378: 0x8c430074  lw          $v1, 0x74($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 116), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x799378u));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[21] = bb_f21;
    }
    // 0x79937c: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x799384u);
        // 0x799380: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79937Cu, 0x799384u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x799384u;
label_799384:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799384: 0x8e060214  lw          $a2, 0x214($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x799384u)))));
        // 0x799388: 0x27a30010  addiu       $v1, $sp, 0x10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x79938c: 0x60282d  daddu       $a1, $v1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799390: 0x84c40078  lh          $a0, 0x78($a2)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 120), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x799390u));
        // 0x799394: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x799394u);
        // 0x799398: 0xe4740004  swc1        $f20, 0x4($v1)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x799398u); }
        // 0x79939c: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79939Cu);
        // 0x7993a0: 0xe475000c  swc1        $f21, 0xC($v1)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x7993A0u); }
        // 0x7993a4: 0x8cc2007c  lw          $v0, 0x7C($a2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 124), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x7993A4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x7993a8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7993B0u);
        // 0x7993ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x7993A8u, 0x7993B0u, "JALR")) {
            return;
        }
    }
label_7993b0:
    // 0x7993b0: 0x3c020058  lui         $v0, 0x58
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x7993b4: 0x24050017  addiu       $a1, $zero, 0x17
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x7993b8: 0xc0a58dc  jal         func_296370
    SET_GPR_U32(ctx, 31, 0x7993C0u);
    // 0x7993bc: 0x24446af0  addiu       $a0, $v0, 0x6AF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 27376));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEvent_playStartWait_0x296370, 0x296370u, 0x7993C0u)) {
        return;
    }
    ctx->pc = 0x7993C0u;
label_7993c0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x7993c0: 0x3c02005f  lui         $v0, 0x5F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)95 << 16)))));
        // 0x7993c4: 0x3c08003c  lui         $t0, 0x3C
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)60 << 16));
        // 0x7993c8: 0x8c438658  lw          $v1, -0x79A8($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5E8658u)))));
        // 0x7993cc: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7993d0: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7993d4: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7993d8: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7993D8u)))));
        // 0x7993dc: 0x511025  or          $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 17)));
        // 0x7993e0: 0xac620004  sw          $v0, 0x4($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7993E0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7993e4: 0xc0b016c  jal         func_2C05B0
    SET_GPR_U32(ctx, 31, 0x7993ECu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7993E4u;
    // 0x7993e8: 0x8d04264c  lw          $a0, 0x264C($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 9804), 0x7993e8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cSaveManager_setCheckPoint_0x2c05b0, 0x2C05B0u, 0x7993ECu)) {
        return;
    }
label_7993ec:
    // 0x7993ec: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7993f0:
    // 0x7993f0: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x7993F8u);
    // 0x7993f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::displayScrollLayer_0x2db2b0, 0x2DB2B0u, 0x7993F8u)) {
        return;
    }
    ctx->pc = 0x7993F8u;
label_7993f8:
    {
        uint64_t bb_r16 = 0;
        // 0x7993f8: 0x3c100060  lui         $s0, 0x60
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x7993fc: 0x2604ee00  addiu       $a0, $s0, -0x1200
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294962688));
        // 0x799400: 0xc0b42ae  jal         func_2D0AB8
        SET_GPR_U32(ctx, 31, 0x799408u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x799404: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SetBgmState_0x2d0ab8, 0x2D0AB8u, 0x799408u)) {
        return;
    }
label_799408:
    // 0x799408: 0xa3a00000  sb          $zero, 0x0($sp)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0), 0x799408u);
    // 0x79940c: 0x3c14003c  lui         $s4, 0x3C
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)60 << 16));
    // 0x799410: 0x3c120074  lui         $s2, 0x74
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)116 << 16));
    // 0x799414: 0x3c15005d  lui         $s5, 0x5D
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)93 << 16));
    // 0x799418: 0x3c1e003c  lui         $fp, 0x3C
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)60 << 16));
    // 0x79941c: 0x3c170075  lui         $s7, 0x75
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)117 << 16));
    // 0x799420: 0x3c13007a  lui         $s3, 0x7A
    ctx->pc = 0x799420u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)122 << 16));
    // 0x799424: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x799424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x799428: 0x3c16007a  lui         $s6, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)122 << 16));
        if (branch_taken_0x799424) {
            ctx->pc = 0x79943Cu;
            goto label_79943c;
        }
    }
    // 0x79942c: 0x0  nop
    // NOP
label_799430:
    // 0x799430: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799434: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79943Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799434u;
    // 0x799438: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799438u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79943Cu)) {
        return;
    }
label_79943c:
    // 0x79943c: 0xc0a5772  jal         func_295DC8
    SET_GPR_U32(ctx, 31, 0x799444u);
    // 0x799440: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_GetVital_0x295dc8, 0x295DC8u, 0x799444u)) {
        return;
    }
label_799444:
    // 0x799444: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799448: 0xc0a5780  jal         func_295E00
    SET_GPR_U32(ctx, 31, 0x799450u);
    // 0x79944c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_GetVitalMax_0x295e00, 0x295E00u, 0x799450u)) {
        return;
    }
    ctx->pc = 0x799450u;
label_799450:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x799450: 0x21fc2  srl         $v1, $v0, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x799454: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x799458: 0x31843  sra         $v1, $v1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 1)))));
        // 0x79945c: 0x70182a  slt         $v1, $v1, $s0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799460: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x799460u;
    {
        const bool branch_taken_0x799460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x799464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799460u;
        // 0x799464: 0x8e822f84  lw          $v0, 0x2F84($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 12164), 0x799464u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799460) {
            ctx->pc = 0x799430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799430;
        }
    }
    ctx->pc = 0x799468u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r17 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x799468: 0x26467a84  addiu       $a2, $s2, 0x7A84
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 31364)))));
        // 0x79946c: 0x3c030040  lui         $v1, 0x40
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64 << 16)))));
        // 0x799470: 0x8cc5fff4  lw          $a1, -0xC($a2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 4294967284), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x799470u)))));
        // 0x799474: 0x3c020010  lui         $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16 << 16)))));
        // 0x799478: 0x8e447a84  lw          $a0, 0x7A84($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 31364), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x799478u)))));
        // 0x79947c: 0x3c114000  lui         $s1, 0x4000
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x799480: 0xa32825  or          $a1, $a1, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | bb_r3));
        // 0x799484: 0x24d0fa1c  addiu       $s0, $a2, -0x5E4
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294965788));
        // 0x799488: 0xa22825  or          $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | bb_r2));
        // 0x79948c: 0x26a3ac90  addiu       $v1, $s5, -0x5370
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 21), 4294945936)))));
        // 0x799490: 0x912025  or          $a0, $a0, $s1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | bb_r17));
        // 0x799494: 0x2402005a  addiu       $v0, $zero, 0x5A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 90)))));
        // 0x799498: 0xa46201b0  sh          $v0, 0x1B0($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 432), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x799498u);
        // 0x79949c: 0x34840040  ori         $a0, $a0, 0x40
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)64));
        // 0x7994a0: 0xae447a84  sw          $a0, 0x7A84($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 31364), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x7994A0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x7994a4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x7994ACu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7994A4u;
    // 0x7994a8: 0xacc5fff4  sw          $a1, -0xC($a2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 6), 4294967284), GPR_U32(ctx, 5), 0x7994a8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x7994ACu)) {
        return;
    }
    ctx->pc = 0x7994ACu;
label_7994ac:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x7994ac: 0x3c0142b4  lui         $at, 0x42B4
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17076 << 16)))));
        // 0x7994b0: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x7994b4: 0x3c040002  lui         $a0, 0x2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2 << 16)))));
        // 0x7994b8: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x7994bc: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x7994c0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x7994c4: 0x2405004b  addiu       $a1, $zero, 0x4B
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        // 0x7994c8: 0xe441054c  swc1        $f1, 0x54C($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1356), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7994C8u); }
        // 0x7994cc: 0xe6000574  swc1        $f0, 0x574($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1396), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7994CCu); }
        // 0x7994d0: 0x8e427a84  lw          $v0, 0x7A84($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 31364), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7994D0u)))));
        // 0x7994d4: 0x8e832f84  lw          $v1, 0x2F84($s4)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 12164), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7994D4u));
        // 0x7994d8: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x7994dc: 0xae427a84  sw          $v0, 0x7A84($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 31364), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7994DCu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x7994e0: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x7994E8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7994E0u;
    // 0x7994e4: 0x8c640020  lw          $a0, 0x20($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 32), 0x7994e4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x7994E8u)) {
        return;
    }
    ctx->pc = 0x7994E8u;
label_7994e8:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        // 0x7994e8: 0x8e437a84  lw          $v1, 0x7A84($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 31364), ctx->pc = 0x7994E8u)))));
        // 0x7994ec: 0x3c02fffd  lui         $v0, 0xFFFD
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65533 << 16)))));
        // 0x7994f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x7994f4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x7994f8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x7994fc: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x799500: 0x3c06dfff  lui         $a2, 0xDFFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)57343 << 16)))));
        // 0x799504: 0x3c02005f  lui         $v0, 0x5F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)95 << 16)))));
        // 0x799508: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)65535));
        // 0x79950c: 0x8c478658  lw          $a3, -0x79A8($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5E8658u)))));
        // 0x799510: 0x24050018  addiu       $a1, $zero, 0x18
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        // 0x799514: 0xe6000574  swc1        $f0, 0x574($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1396), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->pc = 0x799514u); }
        // 0x799518: 0x3c020058  lui         $v0, 0x58
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x79951c: 0xae437a84  sw          $v1, 0x7A84($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 31364), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->pc = 0x79951Cu);
        // 0x799520: 0x24446af0  addiu       $a0, $v0, 0x6AF0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 27376));
        // 0x799524: 0x8ce20004  lw          $v0, 0x4($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->pc = 0x799524u)))));
        // 0x799528: 0x511025  or          $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 17)));
        // 0x79952c: 0xace20004  sw          $v0, 0x4($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->pc = 0x79952Cu);
        // 0x799530: 0x8fc3d6e8  lw          $v1, -0x2918($fp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 30), 4294956776), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->pc = 0x799530u)))));
        // 0x799534: 0x8c621e60  lw          $v0, 0x1E60($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 7776), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->pc = 0x799534u)))));
        // 0x799538: 0x461024  and         $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r6));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        ctx->f[0] = bb_f0;
    }
    // 0x79953c: 0xc0a58dc  jal         func_296370
    SET_GPR_U32(ctx, 31, 0x799544u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79953Cu;
    // 0x799540: 0xac621e60  sw          $v0, 0x1E60($v1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 7776), GPR_U32(ctx, 2), 0x799540u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cEvent_playStartWait_0x296370, 0x296370u, 0x799544u)) {
        return;
    }
label_799544:
    // 0x799544: 0x3c020060  lui         $v0, 0x60
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x799548: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79954c: 0xc0b42ae  jal         func_2D0AB8
    SET_GPR_U32(ctx, 31, 0x799554u);
    // 0x799550: 0x2444ee00  addiu       $a0, $v0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SetBgmState_0x2d0ab8, 0x2D0AB8u, 0x799554u)) {
        return;
    }
label_799554:
    // 0x799554: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799558: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x799560u);
    // 0x79955c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &::displayScrollLayer_0x2db2b0, 0x2DB2B0u, 0x799560u)) {
        return;
    }
    ctx->pc = 0x799560u;
label_799560:
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x799560: 0x82629bb0  lb          $v0, -0x6450($s3)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4294941616), ctx->pc = 0x799560u));
        // 0x799564: 0x26e84c38  addiu       $t0, $s7, 0x4C38
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), 19512));
        // 0x799568: 0x26639bb0  addiu       $v1, $s3, -0x6450
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 4294941616));
        // 0x79956c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x799570: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x799570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799574: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799570) {
            ctx->pc = 0x7995A8u;
            goto label_7995a8;
        }
    }
    ctx->pc = 0x799578u;
    {
        uint64_t bb_r6 = 0;
        // 0x799578: 0x60302d  daddu       $a2, $v1, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x79957c: 0x80c20000  lb          $v0, 0x0($a2)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79957Cu));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_799580:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x799580: 0x720c0  sll         $a0, $a3, 3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 3)))));
        // 0x799584: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x799588: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x79958c: 0x821014  dsllv       $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (static_cast<uint32_t>(bb_r4) & 0x3F)));
        // 0x799590: 0x28e30008  slti        $v1, $a3, 0x8
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x799594: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x799594 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x799598: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        if (branch_taken_0x799594) {
            ctx->pc = 0x7995A8u;
            goto label_7995a8;
        }
    }
    // 0x79959c: 0x80c20000  lb          $v0, 0x0($a2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x79959cu));
    // 0x7995a0: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7995a0u;
    {
        const bool branch_taken_0x7995a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7995a0) {
            ctx->pc = 0x7995A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7995A0u;
            // 0x7995a4: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x7995a4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x799580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799580;
        }
    }
label_7995a8:
    // 0x7995a8: 0xc0b1508  jal         func_2C5420
    SET_GPR_U32(ctx, 31, 0x7995B0u);
    // 0x7995ac: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScrArray_SearchScroll_0x2c5420, 0x2C5420u, 0x7995B0u)) {
        return;
    }
    ctx->pc = 0x7995B0u;
label_7995b0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x7995b0: 0x40a82d  daddu       $s5, $v0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7995b4: 0x26e84c38  addiu       $t0, $s7, 0x4C38
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), 19512));
        // 0x7995b8: 0x82c29bb8  lb          $v0, -0x6448($s6)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 4294941624), ctx->pc = 0x7995B8u)))));
        // 0x7995bc: 0x26c39bb8  addiu       $v1, $s6, -0x6448
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r22), 4294941624));
        // 0x7995c0: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7995c4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x7995c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7995c8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7995c4) {
            ctx->pc = 0x799600u;
            goto label_799600;
        }
    }
    ctx->pc = 0x7995CCu;
    {
        uint64_t bb_r6 = 0;
        // 0x7995cc: 0x60302d  daddu       $a2, $v1, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7995d0: 0x80c20000  lb          $v0, 0x0($a2)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x7995D0u));
        // 0x7995d4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_7995d8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x7995d8: 0x720c0  sll         $a0, $a3, 3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 3)))));
        // 0x7995dc: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x7995e0: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x7995e4: 0x821014  dsllv       $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (static_cast<uint32_t>(bb_r4) & 0x3F)));
        // 0x7995e8: 0x28e30008  slti        $v1, $a3, 0x8
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x7995ec: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7995ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x7995f0: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        if (branch_taken_0x7995ec) {
            ctx->pc = 0x799600u;
            goto label_799600;
        }
    }
    // 0x7995f4: 0x80c20000  lb          $v0, 0x0($a2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x7995f4u));
    // 0x7995f8: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7995f8u;
    {
        const bool branch_taken_0x7995f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7995f8) {
            ctx->pc = 0x7995FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7995F8u;
            // 0x7995fc: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x7995fcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7995D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7995d8;
        }
    }
label_799600:
    // 0x799600: 0xc0b1508  jal         func_2C5420
    SET_GPR_U32(ctx, 31, 0x799608u);
    // 0x799604: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScrArray_SearchScroll_0x2c5420, 0x2C5420u, 0x799608u)) {
        return;
    }
label_799608:
    // 0x799608: 0x40982d  daddu       $s3, $v0, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79960c: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799610: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x799618u);
    // 0x799614: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::displayScrollLayer_0x2db2b0, 0x2DB2B0u, 0x799618u)) {
        return;
    }
    ctx->pc = 0x799618u;
label_799618:
    // 0x799618: 0x12a00092  beqz        $s5, . + 4 + (0x92 << 2)
    {
        const bool branch_taken_0x799618 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        // 0x79961c: 0x3c02005d  lui         $v0, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
        if (branch_taken_0x799618) {
            ctx->pc = 0x799864u;
            goto label_799864;
        }
    }
    ctx->pc = 0x799620u;
    // 0x799620: 0x12600091  beqz        $s3, . + 4 + (0x91 << 2)
    {
        const bool branch_taken_0x799620 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        // 0x799624: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799620) {
            ctx->pc = 0x799868u;
            goto label_799868;
        }
    }
    ctx->pc = 0x799628u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799628: 0xfba00070  sqc2        $vf0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x799628u);
        // 0x79962c: 0xfba00080  sqc2        $vf0, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79962Cu);
        // 0x799630: 0xfba00090  sqc2        $vf0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x799630u);
        // 0x799634: 0xfba000a0  sqc2        $vf0, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x799634u);
        // 0x799638: 0xfba000b0  sqc2        $vf0, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x799638u);
        // 0x79963c: 0xfba000c0  sqc2        $vf0, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79963Cu);
        // 0x799640: 0xfba000d0  sqc2        $vf0, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x799640u);
        // 0x799644: 0xfba000e0  sqc2        $vf0, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x799644u);
        // 0x799648: 0xfba000f0  sqc2        $vf0, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x799648u);
        // 0x79964c: 0xfba00100  sqc2        $vf0, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79964Cu);
        // 0x799650: 0xfba00110  sqc2        $vf0, 0x110($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x799650u);
        // 0x799654: 0xfba00120  sqc2        $vf0, 0x120($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x799654u);
        // 0x799658: 0xfba00130  sqc2        $vf0, 0x130($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x799658u);
        // 0x79965c: 0xfba00140  sqc2        $vf0, 0x140($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79965Cu);
        // 0x799660: 0xa3a00020  sb          $zero, 0x20($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x799660u);
        // 0x799664: 0x27b00010  addiu       $s0, $sp, 0x10
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x799668: 0xa3a00021  sb          $zero, 0x21($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 33), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x799668u);
        // 0x79966c: 0x27a5018c  addiu       $a1, $sp, 0x18C
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 396));
        // 0x799670: 0xa3a00022  sb          $zero, 0x22($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 34), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x799670u);
        // 0x799674: 0x27b20020  addiu       $s2, $sp, 0x20
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x799678: 0xafa00024  sw          $zero, 0x24($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), GPR_U32(ctx, 0), ctx->pc = 0x799678u);
        // 0x79967c: 0x27b10180  addiu       $s1, $sp, 0x180
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 384));
        // 0x799680: 0xafa00028  sw          $zero, 0x28($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U32(ctx, 0), ctx->pc = 0x799680u);
        // 0x799684: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799688: 0xafa00050  sw          $zero, 0x50($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U32(ctx, 0), ctx->pc = 0x799688u);
        // 0x79968c: 0x27a3002c  addiu       $v1, $sp, 0x2C
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 44));
        // 0x799690: 0xafa00054  sw          $zero, 0x54($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), GPR_U32(ctx, 0), ctx->pc = 0x799690u);
        // 0x799694: 0xafa00058  sw          $zero, 0x58($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), GPR_U32(ctx, 0), ctx->pc = 0x799694u);
        // 0x799698: 0xafa0005c  sw          $zero, 0x5C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 92), GPR_U32(ctx, 0), ctx->pc = 0x799698u);
        // 0x79969c: 0xafa00150  sw          $zero, 0x150($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), GPR_U32(ctx, 0), ctx->pc = 0x79969Cu);
        // 0x7996a0: 0xafa00154  sw          $zero, 0x154($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 340), GPR_U32(ctx, 0), ctx->pc = 0x7996A0u);
        // 0x7996a4: 0xafa00158  sw          $zero, 0x158($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 344), GPR_U32(ctx, 0), ctx->pc = 0x7996A4u);
        // 0x7996a8: 0xafa0015c  sw          $zero, 0x15C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 348), GPR_U32(ctx, 0), ctx->pc = 0x7996A8u);
        // 0x7996ac: 0x0  nop
        // NOP
    }
label_7996b0:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x7996b0: 0xac600000  sw          $zero, 0x0($v1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), ctx->pc = 0x7996B0u);
        // 0x7996b4: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x7996b8: 0x2c820008  sltiu       $v0, $a0, 0x8
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        // 0x7996bc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7996c0: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x7996c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7996c4: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        if (branch_taken_0x7996c0) {
            ctx->pc = 0x7996B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7996b0;
        }
    }
    ctx->pc = 0x7996C8u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7996c8: 0xfba001d0  sqc2        $vf0, 0x1D0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 464), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7996C8u);
        // 0x7996cc: 0xfba001e0  sqc2        $vf0, 0x1E0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 480), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7996CCu);
        // 0x7996d0: 0xfba001f0  sqc2        $vf0, 0x1F0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 496), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7996D0u);
        // 0x7996d4: 0xfba00200  sqc2        $vf0, 0x200($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 512), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7996D4u);
        // 0x7996d8: 0xfba00210  sqc2        $vf0, 0x210($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 528), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7996D8u);
        // 0x7996dc: 0xfba00220  sqc2        $vf0, 0x220($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 544), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7996DCu);
        // 0x7996e0: 0xfba00230  sqc2        $vf0, 0x230($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 560), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7996E0u);
        // 0x7996e4: 0xfba00240  sqc2        $vf0, 0x240($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 576), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7996E4u);
        // 0x7996e8: 0xfba00250  sqc2        $vf0, 0x250($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 592), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7996E8u);
        // 0x7996ec: 0xfba00260  sqc2        $vf0, 0x260($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 608), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7996ECu);
        // 0x7996f0: 0xfba00270  sqc2        $vf0, 0x270($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 624), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7996F0u);
        // 0x7996f4: 0xfba00280  sqc2        $vf0, 0x280($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 640), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7996F4u);
        // 0x7996f8: 0xfba00290  sqc2        $vf0, 0x290($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 656), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7996F8u);
        // 0x7996fc: 0xfba002a0  sqc2        $vf0, 0x2A0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 672), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7996FCu);
        // 0x799700: 0xa3a00180  sb          $zero, 0x180($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x799700u);
        // 0x799704: 0xa0182d  daddu       $v1, $a1, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799708: 0xa3a00181  sb          $zero, 0x181($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 385), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x799708u);
        // 0x79970c: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799710: 0xa3a00182  sb          $zero, 0x182($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 386), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x799710u);
        // 0x799714: 0xafa00184  sw          $zero, 0x184($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 388), GPR_U32(ctx, 0), ctx->pc = 0x799714u);
        // 0x799718: 0xafa00188  sw          $zero, 0x188($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 392), GPR_U32(ctx, 0), ctx->pc = 0x799718u);
        // 0x79971c: 0xafa001b0  sw          $zero, 0x1B0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 432), GPR_U32(ctx, 0), ctx->pc = 0x79971Cu);
        // 0x799720: 0xafa001b4  sw          $zero, 0x1B4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 436), GPR_U32(ctx, 0), ctx->pc = 0x799720u);
        // 0x799724: 0xafa001b8  sw          $zero, 0x1B8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 440), GPR_U32(ctx, 0), ctx->pc = 0x799724u);
        // 0x799728: 0xafa001bc  sw          $zero, 0x1BC($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 444), GPR_U32(ctx, 0), ctx->pc = 0x799728u);
        // 0x79972c: 0xafa002b0  sw          $zero, 0x2B0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 688), GPR_U32(ctx, 0), ctx->pc = 0x79972Cu);
        // 0x799730: 0xafa002b4  sw          $zero, 0x2B4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 692), GPR_U32(ctx, 0), ctx->pc = 0x799730u);
        // 0x799734: 0xafa002b8  sw          $zero, 0x2B8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 696), GPR_U32(ctx, 0), ctx->pc = 0x799734u);
        // 0x799738: 0xafa002bc  sw          $zero, 0x2BC($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 700), GPR_U32(ctx, 0), ctx->pc = 0x799738u);
        // 0x79973c: 0x0  nop
        // NOP
    }
label_799740:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x799740: 0xac600000  sw          $zero, 0x0($v1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), ctx->pc = 0x799740u);
        // 0x799744: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x799748: 0x2c820008  sltiu       $v0, $a0, 0x8
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        // 0x79974c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x799750: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x799750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x799754: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        if (branch_taken_0x799750) {
            ctx->pc = 0x799740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799740;
        }
    }
    ctx->pc = 0x799758u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f20 = 0.0f;
        // 0x799758: 0x3c01c0a0  lui         $at, 0xC0A0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49312 << 16)))));
        // 0x79975c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x799760: 0x2a0282d  daddu       $a1, $s5, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799764: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x799764u);
        // 0x799768: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79976c: 0xe6000004  swc1        $f0, 0x4($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x79976Cu); }
        // 0x799770: 0x200402d  daddu       $t0, $s0, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799774: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x799778: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x79977c: 0x2406ffff  addiu       $a2, $zero, -0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x799780: 0x3c013e4c  lui         $at, 0x3E4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15948 << 16)))));
        // 0x799784: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x799788: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x79978c: 0x24070064  addiu       $a3, $zero, 0x64
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        // 0x799790: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[20] = bb_f20; ctx->pc = 0x799790u);
        // 0x799794: 0xe600000c  swc1        $f0, 0xC($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[20] = bb_f20; ctx->pc = 0x799794u); }
        // 0x799798: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(bb_f20);
        // 0x79979c: 0x3c014000  lui         $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x7997a0: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x7997a4: 0xc071a26  jal         func_1C6898
        SET_GPR_U32(ctx, 31, 0x7997ACu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[20] = bb_f20;
    }
    // 0x7997a8: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_initMove1_pos_0x1c6898, 0x1C6898u, 0x7997ACu)) {
        return;
    }
    ctx->pc = 0x7997ACu;
label_7997ac:
    {
        uint64_t bb_r1 = 0;
        float bb_f12 = 0.0f;
        float bb_f20 = ctx->f[20];
        // 0x7997ac: 0x4600a306  mov.s       $f12, $f20
        bb_f12 = FPU_MOV_S(bb_f20);
        // 0x7997b0: 0x200402d  daddu       $t0, $s0, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7997b4: 0x24070064  addiu       $a3, $zero, 0x64
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        // 0x7997b8: 0x260282d  daddu       $a1, $s3, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7997bc: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7997c0: 0x46006346  mov.s       $f13, $f12
        ctx->f[13] = FPU_MOV_S(bb_f12);
        // 0x7997c4: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x7997c8: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x7997cc: 0xc071a26  jal         func_1C6898
        SET_GPR_U32(ctx, 31, 0x7997D4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[12] = bb_f12;
        ctx->f[20] = bb_f20;
    }
    // 0x7997d0: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_initMove1_pos_0x1c6898, 0x1C6898u, 0x7997D4u)) {
        return;
    }
    ctx->pc = 0x7997D4u;
label_7997d4:
    {
        const float bb_f21 = ctx->f[21];
        // 0x7997d4: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7997d8: 0x4600ab06  mov.s       $f12, $f21
        ctx->f[12] = FPU_MOV_S(bb_f21);
        // 0x7997dc: 0x4600a346  mov.s       $f13, $f20
        ctx->f[13] = FPU_MOV_S(ctx->f[20]);
        // 0x7997e0: 0x4600ab86  mov.s       $f14, $f21
        ctx->f[14] = FPU_MOV_S(bb_f21);
        // 0x7997e4: 0x24050008  addiu       $a1, $zero, 0x8
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x7997e8: 0xc071f54  jal         func_1C7D50
        SET_GPR_U32(ctx, 31, 0x7997F0u);
    }
    // 0x7997ec: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_setVibration_0x1c7d50, 0x1C7D50u, 0x7997F0u)) {
        return;
    }
    ctx->pc = 0x7997F0u;
label_7997f0:
    {
        float bb_f12 = 0.0f;
        // 0x7997f0: 0x4600ab06  mov.s       $f12, $f21
        bb_f12 = FPU_MOV_S(ctx->f[21]);
        // 0x7997f4: 0x4600a346  mov.s       $f13, $f20
        ctx->f[13] = FPU_MOV_S(ctx->f[20]);
        // 0x7997f8: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7997fc: 0x24060008  addiu       $a2, $zero, 0x8
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x799800: 0x46006386  mov.s       $f14, $f12
        ctx->f[14] = FPU_MOV_S(bb_f12);
        // 0x799804: 0xc071f54  jal         func_1C7D50
        SET_GPR_U32(ctx, 31, 0x79980Cu);
        ctx->f[12] = bb_f12;
    }
    // 0x799808: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_setVibration_0x1c7d50, 0x1C7D50u, 0x79980Cu)) {
        return;
    }
label_79980c:
    // 0x79980c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799810: 0xc071f28  jal         func_1C7CA0
    SET_GPR_U32(ctx, 31, 0x799818u);
    // 0x799814: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_setReverse_0x1c7ca0, 0x1C7CA0u, 0x799818u)) {
        return;
    }
label_799818:
    // 0x799818: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79981c: 0xc071f28  jal         func_1C7CA0
    SET_GPR_U32(ctx, 31, 0x799824u);
    // 0x799820: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_setReverse_0x1c7ca0, 0x1C7CA0u, 0x799824u)) {
        return;
    }
    ctx->pc = 0x799824u;
label_799824:
    // 0x799824: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x799824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x799824) {
            ctx->pc = 0x79983Cu;
            goto label_79983c;
        }
    }
    // 0x79982c: 0x0  nop
    // NOP
label_799830:
    // 0x799830: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799834: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79983Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799834u;
    // 0x799838: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799838u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79983Cu)) {
        return;
    }
label_79983c:
    // 0x79983c: 0xc070fce  jal         func_1C3F38
    SET_GPR_U32(ctx, 31, 0x799844u);
    // 0x799840: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_move_0x1c3f38, 0x1C3F38u, 0x799844u)) {
        return;
    }
label_799844:
    // 0x799844: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799848: 0xc070fce  jal         func_1C3F38
    SET_GPR_U32(ctx, 31, 0x799850u);
    // 0x79984c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_move_0x1c3f38, 0x1C3F38u, 0x799850u)) {
        return;
    }
label_799850:
    // 0x799850: 0x5600fff7  bnel        $s0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x799850u;
    {
        const bool branch_taken_0x799850 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x799850) {
            ctx->pc = 0x799854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x799850u;
            // 0x799854: 0x8e822f84  lw          $v0, 0x2F84($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 12164), 0x799854u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x799830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799830;
        }
    }
    // 0x799858: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x799858u;
    {
        const bool branch_taken_0x799858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79985Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799858u;
        // 0x79985c: 0x8e822f84  lw          $v0, 0x2F84($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 12164), 0x79985cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799858) {
            ctx->pc = 0x799830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799830;
        }
    }
    // 0x799860: 0x3c02005d  lui         $v0, 0x5D
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
label_799864:
    // 0x799864: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x799864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_799868:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = 0;
        // 0x799868: 0x2450ae50  addiu       $s0, $v0, -0x51B0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294946384)))));
        // 0x79986c: 0x3c02007a  lui         $v0, 0x7A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x799870: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799874: 0xc04ccb4  jal         func_1332D0
        SET_GPR_U32(ctx, 31, 0x79987Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x799878: 0x24459ba0  addiu       $a1, $v0, -0x6460 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941600));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCollisionScroll_SetCollEnable_0x1332d0, 0x1332D0u, 0x79987Cu)) {
        return;
    }
    ctx->pc = 0x79987Cu;
label_79987c:
    {
        uint64_t bb_r2 = 0;
        // 0x79987c: 0x3c02007a  lui         $v0, 0x7A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x799880: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799884: 0x24459ba8  addiu       $a1, $v0, -0x6458
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294941608));
        // 0x799888: 0xc04ccb4  jal         func_1332D0
        SET_GPR_U32(ctx, 31, 0x799890u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79988c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCollisionScroll_SetCollEnable_0x1332d0, 0x1332D0u, 0x799890u)) {
        return;
    }
label_799890:
    // 0x799890: 0x8e822f84  lw          $v0, 0x2F84($s4)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 12164), 0x799890u));
    // 0x799894: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x79989Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799894u;
    // 0x799898: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799898u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x79989Cu)) {
        return;
    }
    ctx->pc = 0x79989Cu;
label_79989c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79989c: 0x7bb00370  lq          $s0, 0x370($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 880), ctx->pc = 0x79989Cu));
        // 0x7998a0: 0x7bb10360  lq          $s1, 0x360($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 864), ctx->pc = 0x7998A0u));
        // 0x7998a4: 0x7bb20350  lq          $s2, 0x350($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 848), ctx->pc = 0x7998A4u));
        // 0x7998a8: 0x7bb30340  lq          $s3, 0x340($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 832), ctx->pc = 0x7998A8u));
        // 0x7998ac: 0x7bb40330  lq          $s4, 0x330($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 816), ctx->pc = 0x7998ACu));
        // 0x7998b0: 0x7bb50320  lq          $s5, 0x320($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 800), ctx->pc = 0x7998B0u));
        // 0x7998b4: 0x7bb60310  lq          $s6, 0x310($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 784), ctx->pc = 0x7998B4u));
        // 0x7998b8: 0x7bb70300  lq          $s7, 0x300($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 768), ctx->pc = 0x7998B8u));
        // 0x7998bc: 0x7bbe02f0  lq          $fp, 0x2F0($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 752), ctx->pc = 0x7998BCu));
        // 0x7998c0: 0xdfbf02e0  ld          $ra, 0x2E0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 736), ctx->pc = 0x7998C0u));
        // 0x7998c4: 0xc7b50388  lwc1        $f21, 0x388($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 904), ctx->pc = 0x7998C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x7998c8: 0xc7b40380  lwc1        $f20, 0x380($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 896), ctx->pc = 0x7998C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x7998cc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7998d0: 0x27bd0390  addiu       $sp, $sp, 0x390 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 912));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7998CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7998d4: 0x0  nop
    // NOP
    ctx->pc = 0x7998d8u;
}
} // namespace gh_r406
