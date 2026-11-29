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

// Function: func_0012A108
// Address: 0x12a108 - 0x12a2e0
void func_0012A108_0x12a108(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012A108_0x12a108");
#endif

    if (__builtin_expect(ctx->pc != 0x12a108u, 0)) {
        switch (ctx->pc) {
            case 0x12a1a0u: goto label_12a1a0;
            case 0x12a1a8u: goto label_12a1a8;
            case 0x12a1bcu: goto label_12a1bc;
            case 0x12a1d4u: goto label_12a1d4;
            case 0x12a1dcu: goto label_12a1dc;
            case 0x12a1f4u: goto label_12a1f4;
            case 0x12a28cu: goto label_12a28c;
            default: break;
        }
    }

    ctx->pc = 0x12a108u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x12a108: 0x27bdfee0  addiu       $sp, $sp, -0x120
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967008)))));
        // 0x12a10c: 0x7fb400a0  sq          $s4, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12A10Cu);
        // 0x12a110: 0x7fb000e0  sq          $s0, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12A110u);
        // 0x12a114: 0x80a02d  daddu       $s4, $a0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12a118: 0x7fb100d0  sq          $s1, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12A118u);
        // 0x12a11c: 0x7fb200c0  sq          $s2, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12A11Cu);
        // 0x12a120: 0x7fb300b0  sq          $s3, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12A120u);
        // 0x12a124: 0x7fb50090  sq          $s5, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12A124u);
        // 0x12a128: 0x7fb60080  sq          $s6, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12A128u);
        // 0x12a12c: 0xffbf0070  sd          $ra, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12A12Cu);
        // 0x12a130: 0xe7b90118  swc1        $f25, 0x118($sp)
        { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 280), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12A130u); }
        // 0x12a134: 0xe7b80110  swc1        $f24, 0x110($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12A134u); }
        // 0x12a138: 0xe7b70108  swc1        $f23, 0x108($sp)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 264), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12A138u); }
        // 0x12a13c: 0xe7b60100  swc1        $f22, 0x100($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12A13Cu); }
        // 0x12a140: 0xe7b500f8  swc1        $f21, 0xF8($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 248), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12A140u); }
        // 0x12a144: 0xe7b400f0  swc1        $f20, 0xF0($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12A144u); }
        // 0x12a148: 0x8e8206a0  lw          $v0, 0x6A0($s4)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 1696), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12A148u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x12a14c: 0x14400055  bnez        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x12a14cu;
    {
        const bool branch_taken_0x12a14c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12A150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A14Cu;
        // 0x12a150: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 224), 0x12a150u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a14c) {
            ctx->pc = 0x12A2A4u;
            goto label_12a2a4;
        }
    }
    ctx->pc = 0x12A154u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r22 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x12a154: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x12a158: 0x4481c800  mtc1        $at, $f25
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
        // 0x12a15c: 0x902d  daddu       $s2, $zero, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12a160: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x12a164: 0x4481c000  mtc1        $at, $f24
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
        // 0x12a168: 0x3c160058  lui         $s6, 0x58
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x12a16c: 0x3c01bf4c  lui         $at, 0xBF4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48972 << 16)))));
        // 0x12a170: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x12a174: 0x4481b800  mtc1        $at, $f23
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
        // 0x12a178: 0x27b30010  addiu       $s3, $sp, 0x10
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x12a17c: 0x3c014040  lui         $at, 0x4040
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16448 << 16)))));
        // 0x12a180: 0x4481b000  mtc1        $at, $f22
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
        // 0x12a184: 0x27b10060  addiu       $s1, $sp, 0x60
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96));
        // 0x12a188: 0x3c01bf00  lui         $at, 0xBF00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48896 << 16)))));
        // 0x12a18c: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x12a190: 0x27b50050  addiu       $s5, $sp, 0x50
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80));
        // 0x12a194: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x12a198: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x12a19c: 0x26c464f0  addiu       $a0, $s6, 0x64F0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r22), 25840));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
label_12a1a0:
    // 0x12a1a0: 0xc0a5232  jal         func_2948C8
    SET_GPR_U32(ctx, 31, 0x12A1A8u);
    // 0x12a1a4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002948C8_0x2948c8, 0x2948c8u, 0x12a1a8u)) {
        return;
    }
