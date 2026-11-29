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

// Function: func_0012D3C8
// Address: 0x12d3c8 - 0x12d970
void func_0012D3C8_0x12d3c8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012D3C8_0x12d3c8");
#endif

    if (__builtin_expect(ctx->pc != 0x12d3c8u, 0)) {
        switch (ctx->pc) {
            case 0x12d408u: goto label_12d408;
            case 0x12d4d0u: goto label_12d4d0;
            case 0x12d5dcu: goto label_12d5dc;
            case 0x12d5ecu: goto label_12d5ec;
            case 0x12d664u: goto label_12d664;
            case 0x12d6a4u: goto label_12d6a4;
            case 0x12d6b8u: goto label_12d6b8;
            case 0x12d7c8u: goto label_12d7c8;
            case 0x12d7d8u: goto label_12d7d8;
            case 0x12d7fcu: goto label_12d7fc;
            case 0x12d858u: goto label_12d858;
            case 0x12d8d8u: goto label_12d8d8;
            case 0x12d8ecu: goto label_12d8ec;
            case 0x12d914u: goto label_12d914;
            case 0x12d93cu: goto label_12d93c;
            case 0x12d950u: goto label_12d950;
            default: break;
        }
    }

    ctx->pc = 0x12d3c8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x12d3c8: 0x27bdfec0  addiu       $sp, $sp, -0x140
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966976)))));
        // 0x12d3cc: 0x24030004  addiu       $v1, $zero, 0x4
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x12d3d0: 0x7fb00130  sq          $s0, 0x130($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12D3D0u);
        // 0x12d3d4: 0x3a0102d  daddu       $v0, $sp, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x12d3d8: 0x7fb10120  sq          $s1, 0x120($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12D3D8u);
        // 0x12d3dc: 0x27a90010  addiu       $t1, $sp, 0x10
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x12d3e0: 0xffbf0110  sd          $ra, 0x110($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12D3E0u);
        // 0x12d3e4: 0x27ac0020  addiu       $t4, $sp, 0x20
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x12d3e8: 0x27ad0030  addiu       $t5, $sp, 0x30
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x12d3ec: 0x27ae0040  addiu       $t6, $sp, 0x40
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64));
        // 0x12d3f0: 0x27b10050  addiu       $s1, $sp, 0x50
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80));
        // 0x12d3f4: 0x27af0060  addiu       $t7, $sp, 0x60
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96));
        // 0x12d3f8: 0x27b00070  addiu       $s0, $sp, 0x70
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112));
        // 0x12d3fc: 0x27b80080  addiu       $t8, $sp, 0x80
        SET_GPR_S32(ctx, 24, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128));
        // 0x12d400: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x12d404: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_12d408:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x12d408: 0xf8400000  sqc2        $vf0, 0x0($v0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x12D408u);
        // 0x12d40c: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x12d410: 0x0  nop
        // NOP
        // 0x12d414: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x12d418: 0x1467fffb  bne         $v1, $a3, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x12d418 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        // 0x12d41c: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        if (branch_taken_0x12d418) {
            ctx->pc = 0x12D408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d408;
        }
    }
    // 0x12d420: 0x248800c0  addiu       $t0, $a0, 0xC0
    ctx->pc = 0x12d420u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
    // 0x12d424: 0x13a80007  beq         $sp, $t0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x12d424 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 8));
        // 0x12d428: 0x248b00d0  addiu       $t3, $a0, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 208));
        if (branch_taken_0x12d424) {
            ctx->pc = 0x12D444u;
            goto label_12d444;
        }
    }
    ctx->pc = 0x12D42Cu;
    {
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x12d42c: 0xc48000c0  lwc1        $f0, 0xC0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 192), ctx->pc = 0x12D42Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12d430: 0xc5010004  lwc1        $f1, 0x4($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 4), ctx->f[0] = bb_f0; ctx->pc = 0x12D430u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12d434: 0xc5020008  lwc1        $f2, 0x8($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12D434u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x12d438: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D438u); }
        // 0x12d43c: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D43Cu); }
        // 0x12d440: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D440u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_12d444:
    // 0x12d444: 0x112b0007  beq         $t1, $t3, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x12d444 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 11));
        // 0x12d448: 0x248a00e0  addiu       $t2, $a0, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 224));
        if (branch_taken_0x12d444) {
            ctx->pc = 0x12D464u;
            goto label_12d464;
        }
    }
    ctx->pc = 0x12D44Cu;
    {
        const uint64_t bb_r11 = Ps2GetGprU64(ctx, 11);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x12d44c: 0xc48000d0  lwc1        $f0, 0xD0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 208), ctx->pc = 0x12D44Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12d450: 0xc5610004  lwc1        $f1, 0x4($t3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 4), ctx->f[0] = bb_f0; ctx->pc = 0x12D450u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12d454: 0xc5620008  lwc1        $f2, 0x8($t3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12D454u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x12d458: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D458u); }
        // 0x12d45c: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D45Cu); }
        // 0x12d460: 0xe7a20018  swc1        $f2, 0x18($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D460u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_12d464:
    // 0x12d464: 0x118a0007  beq         $t4, $t2, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x12d464 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 10));
        // 0x12d468: 0x248300f0  addiu       $v1, $a0, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 240));
        if (branch_taken_0x12d464) {
            ctx->pc = 0x12D484u;
            goto label_12d484;
        }
    }
    ctx->pc = 0x12D46Cu;
    {
        const uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x12d46c: 0xc48000e0  lwc1        $f0, 0xE0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 224), ctx->pc = 0x12D46Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12d470: 0xc5410004  lwc1        $f1, 0x4($t2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 4), ctx->f[0] = bb_f0; ctx->pc = 0x12D470u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12d474: 0xc5420008  lwc1        $f2, 0x8($t2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12D474u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x12d478: 0xe7a00020  swc1        $f0, 0x20($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D478u); }
        // 0x12d47c: 0xe7a10024  swc1        $f1, 0x24($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D47Cu); }
        // 0x12d480: 0xe7a20028  swc1        $f2, 0x28($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D480u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_12d484:
    // 0x12d484: 0x11a30007  beq         $t5, $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x12d484 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 3));
        if (branch_taken_0x12d484) {
            ctx->pc = 0x12D4A4u;
            goto label_12d4a4;
        }
    }
    ctx->pc = 0x12D48Cu;
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x12d48c: 0xc48000f0  lwc1        $f0, 0xF0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 240), ctx->pc = 0x12D48Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12d490: 0xc4610004  lwc1        $f1, 0x4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), ctx->f[0] = bb_f0; ctx->pc = 0x12D490u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12d494: 0xc4620008  lwc1        $f2, 0x8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12D494u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x12d498: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D498u); }
        // 0x12d49c: 0xe7a10034  swc1        $f1, 0x34($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D49Cu); }
        // 0x12d4a0: 0xe7a20038  swc1        $f2, 0x38($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D4A0u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_12d4a4:
    // 0x12d4a4: 0x11c80007  beq         $t6, $t0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x12d4a4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 8));
        // 0x12d4a8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12d4a4) {
            ctx->pc = 0x12D4C4u;
            goto label_12d4c4;
        }
    }
    ctx->pc = 0x12D4ACu;
    {
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x12d4ac: 0xc48000c0  lwc1        $f0, 0xC0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 192), ctx->pc = 0x12D4ACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12d4b0: 0xc5010004  lwc1        $f1, 0x4($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 4), ctx->f[0] = bb_f0; ctx->pc = 0x12D4B0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12d4b4: 0xc5020008  lwc1        $f2, 0x8($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12D4B4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x12d4b8: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D4B8u); }
        // 0x12d4bc: 0xe7a10044  swc1        $f1, 0x44($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D4BCu); }
        // 0x12d4c0: 0xe7a20048  swc1        $f2, 0x48($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D4C0u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_12d4c4:
    // 0x12d4c4: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12d4c8: 0x2409ffff  addiu       $t1, $zero, -0x1
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12d4cc: 0x0  nop
    ctx->pc = 0x12d4ccu;
    // NOP
