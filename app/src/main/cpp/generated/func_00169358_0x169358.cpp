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

// Function: func_00169358
// Address: 0x169358 - 0x169df8
void func_00169358_0x169358(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00169358_0x169358");
#endif

    if (__builtin_expect(ctx->pc != 0x169358u, 0)) {
        switch (ctx->pc) {
            case 0x169500u: goto label_169500;
            case 0x169588u: goto label_169588;
            case 0x1695a0u: goto label_1695a0;
            case 0x1695acu: goto label_1695ac;
            case 0x1695d0u: goto label_1695d0;
            case 0x16970cu: goto label_16970c;
            case 0x169758u: goto label_169758;
            case 0x169808u: goto label_169808;
            case 0x169844u: goto label_169844;
            case 0x169860u: goto label_169860;
            case 0x1698a8u: goto label_1698a8;
            case 0x1698c0u: goto label_1698c0;
            case 0x1698e0u: goto label_1698e0;
            case 0x169970u: goto label_169970;
            case 0x169988u: goto label_169988;
            case 0x1699c0u: goto label_1699c0;
            case 0x1699d8u: goto label_1699d8;
            case 0x169a30u: goto label_169a30;
            case 0x169ae8u: goto label_169ae8;
            case 0x169b00u: goto label_169b00;
            case 0x169b10u: goto label_169b10;
            case 0x169b34u: goto label_169b34;
            case 0x169b50u: goto label_169b50;
            case 0x169b6cu: goto label_169b6c;
            case 0x169cfcu: goto label_169cfc;
            case 0x169d38u: goto label_169d38;
            case 0x169d64u: goto label_169d64;
            case 0x169d70u: goto label_169d70;
            case 0x169d84u: goto label_169d84;
            case 0x169d9cu: goto label_169d9c;
            case 0x169dc4u: goto label_169dc4;
            default: break;
        }
    }

    ctx->pc = 0x169358u;

    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x169358: 0x27bdff30  addiu       $sp, $sp, -0xD0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967088)))));
        // 0x16935c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x169360: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x169364: 0x7fb30090  sq          $s3, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x169364u);
        // 0x169368: 0x7fb000c0  sq          $s0, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x169368u);
        // 0x16936c: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x169370: 0x7fb100b0  sq          $s1, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x169370u);
        // 0x169374: 0x7fb200a0  sq          $s2, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x169374u);
        // 0x169378: 0x7fb40080  sq          $s4, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x169378u);
        // 0x16937c: 0x7fb50070  sq          $s5, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x16937Cu);
        // 0x169380: 0x7fb60060  sq          $s6, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x169380u);
        // 0x169384: 0x7fb70050  sq          $s7, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x169384u);
        // 0x169388: 0x7fbe0040  sq          $fp, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x169388u);
        // 0x16938c: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x16938Cu);
        // 0x169390: 0x8e6301d8  lw          $v1, 0x1D8($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 472), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x169390u)))));
        // 0x169394: 0xe7a0000c  swc1        $f0, 0xC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x169394u); }
        // 0x169398: 0x24620100  addiu       $v0, $v1, 0x100
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 256));
        // 0x16939c: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x16939Cu);
        // 0x1693a0: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x1693A0u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
    }
    // 0x1693a4: 0x105d0007  beq         $v0, $sp, . + 4 + (0x7 << 2)
    ctx->pc = 0x1693a4u;
    {
        const bool branch_taken_0x1693a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x1693A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1693A4u;
        // 0x1693a8: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x1693a8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1693a4) {
            ctx->pc = 0x1693C4u;
            goto label_1693c4;
        }
    }
    ctx->pc = 0x1693ACu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1693ac: 0xc7a00000  lwc1        $f0, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1693ACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1693b0: 0xe4600100  swc1        $f0, 0x100($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 256), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1693B0u); }
        // 0x1693b4: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1693B4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1693b8: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1693B8u); }
        // 0x1693bc: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1693BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1693c0: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1693C0u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1693c4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x1693c4: 0x3c050074  lui         $a1, 0x74
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x1693c8: 0x3c04ff7f  lui         $a0, 0xFF7F
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65407 << 16)))));
        // 0x1693cc: 0x8ca27a80  lw          $v0, 0x7A80($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A80u)))));
        // 0x1693d0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)65535));
        // 0x1693d4: 0x3c037fff  lui         $v1, 0x7FFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32767 << 16)))));
        // 0x1693d8: 0x3c060800  lui         $a2, 0x800
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x1693dc: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        // 0x1693e0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x1693e4: 0x3c04ffdf  lui         $a0, 0xFFDF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65503 << 16)))));
        // 0x1693e8: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x1693ec: 0x3484ffff  ori         $a0, $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)65535));
        // 0x1693f0: 0x3c07f7ff  lui         $a3, 0xF7FF
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63487 << 16)))));
        // 0x1693f4: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        // 0x1693f8: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | (uint64_t)(uint16_t)65535));
        // 0x1693fc: 0xaca27a80  sw          $v0, 0x7A80($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 31360), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1693FCu);
        // 0x169400: 0xa0402d  daddu       $t0, $a1, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x169404: 0x26620260  addiu       $v0, $s3, 0x260
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 608)))));
        // 0x169408: 0xafa20020  sw          $v0, 0x20($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 32), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x169408u);
        // 0x16940c: 0x8e6300b8  lw          $v1, 0xB8($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 184), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x16940Cu)))));
        // 0x169410: 0x8c62002c  lw          $v0, 0x2C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x169410u)))));
        // 0x169414: 0x461025  or          $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r6));
        // 0x169418: 0xac62002c  sw          $v0, 0x2C($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x169418u);
        // 0x16941c: 0x8e6400b0  lw          $a0, 0xB0($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 176), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x16941Cu)))));
        // 0x169420: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x169420u)))));
        // 0x169424: 0x461025  or          $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r6));
        // 0x169428: 0xac82002c  sw          $v0, 0x2C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x169428u);
        // 0x16942c: 0x8e6300b4  lw          $v1, 0xB4($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 180), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x16942Cu)))));
        // 0x169430: 0x8c62002c  lw          $v0, 0x2C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x169430u)))));
        // 0x169434: 0x461025  or          $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r6));
        // 0x169438: 0xac62002c  sw          $v0, 0x2C($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x169438u);
        // 0x16943c: 0x8e640198  lw          $a0, 0x198($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 408), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x16943Cu)))));
        // 0x169440: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x169440u)))));
        // 0x169444: 0x471024  and         $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r7));
        // 0x169448: 0xac82002c  sw          $v0, 0x2C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x169448u);
        // 0x16944c: 0x8e6501d8  lw          $a1, 0x1D8($s3)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 472), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x16944Cu)))));
        // 0x169450: 0x96630280  lhu         $v1, 0x280($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 640), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x169450u))));
        // 0x169454: 0x94a203ac  lhu         $v0, 0x3AC($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 940), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x169454u))));
        // 0x169458: 0x31827  nor         $v1, $zero, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(~(GPR_U64(ctx, 0) | bb_r3)));
        // 0x16945c: 0x30420003  andi        $v0, $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3));
        // 0x169460: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x169464: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x169464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x169468: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x169464) {
            ctx->pc = 0x1694E0u;
            goto label_1694e0;
        }
    }
    ctx->pc = 0x16946Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x16946c: 0x96620282  lhu         $v0, 0x282($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 642), ctx->pc = 0x16946Cu))));
        // 0x169470: 0x8fa30020  lw          $v1, 0x20($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x169470u)))));
        // 0x169474: 0x24060014  addiu       $a2, $zero, 0x14
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 20)))));
        // 0x169478: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x16947c: 0x3c05003c  lui         $a1, 0x3C
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x169480: 0x621021  addu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x169484: 0x24a5c7d0  addiu       $a1, $a1, -0x3830
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294952912)))));
        // 0x169488: 0xa4440000  sh          $a0, 0x0($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), (uint16_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x169488u);
        // 0x16948c: 0x86620200  lh          $v0, 0x200($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 512), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16948Cu)))));
        // 0x169490: 0x96630282  lhu         $v1, 0x282($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 642), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x169490u))));
        // 0x169494: 0x462018  mult        $a0, $v0, $a2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x169498: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x16949c: 0x831021  addu        $v0, $a0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r3))))));
        // 0x1694a0: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r5))))));
        // 0x1694a4: 0x2631821  addu        $v1, $s3, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), static_cast<uint32_t>(bb_r3))))));
        // 0x1694a8: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1694A8u)))));
        // 0x1694ac: 0xac64026c  sw          $a0, 0x26C($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 620), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1694ACu);
        // 0x1694b0: 0x96620282  lhu         $v0, 0x282($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 642), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1694B0u))));
        // 0x1694b4: 0x86630200  lh          $v1, 0x200($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 512), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1694B4u)))));
        // 0x1694b8: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x1694bc: 0xa6620282  sh          $v0, 0x282($s3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 642), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1694BCu);
        // 0x1694c0: 0x661818  mult        $v1, $v1, $a2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x1694c4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65535));
        // 0x1694c8: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x1694cc: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x1694d0: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r5))))));
        // 0x1694d4: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1694D4u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x1694d8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1694d8u;
    {
        const bool branch_taken_0x1694d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1694d8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1694D8u;
            // 0x1694dc: 0xa6600282  sh          $zero, 0x282($s3) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 19), 642), (uint16_t)GPR_U32(ctx, 0), 0x1694dcu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1694E0u;
            goto label_1694e0;
        }
    }
    ctx->pc = 0x1694E0u;
