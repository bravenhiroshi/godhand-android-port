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

// Function: func_002C1618
// Address: 0x2c1618 - 0x2c1ae0
void func_002C1618_0x2c1618(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002C1618_0x2c1618");
#endif

    if (__builtin_expect(ctx->pc != 0x2c1618u, 0)) {
        switch (ctx->pc) {
            case 0x2c1650u: goto label_2c1650;
            case 0x2c1694u: goto label_2c1694;
            case 0x2c170cu: goto label_2c170c;
            case 0x2c1768u: goto label_2c1768;
            case 0x2c1778u: goto label_2c1778;
            case 0x2c179cu: goto label_2c179c;
            case 0x2c17ccu: goto label_2c17cc;
            case 0x2c18f0u: goto label_2c18f0;
            case 0x2c1924u: goto label_2c1924;
            case 0x2c1954u: goto label_2c1954;
            case 0x2c19b0u: goto label_2c19b0;
            case 0x2c19e4u: goto label_2c19e4;
            case 0x2c19fcu: goto label_2c19fc;
            case 0x2c1a14u: goto label_2c1a14;
            case 0x2c1a38u: goto label_2c1a38;
            case 0x2c1a98u: goto label_2c1a98;
            default: break;
        }
    }

    ctx->pc = 0x2c1618u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c1618: 0x27bdfef0  addiu       $sp, $sp, -0x110
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967024)))));
        // 0x2c161c: 0x7fb400b0  sq          $s4, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C161Cu);
        // 0x2c1620: 0x7fb000f0  sq          $s0, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C1620u);
        // 0x2c1624: 0x80a02d  daddu       $s4, $a0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c1628: 0x7fb100e0  sq          $s1, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C1628u);
        // 0x2c162c: 0x7fb200d0  sq          $s2, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C162Cu);
        // 0x2c1630: 0x7fb300c0  sq          $s3, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C1630u);
        // 0x2c1634: 0x7fb500a0  sq          $s5, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C1634u);
        // 0x2c1638: 0x7fb60090  sq          $s6, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C1638u);
        // 0x2c163c: 0x7fb70080  sq          $s7, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C163Cu);
        // 0x2c1640: 0x7fbe0070  sq          $fp, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C1640u);
        // 0x2c1644: 0xffbf0060  sd          $ra, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C1644u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2c1648: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2C1650u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1648u;
    // 0x2c164c: 0xe7b40100  swc1        $f20, 0x100($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 256), bits, 0x2c164cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2c1650u)) {
        return;
    }
    ctx->pc = 0x2C1650u;
label_2c1650:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r16 = 0;
        uint64_t bb_r17 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x2c1650: 0x27b10030  addiu       $s1, $sp, 0x30
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x2c1654: 0x40802d  daddu       $s0, $v0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2c1658: 0xfba00030  sqc2        $vf0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x2C1658u);
        // 0x2c165c: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x2C165Cu);
        // 0x2c1660: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2c1664: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2c1668: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c166c: 0x3c013ecc  lui         $at, 0x3ECC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16076 << 16)))));
        // 0x2c1670: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x2c1674: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x2c1678: 0x26050080  addiu       $a1, $s0, 0x80
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 128));
        // 0x2c167c: 0xafa00030  sw          $zero, 0x30($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->pc = 0x2C167Cu);
        // 0x2c1680: 0x220302d  daddu       $a2, $s1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c1684: 0xe6200008  swc1        $f0, 0x8($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->pc = 0x2C1684u); }
        // 0x2c1688: 0xb82d  daddu       $s7, $zero, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        ctx->f[0] = bb_f0;
    }
    // 0x2c168c: 0xc054236  jal         func_1508D8
    SET_GPR_U32(ctx, 31, 0x2C1694u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C168Cu;
    // 0x2c1690: 0xe6340004  swc1        $f20, 0x4($s1) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 4), bits, 0x2c1690u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_func_0030A2B0_001508D8_0x1508d8, 0x1508d8u, 0x2c1694u)) {
        return;
    }