label_12d4d0:
    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x12d4d0: 0xf8400000  sqc2        $vf0, 0x0($v0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x12D4D0u);
        // 0x12d4d4: 0x24e7ffff  addiu       $a3, $a3, -0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294967295)))));
        // 0x12d4d8: 0x0  nop
        // NOP
        // 0x12d4dc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x12d4e0: 0x14e9fffb  bne         $a3, $t1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x12d4e0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 9));
        // 0x12d4e4: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        if (branch_taken_0x12d4e0) {
            ctx->pc = 0x12D4D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d4d0;
        }
    }
    ctx->pc = 0x12D4E8u;
    // 0x12d4e8: 0x12280007  beq         $s1, $t0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x12d4e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 8));
        if (branch_taken_0x12d4e8) {
            ctx->pc = 0x12D508u;
            goto label_12d508;
        }
    }
    ctx->pc = 0x12D4F0u;
    {
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x12d4f0: 0xc5000008  lwc1        $f0, 0x8($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), ctx->pc = 0x12D4F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12d4f4: 0xc48100c0  lwc1        $f1, 0xC0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 192), ctx->f[0] = bb_f0; ctx->pc = 0x12D4F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12d4f8: 0xc5020004  lwc1        $f2, 0x4($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12D4F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x12d4fc: 0xe7a10050  swc1        $f1, 0x50($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D4FCu); }
        // 0x12d500: 0xe7a20054  swc1        $f2, 0x54($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D500u); }
        // 0x12d504: 0xe7a00058  swc1        $f0, 0x58($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D504u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_12d508:
    // 0x12d508: 0x11e30007  beq         $t7, $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x12d508 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 3));
        if (branch_taken_0x12d508) {
            ctx->pc = 0x12D528u;
            goto label_12d528;
        }
    }
    ctx->pc = 0x12D510u;
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x12d510: 0xc4600008  lwc1        $f0, 0x8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), ctx->pc = 0x12D510u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12d514: 0xc48100f0  lwc1        $f1, 0xF0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 240), ctx->f[0] = bb_f0; ctx->pc = 0x12D514u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12d518: 0xc4620004  lwc1        $f2, 0x4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12D518u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x12d51c: 0xe7a10060  swc1        $f1, 0x60($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D51Cu); }
        // 0x12d520: 0xe7a20064  swc1        $f2, 0x64($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D520u); }
        // 0x12d524: 0xe7a00068  swc1        $f0, 0x68($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D524u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_12d528:
    // 0x12d528: 0x120b0007  beq         $s0, $t3, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x12d528 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 11));
        if (branch_taken_0x12d528) {
            ctx->pc = 0x12D548u;
            goto label_12d548;
        }
    }
    ctx->pc = 0x12D530u;
    {
        const uint64_t bb_r11 = Ps2GetGprU64(ctx, 11);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x12d530: 0xc5600008  lwc1        $f0, 0x8($t3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 8), ctx->pc = 0x12D530u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12d534: 0xc48100d0  lwc1        $f1, 0xD0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 208), ctx->f[0] = bb_f0; ctx->pc = 0x12D534u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12d538: 0xc5620004  lwc1        $f2, 0x4($t3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12D538u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x12d53c: 0xe7a10070  swc1        $f1, 0x70($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D53Cu); }
        // 0x12d540: 0xe7a20074  swc1        $f2, 0x74($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D540u); }
        // 0x12d544: 0xe7a00078  swc1        $f0, 0x78($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D544u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_12d548:
    // 0x12d548: 0x130a0007  beq         $t8, $t2, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x12d548 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 10));
        // 0x12d54c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x12d548) {
            ctx->pc = 0x12D568u;
            goto label_12d568;
        }
    }
    ctx->pc = 0x12D550u;
    {
        const uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x12d550: 0xc5400008  lwc1        $f0, 0x8($t2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 8), ctx->pc = 0x12D550u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12d554: 0xc48100e0  lwc1        $f1, 0xE0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 224), ctx->f[0] = bb_f0; ctx->pc = 0x12D554u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12d558: 0xc5420004  lwc1        $f2, 0x4($t2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12D558u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x12d55c: 0xe7a10080  swc1        $f1, 0x80($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D55Cu); }
        // 0x12d560: 0xe7a20084  swc1        $f2, 0x84($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D560u); }
        // 0x12d564: 0xe7a00088  swc1        $f0, 0x88($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12D564u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_12d568:
    // 0x12d568: 0x10a30055  beq         $a1, $v1, . + 4 + (0x55 << 2)
    {
        const bool branch_taken_0x12d568 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        // 0x12d56c: 0x28a20002  slti        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x12d568) {
            ctx->pc = 0x12D6C0u;
            goto label_12d6c0;
        }
    }
    ctx->pc = 0x12D570u;
    // 0x12d570: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x12d570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d570) {
            // 0x12d574: 0x28a20020  slti        $v0, $a1, 0x20 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
            ctx->pc = 0x12D588u;
            goto label_12d588;
        }
    }
    // 0x12d578: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x12d578u;
    {
        const bool branch_taken_0x12d578 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D578u;
        // 0x12d57c: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 304), 0x12d57cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d578) {
            ctx->pc = 0x12D598u;
            goto label_12d598;
        }
    }
    // 0x12d580: 0x100000f5  b           . + 4 + (0xF5 << 2)
    ctx->pc = 0x12d580u;
    {
        const bool branch_taken_0x12d580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D580u;
        // 0x12d584: 0x7bb10120  lq          $s1, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 288), 0x12d584u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d580) {
            ctx->pc = 0x12D958u;
            goto label_12d958;
        }
    }
    ctx->pc = 0x12D588u;