label_1694e0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x1694e0: 0x8e6301d8  lw          $v1, 0x1D8($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 472), ctx->pc = 0x1694E0u)))));
        // 0x1694e4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1694e8: 0x8fa40020  lw          $a0, 0x20($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1694E8u));
        // 0x1694ec: 0x3c11003c  lui         $s1, 0x3C
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)60 << 16));
        // 0x1694f0: 0x946203ac  lhu         $v0, 0x3AC($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 940), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1694F0u))));
        // 0x1694f4: 0x2665026c  addiu       $a1, $s3, 0x26C
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 620));
        // 0x1694f8: 0xa6620280  sh          $v0, 0x280($s3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 640), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1694F8u);
        // 0x1694fc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_169500:
    {
        uint64_t bb_r2 = 0;
        // 0x169500: 0x94820000  lhu         $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x169500u))));
        // 0x169504: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x169508: 0x21c00  sll         $v1, $v0, 16
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16950c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16950cu;
    {
        const bool branch_taken_0x16950c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x169510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16950Cu;
        // 0x169510: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2), 0x169510u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16950c) {
            ctx->pc = 0x16951Cu;
            goto label_16951c;
        }
    }
    // 0x169514: 0xa4800000  sh          $zero, 0x0($a0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0), 0x169514u);
    // 0x169518: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x169518u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0), 0x169518u);
label_16951c:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x16951c: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x169520: 0x24a50004  addiu       $a1, $a1, 0x4
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4)))));
        // 0x169524: 0x2cc20005  sltiu       $v0, $a2, 0x5
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r6 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x169528: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    {
        const bool branch_taken_0x169528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x16952c: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x169528) {
            ctx->pc = 0x169500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169500;
        }
    }
    ctx->pc = 0x169530u;
    {
        uint64_t bb_r3 = 0;
        // 0x169530: 0x8263005b  lb          $v1, 0x5B($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 91), ctx->pc = 0x169530u)))));
        // 0x169534: 0x2c620005  sltiu       $v0, $v1, 0x5
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x169538: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
    {
        const bool branch_taken_0x169538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16953c: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x169538) {
            ctx->pc = 0x16970Cu;
            goto label_16970c;
        }
    }
    ctx->pc = 0x169540u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x169540: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x169544: 0x2442fd00  addiu       $v0, $v0, -0x300
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966528)))));
        // 0x169548: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x16954c: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16954Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x169550: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x169558u: goto label_169558;
            case 0x1695B4u: goto label_1695b4;
            case 0x169614u: goto label_169614;
            case 0x169658u: goto label_169658;
            case 0x1696B8u: goto label_1696b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169550u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x169558u;
label_169558:
    {
        uint64_t bb_r2 = 0;
        // 0x169558: 0x8e22d930  lw          $v0, -0x26D0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4294957360), ctx->pc = 0x169558u)))));
        // 0x16955c: 0x80430edd  lb          $v1, 0xEDD($v0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 3805), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x16955Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x169560: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x169560 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x169564: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x169560) {
            ctx->pc = 0x169578u;
            goto label_169578;
        }
    }
    ctx->pc = 0x169568u;
    // 0x169568: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x169568 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x16956c: 0x3c020060  lui         $v0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x169568) {
            ctx->pc = 0x169590u;
            goto label_169590;
        }
    }
    ctx->pc = 0x169570u;
    // 0x169570: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x169570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x169570) {
            ctx->pc = 0x1695A4u;
            goto label_1695a4;
        }
    }
label_169578:
    // 0x169578: 0x3c020060  lui         $v0, 0x60
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x16957c: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x169580: 0xc0b2428  jal         func_2C90A0
    SET_GPR_U32(ctx, 31, 0x169588u);
    // 0x169584: 0x2444ec58  addiu       $a0, $v0, -0x13A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962264));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C90A0_0x2c90a0, 0x2c90a0u, 0x169588u)) {
        return;
    }
    ctx->pc = 0x169588u;
label_169588:
    // 0x169588: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x169588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16958c: 0x3c020060  lui         $v0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x169588) {
            ctx->pc = 0x1695A4u;
            goto label_1695a4;
        }
    }
label_169590:
    // 0x169590: 0x3c030060  lui         $v1, 0x60
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x169594: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x169598: 0xc0b2428  jal         func_2C90A0
    SET_GPR_U32(ctx, 31, 0x1695A0u);
    // 0x16959c: 0x2464ec58  addiu       $a0, $v1, -0x13A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962264));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C90A0_0x2c90a0, 0x2c90a0u, 0x1695a0u)) {
        return;
    }
label_1695a0:
    // 0x1695a0: 0x3c020060  lui         $v0, 0x60
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
label_1695a4:
    // 0x1695a4: 0xc0b2654  jal         func_2C9950
    SET_GPR_U32(ctx, 31, 0x1695ACu);
    // 0x1695a8: 0x2444ec58  addiu       $a0, $v0, -0x13A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962264));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9950_0x2c9950, 0x2c9950u, 0x1695acu)) {
        return;
    }
label_1695ac:
    // 0x1695ac: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x1695acu;
    {
        const bool branch_taken_0x1695ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1695B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1695ACu;
        // 0x1695b0: 0x8e22d930  lw          $v0, -0x26D0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294957360), 0x1695b0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1695ac) {
            ctx->pc = 0x169710u;
            goto label_169710;
        }
    }
    ctx->pc = 0x1695B4u;
label_1695b4:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x1695b4: 0x866201d0  lh          $v0, 0x1D0($s3)
        SET_GPR_S32(ctx, 2, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 464), ctx->pc = 0x1695B4u));
        // 0x1695b8: 0x3c030060  lui         $v1, 0x60
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1695bc: 0x866501d2  lh          $a1, 0x1D2($s3)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 466), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1695BCu));
        // 0x1695c0: 0x2470ec58  addiu       $s0, $v1, -0x13A8
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294962264)))));
        // 0x1695c4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1695c8: 0xc0b2402  jal         func_2C9008
        SET_GPR_U32(ctx, 31, 0x1695D0u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x1695cc: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9008_0x2c9008, 0x2c9008u, 0x1695d0u)) {
        return;
    }
label_1695d0:
    // 0x1695d0: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1695d4: 0x1240004e  beqz        $s2, . + 4 + (0x4E << 2)
    ctx->pc = 0x1695d4u;
    {
        const bool branch_taken_0x1695d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1695D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1695D4u;
        // 0x1695d8: 0x8e22d930  lw          $v0, -0x26D0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294957360), 0x1695d8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1695d4) {
            ctx->pc = 0x169710u;
            goto label_169710;
        }
    }
    // 0x1695dc: 0x8e020010  lw          $v0, 0x10($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x1695dcu));
    // 0x1695e0: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1695e0u;
    {
        const bool branch_taken_0x1695e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1695e0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1695E0u;
            // 0x1695e4: 0x8e62008c  lw          $v0, 0x8C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 140), 0x1695e4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16960Cu;
            goto label_16960c;
        }
    }
    ctx->pc = 0x1695E8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x1695e8: 0x96420018  lhu         $v0, 0x18($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 24), ctx->pc = 0x1695E8u))));
        // 0x1695ec: 0x8e64008c  lw          $a0, 0x8C($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 140), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1695ECu)))));
        // 0x1695f0: 0x2442200c  addiu       $v0, $v0, 0x200C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 8204)))));
        // 0x1695f4: 0xa4820090  sh          $v0, 0x90($a0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 144), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1695F4u);
        // 0x1695f8: 0x96430018  lhu         $v1, 0x18($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1695F8u))));
        // 0x1695fc: 0x8e620090  lw          $v0, 0x90($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 144), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1695FCu)))));
        // 0x169600: 0x2463200c  addiu       $v1, $v1, 0x200C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 8204)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x169604: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x169604u;
    {
        const bool branch_taken_0x169604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169604u;
        // 0x169608: 0xa4430090  sh          $v1, 0x90($v0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 2), 144), (uint16_t)GPR_U32(ctx, 3), 0x169608u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x169604) {
            ctx->pc = 0x16970Cu;
            goto label_16970c;
        }
    }
    ctx->pc = 0x16960Cu;
label_16960c:
    // 0x16960c: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x16960c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x169610: 0x24042000  addiu       $a0, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        if (branch_taken_0x16960c) {
            ctx->pc = 0x169648u;
            goto label_169648;
        }
    }
    ctx->pc = 0x169614u;