label_2c1694:
    // 0x2c1694: 0x8e0200f0  lw          $v0, 0xF0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x2c1694u));
    // 0x2c1698: 0x27b60040  addiu       $s6, $sp, 0x40
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2c169c: 0x12c20008  beq         $s6, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2c169cu;
    {
        const bool branch_taken_0x2c169c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C16A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C169Cu;
        // 0x2c16a0: 0xc7a00044  lwc1        $f0, 0x44($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 68), 0x2c16a0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c169c) {
            ctx->pc = 0x2C16C0u;
            goto label_2c16c0;
        }
    }
    ctx->pc = 0x2C16A4u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2c16a4: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x2C16A4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2c16a8: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2C16A8u); }
        // 0x2c16ac: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x2C16ACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2c16b0: 0xe7a10044  swc1        $f1, 0x44($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2C16B0u); }
        // 0x2c16b4: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2C16B4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2c16b8: 0xe7a00048  swc1        $f0, 0x48($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2C16B8u); }
        // 0x2c16bc: 0xc7a00044  lwc1        $f0, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2C16BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2c16c0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        // 0x2c16c0: 0x46140000  add.s       $f0, $f0, $f20
        bb_f0 = FPU_ADD_S(bb_f0, ctx->f[20]);
        // 0x2c16c4: 0xe7a00044  swc1        $f0, 0x44($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2C16C4u); }
        // 0x2c16c8: 0xfba00050  sqc2        $vf0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(ctx->vu0_vf[0]), ctx->f[0] = bb_f0; ctx->pc = 0x2C16C8u);
        // 0x2c16cc: 0x27b00050  addiu       $s0, $sp, 0x50
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80)))));
        // 0x2c16d0: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x2c16d4: 0xafa20020  sw          $v0, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->pc = 0x2C16D4u);
        // 0x2c16d8: 0x2c0202d  daddu       $a0, $s6, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c16dc: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->pc = 0x2C16DCu);
        // 0x2c16e0: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c16e4: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->pc = 0x2C16E4u);
        // 0x2c16e8: 0x200302d  daddu       $a2, $s0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c16ec: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->pc = 0x2C16ECu);
        // 0x2c16f0: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c16f4: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->pc = 0x2C16F4u);
        // 0x2c16f8: 0x24080007  addiu       $t0, $zero, 0x7
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x2c16fc: 0x24090010  addiu       $t1, $zero, 0x10
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        // 0x2c1700: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c1704: 0xc04c784  jal         func_131E10
        SET_GPR_U32(ctx, 31, 0x2C170Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[0] = bb_f0;
    }
    // 0x2c1708: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ChkLine_0x131e10, 0x131e10u, 0x2c170cu)) {
        return;
    }
    ctx->pc = 0x2C170Cu;
label_2c170c:
    // 0x2c170c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2c170c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2c1710: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x2c170c) {
            ctx->pc = 0x2C1734u;
            goto label_2c1734;
        }
    }
    // 0x2c1714: 0x12300007  beq         $s1, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2c1714u;
    {
        const bool branch_taken_0x2c1714 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x2C1718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1714u;
        // 0x2c1718: 0xc7a00050  lwc1        $f0, 0x50($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 80), 0x2c1718u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1714) {
            ctx->pc = 0x2C1734u;
            goto label_2c1734;
        }
    }
    ctx->pc = 0x2C171Cu;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x2c171c: 0xc7a10054  lwc1        $f1, 0x54($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), ctx->pc = 0x2C171Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2c1720: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2C1720u); }
        // 0x2c1724: 0xe6210004  swc1        $f1, 0x4($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2C1724u); }
        // 0x2c1728: 0xc7a00058  lwc1        $f0, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->f[1] = bb_f1; ctx->pc = 0x2C1728u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2c172c: 0xe6200008  swc1        $f0, 0x8($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2C172Cu); }
        // 0x2c1730: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2c1734:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x2c1734: 0x24060003  addiu       $a2, $zero, 0x3
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x2c1738: 0x244274a0  addiu       $v0, $v0, 0x74A0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29856)))));
        // 0x2c173c: 0x24120001  addiu       $s2, $zero, 0x1
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2c1740: 0xdc4301a0  ld          $v1, 0x1A0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 416), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2C1740u)));
        // 0x2c1744: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c1748: 0xdc450178  ld          $a1, 0x178($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 376), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C1748u)));
        // 0x2c174c: 0x24150001  addiu       $s5, $zero, 0x1
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2c1750: 0x30630001  andi        $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)1));
        // 0x2c1754: 0xc3900b  movn        $s2, $a2, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 6));
        // 0x2c1758: 0x30a50001  andi        $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & (uint64_t)(uint16_t)1));
        // 0x2c175c: 0x36420004  ori         $v0, $s2, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 18) | (uint64_t)(uint16_t)4));
        // 0x2c1760: 0xc0b0c30  jal         func_2C30C0
        SET_GPR_U32(ctx, 31, 0x2C1768u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2c1764: 0x45900b  movn        $s2, $v0, $a1 (Delay Slot)
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    if (!runtime->callDirectStatic(rdram, ctx, &cSceAtManager_getUnitList_0x2c30c0, 0x2c30c0u, 0x2c1768u)) {
        return;
    }
label_2c1768:
    // 0x2c1768: 0x3c03003c  lui         $v1, 0x3C
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2c176c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c176cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1770: 0x1000009c  b           . + 4 + (0x9C << 2)
    {
        const bool branch_taken_0x2c1770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c1774: 0x247e2650  addiu       $fp, $v1, 0x2650 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 9808));
        if (branch_taken_0x2c1770) {
            ctx->pc = 0x2C19E4u;
            goto label_2c19e4;
        }
    }
    ctx->pc = 0x2C1778u;