label_12d588:
    // 0x12d588: 0x104000f1  beqz        $v0, . + 4 + (0xF1 << 2)
    {
        const bool branch_taken_0x12d588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x12d58c: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x12d588) {
            ctx->pc = 0x12D950u;
            goto label_12d950;
        }
    }
    ctx->pc = 0x12D590u;
    // 0x12d590: 0x10000093  b           . + 4 + (0x93 << 2)
    {
        const bool branch_taken_0x12d590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12d594: 0x27a70090  addiu       $a3, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        if (branch_taken_0x12d590) {
            ctx->pc = 0x12D7E0u;
            goto label_12d7e0;
        }
    }
    ctx->pc = 0x12D598u;
label_12d598:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x12d598: 0x948400aa  lhu         $a0, 0xAA($a0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 170), ctx->pc = 0x12D598u))));
        // 0x12d59c: 0x30820001  andi        $v0, $a0, 0x1
        SET_GPR_U64(ctx, 2, bb_r4 & (uint64_t)(uint16_t)1);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x12d5a0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x12d5a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x12d5a4: 0x30820002  andi        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
        if (branch_taken_0x12d5a0) {
            ctx->pc = 0x12D5F4u;
            goto label_12d5f4;
        }
    }
    ctx->pc = 0x12D5A8u;
    // 0x12d5a8: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x12d5a8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        // 0x12d5ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12d5a8) {
            ctx->pc = 0x12D5BCu;
            goto label_12d5bc;
        }
    }
    // 0x12d5b0: 0x3c0680ff  lui         $a2, 0x80FF
    ctx->pc = 0x12d5b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33023 << 16));
    // 0x12d5b4: 0x100000d5  b           . + 4 + (0xD5 << 2)
    {
        const bool branch_taken_0x12d5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12d5b8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x12d5b4) {
            ctx->pc = 0x12D90Cu;
            goto label_12d90c;
        }
    }
label_12d5bc:
    // 0x12d5bc: 0x14c300e5  bne         $a2, $v1, . + 4 + (0xE5 << 2)
    ctx->pc = 0x12d5bcu;
    {
        const bool branch_taken_0x12d5bc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x12D5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D5BCu;
        // 0x12d5c0: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 304), 0x12d5c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d5bc) {
            ctx->pc = 0x12D954u;
            goto label_12d954;
        }
    }
    ctx->pc = 0x12D5C4u;
    {
        uint64_t bb_r6 = 0;
        // 0x12d5c4: 0x3c0680ff  lui         $a2, 0x80FF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)33023 << 16)))));
        // 0x12d5c8: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12d5cc: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x12d5d0: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)65535));
        // 0x12d5d4: 0xc057bc4  jal         func_15EF10
        SET_GPR_U32(ctx, 31, 0x12D5DCu);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x12d5d8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x12d5dcu)) {
        return;
    }