label_169614:
    {
        uint64_t bb_r2 = 0;
        // 0x169614: 0x8e22d930  lw          $v0, -0x26D0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4294957360), ctx->pc = 0x169614u)))));
        // 0x169618: 0x80430edd  lb          $v1, 0xEDD($v0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 3805), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x169618u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16961c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x16961c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x169620: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x16961c) {
            ctx->pc = 0x169634u;
            goto label_169634;
        }
    }
    // 0x169624: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x169624u;
    {
        const bool branch_taken_0x169624 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x169628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169624u;
        // 0x169628: 0x8e22d930  lw          $v0, -0x26D0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294957360), 0x169628u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169624) {
            ctx->pc = 0x169640u;
            goto label_169640;
        }
    }
    // 0x16962c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x16962cu;
    {
        const bool branch_taken_0x16962c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16962Cu;
        // 0x169630: 0x80430edd  lb          $v1, 0xEDD($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 3805), 0x169630u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16962c) {
            ctx->pc = 0x169714u;
            goto label_169714;
        }
    }
label_169634:
    // 0x169634: 0x8e62008c  lw          $v0, 0x8C($s3)
    ctx->pc = 0x169634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 140), 0x169634u));
    // 0x169638: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x169638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x16963c: 0x24042001  addiu       $a0, $zero, 0x2001 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8193));
        if (branch_taken_0x169638) {
            ctx->pc = 0x169648u;
            goto label_169648;
        }
    }
label_169640:
    // 0x169640: 0x8e62008c  lw          $v0, 0x8C($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 140), 0x169640u));
    // 0x169644: 0x24042002  addiu       $a0, $zero, 0x2002
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8194));
label_169648:
    // 0x169648: 0xa4440090  sh          $a0, 0x90($v0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 2), 144), (uint16_t)GPR_U32(ctx, 4), 0x169648u);
    // 0x16964c: 0x8e630090  lw          $v1, 0x90($s3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 144), 0x16964cu));
    // 0x169650: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x169650u;
    {
        const bool branch_taken_0x169650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169650u;
        // 0x169654: 0xa4640090  sh          $a0, 0x90($v1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 3), 144), (uint16_t)GPR_U32(ctx, 4), 0x169654u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x169650) {
            ctx->pc = 0x16970Cu;
            goto label_16970c;
        }
    }
    ctx->pc = 0x169658u;
label_169658:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x169658: 0x8e62008c  lw          $v0, 0x8C($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 140), ctx->pc = 0x169658u)))));
        // 0x16965c: 0x2404200a  addiu       $a0, $zero, 0x200A
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 8202)))));
        // 0x169660: 0x3c05f7ff  lui         $a1, 0xF7FF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63487 << 16)))));
        // 0x169664: 0x3c060042  lui         $a2, 0x42
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x169668: 0xa4440090  sh          $a0, 0x90($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 144), (uint16_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x169668u);
        // 0x16966c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)65535));
        // 0x169670: 0x24c6fe78  addiu       $a2, $a2, -0x188
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294966904)))));
        // 0x169674: 0x8e620090  lw          $v0, 0x90($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 144), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x169674u)))));
        // 0x169678: 0xa4440090  sh          $a0, 0x90($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 144), (uint16_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x169678u);
        // 0x16967c: 0x8e630098  lw          $v1, 0x98($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 152), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16967Cu)))));
        // 0x169680: 0x8c62002c  lw          $v0, 0x2C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x169680u)))));
        // 0x169684: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r5));
        // 0x169688: 0xac62002c  sw          $v0, 0x2C($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x169688u);
        // 0x16968c: 0x8e640094  lw          $a0, 0x94($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 148), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16968Cu)))));
        // 0x169690: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x169690u)))));
        // 0x169694: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r5));
        // 0x169698: 0xac82002c  sw          $v0, 0x2C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x169698u);
        // 0x16969c: 0x826301d4  lb          $v1, 0x1D4($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 468), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16969Cu)))));
        // 0x1696a0: 0x8e620094  lw          $v0, 0x94($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 148), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1696A0u)))));
        // 0x1696a4: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x1696a8: 0x661821  addu        $v1, $v1, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r6))))));
        // 0x1696ac: 0xc4600000  lwc1        $f0, 0x0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1696ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x1696b0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1696b0u;
    {
        const bool branch_taken_0x1696b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1696B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1696B0u;
        // 0x1696b4: 0xe4400038  swc1        $f0, 0x38($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 56), bits, 0x1696b4u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1696b0) {
            ctx->pc = 0x16970Cu;
            goto label_16970c;
        }
    }
label_1696b8:
    // 0x1696b8: 0x92620286  lbu         $v0, 0x286($s3)
    ctx->pc = 0x1696b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 646), 0x1696b8u));
    // 0x1696bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1696bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1696c0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1696bc) {
            ctx->pc = 0x1696CCu;
            goto label_1696cc;
        }
    }
    // 0x1696c4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1696c4u;
    {
        const bool branch_taken_0x1696c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1696C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1696C4u;
        // 0x1696c8: 0xa262005b  sb          $v0, 0x5B($s3) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 19), 91), (uint8_t)GPR_U32(ctx, 2), 0x1696c8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1696c4) {
            ctx->pc = 0x16970Cu;
            goto label_16970c;
        }
    }
    ctx->pc = 0x1696CCu;
label_1696cc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x1696cc: 0x8d027a80  lw          $v0, 0x7A80($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 31360), ctx->pc = 0x1696CCu)))));
        // 0x1696d0: 0x3c030080  lui         $v1, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)128 << 16)))));
        // 0x1696d4: 0x3c048000  lui         $a0, 0x8000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x1696d8: 0x3c060020  lui         $a2, 0x20
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32 << 16)))));
        // 0x1696dc: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x1696e0: 0x3c070800  lui         $a3, 0x800
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x1696e4: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x1696e8: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1696ec: 0x461025  or          $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r6));
        // 0x1696f0: 0xad027a80  sw          $v0, 0x7A80($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 31360), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1696F0u);
        // 0x1696f4: 0x8e630198  lw          $v1, 0x198($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 408), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1696F4u)))));
        // 0x1696f8: 0x8c62002c  lw          $v0, 0x2C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1696F8u)))));
        // 0x1696fc: 0x471025  or          $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r7));
        // 0x169700: 0xac62002c  sw          $v0, 0x2C($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x169700u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x169704: 0xc042e22  jal         func_10B888
    SET_GPR_U32(ctx, 31, 0x16970Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169704u;
    // 0x169708: 0x8e6401d8  lw          $a0, 0x1D8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 472), 0x169708u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_SubscreenMode_0x10b888, 0x10b888u, 0x16970cu)) {
        return;
    }
label_16970c:
    // 0x16970c: 0x8e22d930  lw          $v0, -0x26D0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294957360), 0x16970cu));
label_169710:
    // 0x169710: 0x80430edd  lb          $v1, 0xEDD($v0)
    ctx->pc = 0x169710u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 3805), 0x169710u));
label_169714:
    // 0x169714: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x169714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x169718: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x169714) {
            ctx->pc = 0x16972Cu;
            goto label_16972c;
        }
    }
    ctx->pc = 0x16971Cu;
    // 0x16971c: 0x106200c0  beq         $v1, $v0, . + 4 + (0xC0 << 2)
    {
        const bool branch_taken_0x16971c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x169720: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x16971c) {
            ctx->pc = 0x169A20u;
            goto label_169a20;
        }
    }
    ctx->pc = 0x169724u;
    // 0x169724: 0x10000132  b           . + 4 + (0x132 << 2)
    {
        const bool branch_taken_0x169724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x169728: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x169724) {
            ctx->pc = 0x169BF0u;
            goto label_169bf0;
        }
    }
    ctx->pc = 0x16972Cu;
label_16972c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r21 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x16972c: 0x3c02f7ff  lui         $v0, 0xF7FF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63487 << 16)))));
        // 0x169730: 0x26640120  addiu       $a0, $s3, 0x120
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), 288)))));
        // 0x169734: 0xafa20010  sw          $v0, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x169734u);
        // 0x169738: 0x80b02d  daddu       $s6, $a0, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x16973c: 0xafa40014  sw          $a0, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16973Cu);
        // 0x169740: 0xa82d  daddu       $s5, $zero, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x169744: 0x8fa30010  lw          $v1, 0x10($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x169744u)))));
        // 0x169748: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x16974c: 0xafa30010  sw          $v1, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x16974Cu);
        // 0x169750: 0x26a20018  addiu       $v0, $s5, 0x18
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 24)))));
        // 0x169754: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