label_2c1778:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x2c1778: 0x3c03dfff  lui         $v1, 0xDFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)57343 << 16)))));
        // 0x2c177c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x2c1780: 0x3c04efff  lui         $a0, 0xEFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61439 << 16)))));
        // 0x2c1784: 0x3484ffff  ori         $a0, $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)65535));
        // 0x2c1788: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x2c178c: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        // 0x2c1790: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2c1794: 0xc0b039a  jal         func_2C0E68
    SET_GPR_U32(ctx, 31, 0x2C179Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1794u;
    // 0x2c1798: 0xae020050  sw          $v0, 0x50($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2), 0x2c1798u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C0E68_0x2c0e68, 0x2c0e68u, 0x2c179cu)) {
        return;
    }
    ctx->pc = 0x2C179Cu;
label_2c179c:
    // 0x2c179c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2c179c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2c17a0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c179c) {
            ctx->pc = 0x2C17BCu;
            goto label_2c17bc;
        }
    }
    ctx->pc = 0x2C17A4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2c17a4: 0x8e030050  lw          $v1, 0x50($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 80), ctx->pc = 0x2C17A4u)))));
        // 0x2c17a8: 0x3c02bfff  lui         $v0, 0xBFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49151 << 16)))));
        // 0x2c17ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x2c17b0: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2c17b4: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x2c17b4u;
    {
        const bool branch_taken_0x2c17b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C17B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C17B4u;
        // 0x2c17b8: 0xae030050  sw          $v1, 0x50($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3), 0x2c17b8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c17b4) {
            ctx->pc = 0x2C19E4u;
            goto label_2c19e4;
        }
    }
label_2c17bc:
    // 0x2c17bc: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c17c0: 0x27a60030  addiu       $a2, $sp, 0x30
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2c17c4: 0xc0b06b8  jal         func_2C1AE0
    SET_GPR_U32(ctx, 31, 0x2C17CCu);
    // 0x2c17c8: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C1AE0_0x2c1ae0, 0x2c1ae0u, 0x2c17ccu)) {
        return;
    }