label_12d5dc:
    // 0x12d5dc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d5e0: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d5e4: 0xc04cd2a  jal         func_1334A8
    SET_GPR_U32(ctx, 31, 0x12D5ECu);
    // 0x12d5e8: 0x3c0620ff  lui         $a2, 0x20FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8447 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001334A8_0x1334a8, 0x1334a8u, 0x12d5ecu)) {
        return;
    }
label_12d5ec:
    // 0x12d5ec: 0x100000d9  b           . + 4 + (0xD9 << 2)
    ctx->pc = 0x12d5ecu;
    {
        const bool branch_taken_0x12d5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D5ECu;
        // 0x12d5f0: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 304), 0x12d5f0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d5ec) {
            ctx->pc = 0x12D954u;
            goto label_12d954;
        }
    }
    ctx->pc = 0x12D5F4u;
label_12d5f4:
    // 0x12d5f4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x12d5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x12d5f8: 0x30820004  andi        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
        if (branch_taken_0x12d5f4) {
            ctx->pc = 0x12D624u;
            goto label_12d624;
        }
    }
    ctx->pc = 0x12D5FCu;
    // 0x12d5fc: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x12d5fc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        // 0x12d600: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12d5fc) {
            ctx->pc = 0x12D614u;
            goto label_12d614;
        }
    }
    // 0x12d604: 0x3c0680ff  lui         $a2, 0x80FF
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33023 << 16));
    // 0x12d608: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x12d608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12d60c: 0x100000bf  b           . + 4 + (0xBF << 2)
    {
        const bool branch_taken_0x12d60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12d610: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x12d60c) {
            ctx->pc = 0x12D90Cu;
            goto label_12d90c;
        }
    }
label_12d614:
    // 0x12d614: 0x14c300cf  bne         $a2, $v1, . + 4 + (0xCF << 2)
    ctx->pc = 0x12d614u;
    {
        const bool branch_taken_0x12d614 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x12D618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D614u;
        // 0x12d618: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 304), 0x12d618u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d614) {
            ctx->pc = 0x12D954u;
            goto label_12d954;
        }
    }
    ctx->pc = 0x12D61Cu;
    // 0x12d61c: 0x100000a8  b           . + 4 + (0xA8 << 2)
    {
        const bool branch_taken_0x12d61c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d61c) {
            ctx->pc = 0x12D8C0u;
            goto label_12d8c0;
        }
    }
    ctx->pc = 0x12D624u;
label_12d624:
    // 0x12d624: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x12d624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d624) {
            ctx->pc = 0x12D66Cu;
            goto label_12d66c;
        }
    }
    ctx->pc = 0x12D62Cu;
    // 0x12d62c: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x12d62c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        // 0x12d630: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12d62c) {
            ctx->pc = 0x12D644u;
            goto label_12d644;
        }
    }
    // 0x12d634: 0x3c068000  lui         $a2, 0x8000
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32768 << 16));
    // 0x12d638: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x12d638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12d63c: 0x100000b3  b           . + 4 + (0xB3 << 2)
    {
        const bool branch_taken_0x12d63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12d640: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x12d63c) {
            ctx->pc = 0x12D90Cu;
            goto label_12d90c;
        }
    }
label_12d644:
    // 0x12d644: 0x14c300c3  bne         $a2, $v1, . + 4 + (0xC3 << 2)
    ctx->pc = 0x12d644u;
    {
        const bool branch_taken_0x12d644 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x12D648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D644u;
        // 0x12d648: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 304), 0x12d648u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d644) {
            ctx->pc = 0x12D954u;
            goto label_12d954;
        }
    }
    ctx->pc = 0x12D64Cu;
    {
        uint64_t bb_r6 = 0;
        // 0x12d64c: 0x3c0680ff  lui         $a2, 0x80FF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)33023 << 16)))));
        // 0x12d650: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12d654: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x12d658: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)65535));
        // 0x12d65c: 0xc057bc4  jal         func_15EF10
        SET_GPR_U32(ctx, 31, 0x12D664u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x12d660: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x12d664u)) {
        return;
    }
    ctx->pc = 0x12D664u;
label_12d664:
    // 0x12d664: 0x1000009d  b           . + 4 + (0x9D << 2)
    {
        const bool branch_taken_0x12d664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12d668: 0x3c062000  lui         $a2, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8192 << 16));
        if (branch_taken_0x12d664) {
            ctx->pc = 0x12D8DCu;
            goto label_12d8dc;
        }
    }
    ctx->pc = 0x12D66Cu;
label_12d66c:
    // 0x12d66c: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x12d66c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        // 0x12d670: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12d66c) {
            ctx->pc = 0x12D684u;
            goto label_12d684;
        }
    }
    // 0x12d674: 0x3c068080  lui         $a2, 0x8080
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32896 << 16));
    // 0x12d678: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x12d678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12d67c: 0x100000a3  b           . + 4 + (0xA3 << 2)
    {
        const bool branch_taken_0x12d67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12d680: 0x34c68080  ori         $a2, $a2, 0x8080 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
        if (branch_taken_0x12d67c) {
            ctx->pc = 0x12D90Cu;
            goto label_12d90c;
        }
    }