label_169758:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r16 = 0;
        uint64_t bb_r17 = 0;
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r23 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x169758: 0x866301d0  lh          $v1, 0x1D0($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 464), ctx->pc = 0x169758u)))));
        // 0x16975c: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x169760: 0x26a40005  addiu       $a0, $s5, 0x5
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 5)))));
        // 0x169764: 0x2c23021  addu        $a2, $s6, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), static_cast<uint32_t>(bb_r2))))));
        // 0x169768: 0x751821  addu        $v1, $v1, $s5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r21))))));
        // 0x16976c: 0x8cc20000  lw          $v0, 0x0($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16976Cu)))));
        // 0x169770: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x169774: 0xafa4001c  sw          $a0, 0x1C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 28), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x169774u);
        // 0x169778: 0x240530c1  addiu       $a1, $zero, 0x30C1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 12481)))));
        // 0x16977c: 0xac430084  sw          $v1, 0x84($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 132), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16977Cu);
        // 0x169780: 0x42080  sll         $a0, $a0, 2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x169784: 0x2c48821  addu        $s1, $s6, $a0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), static_cast<uint32_t>(bb_r4))))));
        // 0x169788: 0x26a2000b  addiu       $v0, $s5, 0xB
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 11)))));
        // 0x16978c: 0x8e240000  lw          $a0, 0x0($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x16978Cu)))));
        // 0x169790: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x169794: 0x2c28021  addu        $s0, $s6, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), static_cast<uint32_t>(bb_r2))))));
        // 0x169798: 0x26a30011  addiu       $v1, $s5, 0x11
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 17)))));
        // 0x16979c: 0xa4850090  sh          $a1, 0x90($a0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 144), (uint16_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x16979Cu);
        // 0x1697a0: 0x60f02d  daddu       $fp, $v1, $zero
        SET_GPR_U64(ctx, 30, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1697a4: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x1697a8: 0x8e040000  lw          $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x1697A8u)))));
        // 0x1697ac: 0x2c3b821  addu        $s7, $s6, $v1
        static_cast<void>(bb_r23 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), static_cast<uint32_t>(bb_r3))))));
        // 0x1697b0: 0xac800084  sw          $zero, 0x84($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 132), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); ctx->pc = 0x1697B0u);
        // 0x1697b4: 0x24040007  addiu       $a0, $zero, 0x7
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 7)))));
        // 0x1697b8: 0x8e220000  lw          $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); ctx->pc = 0x1697B8u)))));
        // 0x1697bc: 0xa044008b  sb          $a0, 0x8B($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 139), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); ctx->pc = 0x1697BCu);
        // 0x1697c0: 0x8ee40000  lw          $a0, 0x0($s7)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); ctx->pc = 0x1697C0u)))));
        // 0x1697c4: 0x8fa30010  lw          $v1, 0x10($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); ctx->pc = 0x1697C4u)))));
        // 0x1697c8: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); ctx->pc = 0x1697C8u)))));
        // 0x1697cc: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x1697d0: 0xac82002c  sw          $v0, 0x2C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); ctx->pc = 0x1697D0u);
        // 0x1697d4: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1697d8: 0x2484ec58  addiu       $a0, $a0, -0x13A8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962264)))));
        // 0x1697dc: 0x8c830010  lw          $v1, 0x10($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5FEC68u)))));
        // 0x1697e0: 0x2a3182b  sltu        $v1, $s5, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)bb_r21 < (uint64_t)bb_r3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
    }
    // 0x1697e4: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1697e4u;
    {
        const bool branch_taken_0x1697e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1697e4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1697E4u;
            // 0x1697e8: 0x866501d0  lh          $a1, 0x1D0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 464), 0x1697e8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1697F8u;
            goto label_1697f8;
        }
    }
    // 0x1697ec: 0x8cc20000  lw          $v0, 0x0($a2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x1697ecu));
    // 0x1697f0: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x1697f0u;
    {
        const bool branch_taken_0x1697f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1697F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1697F0u;
        // 0x1697f4: 0xac400084  sw          $zero, 0x84($v0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 2), 132), GPR_U32(ctx, 0), 0x1697f4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1697f0) {
            ctx->pc = 0x169A04u;
            goto label_169a04;
        }
    }
    ctx->pc = 0x1697F8u;
label_1697f8:
    {
        uint64_t bb_r4 = 0;
        // 0x1697f8: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1697fc: 0x2484ec58  addiu       $a0, $a0, -0x13A8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962264)))));
        // 0x169800: 0xc0b2402  jal         func_2C9008
        SET_GPR_U32(ctx, 31, 0x169808u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x169804: 0xb52821  addu        $a1, $a1, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9008_0x2c9008, 0x2c9008u, 0x169808u)) {
        return;
    }
label_169808:
    // 0x169808: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x169808u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16980c: 0x1240007e  beqz        $s2, . + 4 + (0x7E << 2)
    {
        const bool branch_taken_0x16980c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        // 0x169810: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        if (branch_taken_0x16980c) {
            ctx->pc = 0x169A08u;
            goto label_169a08;
        }
    }
    ctx->pc = 0x169814u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x169814: 0x96420010  lhu         $v0, 0x10($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 16), ctx->pc = 0x169814u))));
        // 0x169818: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x16981c: 0x2484ec58  addiu       $a0, $a0, -0x13A8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962264)))));
        // 0x169820: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x169820u)))));
        // 0x169824: 0x2442304e  addiu       $v0, $v0, 0x304E
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 12366)))));
        // 0x169828: 0xa4620090  sh          $v0, 0x90($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 144), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x169828u);
        // 0x16982c: 0x8e050000  lw          $a1, 0x0($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x16982Cu)))));
        // 0x169830: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x169830u)))));
        // 0x169834: 0xaca20084  sw          $v0, 0x84($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 132), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x169834u);
        // 0x169838: 0x866501d0  lh          $a1, 0x1D0($s3)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 464), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x169838u)))));
        // 0x16983c: 0xc0b26a4  jal         func_2C9A90
        SET_GPR_U32(ctx, 31, 0x169844u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x169840: 0xb52821  addu        $a1, $a1, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9A90_0x2c9a90, 0x2c9a90u, 0x169844u)) {
        return;
    }
label_169844:
    // 0x169844: 0x2403ffff  addiu       $v1, $zero, -0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x169848: 0x54430021  bnel        $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x169848u;
    {
        const bool branch_taken_0x169848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x169848) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169848u;
            // 0x16984c: 0x866501d0  lh          $a1, 0x1D0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 464), 0x16984cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1698D0u;
            goto label_1698d0;
        }
    }
    ctx->pc = 0x169850u;
    {
        uint64_t bb_r4 = 0;
        // 0x169850: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x169854: 0x24949b70  addiu       $s4, $a0, -0x6490
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294941552));
        // 0x169858: 0xc07e9c4  jal         func_1FA710
        SET_GPR_U32(ctx, 31, 0x169860u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16985c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGold_0x1fa710, 0x1fa710u, 0x169860u)) {
        return;
    }
    ctx->pc = 0x169860u;
label_169860:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x169860: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x169860u)))));
        // 0x169864: 0x8c640084  lw          $a0, 0x84($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x169864u)))));
        // 0x169868: 0x44102a  slt         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r4)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x16986c: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x16986cu;
    {
        const bool branch_taken_0x16986c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16986c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16986Cu;
            // 0x169870: 0x866501d0  lh          $a1, 0x1D0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 464), 0x169870u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1698D0u;
            goto label_1698d0;
        }
    }
    ctx->pc = 0x169874u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x169874: 0x8ee50000  lw          $a1, 0x0($s7)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 23), 0), ctx->pc = 0x169874u)))));
        // 0x169878: 0x3c030800  lui         $v1, 0x800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x16987c: 0x24060006  addiu       $a2, $zero, 0x6
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 6)))));
        // 0x169880: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x169884: 0x8ca2002c  lw          $v0, 0x2C($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 44), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x169884u)))));
        // 0x169888: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x16988c: 0xaca2002c  sw          $v0, 0x2C($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16988Cu);
        // 0x169890: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x169890u)))));
        // 0x169894: 0xa066008b  sb          $a2, 0x8B($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 139), (uint8_t)static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x169894u);
        // 0x169898: 0x96450012  lhu         $a1, 0x12($s2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 18), 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x169898u))));
        // 0x16989c: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x1698a0: 0xc07eff4  jal         func_1FBFD0
        SET_GPR_U32(ctx, 31, 0x1698A8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x1698a4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_ckClearStage_0x1fbfd0, 0x1fbfd0u, 0x1698a8u)) {
        return;
    }
label_1698a8:
    // 0x1698a8: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1698a8u;
    {
        const bool branch_taken_0x1698a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1698ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1698A8u;
        // 0x1698ac: 0x96420012  lhu         $v0, 0x12($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 18), 0x1698acu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1698a8) {
            ctx->pc = 0x1699A4u;
            goto label_1699a4;
        }
    }
    ctx->pc = 0x1698B0u;
    // 0x1698b0: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    {
        const bool branch_taken_0x1698b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1698b4: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        if (branch_taken_0x1698b0) {
            ctx->pc = 0x1699A8u;
            goto label_1699a8;
        }
    }
    // 0x1698b8: 0xc07e9b0  jal         func_1FA6C0
    SET_GPR_U32(ctx, 31, 0x1698C0u);
    // 0x1698bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getClearNum_0x1fa6c0, 0x1fa6c0u, 0x1698c0u)) {
        return;
    }