label_2c17cc:
    // 0x2c17cc: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2c17ccu;
    {
        const bool branch_taken_0x2c17cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C17D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C17CCu;
        // 0x2c17d0: 0x8e020050  lw          $v0, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 80), 0x2c17d0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c17cc) {
            ctx->pc = 0x2C1810u;
            goto label_2c1810;
        }
    }
    ctx->pc = 0x2C17D4u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x2c17d4: 0x3c037fff  lui         $v1, 0x7FFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32767 << 16)))));
        // 0x2c17d8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x2c17dc: 0x431824  and         $v1, $v0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 2) & bb_r3));
        // 0x2c17e0: 0x3c024000  lui         $v0, 0x4000
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        // 0x2c17e4: 0x622024  and         $a0, $v1, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r3 & GPR_U64(ctx, 2)));
        // 0x2c17e8: 0x102d  daddu       $v0, $zero, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c17ec: 0x2a4100b  movn        $v0, $s5, $a0
        if (bb_r4 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 21));
        // 0x2c17f0: 0x40202d  daddu       $a0, $v0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2c17f4: 0x1080007b  beqz        $a0, . + 4 + (0x7B << 2)
    ctx->pc = 0x2c17f4u;
    {
        const bool branch_taken_0x2c17f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C17F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C17F4u;
        // 0x2c17f8: 0xae030050  sw          $v1, 0x50($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3), 0x2c17f8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c17f4) {
            ctx->pc = 0x2C19E4u;
            goto label_2c19e4;
        }
    }
    ctx->pc = 0x2C17FCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2c17fc: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x2c1800: 0x36520020  ori         $s2, $s2, 0x20
        static_cast<void>(bb_r18 = static_cast<uint64_t>(bb_r18 | (uint64_t)(uint16_t)32));
        // 0x2c1804: 0x621025  or          $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) | bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x2c1808: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2c1808u;
    {
        const bool branch_taken_0x2c1808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C180Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1808u;
        // 0x2c180c: 0xae020050  sw          $v0, 0x50($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2), 0x2c180cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1808) {
            ctx->pc = 0x2C1880u;
            goto label_2c1880;
        }
    }
    ctx->pc = 0x2C1810u;
label_2c1810:
    {
        uint64_t bb_r6 = 0;
        // 0x2c1810: 0x3c068000  lui         $a2, 0x8000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x2c1814: 0x32430002  andi        $v1, $s2, 0x2
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2);
        // 0x2c1818: 0x462025  or          $a0, $v0, $a2
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | bb_r6);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2c181c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2c181cu;
    {
        const bool branch_taken_0x2c181c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C181Cu;
        // 0x2c1820: 0xae040050  sw          $a0, 0x50($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 4), 0x2c1820u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c181c) {
            ctx->pc = 0x2C1830u;
            goto label_2c1830;
        }
    }
    ctx->pc = 0x2C1824u;
    {
        uint64_t bb_r2 = 0;
        // 0x2c1824: 0x3c020800  lui         $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x2c1828: 0x821025  or          $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 4) | bb_r2));
        // 0x2c182c: 0xae020050  sw          $v0, 0x50($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 80), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2C182Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2c1830:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x2c1830: 0x8e050050  lw          $a1, 0x50($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 80), ctx->pc = 0x2C1830u)))));
        // 0x2c1834: 0x3c044000  lui         $a0, 0x4000
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
        // 0x2c1838: 0xa61024  and         $v0, $a1, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r5 & GPR_U64(ctx, 6)));
        // 0x2c183c: 0xa41824  and         $v1, $a1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r5 & GPR_U64(ctx, 4)));
        // 0x2c1840: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c1844: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c1848: 0x2a2300b  movn        $a2, $s5, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 21));
        // 0x2c184c: 0x2a3200b  movn        $a0, $s5, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 21));
        // 0x2c1850: 0x861026  xor         $v0, $a0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 4) ^ GPR_U64(ctx, 6)));
        // 0x2c1854: 0x461024  and         $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 6)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2c1858: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2c1858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2c185c: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        if (branch_taken_0x2c1858) {
            ctx->pc = 0x2C186Cu;
            goto label_2c186c;
        }
    }
    ctx->pc = 0x2C1860u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2c1860: 0x36520010  ori         $s2, $s2, 0x10
        static_cast<void>(bb_r18 = static_cast<uint64_t>(bb_r18 | (uint64_t)(uint16_t)16));
        // 0x2c1864: 0xa21025  or          $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 5) | bb_r2));
        // 0x2c1868: 0xae020050  sw          $v0, 0x50($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 80), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x2C1868u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
label_2c186c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2c186c: 0x8e020050  lw          $v0, 0x50($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 80), ctx->pc = 0x2C186Cu)))));
        // 0x2c1870: 0x3c030400  lui         $v1, 0x400
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1024 << 16)))));
        // 0x2c1874: 0x36440040  ori         $a0, $s2, 0x40
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)64);
        // 0x2c1878: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x2c187c: 0x82900b  movn        $s2, $a0, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2c1880:
    // 0x2c1880: 0x92020035  lbu         $v0, 0x35($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 53), 0x2c1880u));
    // 0x2c1884: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x2c1884u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c1888: 0x14530004  bne         $v0, $s3, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2c1888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        // 0x2c188c: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x2c1888) {
            ctx->pc = 0x2C189Cu;
            goto label_2c189c;
        }
    }
    // 0x2c1890: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x2c1890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 60), 0x2c1890u));
    // 0x2c1894: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    {
        const bool branch_taken_0x2c1894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1894) {
            ctx->pc = 0x2C19E4u;
            goto label_2c19e4;
        }
    }
    ctx->pc = 0x2C189Cu;