label_12d684:
    // 0x12d684: 0x14c300b3  bne         $a2, $v1, . + 4 + (0xB3 << 2)
    ctx->pc = 0x12d684u;
    {
        const bool branch_taken_0x12d684 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x12D688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D684u;
        // 0x12d688: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 304), 0x12d688u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d684) {
            ctx->pc = 0x12D954u;
            goto label_12d954;
        }
    }
    ctx->pc = 0x12D68Cu;
    {
        uint64_t bb_r6 = 0;
        // 0x12d68c: 0x3c0680ff  lui         $a2, 0x80FF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)33023 << 16)))));
        // 0x12d690: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12d694: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x12d698: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)65535));
        // 0x12d69c: 0xc057bc4  jal         func_15EF10
        SET_GPR_U32(ctx, 31, 0x12D6A4u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x12d6a0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x12d6a4u)) {
        return;
    }
label_12d6a4:
    // 0x12d6a4: 0x3c068080  lui         $a2, 0x8080
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32896 << 16));
    // 0x12d6a8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d6ac: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d6b0: 0xc04cd2a  jal         func_1334A8
    SET_GPR_U32(ctx, 31, 0x12D6B8u);
    // 0x12d6b4: 0x34c68080  ori         $a2, $a2, 0x8080 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001334A8_0x1334a8, 0x1334a8u, 0x12d6b8u)) {
        return;
    }
label_12d6b8:
    // 0x12d6b8: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x12d6b8u;
    {
        const bool branch_taken_0x12d6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D6B8u;
        // 0x12d6bc: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 304), 0x12d6bcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d6b8) {
            ctx->pc = 0x12D954u;
            goto label_12d954;
        }
    }
    ctx->pc = 0x12D6C0u;
label_12d6c0:
    // 0x12d6c0: 0x14c0001f  bnez        $a2, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x12d6c0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d6c0) {
            ctx->pc = 0x12D740u;
            goto label_12d740;
        }
    }
    ctx->pc = 0x12D6C8u;
    {
        uint64_t bb_r3 = 0;
        // 0x12d6c8: 0x948300a8  lhu         $v1, 0xA8($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 4), 168), ctx->pc = 0x12D6C8u))));
        // 0x12d6cc: 0x2c62000a  sltiu       $v0, $v1, 0xA
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x12d6d0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x12d6d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x12d6d4: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x12d6d0) {
            ctx->pc = 0x12D72Cu;
            goto label_12d72c;
        }
    }
    ctx->pc = 0x12D6D8u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x12d6d8: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x12d6dc: 0x2442d360  addiu       $v0, $v0, -0x2CA0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294955872)))));
        // 0x12d6e0: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x12d6e4: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x12D6E4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x12d6e8: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x12D6F0u: goto label_12d6f0;
            case 0x12D6FCu: goto label_12d6fc;
            case 0x12D708u: goto label_12d708;
            case 0x12D714u: goto label_12d714;
            case 0x12D720u: goto label_12d720;
            case 0x12D72Cu: goto label_12d72c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D6E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_12d6f0:
    // 0x12d6f0: 0x3c068000  lui         $a2, 0x8000
    ctx->pc = 0x12d6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32768 << 16));
    // 0x12d6f4: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x12d6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12d6f8: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x12d6f4) {
            ctx->pc = 0x12D734u;
            goto label_12d734;
        }
    }
label_12d6fc:
    // 0x12d6fc: 0x3c0680ff  lui         $a2, 0x80FF
    ctx->pc = 0x12d6fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33023 << 16));
    // 0x12d700: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x12d700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12d704: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12d700) {
            ctx->pc = 0x12D738u;
            goto label_12d738;
        }
    }
label_12d708:
    // 0x12d708: 0x3c068080  lui         $a2, 0x8080
    ctx->pc = 0x12d708u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32896 << 16));
    // 0x12d70c: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x12d70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12d710: 0x34c68080  ori         $a2, $a2, 0x8080 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
        if (branch_taken_0x12d70c) {
            ctx->pc = 0x12D734u;
            goto label_12d734;
        }
    }
label_12d714:
    // 0x12d714: 0x3c068000  lui         $a2, 0x8000
    ctx->pc = 0x12d714u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32768 << 16));
    // 0x12d718: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x12d718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12d71c: 0x34c6ff00  ori         $a2, $a2, 0xFF00 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65280);
        if (branch_taken_0x12d718) {
            ctx->pc = 0x12D734u;
            goto label_12d734;
        }
    }
label_12d720:
    // 0x12d720: 0x3c0680ff  lui         $a2, 0x80FF
    ctx->pc = 0x12d720u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33023 << 16));
    // 0x12d724: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x12d724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12d728: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x12d724) {
            ctx->pc = 0x12D734u;
            goto label_12d734;
        }
    }
    ctx->pc = 0x12D72Cu;
label_12d72c:
    {
        uint64_t bb_r6 = 0;
        // 0x12d72c: 0x3c068000  lui         $a2, 0x8000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x12d730: 0x34c600ff  ori         $a2, $a2, 0xFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)255));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_12d734:
    // 0x12d734: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x12d734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_12d738:
    // 0x12d738: 0x10000074  b           . + 4 + (0x74 << 2)
    {
        const bool branch_taken_0x12d738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12d73c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x12d738) {
            ctx->pc = 0x12D90Cu;
            goto label_12d90c;
        }
    }