label_1698c0:
    // 0x1698c0: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x1698c0u;
    {
        const bool branch_taken_0x1698c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1698C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1698C0u;
        // 0x1698c4: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x1698c4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1698c0) {
            ctx->pc = 0x1699E4u;
            goto label_1699e4;
        }
    }
    // 0x1698c8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1698c8u;
    {
        const bool branch_taken_0x1698c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1698CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1698C8u;
        // 0x1698cc: 0x96420012  lhu         $v0, 0x12($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 18), 0x1698ccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1698c8) {
            ctx->pc = 0x1699A4u;
            goto label_1699a4;
        }
    }
    ctx->pc = 0x1698D0u;
label_1698d0:
    {
        uint64_t bb_r3 = 0;
        // 0x1698d0: 0x3c030060  lui         $v1, 0x60
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1698d4: 0x2464ec58  addiu       $a0, $v1, -0x13A8
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294962264));
        // 0x1698d8: 0xc0b26a4  jal         func_2C9A90
        SET_GPR_U32(ctx, 31, 0x1698E0u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1698dc: 0xb52821  addu        $a1, $a1, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9A90_0x2c9a90, 0x2c9a90u, 0x1698e0u)) {
        return;
    }
label_1698e0:
    // 0x1698e0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1698e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1698e4: 0x1044000e  beq         $v0, $a0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x1698e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        // 0x1698e8: 0x1e1880  sll         $v1, $fp, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
        if (branch_taken_0x1698e4) {
            ctx->pc = 0x169920u;
            goto label_169920;
        }
    }
    ctx->pc = 0x1698ECu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1698ec: 0x8fa2001c  lw          $v0, 0x1C($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 28), ctx->pc = 0x1698ECu)))));
        // 0x1698f0: 0x2c31821  addu        $v1, $s6, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), static_cast<uint32_t>(bb_r3))))));
        // 0x1698f4: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1698F4u)))));
        // 0x1698f8: 0x22880  sll         $a1, $v0, 2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x1698fc: 0x8fa30010  lw          $v1, 0x10($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1698FCu)))));
        // 0x169900: 0x2c52821  addu        $a1, $s6, $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), static_cast<uint32_t>(bb_r5))))));
        // 0x169904: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x169904u)))));
        // 0x169908: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x16990c: 0xac82002c  sw          $v0, 0x2C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x16990Cu);
        // 0x169910: 0x24040007  addiu       $a0, $zero, 0x7
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 7)))));
        // 0x169914: 0x8ca30000  lw          $v1, 0x0($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x169914u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x169918: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x169918u;
    {
        const bool branch_taken_0x169918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16991Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169918u;
        // 0x16991c: 0xa064008b  sb          $a0, 0x8B($v1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 3), 139), (uint8_t)GPR_U32(ctx, 4), 0x16991cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x169918) {
            ctx->pc = 0x169A04u;
            goto label_169a04;
        }
    }
    ctx->pc = 0x169920u;
label_169920:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r16 = 0;
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x169920: 0x1e1080  sll         $v0, $fp, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 30), 2)))));
        // 0x169924: 0x8fa3001c  lw          $v1, 0x1C($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x169924u)))));
        // 0x169928: 0x2c21021  addu        $v0, $s6, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), static_cast<uint32_t>(bb_r2))))));
        // 0x16992c: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x169930: 0x8c460000  lw          $a2, 0x0($v0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x169930u)))));
        // 0x169934: 0x32880  sll         $a1, $v1, 2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x169938: 0x3c030800  lui         $v1, 0x800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x16993c: 0x2c52821  addu        $a1, $s6, $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), static_cast<uint32_t>(bb_r5))))));
        // 0x169940: 0x8cc2002c  lw          $v0, 0x2C($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x169940u)))));
        // 0x169944: 0x24909b70  addiu       $s0, $a0, -0x6490
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294941552)))));
        // 0x169948: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x16994c: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x169950: 0xacc2002c  sw          $v0, 0x2C($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x169950u);
        // 0x169954: 0x24020007  addiu       $v0, $zero, 0x7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 7)))));
        // 0x169958: 0x8ca30000  lw          $v1, 0x0($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x169958u)))));
        // 0x16995c: 0xa062008b  sb          $v0, 0x8B($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 139), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x16995Cu);
        // 0x169960: 0x96450012  lhu         $a1, 0x12($s2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 18), 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x169960u))));
        // 0x169964: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x169968: 0xc07eff4  jal         func_1FBFD0
        SET_GPR_U32(ctx, 31, 0x169970u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x16996c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_ckClearStage_0x1fbfd0, 0x1fbfd0u, 0x169970u)) {
        return;
    }
label_169970:
    // 0x169970: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x169970u;
    {
        const bool branch_taken_0x169970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x169974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169970u;
        // 0x169974: 0x96420012  lhu         $v0, 0x12($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 18), 0x169974u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169970) {
            ctx->pc = 0x1699A4u;
            goto label_1699a4;
        }
    }
    ctx->pc = 0x169978u;
    // 0x169978: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x169978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x16997c: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        if (branch_taken_0x169978) {
            ctx->pc = 0x1699A8u;
            goto label_1699a8;
        }
    }
    // 0x169980: 0xc07e9b0  jal         func_1FA6C0
    SET_GPR_U32(ctx, 31, 0x169988u);
    // 0x169984: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getClearNum_0x1fa6c0, 0x1fa6c0u, 0x169988u)) {
        return;
    }
label_169988:
    // 0x169988: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x169988u;
    {
        const bool branch_taken_0x169988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x169988) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169988u;
            // 0x16998c: 0x96420012  lhu         $v0, 0x12($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 18), 0x16998cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1699A4u;
            goto label_1699a4;
        }
    }
    ctx->pc = 0x169990u;
    {
        uint64_t bb_r2 = 0;
        // 0x169990: 0x8fa30014  lw          $v1, 0x14($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 20), ctx->pc = 0x169990u));
        // 0x169994: 0x26a2001f  addiu       $v0, $s5, 0x1F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 21), 31)))));
        // 0x169998: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x16999c: 0x10000014  b           . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x16999c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1699a0: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        if (branch_taken_0x16999c) {
            ctx->pc = 0x1699F0u;
            goto label_1699f0;
        }
    }
label_1699a4:
    // 0x1699a4: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1699a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1699a8:
    // 0x1699a8: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x1699a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x1699ac: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        if (branch_taken_0x1699a8) {
            ctx->pc = 0x169A08u;
            goto label_169a08;
        }
    }
    ctx->pc = 0x1699B0u;
    {
        uint64_t bb_r4 = 0;
        // 0x1699b0: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1699b4: 0x24909b70  addiu       $s0, $a0, -0x6490
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294941552));
        // 0x1699b8: 0xc07e9b0  jal         func_1FA6C0
        SET_GPR_U32(ctx, 31, 0x1699C0u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1699bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getClearNum_0x1fa6c0, 0x1fa6c0u, 0x1699c0u)) {
        return;
    }
label_1699c0:
    // 0x1699c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1699c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1699c4: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x1699c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x1699c8: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        if (branch_taken_0x1699c4) {
            ctx->pc = 0x169A08u;
            goto label_169a08;
        }
    }
    // 0x1699cc: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1699d0: 0xc07eff4  jal         func_1FBFD0
    SET_GPR_U32(ctx, 31, 0x1699D8u);
    // 0x1699d4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_ckClearStage_0x1fbfd0, 0x1fbfd0u, 0x1699d8u)) {
        return;
    }
    ctx->pc = 0x1699D8u;
label_1699d8:
    // 0x1699d8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1699d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1699dc: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        if (branch_taken_0x1699d8) {
            ctx->pc = 0x169A08u;
            goto label_169a08;
        }
    }
    // 0x1699e0: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x1699e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x1699e0u));
label_1699e4:
    {
        uint64_t bb_r2 = 0;
        // 0x1699e4: 0x26a2001f  addiu       $v0, $s5, 0x1F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 21), 31)))));
        // 0x1699e8: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x1699ec: 0x821021  addu        $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1699f0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x1699f0: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x1699F0u)))));
        // 0x1699f4: 0x8fa20010  lw          $v0, 0x10($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1699F4u)))));
        // 0x1699f8: 0x8c83002c  lw          $v1, 0x2C($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1699F8u)))));
        // 0x1699fc: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x169a00: 0xac83002c  sw          $v1, 0x2C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x169A00u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_169a04:
    // 0x169a04: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x169a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_169a08:
    {
        uint64_t bb_r21 = 0;
        // 0x169a08: 0x3055ffff  andi        $s5, $v0, 0xFFFF
        static_cast<void>(bb_r21 = static_cast<uint64_t>(GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535));
        // 0x169a0c: 0x2ea30006  sltiu       $v1, $s5, 0x6
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r21 < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x169a10: 0x1460ff51  bnez        $v1, . + 4 + (-0xAF << 2)
    {
        const bool branch_taken_0x169a10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x169a14: 0x26a20018  addiu       $v0, $s5, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 24));
        if (branch_taken_0x169a10) {
            ctx->pc = 0x169758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169758;
        }
    }
    ctx->pc = 0x169A18u;
    // 0x169a18: 0x10000074  b           . + 4 + (0x74 << 2)
    {
        const bool branch_taken_0x169a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x169a1c: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x169a18) {
            ctx->pc = 0x169BECu;
            goto label_169bec;
        }
    }
    ctx->pc = 0x169A20u;