label_2c189c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x2c189c: 0x3c044000  lui         $a0, 0x4000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x2c18a0: 0x8c627a84  lw          $v0, 0x7A84($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 31364), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2C18A0u)))));
        // 0x2c18a4: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2c18a8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2c18a8u;
    {
        const bool branch_taken_0x2c18a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c18a8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C18A8u;
            // 0x2c18ac: 0x8e02003c  lw          $v0, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 60), 0x2c18acu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C18CCu;
            goto label_2c18cc;
        }
    }
    ctx->pc = 0x2C18B0u;
    {
        uint64_t bb_r3 = 0;
        // 0x2c18b0: 0x92030035  lbu         $v1, 0x35($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 53), ctx->pc = 0x2C18B0u))));
        // 0x2c18b4: 0x28620009  slti        $v0, $v1, 0x9
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)9) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2c18b8: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    {
        const bool branch_taken_0x2c18b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2c18bc: 0x28620007  slti        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
        if (branch_taken_0x2c18b8) {
            ctx->pc = 0x2C19E4u;
            goto label_2c19e4;
        }
    }
    ctx->pc = 0x2C18C0u;
    // 0x2c18c0: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    {
        const bool branch_taken_0x2c18c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c18c0) {
            ctx->pc = 0x2C19E4u;
            goto label_2c19e4;
        }
    }
    // 0x2c18c8: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x2c18c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 60), 0x2c18c8u));
label_2c18cc:
    // 0x2c18cc: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2c18cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2c18d0: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x2c18cc) {
            ctx->pc = 0x2C18D8u;
            goto label_2c18d8;
        }
    }
    // 0x2c18d4: 0x92110035  lbu         $s1, 0x35($s0)
    ctx->pc = 0x2c18d4u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 53), 0x2c18d4u));
label_2c18d8:
    {
        uint64_t bb_r2 = 0;
        // 0x2c18d8: 0x9202003b  lbu         $v0, 0x3B($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 59), ctx->pc = 0x2C18D8u))));
        // 0x2c18dc: 0x30420008  andi        $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c18e0: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x2c18e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2c18e4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c18e0) {
            ctx->pc = 0x2C195Cu;
            goto label_2c195c;
        }
    }
    // 0x2c18e8: 0xc0b0732  jal         func_2C1CC8
    SET_GPR_U32(ctx, 31, 0x2C18F0u);
    // 0x2c18ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C1CC8_0x2c1cc8, 0x2c1cc8u, 0x2c18f0u)) {
        return;
    }
    ctx->pc = 0x2C18F0u;
label_2c18f0:
    // 0x2c18f0: 0x1455003c  bne         $v0, $s5, . + 4 + (0x3C << 2)
    {
        const bool branch_taken_0x2c18f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        // 0x2c18f4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x2c18f0) {
            ctx->pc = 0x2C19E4u;
            goto label_2c19e4;
        }
    }
    ctx->pc = 0x2C18F8u;
    // 0x2c18f8: 0x1622000c  bne         $s1, $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x2c18f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        // 0x2c18fc: 0x1110c0  sll         $v0, $s1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
        if (branch_taken_0x2c18f8) {
            ctx->pc = 0x2C192Cu;
            goto label_2c192c;
        }
    }
    ctx->pc = 0x2C1900u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2c1900: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x2c1904: 0x92050039  lbu         $a1, 0x39($s0)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 57), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2C1904u));
        // 0x2c1908: 0x9206003a  lbu         $a2, 0x3A($s0)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 58), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2C1908u));
        // 0x2c190c: 0x24448288  addiu       $a0, $v0, -0x7D78
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294935176));
        // 0x2c1910: 0x8e08005c  lw          $t0, 0x5C($s0)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 92), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2C1910u));
        // 0x2c1914: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c1918: 0x8e090064  lw          $t1, 0x64($s0)
        SET_GPR_S32(ctx, 9, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2C1918u));
        // 0x2c191c: 0xc07de16  jal         func_1F7858
        SET_GPR_U32(ctx, 31, 0x2C1924u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c1920: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1F7858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7858u, 0x2C191Cu, 0x2C1924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1924u;
label_2c1924:
    // 0x2c1924: 0x1000002f  b           . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x2c1924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1924) {
            ctx->pc = 0x2C19E4u;
            goto label_2c19e4;
        }
    }
    ctx->pc = 0x2C192Cu;