label_12d740:
    // 0x12d740: 0x14c50084  bne         $a2, $a1, . + 4 + (0x84 << 2)
    ctx->pc = 0x12d740u;
    {
        const bool branch_taken_0x12d740 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        ctx->pc = 0x12D744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D740u;
        // 0x12d744: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 304), 0x12d744u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d740) {
            ctx->pc = 0x12D954u;
            goto label_12d954;
        }
    }
    ctx->pc = 0x12D748u;
    {
        uint64_t bb_r3 = 0;
        // 0x12d748: 0x948300a8  lhu         $v1, 0xA8($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 4), 168), ctx->pc = 0x12D748u))));
        // 0x12d74c: 0x2c62000a  sltiu       $v0, $v1, 0xA
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x12d750: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x12d750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x12d754: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x12d750) {
            ctx->pc = 0x12D7A8u;
            goto label_12d7a8;
        }
    }
    ctx->pc = 0x12D758u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x12d758: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x12d75c: 0x2442d390  addiu       $v0, $v0, -0x2C70
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294955920)))));
        // 0x12d760: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x12d764: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x12D764u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x12d768: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x12D770u: goto label_12d770;
            case 0x12D77Cu: goto label_12d77c;
            case 0x12D784u: goto label_12d784;
            case 0x12D790u: goto label_12d790;
            case 0x12D79Cu: goto label_12d79c;
            case 0x12D7A8u: goto label_12d7a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D768u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_12d770:
    // 0x12d770: 0x3c102000  lui         $s0, 0x2000
    ctx->pc = 0x12d770u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)8192 << 16));
    // 0x12d774: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x12d774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12d778: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x12d774) {
            ctx->pc = 0x12D7B0u;
            goto label_12d7b0;
        }
    }
    ctx->pc = 0x12D77Cu;
label_12d77c:
    // 0x12d77c: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x12d77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12d780: 0x3c1020ff  lui         $s0, 0x20FF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)8447 << 16));
        if (branch_taken_0x12d77c) {
            ctx->pc = 0x12D7B0u;
            goto label_12d7b0;
        }
    }
label_12d784:
    // 0x12d784: 0x3c102080  lui         $s0, 0x2080
    ctx->pc = 0x12d784u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)8320 << 16));
    // 0x12d788: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x12d788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12d78c: 0x36108080  ori         $s0, $s0, 0x8080 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32896);
        if (branch_taken_0x12d788) {
            ctx->pc = 0x12D7B0u;
            goto label_12d7b0;
        }
    }
label_12d790:
    // 0x12d790: 0x3c102000  lui         $s0, 0x2000
    ctx->pc = 0x12d790u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)8192 << 16));
    // 0x12d794: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x12d794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12d798: 0x3610ff00  ori         $s0, $s0, 0xFF00 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65280);
        if (branch_taken_0x12d794) {
            ctx->pc = 0x12D7B0u;
            goto label_12d7b0;
        }
    }
label_12d79c:
    // 0x12d79c: 0x3c1020ff  lui         $s0, 0x20FF
    ctx->pc = 0x12d79cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)8447 << 16));
    // 0x12d7a0: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x12d7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12d7a4: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x12d7a0) {
            ctx->pc = 0x12D7B0u;
            goto label_12d7b0;
        }
    }
    ctx->pc = 0x12D7A8u;
label_12d7a8:
    {
        uint64_t bb_r16 = 0;
        // 0x12d7a8: 0x3c102000  lui         $s0, 0x2000
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x12d7ac: 0x361000ff  ori         $s0, $s0, 0xFF
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 | (uint64_t)(uint16_t)255));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_12d7b0:
    {
        uint64_t bb_r6 = 0;
        // 0x12d7b0: 0x3c0680ff  lui         $a2, 0x80FF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)33023 << 16)))));
        // 0x12d7b4: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12d7b8: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x12d7bc: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)65535));
        // 0x12d7c0: 0xc057bc4  jal         func_15EF10
        SET_GPR_U32(ctx, 31, 0x12D7C8u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x12d7c4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x12d7c8u)) {
        return;
    }
label_12d7c8:
    // 0x12d7c8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d7cc: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d7d0: 0xc04cd2a  jal         func_1334A8
    SET_GPR_U32(ctx, 31, 0x12D7D8u);
    // 0x12d7d4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001334A8_0x1334a8, 0x1334a8u, 0x12d7d8u)) {
        return;
    }
label_12d7d8:
    // 0x12d7d8: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x12d7d8u;
    {
        const bool branch_taken_0x12d7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D7D8u;
        // 0x12d7dc: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 304), 0x12d7dcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d7d8) {
            ctx->pc = 0x12D954u;
            goto label_12d954;
        }
    }
    ctx->pc = 0x12D7E0u;
label_12d7e0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r8 = 0;
        // 0x12d7e0: 0x2448d2e0  addiu       $t0, $v0, -0x2D20
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294955744)))));
        // 0x12d7e4: 0xe0482d  daddu       $t1, $a3, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12d7e8: 0x31020007  andi        $v0, $t0, 0x7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r8 & (uint64_t)(uint16_t)7));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x12d7ec: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x12d7ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x12d7f0: 0x24a5fffe  addiu       $a1, $a1, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
        if (branch_taken_0x12d7ec) {
            ctx->pc = 0x12D850u;
            goto label_12d850;
        }
    }
    // 0x12d7f4: 0x51080  sll         $v0, $a1, 2
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x12d7f8: 0x25030080  addiu       $v1, $t0, 0x80
    ctx->pc = 0x12d7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 128));