label_169a20:
    {
        uint64_t bb_r16 = 0;
        // 0x169a20: 0x802d  daddu       $s0, $zero, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x169a24: 0x26760120  addiu       $s6, $s3, 0x120
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 288));
        // 0x169a28: 0x26020018  addiu       $v0, $s0, 0x18
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 24));
        // 0x169a2c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_169a30:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x169a30: 0x866301d0  lh          $v1, 0x1D0($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 464), ctx->pc = 0x169A30u)))));
        // 0x169a34: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x169a38: 0x26050005  addiu       $a1, $s0, 0x5
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 5)))));
        // 0x169a3c: 0x2c24021  addu        $t0, $s6, $v0
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), static_cast<uint32_t>(bb_r2))))));
        // 0x169a40: 0x701821  addu        $v1, $v1, $s0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r16))))));
        // 0x169a44: 0x8d020000  lw          $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x169A44u)))));
        // 0x169a48: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x169a4c: 0x26040011  addiu       $a0, $s0, 0x11
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 17)))));
        // 0x169a50: 0x240730c1  addiu       $a3, $zero, 0x30C1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 12481)))));
        // 0x169a54: 0xac430084  sw          $v1, 0x84($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 132), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x169A54u);
        // 0x169a58: 0x42080  sll         $a0, $a0, 2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x169a5c: 0xafa50018  sw          $a1, 0x18($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 24), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x169A5Cu);
        // 0x169a60: 0x2c42021  addu        $a0, $s6, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), static_cast<uint32_t>(bb_r4))))));
        // 0x169a64: 0x3c020800  lui         $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x169a68: 0x52880  sll         $a1, $a1, 2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 2)))));
        // 0x169a6c: 0x8c860000  lw          $a2, 0x0($a0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x169A6Cu)))));
        // 0x169a70: 0x2c52821  addu        $a1, $s6, $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), static_cast<uint32_t>(bb_r5))))));
        // 0x169a74: 0x2604000b  addiu       $a0, $s0, 0xB
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 11)))));
        // 0x169a78: 0x8cc3002c  lw          $v1, 0x2C($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x169A78u)))));
        // 0x169a7c: 0x80f02d  daddu       $fp, $a0, $zero
        SET_GPR_U64(ctx, 30, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x169a80: 0x42080  sll         $a0, $a0, 2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x169a84: 0x621825  or          $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r2));
        // 0x169a88: 0x2c42021  addu        $a0, $s6, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), static_cast<uint32_t>(bb_r4))))));
        // 0x169a8c: 0xacc3002c  sw          $v1, 0x2C($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x169A8Cu);
        // 0x169a90: 0x8ca20000  lw          $v0, 0x0($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x169A90u)))));
        // 0x169a94: 0xa4470090  sh          $a3, 0x90($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 144), (uint16_t)static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x169A94u);
        // 0x169a98: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x169A98u)))));
        // 0x169a9c: 0xac600084  sw          $zero, 0x84($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x169A9Cu);
        // 0x169aa0: 0x24030007  addiu       $v1, $zero, 0x7
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 7)))));
        // 0x169aa4: 0x8ca40000  lw          $a0, 0x0($a1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x169AA4u)))));
        // 0x169aa8: 0xa083008b  sb          $v1, 0x8B($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 139), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x169AA8u);
        // 0x169aac: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x169ab0: 0x2484ec58  addiu       $a0, $a0, -0x13A8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962264)))));
        // 0x169ab4: 0x8c820010  lw          $v0, 0x10($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5FEC68u)))));
        // 0x169ab8: 0x202102b  sltu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r16 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x169abc: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x169abcu;
    {
        const bool branch_taken_0x169abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x169abc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169ABCu;
            // 0x169ac0: 0x866501d0  lh          $a1, 0x1D0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 464), 0x169ac0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x169AD4u;
            goto label_169ad4;
        }
    }
    // 0x169ac4: 0x8d020000  lw          $v0, 0x0($t0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 0), 0x169ac4u));
    // 0x169ac8: 0x26170001  addiu       $s7, $s0, 0x1
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x169acc: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x169accu;
    {
        const bool branch_taken_0x169acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169ACCu;
        // 0x169ad0: 0xac400084  sw          $zero, 0x84($v0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 2), 132), GPR_U32(ctx, 0), 0x169ad0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x169acc) {
            ctx->pc = 0x169BD8u;
            goto label_169bd8;
        }
    }
    ctx->pc = 0x169AD4u;
label_169ad4:
    {
        uint64_t bb_r4 = 0;
        // 0x169ad4: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x169ad8: 0x2484ec58  addiu       $a0, $a0, -0x13A8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962264)))));
        // 0x169adc: 0x26170001  addiu       $s7, $s0, 0x1
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        // 0x169ae0: 0xc0b2402  jal         func_2C9008
        SET_GPR_U32(ctx, 31, 0x169AE8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x169ae4: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9008_0x2c9008, 0x2c9008u, 0x169ae8u)) {
        return;
    }
label_169ae8:
    // 0x169ae8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x169ae8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169aec: 0x1240003a  beqz        $s2, . + 4 + (0x3A << 2)
    {
        const bool branch_taken_0x169aec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        // 0x169af0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x169aec) {
            ctx->pc = 0x169BD8u;
            goto label_169bd8;
        }
    }
    ctx->pc = 0x169AF4u;
    // 0x169af4: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x169af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x169af8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x169af4) {
            ctx->pc = 0x169B24u;
            goto label_169b24;
        }
    }
    // 0x169afc: 0x0  nop
    // NOP
label_169b00:
    // 0x169b00: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169b04: 0x86500018  lh          $s0, 0x18($s2)
    SET_GPR_S32(ctx, 16, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 24), 0x169b04u));
    // 0x169b08: 0xc07edb2  jal         func_1FB6C8
    SET_GPR_U32(ctx, 31, 0x169B10u);
    // 0x169b0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getCombo_0x1fb6c8, 0x1fb6c8u, 0x169b10u)) {
        return;
    }
    ctx->pc = 0x169B10u;
label_169b10:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x169b10: 0x2028026  xor         $s0, $s0, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 ^ bb_r2));
        // 0x169b14: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x169b18: 0x26220001  addiu       $v0, $s1, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x169b1c: 0x70a00a  movz        $s4, $v1, $s0
        if (bb_r16 == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
        // 0x169b20: 0x3051ffff  andi        $s1, $v0, 0xFFFF
        static_cast<void>(bb_r17 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
label_169b24:
    {
        uint64_t bb_r4 = 0;
        // 0x169b24: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x169b28: 0x24909b70  addiu       $s0, $a0, -0x6490
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294941552));
        // 0x169b2c: 0xc07ef58  jal         func_1FBD60
        SET_GPR_U32(ctx, 31, 0x169B34u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x169b30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getComboST_0x1fbd60, 0x1fbd60u, 0x169b34u)) {
        return;
    }
    ctx->pc = 0x169B34u;
label_169b34:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x169b34: 0x3042ffff  andi        $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65535));
        // 0x169b38: 0x222102b  sltu        $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 17) < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x169b3c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    {
        const bool branch_taken_0x169b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x169b40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x169b3c) {
            ctx->pc = 0x169B00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169b00;
        }
    }
    // 0x169b44: 0x882d  daddu       $s1, $zero, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169b48: 0x24150001  addiu       $s5, $zero, 0x1
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x169b4c: 0x0  nop
    ctx->pc = 0x169b4cu;
    // NOP
label_169b50:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x169b50: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x169b54: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x169b58: 0x86500018  lh          $s0, 0x18($s2)
        SET_GPR_S32(ctx, 16, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 18), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x169B58u));
        // 0x169b5c: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x169b60: 0x24449b70  addiu       $a0, $v0, -0x6490
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294941552));
        // 0x169b64: 0xc07edb2  jal         func_1FB6C8
        SET_GPR_U32(ctx, 31, 0x169B6Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x169b68: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getCombo_0x1fb6c8, 0x1fb6c8u, 0x169b6cu)) {
        return;
    }
    ctx->pc = 0x169B6Cu;