label_2c192c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2c192c: 0x3c030057  lui         $v1, 0x57
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x2c1930: 0x5e1021  addu        $v0, $v0, $fp
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 30))))));
        // 0x2c1934: 0x92050039  lbu         $a1, 0x39($s0)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 57), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C1934u));
        // 0x2c1938: 0x9206003a  lbu         $a2, 0x3A($s0)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 58), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C1938u));
        // 0x2c193c: 0x24648288  addiu       $a0, $v1, -0x7D78
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294935176));
        // 0x2c1940: 0x8c480000  lw          $t0, 0x0($v0)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C1940u));
        // 0x2c1944: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c1948: 0x200482d  daddu       $t1, $s0, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c194c: 0xc07de16  jal         func_1F7858
        SET_GPR_U32(ctx, 31, 0x2C1954u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2c1950: 0x240a0002  addiu       $t2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->pc = 0x1F7858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7858u, 0x2C194Cu, 0x2C1954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1954u;
label_2c1954:
    // 0x2c1954: 0x10000023  b           . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x2c1954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1954) {
            ctx->pc = 0x2C19E4u;
            goto label_2c19e4;
        }
    }
    ctx->pc = 0x2C195Cu;
label_2c195c:
    {
        uint64_t bb_r2 = 0;
        // 0x2c195c: 0x9202003b  lbu         $v0, 0x3B($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 59), ctx->pc = 0x2C195Cu))));
        // 0x2c1960: 0x521024  and         $v0, $v0, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 18)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c1964: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x2c1964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2c1968: 0x2a22000e  slti        $v0, $s1, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
        if (branch_taken_0x2c1964) {
            ctx->pc = 0x2C19E4u;
            goto label_2c19e4;
        }
    }
    ctx->pc = 0x2C196Cu;
    // 0x2c196c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x2c196c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c196c) {
            ctx->pc = 0x2C19E4u;
            goto label_2c19e4;
        }
    }
    ctx->pc = 0x2C1974u;
    // 0x2c1974: 0x12e00005  beqz        $s7, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2c1974 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        // 0x2c1978: 0x1130c0  sll         $a2, $s1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
        if (branch_taken_0x2c1974) {
            ctx->pc = 0x2C198Cu;
            goto label_2c198c;
        }
    }
    ctx->pc = 0x2C197Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x2c197c: 0xde1021  addu        $v0, $a2, $fp
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 30))))));
        // 0x2c1980: 0x90430004  lbu         $v1, 0x4($v0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2C1980u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c1984: 0x14750017  bne         $v1, $s5, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x2c1984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        if (branch_taken_0x2c1984) {
            ctx->pc = 0x2C19E4u;
            goto label_2c19e4;
        }
    }
    ctx->pc = 0x2C198Cu;
label_2c198c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2c198c: 0x8e020050  lw          $v0, 0x50($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 80), ctx->pc = 0x2C198Cu)))));
        // 0x2c1990: 0x3c030200  lui         $v1, 0x200
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)512 << 16)))));
        // 0x2c1994: 0xde3021  addu        $a2, $a2, $fp
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), GPR_U32(ctx, 30))))));
        // 0x2c1998: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c199c: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x2c19a0: 0xae020050  sw          $v0, 0x50($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 80), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2C19A0u);
        // 0x2c19a4: 0x8cc20000  lw          $v0, 0x0($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2C19A4u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2c19a8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C19B0u);
        // 0x2c19ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2C19A8u, 0x2C19B0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C19B0u;