label_12d7fc:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        uint64_t bb_r11 = Ps2GetGprU64(ctx, 11);
        uint64_t bb_r12 = Ps2GetGprU64(ctx, 12);
        // 0x12d7fc: 0x69050007  ldl         $a1, 0x7($t0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, ctx->pc = 0x12D7FCu); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem << shift))); }
        // 0x12d800: 0x6d050000  ldr         $a1, 0x0($t0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x12D800u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem >> shift))); }
        // 0x12d804: 0x690a000f  ldl         $t2, 0xF($t0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x12D804u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r10 = static_cast<uint64_t>((bb_r10 & keepMask) | (mem << shift))); }
        // 0x12d808: 0x6d0a0008  ldr         $t2, 0x8($t0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x12D808u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r10 = static_cast<uint64_t>((bb_r10 & keepMask) | (mem >> shift))); }
        // 0x12d80c: 0x690b0017  ldl         $t3, 0x17($t0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x12D80Cu); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r11 = static_cast<uint64_t>((bb_r11 & keepMask) | (mem << shift))); }
        // 0x12d810: 0x6d0b0010  ldr         $t3, 0x10($t0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x12D810u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r11 = static_cast<uint64_t>((bb_r11 & keepMask) | (mem >> shift))); }
        // 0x12d814: 0x690c001f  ldl         $t4, 0x1F($t0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x12D814u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r12 = static_cast<uint64_t>((bb_r12 & keepMask) | (mem << shift))); }
        // 0x12d818: 0x6d0c0018  ldr         $t4, 0x18($t0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12D818u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r12 = static_cast<uint64_t>((bb_r12 & keepMask) | (mem >> shift))); }
        // 0x12d81c: 0xb0e50007  sdl         $a1, 0x7($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12D81Cu); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12D81Cu); }
        // 0x12d820: 0xb4e50000  sdr         $a1, 0x0($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12D820u); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12D820u); }
        // 0x12d824: 0xb0ea000f  sdl         $t2, 0xF($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12D824u); uint64_t val = bb_r10; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12D824u); }
        // 0x12d828: 0xb4ea0008  sdr         $t2, 0x8($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12D828u); uint64_t val = bb_r10; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12D828u); }
        // 0x12d82c: 0xb0eb0017  sdl         $t3, 0x17($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12D82Cu); uint64_t val = bb_r11; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12D82Cu); }
        // 0x12d830: 0xb4eb0010  sdr         $t3, 0x10($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12D830u); uint64_t val = bb_r11; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12D830u); }
        // 0x12d834: 0xb0ec001f  sdl         $t4, 0x1F($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12D834u); uint64_t val = bb_r12; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12D834u); }
        // 0x12d838: 0xb4ec0018  sdr         $t4, 0x18($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12D838u); uint64_t val = bb_r12; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12D838u); }
        // 0x12d83c: 0x25080020  addiu       $t0, $t0, 0x20
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 32)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
        Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12));
    }
    // 0x12d840: 0x1503ffee  bne         $t0, $v1, . + 4 + (-0x12 << 2)
    {
        const bool branch_taken_0x12d840 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 3));
        // 0x12d844: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        if (branch_taken_0x12d840) {
            ctx->pc = 0x12D7FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d7fc;
        }
    }
    // 0x12d848: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x12d848u;
    {
        const bool branch_taken_0x12d848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D848u;
        // 0x12d84c: 0x8c8300ac  lw          $v1, 0xAC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 172), 0x12d84cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d848) {
            ctx->pc = 0x12D888u;
            goto label_12d888;
        }
    }
label_12d850:
    // 0x12d850: 0x51080  sll         $v0, $a1, 2
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x12d854: 0x25030080  addiu       $v1, $t0, 0x80
    ctx->pc = 0x12d854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 128));
label_12d858:
    {
        uint64_t bb_r5 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        uint64_t bb_r10 = 0;
        uint64_t bb_r11 = 0;
        uint64_t bb_r12 = 0;
        // 0x12d858: 0xdd050000  ld          $a1, 0x0($t0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), ctx->pc = 0x12D858u)));
        // 0x12d85c: 0xdd0a0008  ld          $t2, 0x8($t0)
        static_cast<void>(bb_r10 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x12D85Cu)));
        // 0x12d860: 0xdd0b0010  ld          $t3, 0x10($t0)
        static_cast<void>(bb_r11 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 16), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x12D860u)));
        // 0x12d864: 0xdd0c0018  ld          $t4, 0x18($t0)
        static_cast<void>(bb_r12 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 24), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x12D864u)));
        // 0x12d868: 0xfce50000  sd          $a1, 0x0($a3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), bb_r5, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12D868u);
        // 0x12d86c: 0xfcea0008  sd          $t2, 0x8($a3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 8), bb_r10, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12D86Cu);
        // 0x12d870: 0xfceb0010  sd          $t3, 0x10($a3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 16), bb_r11, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12D870u);
        // 0x12d874: 0xfcec0018  sd          $t4, 0x18($a3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 24), bb_r12, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); ctx->pc = 0x12D874u);
        // 0x12d878: 0x25080020  addiu       $t0, $t0, 0x20
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 32)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
        Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12));
    }
    // 0x12d87c: 0x1503fff6  bne         $t0, $v1, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x12d87c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 3));
        // 0x12d880: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        if (branch_taken_0x12d87c) {
            ctx->pc = 0x12D858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d858;
        }
    }
    // 0x12d884: 0x8c8300ac  lw          $v1, 0xAC($a0)
    ctx->pc = 0x12d884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 172), 0x12d884u));