label_169b6c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x169b6c: 0x2028026  xor         $s0, $s0, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 ^ bb_r2));
        // 0x169b70: 0x3231ffff  andi        $s1, $s1, 0xFFFF
        static_cast<void>(bb_r17 = static_cast<uint64_t>(bb_r17 & (uint64_t)(uint16_t)65535));
        // 0x169b74: 0x2e220006  sltiu       $v0, $s1, 0x6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r17 < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x169b78: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    {
        const bool branch_taken_0x169b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x169b7c: 0x2b0a00a  movz        $s4, $s5, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 21));
        if (branch_taken_0x169b78) {
            ctx->pc = 0x169B50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169b50;
        }
    }
    ctx->pc = 0x169B80u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x169b80: 0x8fa30018  lw          $v1, 0x18($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 24), ctx->pc = 0x169B80u)))));
        // 0x169b84: 0x1e2080  sll         $a0, $fp, 2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 30), 2)))));
        // 0x169b88: 0x2c42021  addu        $a0, $s6, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), static_cast<uint32_t>(bb_r4))))));
        // 0x169b8c: 0x31080  sll         $v0, $v1, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x169b90: 0x96430010  lhu         $v1, 0x10($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x169B90u))));
        // 0x169b94: 0x2c23021  addu        $a2, $s6, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), static_cast<uint32_t>(bb_r2))))));
        // 0x169b98: 0x8cc50000  lw          $a1, 0x0($a2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x169B98u)))));
        // 0x169b9c: 0x2463304e  addiu       $v1, $v1, 0x304E
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 12366)))));
        // 0x169ba0: 0xa4a30090  sh          $v1, 0x90($a1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 144), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x169BA0u);
        // 0x169ba4: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x169BA4u)))));
        // 0x169ba8: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x169BA8u)))));
        // 0x169bac: 0x21042  srl         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x169bb0: 0x24040001  addiu       $a0, $zero, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x169bb4: 0x16840005  bne         $s4, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x169bb4u;
    {
        const bool branch_taken_0x169bb4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 4));
        ctx->pc = 0x169BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169BB4u;
        // 0x169bb8: 0xac620084  sw          $v0, 0x84($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 132), GPR_U32(ctx, 2), 0x169bb8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x169bb4) {
            ctx->pc = 0x169BCCu;
            goto label_169bcc;
        }
    }
    // 0x169bbc: 0x8cc20000  lw          $v0, 0x0($a2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x169bbcu));
    // 0x169bc0: 0x24030007  addiu       $v1, $zero, 0x7
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x169bc4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x169bc4u;
    {
        const bool branch_taken_0x169bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169BC4u;
        // 0x169bc8: 0xa043008b  sb          $v1, 0x8B($v0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 2), 139), (uint8_t)GPR_U32(ctx, 3), 0x169bc8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x169bc4) {
            ctx->pc = 0x169BD8u;
            goto label_169bd8;
        }
    }
    ctx->pc = 0x169BCCu;
label_169bcc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x169bcc: 0x8cc30000  lw          $v1, 0x0($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 0), ctx->pc = 0x169BCCu)))));
        // 0x169bd0: 0x24020006  addiu       $v0, $zero, 0x6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 6)))));
        // 0x169bd4: 0xa062008b  sb          $v0, 0x8B($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 139), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x169BD4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_169bd8:
    {
        uint64_t bb_r16 = 0;
        // 0x169bd8: 0x32f0ffff  andi        $s0, $s7, 0xFFFF
        static_cast<void>(bb_r16 = static_cast<uint64_t>(GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535));
        // 0x169bdc: 0x2e020006  sltiu       $v0, $s0, 0x6
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r16 < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x169be0: 0x1440ff93  bnez        $v0, . + 4 + (-0x6D << 2)
    {
        const bool branch_taken_0x169be0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x169be4: 0x26020018  addiu       $v0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        if (branch_taken_0x169be0) {
            ctx->pc = 0x169A30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169a30;
        }
    }
    // 0x169be8: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
label_169bec:
    // 0x169bec: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x169becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_169bf0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x169bf0: 0x2482ec58  addiu       $v0, $a0, -0x13A8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), 4294962264)))));
        // 0x169bf4: 0x8c450010  lw          $a1, 0x10($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x169BF4u));
        // 0x169bf8: 0x24040006  addiu       $a0, $zero, 0x6
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        // 0x169bfc: 0x65182b  sltu        $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0));
        // 0x169c00: 0x83280a  movz        $a1, $a0, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x169c04: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x169c04u;
    {
        const bool branch_taken_0x169c04 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x169C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169C04u;
        // 0x169c08: 0x8e66017c  lw          $a2, 0x17C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 380), 0x169c08u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169c04) {
            ctx->pc = 0x169C20u;
            goto label_169c20;
        }
    }
    ctx->pc = 0x169C0Cu;
    {
        float bb_f2 = 0.0f;
        // 0x169c0c: 0x44851000  mtc1        $a1, $f2
        { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x169c10: 0x0  nop
        // NOP
        // 0x169c14: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        ctx->f[2] = bb_f2;
    }
    // 0x169c18: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x169c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x169c18) {
            ctx->pc = 0x169C3Cu;
            goto label_169c3c;
        }
    }
    ctx->pc = 0x169C20u;
label_169c20:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        float bb_f2 = 0.0f;
        // 0x169c20: 0x30a20001  andi        $v0, $a1, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r5 & (uint64_t)(uint16_t)1));
        // 0x169c24: 0x51842  srl         $v1, $a1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x169c28: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x169c2c: 0x44821000  mtc1        $v0, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x169c30: 0x0  nop
        // NOP
        // 0x169c34: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x169c38: 0x46021080  add.s       $f2, $f2, $f2
        bb_f2 = FPU_ADD_S(bb_f2, bb_f2);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[2] = bb_f2;
    }
label_169c3c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = ctx->f[2];
        float bb_f4 = 0.0f;
        // 0x169c3c: 0x3c0140c0  lui         $at, 0x40C0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16576 << 16)))));
        // 0x169c40: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x169c44: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x169c48: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x169c4c: 0x0  nop
        // NOP
        // 0x169c50: 0x0  nop
        // NOP
        // 0x169c54: 0x46020003  div.s       $f0, $f0, $f2
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f2);
        // 0x169c58: 0xe4c00044  swc1        $f0, 0x44($a2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 68), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x169C58u); }
        // 0x169c5c: 0x8e66017c  lw          $a2, 0x17C($s3)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 380), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x169C5Cu)))));
        // 0x169c60: 0x866201d0  lh          $v0, 0x1D0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 464), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x169C60u)))));
        // 0x169c64: 0xc4c20044  lwc1        $f2, 0x44($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 68), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x169C64u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x169c68: 0x8cc4001c  lw          $a0, 0x1C($a2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 28), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x169C68u)))));
        // 0x169c6c: 0x44822000  mtc1        $v0, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x169c70: 0x0  nop
        // NOP
        // 0x169c74: 0x46802120  cvt.s.w     $f4, $f4
        { int32_t tmp; std::memcpy(&tmp, &bb_f4, sizeof(tmp)); bb_f4 = FPU_CVT_S_W(tmp); }
        // 0x169c78: 0x46020841  sub.s       $f1, $f1, $f2
        bb_f1 = FPU_SUB_S(bb_f1, bb_f2);
        // 0x169c7c: 0xc4800018  lwc1        $f0, 0x18($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 24), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x169C7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[4] = bb_f4;
    }
    // 0x169c80: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x169c80 = (GPR_S64(ctx, 5) < 0);
        // 0x169c84: 0x460100c2  mul.s       $f3, $f0, $f1 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        if (branch_taken_0x169c80) {
            ctx->pc = 0x169C9Cu;
            goto label_169c9c;
        }
    }
    ctx->pc = 0x169C88u;
    {
        float bb_f2 = 0.0f;
        // 0x169c88: 0x44851000  mtc1        $a1, $f2
        { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x169c8c: 0x0  nop
        // NOP
        // 0x169c90: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        ctx->f[2] = bb_f2;
    }
    // 0x169c94: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x169c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x169c94) {
            ctx->pc = 0x169CB8u;
            goto label_169cb8;
        }
    }
    ctx->pc = 0x169C9Cu;
label_169c9c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        float bb_f2 = 0.0f;
        // 0x169c9c: 0x51842  srl         $v1, $a1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x169ca0: 0x30a20001  andi        $v0, $a1, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r5 & (uint64_t)(uint16_t)1));
        // 0x169ca4: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x169ca8: 0x44821000  mtc1        $v0, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x169cac: 0x0  nop
        // NOP
        // 0x169cb0: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x169cb4: 0x46021080  add.s       $f2, $f2, $f2
        bb_f2 = FPU_ADD_S(bb_f2, bb_f2);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[2] = bb_f2;
    }