label_12a1a8:
    // 0x12a1a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x12a1a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12a1ac: 0x52000039  beql        $s0, $zero, . + 4 + (0x39 << 2)
    {
        const bool branch_taken_0x12a1ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a1ac) {
            // 0x12a1b0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->pc = 0x12A294u;
            goto label_12a294;
        }
    }
    // 0x12a1b4: 0xc06e190  jal         func_1B8640
    SET_GPR_U32(ctx, 31, 0x12A1BCu);
    // 0x12a1b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmbb_ckFire_0x1b8640, 0x1b8640u, 0x12a1bcu)) {
        return;
    }
    ctx->pc = 0x12A1BCu;
label_12a1bc:
    // 0x12a1bc: 0x50400035  beql        $v0, $zero, . + 4 + (0x35 << 2)
    {
        const bool branch_taken_0x12a1bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a1bc) {
            // 0x12a1c0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->pc = 0x12A294u;
            goto label_12a294;
        }
    }
    // 0x12a1c4: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x12a1c4u);
    // 0x12a1c8: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12a1cc: 0xc051d5a  jal         func_147568
    SET_GPR_U32(ctx, 31, 0x12A1D4u);
    // 0x12a1d0: 0x26850080  addiu       $a1, $s4, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInverse_0x147568, 0x147568u, 0x12a1d4u)) {
        return;
    }
label_12a1d4:
    // 0x12a1d4: 0xc06e1c8  jal         func_1B8720
    SET_GPR_U32(ctx, 31, 0x12A1DCu);
    // 0x12a1d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001B8720_0x1b8720, 0x1b8720u, 0x12a1dcu)) {
        return;
    }
    ctx->pc = 0x12A1DCu;
label_12a1dc:
    {
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x12a1dc: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->pc = 0x12A1DCu));
        // 0x12a1e0: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x12A1E0u);
        // 0x12a1e4: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12a1e8: 0x260282d  daddu       $a1, $s3, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12a1ec: 0xc0c28ac  jal         func_30A2B0
        SET_GPR_U32(ctx, 31, 0x12A1F4u);
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x12a1f0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x12a1f4u)) {
        return;
    }
    ctx->pc = 0x12A1F4u;
label_12a1f4:
    {
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x12a1f4: 0xda240000  lqc2        $vf4, 0x0($s1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x12A1F4u));
        // 0x12a1f8: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x12A1F8u);
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x12a1fc: 0x13b50006  beq         $sp, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x12a1fcu;
    {
        const bool branch_taken_0x12a1fc = (GPR_U64(ctx, 29) == GPR_U64(ctx, 21));
        ctx->pc = 0x12A200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A1FCu;
        // 0x12a200: 0xc7a00050  lwc1        $f0, 0x50($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 80), 0x12a200u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a1fc) {
            ctx->pc = 0x12A218u;
            goto label_12a218;
        }
    }
    ctx->pc = 0x12A204u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x12a204: 0xc7a10054  lwc1        $f1, 0x54($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), ctx->pc = 0x12A204u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12a208: 0xc7a20058  lwc1        $f2, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->f[1] = bb_f1; ctx->pc = 0x12A208u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x12a20c: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12A20Cu); }
        // 0x12a210: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12A210u); }
        // 0x12a214: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12A214u); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_12a218:
    {
        float bb_f0 = 0.0f;
        // 0x12a218: 0xc7a00000  lwc1        $f0, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->pc = 0x12A218u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12a21c: 0x46190034  c.lt.s      $f0, $f25
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x12a220: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x12a224: 0x4503001b  bc1tl       . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x12a224 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12a224) {
            // 0x12a228: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->pc = 0x12A294u;
            goto label_12a294;
        }
    }
    // 0x12a22c: 0x4600c034  c.lt.s      $f24, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a230: 0x0  nop
    ctx->pc = 0x12a230u;
    // NOP
    // 0x12a234: 0x45030017  bc1tl       . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x12a234 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12a234) {
            // 0x12a238: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->pc = 0x12A294u;
            goto label_12a294;
        }
    }
    ctx->pc = 0x12A23Cu;
    {
        float bb_f0 = 0.0f;
        // 0x12a23c: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 8), ctx->pc = 0x12A23Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12a240: 0x46170034  c.lt.s      $f0, $f23
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x12a244: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x12a248: 0x45030012  bc1tl       . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x12a248 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12a248) {
            // 0x12a24c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->pc = 0x12A294u;
            goto label_12a294;
        }
    }
    // 0x12a250: 0x4600b034  c.lt.s      $f22, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a254: 0x0  nop
    ctx->pc = 0x12a254u;
    // NOP
    // 0x12a258: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x12a258 = ((ctx->fcr31 & 0x800000));
        // 0x12a25c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        if (branch_taken_0x12a258) {
            ctx->pc = 0x12A294u;
            goto label_12a294;
        }
    }
    ctx->pc = 0x12A260u;
    {
        float bb_f0 = 0.0f;
        // 0x12a260: 0xc7a00004  lwc1        $f0, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 4), ctx->pc = 0x12A260u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12a264: 0x46150034  c.lt.s      $f0, $f21
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x12a268: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x12a26c: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x12a26c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12a26c) {
            ctx->pc = 0x12A294u;
            goto label_12a294;
        }
    }
    // 0x12a274: 0x4600a034  c.lt.s      $f20, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a278: 0x0  nop
    ctx->pc = 0x12a278u;
    // NOP
    // 0x12a27c: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x12a27c = ((ctx->fcr31 & 0x800000));
        // 0x12a280: 0x2e420002  sltiu       $v0, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x12a27c) {
            ctx->pc = 0x12A298u;
            goto label_12a298;
        }
    }
    // 0x12a284: 0xc0b6ec2  jal         func_2DBB08
    SET_GPR_U32(ctx, 31, 0x12A28Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002DBB08_0x2dbb08, 0x2dbb08u, 0x12a28cu)) {
        return;
    }