label_2c19b0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2c19b0: 0x9203003b  lbu         $v1, 0x3B($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 59), ctx->pc = 0x2C19B0u))));
        // 0x2c19b4: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        // 0x2c19b8: 0x30630080  andi        $v1, $v1, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)128));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2c19bc: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2c19bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2c19c0: 0x2a2b80a  movz        $s7, $s5, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 21));
        if (branch_taken_0x2c19bc) {
            ctx->pc = 0x2C19E4u;
            goto label_2c19e4;
        }
    }
    // 0x2c19c4: 0x92020035  lbu         $v0, 0x35($s0)
    ctx->pc = 0x2c19c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 53), 0x2c19c4u));
    // 0x2c19c8: 0x14530004  bne         $v0, $s3, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2c19c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        // 0x2c19cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c19c8) {
            ctx->pc = 0x2C19DCu;
            goto label_2c19dc;
        }
    }
    // 0x2c19d0: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x2c19d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 60), 0x2c19d0u));
    // 0x2c19d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2c19d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c19d4) {
            ctx->pc = 0x2C19E4u;
            goto label_2c19e4;
        }
    }
label_2c19dc:
    // 0x2c19dc: 0xc0b038a  jal         func_2C0E28
    SET_GPR_U32(ctx, 31, 0x2C19E4u);
    // 0x2c19e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSceAtUnit_SetDisable_0x2c0e28, 0x2c0e28u, 0x2c19e4u)) {
        return;
    }
    ctx->pc = 0x2C19E4u;
label_2c19e4:
    {
        uint64_t bb_r2 = 0;
        // 0x2c19e4: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x2c19e8: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c19ec: 0x3442ff8f  ori         $v0, $v0, 0xFF8F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65423));
        // 0x2c19f0: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c19f4: 0xc0b0c32  jal         func_2C30C8
        SET_GPR_U32(ctx, 31, 0x2C19FCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c19f8: 0x2429024  and         $s2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    if (!runtime->callDirectStatic(rdram, ctx, &cSceAtManager_getNextUnit_0x2c30c8, 0x2c30c8u, 0x2c19fcu)) {
        return;
    }
label_2c19fc:
    // 0x2c19fc: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1a00: 0x5600ff5d  bnel        $s0, $zero, . + 4 + (-0xA3 << 2)
    ctx->pc = 0x2c1a00u;
    {
        const bool branch_taken_0x2c1a00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c1a00) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1A00u;
            // 0x2c1a04: 0x8e020050  lw          $v0, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 80), 0x2c1a04u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C1778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c1778;
        }
    }
    // 0x2c1a08: 0x3c12dfff  lui         $s2, 0xDFFF
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)57343 << 16));
    // 0x2c1a0c: 0xc0b0c30  jal         func_2C30C0
    SET_GPR_U32(ctx, 31, 0x2C1A14u);
    // 0x2c1a10: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSceAtManager_getUnitList_0x2c30c0, 0x2c30c0u, 0x2c1a14u)) {
        return;
    }
    ctx->pc = 0x2C1A14u;
label_2c1a14:
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2c1a14: 0x3c11efff  lui         $s1, 0xEFFF
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)61439 << 16));
        // 0x2c1a18: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c1a1c: 0x24130001  addiu       $s3, $zero, 0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2c1a20: 0x3c1e4000  lui         $fp, 0x4000
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16384 << 16));
        // 0x2c1a24: 0x3c162000  lui         $s6, 0x2000
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)8192 << 16));
        // 0x2c1a28: 0x3652ffff  ori         $s2, $s2, 0xFFFF
        static_cast<void>(bb_r18 = static_cast<uint64_t>(bb_r18 | (uint64_t)(uint16_t)65535));
        // 0x2c1a2c: 0x3c151000  lui         $s5, 0x1000
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)4096 << 16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x2c1a30: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x2c1a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c1a34: 0x3631ffff  ori         $s1, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x2c1a30) {
            ctx->pc = 0x2C1A8Cu;
            goto label_2c1a8c;
        }
    }
    ctx->pc = 0x2C1A38u;