label_169cb8:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r16 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x169cb8: 0x3c0140c0  lui         $at, 0x40C0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16576 << 16)))));
        // 0x169cbc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x169cc0: 0x3c020060  lui         $v0, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x169cc4: 0xc481000c  lwc1        $f1, 0xC($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x169CC4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x169cc8: 0x2450ec58  addiu       $s0, $v0, -0x13A8
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294962264)))));
        // 0x169ccc: 0x46001001  sub.s       $f0, $f2, $f0
        bb_f0 = FPU_SUB_S(ctx->f[2], bb_f0);
        // 0x169cd0: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x169cd4: 0x0  nop
        // NOP
        // 0x169cd8: 0x0  nop
        // NOP
        // 0x169cdc: 0x46002003  div.s       $f0, $f4, $f0
        bb_f0 = ps2FpuDivide(ctx->fcr31, ctx->f[4], bb_f0);
        // 0x169ce0: 0x46001802  mul.s       $f0, $f3, $f0
        bb_f0 = FPU_MUL_S(ctx->f[3], bb_f0);
        // 0x169ce4: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x169ce8: 0xe4c1003c  swc1        $f1, 0x3C($a2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 6), 60), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x169CE8u); }
        // 0x169cec: 0x866201d0  lh          $v0, 0x1D0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 464), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x169CECu)))));
        // 0x169cf0: 0x866501d2  lh          $a1, 0x1D2($s3)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 466), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x169CF0u));
        // 0x169cf4: 0xc0b2402  jal         func_2C9008
        SET_GPR_U32(ctx, 31, 0x169CFCu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x169cf8: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9008_0x2c9008, 0x2c9008u, 0x169cfcu)) {
        return;
    }
    ctx->pc = 0x169CFCu;
label_169cfc:
    // 0x169cfc: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x169cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x169d00: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x169cfc) {
            ctx->pc = 0x169DACu;
            goto label_169dac;
        }
    }
    // 0x169d04: 0x8263005b  lb          $v1, 0x5B($s3)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 91), 0x169d04u));
    // 0x169d08: 0x50620029  beql        $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x169d08u;
    {
        const bool branch_taken_0x169d08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x169d08) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169D08u;
            // 0x169d0c: 0x966201d2  lhu         $v0, 0x1D2($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 466), 0x169d0cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x169DB0u;
            goto label_169db0;
        }
    }
    ctx->pc = 0x169D10u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x169d10: 0x8e6301d8  lw          $v1, 0x1D8($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 472), ctx->pc = 0x169D10u)))));
        // 0x169d14: 0x906202f6  lbu         $v0, 0x2F6($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 758), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x169D14u))));
        // 0x169d18: 0x2c420003  sltiu       $v0, $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x169d1c: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x169d1cu;
    {
        const bool branch_taken_0x169d1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x169d1c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169D1Cu;
            // 0x169d20: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x169d20u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x169D4Cu;
            goto label_169d4c;
        }
    }
    ctx->pc = 0x169D24u;
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x169d24: 0x866201d0  lh          $v0, 0x1D0($s3)
        SET_GPR_S32(ctx, 2, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 464), ctx->pc = 0x169D24u));
        // 0x169d28: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x169d2c: 0x866501d2  lh          $a1, 0x1D2($s3)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 466), ctx->pc = 0x169D2Cu));
        // 0x169d30: 0xc0b2402  jal         func_2C9008
        SET_GPR_U32(ctx, 31, 0x169D38u);
    }
    // 0x169d34: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9008_0x2c9008, 0x2c9008u, 0x169d38u)) {
        return;
    }
    ctx->pc = 0x169D38u;
label_169d38:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x169d38: 0x84430018  lh          $v1, 0x18($v0)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 24), ctx->pc = 0x169D38u));
        // 0x169d3c: 0x86620200  lh          $v0, 0x200($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 512), ctx->pc = 0x169D3Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x169d40: 0x5043001b  beql        $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x169d40u;
    {
        const bool branch_taken_0x169d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x169d40) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169D40u;
            // 0x169d44: 0x966201d2  lhu         $v0, 0x1D2($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 466), 0x169d44u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x169DB0u;
            goto label_169db0;
        }
    }
    // 0x169d48: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x169d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x169d48u));
label_169d4c:
    // 0x169d4c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x169d4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x169d50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x169d4c) {
            ctx->pc = 0x169DACu;
            goto label_169dac;
        }
    }
    ctx->pc = 0x169D54u;
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x169d54: 0x866201d0  lh          $v0, 0x1D0($s3)
        SET_GPR_S32(ctx, 2, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 464), ctx->pc = 0x169D54u));
        // 0x169d58: 0x866501d2  lh          $a1, 0x1D2($s3)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 466), ctx->pc = 0x169D58u));
        // 0x169d5c: 0xc0b2402  jal         func_2C9008
        SET_GPR_U32(ctx, 31, 0x169D64u);
    }
    // 0x169d60: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9008_0x2c9008, 0x2c9008u, 0x169d64u)) {
        return;
    }
label_169d64:
    // 0x169d64: 0x84450018  lh          $a1, 0x18($v0)
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 24), 0x169d64u));
    // 0x169d68: 0xc042e60  jal         func_10B980
    SET_GPR_U32(ctx, 31, 0x169D70u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169D68u;
    // 0x169d6c: 0x8e6401d8  lw          $a0, 0x1D8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 472), 0x169d6cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_SubscreenMotSet_0x10b980, 0x10b980u, 0x169d70u)) {
        return;
    }
    ctx->pc = 0x169D70u;
label_169d70:
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x169d70: 0x866201d0  lh          $v0, 0x1D0($s3)
        SET_GPR_S32(ctx, 2, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 464), ctx->pc = 0x169D70u));
        // 0x169d74: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x169d78: 0x866501d2  lh          $a1, 0x1D2($s3)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 466), ctx->pc = 0x169D78u));
        // 0x169d7c: 0xc0b2402  jal         func_2C9008
        SET_GPR_U32(ctx, 31, 0x169D84u);
    }
    // 0x169d80: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9008_0x2c9008, 0x2c9008u, 0x169d84u)) {
        return;
    }
label_169d84:
    // 0x169d84: 0x94430018  lhu         $v1, 0x18($v0)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 24), 0x169d84u));
    // 0x169d88: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169d8c: 0x8fa40020  lw          $a0, 0x20($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x169d8cu));
    // 0x169d90: 0x2406000a  addiu       $a2, $zero, 0xA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x169d94: 0xc0e94bc  jal         func_3A52F0
    SET_GPR_U32(ctx, 31, 0x169D9Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169D94u;
    // 0x169d98: 0xa6630200  sh          $v1, 0x200($s3) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 19), 512), (uint16_t)GPR_U32(ctx, 3), 0x169d98u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x169d9cu)) {
        return;
    }
    ctx->pc = 0x169D9Cu;
label_169d9c:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x169d9c: 0x8e6301d8  lw          $v1, 0x1D8($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 472), ctx->pc = 0x169D9Cu)))));
        // 0x169da0: 0xa6600282  sh          $zero, 0x282($s3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 642), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x169DA0u);
        // 0x169da4: 0xa6600280  sh          $zero, 0x280($s3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 640), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x169DA4u);
        // 0x169da8: 0xa46003ac  sh          $zero, 0x3AC($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 940), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x169DA8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_169dac:
    // 0x169dac: 0x966201d2  lhu         $v0, 0x1D2($s3)
    ctx->pc = 0x169dacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 466), 0x169dacu));
label_169db0:
    {
        uint64_t bb_r5 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x169db0: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x169db4: 0x966501d0  lhu         $a1, 0x1D0($s3)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 464), ctx->pc = 0x169DB4u))));
        // 0x169db8: 0xa22821  addu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), GPR_U32(ctx, 2))))));
        // 0x169dbc: 0xc05af38  jal         func_16BCE0
        SET_GPR_U32(ctx, 31, 0x169DC4u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x169dc0: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0016BCE0_0x16bce0, 0x16bce0u, 0x169dc4u)) {
        return;
    }
    ctx->pc = 0x169DC4u;
label_169dc4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x169dc4: 0x7bb000c0  lq          $s0, 0xC0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x169DC4u));
        // 0x169dc8: 0x7bb100b0  lq          $s1, 0xB0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x169DC8u));
        // 0x169dcc: 0x7bb200a0  lq          $s2, 0xA0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x169DCCu));
        // 0x169dd0: 0x7bb30090  lq          $s3, 0x90($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x169DD0u));
        // 0x169dd4: 0x7bb40080  lq          $s4, 0x80($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x169DD4u));
        // 0x169dd8: 0x7bb50070  lq          $s5, 0x70($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x169DD8u));
        // 0x169ddc: 0x7bb60060  lq          $s6, 0x60($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x169DDCu));
        // 0x169de0: 0x7bb70050  lq          $s7, 0x50($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x169DE0u));
        // 0x169de4: 0x7bbe0040  lq          $fp, 0x40($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x169DE4u));
        // 0x169de8: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x169DE8u));
    }
    // 0x169dec: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x169df0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x169df4: 0x0  nop
    // NOP
    ctx->pc = 0x169df8u;
}