label_12a28c:
    // 0x12a28c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12a28cu;
    {
        const bool branch_taken_0x12a28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A28Cu;
        // 0x12a290: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 224), 0x12a290u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a28c) {
            ctx->pc = 0x12A2A4u;
            goto label_12a2a4;
        }
    }
label_12a294:
    // 0x12a294: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x12a294u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_12a298:
    // 0x12a298: 0x1440ffc1  bnez        $v0, . + 4 + (-0x3F << 2)
    {
        const bool branch_taken_0x12a298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x12a29c: 0x26c464f0  addiu       $a0, $s6, 0x64F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 25840));
        if (branch_taken_0x12a298) {
            ctx->pc = 0x12A1A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a1a0;
        }
    }
    // 0x12a2a0: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x12a2a0u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 224), 0x12a2a0u));
label_12a2a4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x12a2a4: 0x7bb100d0  lq          $s1, 0xD0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x12A2A4u));
        // 0x12a2a8: 0x7bb200c0  lq          $s2, 0xC0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x12A2A8u));
        // 0x12a2ac: 0x7bb300b0  lq          $s3, 0xB0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x12A2ACu));
        // 0x12a2b0: 0x7bb400a0  lq          $s4, 0xA0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x12A2B0u));
        // 0x12a2b4: 0x7bb50090  lq          $s5, 0x90($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x12A2B4u));
        // 0x12a2b8: 0x7bb60080  lq          $s6, 0x80($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x12A2B8u));
        // 0x12a2bc: 0xdfbf0070  ld          $ra, 0x70($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x12A2BCu));
        // 0x12a2c0: 0xc7b90118  lwc1        $f25, 0x118($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 280), ctx->pc = 0x12A2C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
        // 0x12a2c4: 0xc7b80110  lwc1        $f24, 0x110($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), ctx->pc = 0x12A2C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
        // 0x12a2c8: 0xc7b70108  lwc1        $f23, 0x108($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 264), ctx->pc = 0x12A2C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x12a2cc: 0xc7b60100  lwc1        $f22, 0x100($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x12A2CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x12a2d0: 0xc7b500f8  lwc1        $f21, 0xF8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 248), ctx->pc = 0x12A2D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x12a2d4: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x12A2D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x12a2d8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x12a2dc: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12A2D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12A2E0u;
}