label_2c1a38:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x2c1a38: 0x3c048000  lui         $a0, 0x8000
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
        // 0x2c1a3c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c1a40: 0xa41024  and         $v0, $a1, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r5 & GPR_U64(ctx, 4)));
        // 0x2c1a44: 0xbe1824  and         $v1, $a1, $fp
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r5 & GPR_U64(ctx, 30)));
        // 0x2c1a48: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c1a4c: 0x262300b  movn        $a2, $s3, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 19));
        // 0x2c1a50: 0x263200b  movn        $a0, $s3, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 19));
        // 0x2c1a54: 0x861026  xor         $v0, $a0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 4) ^ GPR_U64(ctx, 6)));
        // 0x2c1a58: 0x461024  and         $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 6)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2c1a5c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2c1a5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2c1a60: 0xb61025  or          $v0, $a1, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 22));
        if (branch_taken_0x2c1a5c) {
            ctx->pc = 0x2C1A68u;
            goto label_2c1a68;
        }
    }
    // 0x2c1a64: 0xb21024  and         $v0, $a1, $s2
    ctx->pc = 0x2c1a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 18));
label_2c1a68:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2c1a68: 0xae020050  sw          $v0, 0x50($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 80), static_cast<uint32_t>(bb_r2), ctx->pc = 0x2C1A68u);
        // 0x2c1a6c: 0x861026  xor         $v0, $a0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r4 ^ GPR_U64(ctx, 6)));
        // 0x2c1a70: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c1a74: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2c1a74u;
    {
        const bool branch_taken_0x2c1a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1A74u;
        // 0x2c1a78: 0x8e020050  lw          $v0, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 80), 0x2c1a78u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1a74) {
            ctx->pc = 0x2C1A84u;
            goto label_2c1a84;
        }
    }
    ctx->pc = 0x2C1A7Cu;
    // 0x2c1a7c: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2c1a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c1a80: 0x551025  or          $v0, $v0, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 21));
        if (branch_taken_0x2c1a7c) {
            ctx->pc = 0x2C1A88u;
            goto label_2c1a88;
        }
    }
label_2c1a84:
    // 0x2c1a84: 0x511024  and         $v0, $v0, $s1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_2c1a88:
    // 0x2c1a88: 0xae020050  sw          $v0, 0x50($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2), 0x2c1a88u);
label_2c1a8c:
    // 0x2c1a8c: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1a90: 0xc0b0c32  jal         func_2C30C8
    SET_GPR_U32(ctx, 31, 0x2C1A98u);
    // 0x2c1a94: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSceAtManager_getNextUnit_0x2c30c8, 0x2c30c8u, 0x2c1a98u)) {
        return;
    }
label_2c1a98:
    // 0x2c1a98: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1a9c: 0x5600ffe6  bnel        $s0, $zero, . + 4 + (-0x1A << 2)
    ctx->pc = 0x2c1a9cu;
    {
        const bool branch_taken_0x2c1a9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c1a9c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1A9Cu;
            // 0x2c1aa0: 0x8e050050  lw          $a1, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 80), 0x2c1aa0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C1A38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c1a38;
        }
    }
    ctx->pc = 0x2C1AA4u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c1aa4: 0x2e0102d  daddu       $v0, $s7, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c1aa8: 0x7bb000f0  lq          $s0, 0xF0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x2C1AA8u));
        // 0x2c1aac: 0x7bb100e0  lq          $s1, 0xE0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x2C1AACu));
        // 0x2c1ab0: 0x7bb200d0  lq          $s2, 0xD0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x2C1AB0u));
        // 0x2c1ab4: 0x7bb300c0  lq          $s3, 0xC0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x2C1AB4u));
        // 0x2c1ab8: 0x7bb400b0  lq          $s4, 0xB0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x2C1AB8u));
        // 0x2c1abc: 0x7bb500a0  lq          $s5, 0xA0($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x2C1ABCu));
        // 0x2c1ac0: 0x7bb60090  lq          $s6, 0x90($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x2C1AC0u));
        // 0x2c1ac4: 0x7bb70080  lq          $s7, 0x80($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x2C1AC4u));
        // 0x2c1ac8: 0x7bbe0070  lq          $fp, 0x70($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x2C1AC8u));
        // 0x2c1acc: 0xdfbf0060  ld          $ra, 0x60($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2C1ACCu));
        // 0x2c1ad0: 0xc7b40100  lwc1        $f20, 0x100($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x2C1AD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2c1ad4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2c1ad8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2c1adc: 0x0  nop
    // NOP
    ctx->pc = 0x2c1ae0u;
}