label_12d888:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        // 0x12d888: 0x1221021  addu        $v0, $t1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 9), static_cast<uint32_t>(bb_r2))))));
        // 0x12d88c: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12D88Cu)))));
        // 0x12d890: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x12d894: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x12d894 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d894) {
            ctx->pc = 0x12D8F4u;
            goto label_12d8f4;
        }
    }
    ctx->pc = 0x12D89Cu;
    // 0x12d89c: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x12d89c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        // 0x12d8a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x12d89c) {
            ctx->pc = 0x12D8B8u;
            goto label_12d8b8;
        }
    }
    // 0x12d8a4: 0x3c0680ff  lui         $a2, 0x80FF
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33023 << 16));
    // 0x12d8a8: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d8ac: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x12d8acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12d8b0: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x12d8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x12d8b4: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x12d8b0) {
            ctx->pc = 0x12D90Cu;
            goto label_12d90c;
        }
    }
label_12d8b8:
    // 0x12d8b8: 0x14c20026  bne         $a2, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x12d8b8u;
    {
        const bool branch_taken_0x12d8b8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x12D8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D8B8u;
        // 0x12d8bc: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 304), 0x12d8bcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d8b8) {
            ctx->pc = 0x12D954u;
            goto label_12d954;
        }
    }
    ctx->pc = 0x12D8C0u;
label_12d8c0:
    {
        uint64_t bb_r6 = 0;
        // 0x12d8c0: 0x3c0680ff  lui         $a2, 0x80FF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)33023 << 16)))));
        // 0x12d8c4: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12d8c8: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x12d8cc: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)65535));
        // 0x12d8d0: 0xc057bc4  jal         func_15EF10
        SET_GPR_U32(ctx, 31, 0x12D8D8u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x12d8d4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x12d8d8u)) {
        return;
    }
label_12d8d8:
    // 0x12d8d8: 0x3c0620ff  lui         $a2, 0x20FF
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8447 << 16));
label_12d8dc:
    // 0x12d8dc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d8e0: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d8e4: 0xc04cd2a  jal         func_1334A8
    SET_GPR_U32(ctx, 31, 0x12D8ECu);
    // 0x12d8e8: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001334A8_0x1334a8, 0x1334a8u, 0x12d8ecu)) {
        return;
    }
label_12d8ec:
    // 0x12d8ec: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x12d8ecu;
    {
        const bool branch_taken_0x12d8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D8ECu;
        // 0x12d8f0: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 304), 0x12d8f0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d8ec) {
            ctx->pc = 0x12D954u;
            goto label_12d954;
        }
    }
    ctx->pc = 0x12D8F4u;
label_12d8f4:
    // 0x12d8f4: 0x14c00009  bnez        $a2, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x12d8f4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        // 0x12d8f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x12d8f4) {
            ctx->pc = 0x12D91Cu;
            goto label_12d91c;
        }
    }
    ctx->pc = 0x12D8FCu;
    {
        uint64_t bb_r6 = 0;
        // 0x12d8fc: 0x3c068000  lui         $a2, 0x8000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x12d900: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12d904: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x12d908: 0x34c600ff  ori         $a2, $a2, 0xFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)255));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_12d90c:
    // 0x12d90c: 0xc057bc4  jal         func_15EF10
    SET_GPR_U32(ctx, 31, 0x12D914u);
    // 0x12d910: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x12d914u)) {
        return;
    }
label_12d914:
    // 0x12d914: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x12d914u;
    {
        const bool branch_taken_0x12d914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D914u;
        // 0x12d918: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 304), 0x12d918u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d914) {
            ctx->pc = 0x12D954u;
            goto label_12d954;
        }
    }
label_12d91c:
    // 0x12d91c: 0x14c2000d  bne         $a2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x12d91cu;
    {
        const bool branch_taken_0x12d91c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x12D920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D91Cu;
        // 0x12d920: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 304), 0x12d920u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d91c) {
            ctx->pc = 0x12D954u;
            goto label_12d954;
        }
    }
    ctx->pc = 0x12D924u;
    {
        uint64_t bb_r6 = 0;
        // 0x12d924: 0x3c0680ff  lui         $a2, 0x80FF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)33023 << 16)))));
        // 0x12d928: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12d92c: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x12d930: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)65535));
        // 0x12d934: 0xc057bc4  jal         func_15EF10
        SET_GPR_U32(ctx, 31, 0x12D93Cu);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x12d938: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x12d93cu)) {
        return;
    }
label_12d93c:
    // 0x12d93c: 0x3c062000  lui         $a2, 0x2000
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8192 << 16));
    // 0x12d940: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d944: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d948: 0xc04cd2a  jal         func_1334A8
    SET_GPR_U32(ctx, 31, 0x12D950u);
    // 0x12d94c: 0x34c600ff  ori         $a2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)255);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001334A8_0x1334a8, 0x1334a8u, 0x12d950u)) {
        return;
    }
label_12d950:
    // 0x12d950: 0x7bb00130  lq          $s0, 0x130($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 304), 0x12d950u));
label_12d954:
    // 0x12d954: 0x7bb10120  lq          $s1, 0x120($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 288), 0x12d954u));
label_12d958:
    // 0x12d958: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x12d958u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 272), 0x12d958u));
    // 0x12d95c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x12d960: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D95Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D964u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x12d964: 0x0  nop
        // NOP
        // 0x12d968: 0x27bd0090  addiu       $sp, $sp, 0x90
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 144)))));
        // 0x12d96c: 0x0  nop
        // NOP
        ctx->pc = 0x12d970u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}