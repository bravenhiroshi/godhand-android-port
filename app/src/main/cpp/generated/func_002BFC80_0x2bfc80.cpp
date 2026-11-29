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

// Function: func_002BFC80
// Address: 0x2bfc80 - 0x2c0038
void func_002BFC80_0x2bfc80(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002BFC80_0x2bfc80");
#endif

    if (__builtin_expect(ctx->pc != 0x2bfc80u, 0)) {
        switch (ctx->pc) {
            case 0x2bfcc8u: goto label_2bfcc8;
            case 0x2bfcd4u: goto label_2bfcd4;
            case 0x2bfce8u: goto label_2bfce8;
            case 0x2bfcf0u: goto label_2bfcf0;
            case 0x2bfd9cu: goto label_2bfd9c;
            case 0x2bfdf0u: goto label_2bfdf0;
            case 0x2bfe18u: goto label_2bfe18;
            case 0x2bfe3cu: goto label_2bfe3c;
            case 0x2bfe48u: goto label_2bfe48;
            case 0x2bfe54u: goto label_2bfe54;
            case 0x2bfe64u: goto label_2bfe64;
            case 0x2bfe6cu: goto label_2bfe6c;
            case 0x2bfe78u: goto label_2bfe78;
            case 0x2bfe80u: goto label_2bfe80;
            case 0x2bfea0u: goto label_2bfea0;
            case 0x2bfeacu: goto label_2bfeac;
            case 0x2bff64u: goto label_2bff64;
            case 0x2bffa0u: goto label_2bffa0;
            default: break;
        }
    }

    ctx->pc = 0x2bfc80u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2bfc80: 0x27bdfd60  addiu       $sp, $sp, -0x2A0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966624)))));
        // 0x2bfc84: 0x7fb10270  sq          $s1, 0x270($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 624), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BFC84u);
        // 0x2bfc88: 0x7fb00280  sq          $s0, 0x280($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 640), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BFC88u);
        // 0x2bfc8c: 0x3c110057  lui         $s1, 0x57
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
        // 0x2bfc90: 0x7fbe0200  sq          $fp, 0x200($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 512), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BFC90u);
        // 0x2bfc94: 0x26309b70  addiu       $s0, $s1, -0x6490
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294941552));
        // 0x2bfc98: 0x80f02d  daddu       $fp, $a0, $zero
        SET_GPR_U64(ctx, 30, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bfc9c: 0x7fb20260  sq          $s2, 0x260($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 608), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BFC9Cu);
        // 0x2bfca0: 0x7fb30250  sq          $s3, 0x250($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 592), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BFCA0u);
        // 0x2bfca4: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2bfca8: 0x7fb60220  sq          $s6, 0x220($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 544), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BFCA8u);
        // 0x2bfcac: 0x7fb70210  sq          $s7, 0x210($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 528), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BFCACu);
        // 0x2bfcb0: 0xe7b40290  swc1        $f20, 0x290($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 656), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BFCB0u); }
        // 0x2bfcb4: 0x7fb40240  sq          $s4, 0x240($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 576), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BFCB4u);
        // 0x2bfcb8: 0x7fb50230  sq          $s5, 0x230($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 560), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BFCB8u);
        // 0x2bfcbc: 0xffbf01f0  sd          $ra, 0x1F0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 496), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BFCBCu);
        // 0x2bfcc0: 0xc07e988  jal         func_1FA620
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2BFCC8u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2bfcc4: 0x3c12005d  lui         $s2, 0x5D (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)93 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevelPoint_0x1fa620, 0x1fa620u, 0x2bfcc8u)) {
        return;
    }
label_2bfcc8:
    // 0x2bfcc8: 0xafa201b0  sw          $v0, 0x1B0($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 2), 0x2bfcc8u);
    // 0x2bfccc: 0xc07e9c4  jal         func_1FA710
    SET_GPR_U32(ctx, 31, 0x2BFCD4u);
    // 0x2bfcd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGold_0x1fa710, 0x1fa710u, 0x2bfcd4u)) {
        return;
    }
    ctx->pc = 0x2BFCD4u;
label_2bfcd4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2bfcd4: 0xafa201b4  sw          $v0, 0x1B4($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 436), static_cast<uint32_t>(bb_r2), ctx->pc = 0x2BFCD4u);
        // 0x2bfcd8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bfcdc: 0x2642b000  addiu       $v0, $s2, -0x5000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 4294946816)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2bfce0: 0xc07eaec  jal         func_1FABB0
    SET_GPR_U32(ctx, 31, 0x2BFCE8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFCE0u;
    // 0x2bfce4: 0xc4540004  lwc1        $f20, 0x4($v0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x2bfce4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGodItemNum_0x1fabb0, 0x1fabb0u, 0x2bfce8u)) {
        return;
    }
label_2bfce8:
    // 0x2bfce8: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2BFCF0u);
    // 0x2bfcec: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2bfcf0u)) {
        return;
    }
    ctx->pc = 0x2BFCF0u;
label_2bfcf0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r19 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x2bfcf0: 0x40982d  daddu       $s3, $v0, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2bfcf4: 0x8677054a  lh          $s7, 0x54A($s3)
        SET_GPR_S32(ctx, 23, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1354), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x2BFCF4u));
        // 0x2bfcf8: 0x8e6200f0  lw          $v0, 0xF0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 240), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x2BFCF8u)))));
        // 0x2bfcfc: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x2BFCFCu));
        // 0x2bfd00: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD00u);
        // 0x2bfd04: 0x26630490  addiu       $v1, $s3, 0x490
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 1168)))));
        // 0x2bfd08: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD08u));
        // 0x2bfd0c: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD0Cu);
        // 0x2bfd10: 0x26620100  addiu       $v0, $s3, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 256)))));
        // 0x2bfd14: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD14u));
        // 0x2bfd18: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD18u);
        // 0x2bfd1c: 0x27a20130  addiu       $v0, $sp, 0x130
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 304)))));
        // 0x2bfd20: 0x27a30010  addiu       $v1, $sp, 0x10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x2bfd24: 0xafa201d8  sw          $v0, 0x1D8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 472), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD24u);
        // 0x2bfd28: 0x27a40020  addiu       $a0, $sp, 0x20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x2bfd2c: 0x8e229b70  lw          $v0, -0x6490($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4294941552), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD2Cu)))));
        // 0x2bfd30: 0x27a50100  addiu       $a1, $sp, 0x100
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 256)))));
        // 0x2bfd34: 0x27a601b0  addiu       $a2, $sp, 0x1B0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 432)))));
        // 0x2bfd38: 0xafa401d4  sw          $a0, 0x1D4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 468), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD38u);
        // 0x2bfd3c: 0xafa501e0  sw          $a1, 0x1E0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 480), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD3Cu);
        // 0x2bfd40: 0x244401b0  addiu       $a0, $v0, 0x1B0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 432)))));
        // 0x2bfd44: 0xafa601dc  sw          $a2, 0x1DC($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 476), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD44u);
        // 0x2bfd48: 0x220a02d  daddu       $s4, $s1, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bfd4c: 0xafa301d0  sw          $v1, 0x1D0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 464), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD4Cu);
        // 0x2bfd50: 0x24460270  addiu       $a2, $v0, 0x270
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 624)))));
        // 0x2bfd54: 0x6847001b  ldl         $a3, 0x1B($v0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r2), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD54u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r7 = static_cast<uint64_t>((bb_r7 & keepMask) | (mem << shift))); }
        // 0x2bfd58: 0x6c470014  ldr         $a3, 0x14($v0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r2), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD58u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r7 = static_cast<uint64_t>((bb_r7 & keepMask) | (mem >> shift))); }
        // 0x2bfd5c: 0xb3a70037  sdl         $a3, 0x37($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD5Cu); uint64_t val = bb_r7; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD5Cu); }
        // 0x2bfd60: 0xb7a70030  sdr         $a3, 0x30($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD60u); uint64_t val = bb_r7; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD60u); }
        // 0x2bfd64: 0x27a50040  addiu       $a1, $sp, 0x40
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x2bfd68: 0x8c470130  lw          $a3, 0x130($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 304), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD68u)))));
        // 0x2bfd6c: 0xafa701bc  sw          $a3, 0x1BC($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 444), static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD6Cu);
        // 0x2bfd70: 0x8c480170  lw          $t0, 0x170($v0)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 368), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD70u)))));
        // 0x2bfd74: 0xafa801c0  sw          $t0, 0x1C0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 448), static_cast<uint32_t>(bb_r8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD74u);
        // 0x2bfd78: 0x8c490174  lw          $t1, 0x174($v0)
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 372), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD78u)))));
        // 0x2bfd7c: 0xafa901c4  sw          $t1, 0x1C4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 452), static_cast<uint32_t>(bb_r9), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD7Cu);
        // 0x2bfd80: 0x8c430178  lw          $v1, 0x178($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 376), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD80u)))));
        // 0x2bfd84: 0xafa301c8  sw          $v1, 0x1C8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 456), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD84u);
        // 0x2bfd88: 0x94420bba  lhu         $v0, 0xBBA($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 3002), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD88u))));
        // 0x2bfd8c: 0xafa201cc  sw          $v0, 0x1CC($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 460), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD8Cu);
        // 0x2bfd90: 0x8e6306a8  lw          $v1, 0x6A8($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1704), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD90u)))));
        // 0x2bfd94: 0x3182b  sltu        $v1, $zero, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 0) < (uint64_t)bb_r3) ? 1 : 0));
        // 0x2bfd98: 0xafa301b8  sw          $v1, 0x1B8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 440), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BFD98u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        ctx->vu0_vf[4] = bb_vf4;
    }
label_2bfd9c:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x2bfd9c: 0x78870000  lq          $a3, 0x0($a0)
        SET_GPR_VEC(ctx, 7, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x2BFD9Cu));
        // 0x2bfda0: 0x78880010  lq          $t0, 0x10($a0)
        SET_GPR_VEC(ctx, 8, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), ctx->pc = 0x2BFDA0u));
        // 0x2bfda4: 0x7ca70000  sq          $a3, 0x0($a1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), GPR_VEC(ctx, 7), ctx->pc = 0x2BFDA4u);
        // 0x2bfda8: 0x7ca80010  sq          $t0, 0x10($a1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 16), GPR_VEC(ctx, 8), ctx->pc = 0x2BFDA8u);
        // 0x2bfdac: 0x24840020  addiu       $a0, $a0, 0x20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 32)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2bfdb0: 0x1486fffa  bne         $a0, $a2, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x2bfdb0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        // 0x2bfdb4: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        if (branch_taken_0x2bfdb0) {
            ctx->pc = 0x2BFD9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bfd9c;
        }
    }
    ctx->pc = 0x2BFDB8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r7 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2bfdb8: 0x8e829b70  lw          $v0, -0x6490($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4294941552), ctx->pc = 0x2BFDB8u)))));
        // 0x2bfdbc: 0x26720490  addiu       $s2, $s3, 0x490
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 1168));
        // 0x2bfdc0: 0x8fa601d8  lw          $a2, 0x1D8($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 472), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2BFDC0u));
        // 0x2bfdc4: 0x26750100  addiu       $s5, $s3, 0x100
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 256));
        // 0x2bfdc8: 0x78830000  lq          $v1, 0x0($a0)
        SET_GPR_VEC(ctx, 3, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2BFDC8u));
        // 0x2bfdcc: 0xdc870010  ld          $a3, 0x10($a0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2BFDCCu)));
        // 0x2bfdd0: 0x7ca30000  sq          $v1, 0x0($a1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), GPR_VEC(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2BFDD0u);
        // 0x2bfdd4: 0xfca70010  sd          $a3, 0x10($a1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 16), bb_r7, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2BFDD4u);
        // 0x2bfdd8: 0xdc440098  ld          $a0, 0x98($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 152), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2BFDD8u)));
        // 0x2bfddc: 0x24470130  addiu       $a3, $v0, 0x130
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 304)))));
        // 0x2bfde0: 0x244500b0  addiu       $a1, $v0, 0xB0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 176)))));
        // 0x2bfde4: 0xffa40120  sd          $a0, 0x120($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), bb_r4, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2BFDE4u);
        // 0x2bfde8: 0x944300a0  lhu         $v1, 0xA0($v0)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 160), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2BFDE8u));
        // 0x2bfdec: 0xa7a30128  sh          $v1, 0x128($sp)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 296), (uint16_t)GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2BFDECu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_2bfdf0:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x2bfdf0: 0x78a20000  lq          $v0, 0x0($a1)
        SET_GPR_VEC(ctx, 2, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), ctx->pc = 0x2BFDF0u));
        // 0x2bfdf4: 0x78a30010  lq          $v1, 0x10($a1)
        SET_GPR_VEC(ctx, 3, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 16), ctx->pc = 0x2BFDF4u));
        // 0x2bfdf8: 0x7cc20000  sq          $v0, 0x0($a2)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), GPR_VEC(ctx, 2), ctx->pc = 0x2BFDF8u);
        // 0x2bfdfc: 0x7cc30010  sq          $v1, 0x10($a2)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 16), GPR_VEC(ctx, 3), ctx->pc = 0x2BFDFCu);
        // 0x2bfe00: 0x24a50020  addiu       $a1, $a1, 0x20
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 32)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2bfe04: 0x14a7fffa  bne         $a1, $a3, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x2bfe04 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 7));
        // 0x2bfe08: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        if (branch_taken_0x2bfe04) {
            ctx->pc = 0x2BFDF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bfdf0;
        }
    }
    // 0x2bfe0c: 0x3c0202d  daddu       $a0, $fp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfe10: 0xc0b01b4  jal         func_2C06D0
    SET_GPR_U32(ctx, 31, 0x2BFE18u);
    // 0x2bfe14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSaveManager_getCheckPoint_0x2c06d0, 0x2c06d0u, 0x2bfe18u)) {
        return;
    }
    ctx->pc = 0x2BFE18u;
label_2bfe18:
    {
        uint64_t bb_r3 = 0;
        // 0x2bfe18: 0x3c02003c  lui         $v0, 0x3C
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        // 0x2bfe1c: 0x8c432f84  lw          $v1, 0x2F84($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C2F84u)))));
        // 0x2bfe20: 0x9064001a  lbu         $a0, 0x1A($v1)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 26), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2BFE20u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2bfe24: 0x1080001c  beqz        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2bfe24u;
    {
        const bool branch_taken_0x2bfe24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BFE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BFE24u;
        // 0x2bfe28: 0x8fa501b0  lw          $a1, 0x1B0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 432), 0x2bfe28u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bfe24) {
            ctx->pc = 0x2BFE98u;
            goto label_2bfe98;
        }
    }
    ctx->pc = 0x2BFE2Cu;
    {
        uint64_t bb_r16 = 0;
        // 0x2bfe2c: 0x26909b70  addiu       $s0, $s4, -0x6490
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), 4294941552)))));
        // 0x2bfe30: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bfe34: 0xc07e98e  jal         func_1FA638
        SET_GPR_U32(ctx, 31, 0x2BFE3Cu);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2bfe38: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_setLevelPoint_0x1fa638, 0x1fa638u, 0x2bfe3cu)) {
        return;
    }
label_2bfe3c:
    // 0x2bfe3c: 0x8fa501b4  lw          $a1, 0x1B4($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 436), 0x2bfe3cu));
    // 0x2bfe40: 0xc07e9be  jal         func_1FA6F8
    SET_GPR_U32(ctx, 31, 0x2BFE48u);
    // 0x2bfe44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_setGold_0x1fa6f8, 0x1fa6f8u, 0x2bfe48u)) {
        return;
    }
label_2bfe48:
    // 0x2bfe48: 0x2e0282d  daddu       $a1, $s7, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfe4c: 0xc07eb26  jal         func_1FAC98
    SET_GPR_U32(ctx, 31, 0x2BFE54u);
    // 0x2bfe50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_setVital_0x1fac98, 0x1fac98u, 0x2bfe54u)) {
        return;
    }
label_2bfe54:
    // 0x2bfe54: 0x3c09005d  lui         $t1, 0x5D
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)93 << 16));
    // 0x2bfe58: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2bfe5c: 0xc0aa716  jal         func_2A9C58
    SET_GPR_U32(ctx, 31, 0x2BFE64u);
    // 0x2bfe60: 0x2524b000  addiu       $a0, $t1, -0x5000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 4294946816));
    if (!runtime->callDirectStatic(rdram, ctx, &cHeatSys_SetHeatGage_0x2a9c58, 0x2a9c58u, 0x2bfe64u)) {
        return;
    }
label_2bfe64:
    // 0x2bfe64: 0xc07eaca  jal         func_1FAB28
    SET_GPR_U32(ctx, 31, 0x2BFE6Cu);
    // 0x2bfe68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_clearGodItem_0x1fab28, 0x1fab28u, 0x2bfe6cu)) {
        return;
    }
label_2bfe6c:
    // 0x2bfe6c: 0x12c00018  beqz        $s6, . + 4 + (0x18 << 2)
    ctx->pc = 0x2bfe6cu;
    {
        const bool branch_taken_0x2bfe6c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BFE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BFE6Cu;
        // 0x2bfe70: 0x8e829b70  lw          $v0, -0x6490($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 4294941552), 0x2bfe70u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bfe6c) {
            ctx->pc = 0x2BFED0u;
            goto label_2bfed0;
        }
    }
    // 0x2bfe74: 0x26849b70  addiu       $a0, $s4, -0x6490
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294941552));
label_2bfe78:
    // 0x2bfe78: 0xc07ead4  jal         func_1FAB50
    SET_GPR_U32(ctx, 31, 0x2BFE80u);
    // 0x2bfe7c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGodItem_0x1fab50, 0x1fab50u, 0x2bfe80u)) {
        return;
    }
    ctx->pc = 0x2BFE80u;
label_2bfe80:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2bfe80: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x2bfe84: 0x236102b  sltu        $v0, $s1, $s6
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r17 < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x2bfe88: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2bfe88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2bfe8c: 0x26849b70  addiu       $a0, $s4, -0x6490 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294941552));
        if (branch_taken_0x2bfe88) {
            ctx->pc = 0x2BFE78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bfe78;
        }
    }
    // 0x2bfe90: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2bfe90u;
    {
        const bool branch_taken_0x2bfe90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BFE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BFE90u;
        // 0x2bfe94: 0x8e829b70  lw          $v0, -0x6490($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 4294941552), 0x2bfe94u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bfe90) {
            ctx->pc = 0x2BFED0u;
            goto label_2bfed0;
        }
    }
label_2bfe98:
    // 0x2bfe98: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2BFEA0u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2bfea0u)) {
        return;
    }
label_2bfea0:
    // 0x2bfea0: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfea4: 0xc07eb1a  jal         func_1FAC68
    SET_GPR_U32(ctx, 31, 0x2BFEACu);
    // 0x2bfea8: 0x26849b70  addiu       $a0, $s4, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getVital_0x1fac68, 0x1fac68u, 0x2bfeacu)) {
        return;
    }
    ctx->pc = 0x2BFEACu;
label_2bfeac:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2bfeac: 0x40182d  daddu       $v1, $v0, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2bfeb0: 0x86020548  lh          $v0, 0x548($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 1352), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2BFEB0u)))));
        // 0x2bfeb4: 0x62102a  slt         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2bfeb8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2bfeb8u;
    {
        const bool branch_taken_0x2bfeb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BFEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BFEB8u;
        // 0x2bfebc: 0x96040548  lhu         $a0, 0x548($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1352), 0x2bfebcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bfeb8) {
            ctx->pc = 0x2BFEC8u;
            goto label_2bfec8;
        }
    }
    // 0x2bfec0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2bfec0u;
    {
        const bool branch_taken_0x2bfec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BFEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BFEC0u;
        // 0x2bfec4: 0xa604054a  sh          $a0, 0x54A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 4), 0x2bfec4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bfec0) {
            ctx->pc = 0x2BFECCu;
            goto label_2bfecc;
        }
    }
label_2bfec8:
    // 0x2bfec8: 0xa603054a  sh          $v1, 0x54A($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 3), 0x2bfec8u);
label_2bfecc:
    // 0x2bfecc: 0x8e829b70  lw          $v0, -0x6490($s4)
    ctx->pc = 0x2bfeccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 4294941552), 0x2bfeccu));
label_2bfed0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2bfed0: 0x6ba30037  ldl         $v1, 0x37($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, ctx->pc = 0x2BFED0u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem << shift))); }
        // 0x2bfed4: 0x6fa30030  ldr         $v1, 0x30($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2BFED4u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem >> shift))); }
        // 0x2bfed8: 0xb043001b  sdl         $v1, 0x1B($v0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r2), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2BFED8u); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2BFED8u); }
        // 0x2bfedc: 0xb4430014  sdr         $v1, 0x14($v0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r2), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2BFEDCu); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2BFEDCu); }
        // 0x2bfee0: 0x8e6200f0  lw          $v0, 0xF0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 240), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2BFEE0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2bfee4: 0x105d0006  beq         $v0, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x2bfee4u;
    {
        const bool branch_taken_0x2bfee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x2BFEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BFEE4u;
        // 0x2bfee8: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2bfee8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bfee4) {
            ctx->pc = 0x2BFF00u;
            goto label_2bff00;
        }
    }
    ctx->pc = 0x2BFEECu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x2bfeec: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, ctx->pc = 0x2BFEECu); }
        // 0x2bfef0: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x2BFEF0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bfef4: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2BFEF4u); }
        // 0x2bfef8: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[1] = bb_f1; ctx->pc = 0x2BFEF8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bfefc: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2BFEFCu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2bff00:
    // 0x2bff00: 0x8fa701d0  lw          $a3, 0x1D0($sp)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 464), 0x2bff00u));
    // 0x2bff04: 0x12470006  beq         $s2, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x2bff04u;
    {
        const bool branch_taken_0x2bff04 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 7));
        ctx->pc = 0x2BFF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BFF04u;
        // 0x2bff08: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2bff08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bff04) {
            ctx->pc = 0x2BFF20u;
            goto label_2bff20;
        }
    }
    ctx->pc = 0x2BFF0Cu;
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x2bff0c: 0xe6600490  swc1        $f0, 0x490($s3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 1168), bits, ctx->pc = 0x2BFF0Cu); }
        // 0x2bff10: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->pc = 0x2BFF10u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bff14: 0xe6410004  swc1        $f1, 0x4($s2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2BFF14u); }
        // 0x2bff18: 0xc7a00018  lwc1        $f0, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[1] = bb_f1; ctx->pc = 0x2BFF18u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bff1c: 0xe6400008  swc1        $f0, 0x8($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2BFF1Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2bff20:
    // 0x2bff20: 0x8fa801d4  lw          $t0, 0x1D4($sp)
    SET_GPR_S32(ctx, 8, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 468), 0x2bff20u));
    // 0x2bff24: 0x12a80006  beq         $s5, $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2bff24u;
    {
        const bool branch_taken_0x2bff24 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 8));
        ctx->pc = 0x2BFF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BFF24u;
        // 0x2bff28: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2bff28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bff24) {
            ctx->pc = 0x2BFF40u;
            goto label_2bff40;
        }
    }
    ctx->pc = 0x2BFF2Cu;
    {
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x2bff2c: 0xe6600100  swc1        $f0, 0x100($s3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 256), bits, ctx->pc = 0x2BFF2Cu); }
        // 0x2bff30: 0xc7a10024  lwc1        $f1, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->pc = 0x2BFF30u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bff34: 0xe6a10004  swc1        $f1, 0x4($s5)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2BFF34u); }
        // 0x2bff38: 0xc7a00028  lwc1        $f0, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->f[1] = bb_f1; ctx->pc = 0x2BFF38u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bff3c: 0xe6a00008  swc1        $f0, 0x8($s5)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2BFF3Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2bff40:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r9 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2bff40: 0x8e829b70  lw          $v0, -0x6490($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 4294941552), ctx->pc = 0x2BFF40u)))));
        // 0x2bff44: 0x27a40040  addiu       $a0, $sp, 0x40
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64));
        // 0x2bff48: 0x8fa901b8  lw          $t1, 0x1B8($sp)
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 440), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2BFF48u)))));
        // 0x2bff4c: 0xa0490157  sb          $t1, 0x157($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 343), (uint8_t)static_cast<uint32_t>(bb_r9), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2BFF4Cu);
        // 0x2bff50: 0x8fa201bc  lw          $v0, 0x1BC($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 444), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2BFF50u)))));
        // 0x2bff54: 0x8e839b70  lw          $v1, -0x6490($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 4294941552), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2BFF54u)))));
        // 0x2bff58: 0xac620130  sw          $v0, 0x130($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 304), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2BFF58u);
        // 0x2bff5c: 0x8e829b70  lw          $v0, -0x6490($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 4294941552), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2BFF5Cu)))));
        // 0x2bff60: 0x244201b0  addiu       $v0, $v0, 0x1B0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 432)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
label_2bff64:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2bff64: 0x78830000  lq          $v1, 0x0($a0)
        SET_GPR_VEC(ctx, 3, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x2BFF64u));
        // 0x2bff68: 0x78850010  lq          $a1, 0x10($a0)
        SET_GPR_VEC(ctx, 5, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), ctx->pc = 0x2BFF68u));
        // 0x2bff6c: 0x7c430000  sq          $v1, 0x0($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), GPR_VEC(ctx, 3), ctx->pc = 0x2BFF6Cu);
        // 0x2bff70: 0x7c450010  sq          $a1, 0x10($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), GPR_VEC(ctx, 5), ctx->pc = 0x2BFF70u);
        // 0x2bff74: 0x24840020  addiu       $a0, $a0, 0x20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 32)))));
        // 0x2bff78: 0x8fa801e0  lw          $t0, 0x1E0($sp)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 480), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2BFF78u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2bff7c: 0x1488fff9  bne         $a0, $t0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x2bff7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 8));
        // 0x2bff80: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        if (branch_taken_0x2bff7c) {
            ctx->pc = 0x2BFF64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bff64;
        }
    }
    ctx->pc = 0x2BFF84u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2bff84: 0x78890000  lq          $t1, 0x0($a0)
        SET_GPR_VEC(ctx, 9, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x2BFF84u));
        // 0x2bff88: 0xdc830010  ld          $v1, 0x10($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), ctx->pc = 0x2BFF88u)));
        // 0x2bff8c: 0x7c490000  sq          $t1, 0x0($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), GPR_VEC(ctx, 9), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2BFF8Cu);
        // 0x2bff90: 0xfc430010  sd          $v1, 0x10($v0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), bb_r3, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2BFF90u);
        // 0x2bff94: 0x8e829b70  lw          $v0, -0x6490($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4294941552), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2BFF94u)))));
        // 0x2bff98: 0x8fa301d8  lw          $v1, 0x1D8($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 472), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2BFF98u)))));
        // 0x2bff9c: 0x244200b0  addiu       $v0, $v0, 0xB0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 176)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2bffa0:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2bffa0: 0x78670000  lq          $a3, 0x0($v1)
        SET_GPR_VEC(ctx, 7, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x2BFFA0u));
        // 0x2bffa4: 0x78680010  lq          $t0, 0x10($v1)
        SET_GPR_VEC(ctx, 8, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), ctx->pc = 0x2BFFA4u));
        // 0x2bffa8: 0x7c470000  sq          $a3, 0x0($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), GPR_VEC(ctx, 7), ctx->pc = 0x2BFFA8u);
        // 0x2bffac: 0x7c480010  sq          $t0, 0x10($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), GPR_VEC(ctx, 8), ctx->pc = 0x2BFFACu);
        // 0x2bffb0: 0x24630020  addiu       $v1, $v1, 0x20
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 32)))));
        // 0x2bffb4: 0x8fa501dc  lw          $a1, 0x1DC($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 476), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2BFFB4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2bffb8: 0x1465fff9  bne         $v1, $a1, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x2bffb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        // 0x2bffbc: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        if (branch_taken_0x2bffb8) {
            ctx->pc = 0x2BFFA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bffa0;
        }
    }
    ctx->pc = 0x2BFFC0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2bffc0: 0x8e849b70  lw          $a0, -0x6490($s4)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4294941552), ctx->pc = 0x2BFFC0u)))));
        // 0x2bffc4: 0xdfa20120  ld          $v0, 0x120($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2BFFC4u)));
        // 0x2bffc8: 0x7bb00280  lq          $s0, 0x280($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 640), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2BFFC8u));
        // 0x2bffcc: 0xfc820098  sd          $v0, 0x98($a0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 152), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2BFFCCu);
        // 0x2bffd0: 0x7bb10270  lq          $s1, 0x270($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 624), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2BFFD0u));
        // 0x2bffd4: 0x97a30128  lhu         $v1, 0x128($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 296), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2BFFD4u))));
        // 0x2bffd8: 0x7bb20260  lq          $s2, 0x260($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 608), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2BFFD8u));
        // 0x2bffdc: 0xa48300a0  sh          $v1, 0xA0($a0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 160), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2BFFDCu);
        // 0x2bffe0: 0x7bb30250  lq          $s3, 0x250($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 592), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2BFFE0u));
        // 0x2bffe4: 0x8e829b70  lw          $v0, -0x6490($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4294941552), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2BFFE4u)))));
        // 0x2bffe8: 0x8fa601c0  lw          $a2, 0x1C0($sp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 448), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2BFFE8u)))));
        // 0x2bffec: 0x7bb50230  lq          $s5, 0x230($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 560), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2BFFECu));
        // 0x2bfff0: 0xac460170  sw          $a2, 0x170($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 368), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2BFFF0u);
        // 0x2bfff4: 0x7bb60220  lq          $s6, 0x220($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 544), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2BFFF4u));
        // 0x2bfff8: 0x8e839b70  lw          $v1, -0x6490($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4294941552), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2BFFF8u)))));
        // 0x2bfffc: 0x8fa701c4  lw          $a3, 0x1C4($sp)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 452), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2BFFFCu)))));
        // 0x2c0000: 0x7bb70210  lq          $s7, 0x210($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 528), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2C0000u));
        // 0x2c0004: 0xac670174  sw          $a3, 0x174($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 372), static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2C0004u);
        // 0x2c0008: 0x7bbe0200  lq          $fp, 0x200($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 512), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2C0008u));
        // 0x2c000c: 0x8e829b70  lw          $v0, -0x6490($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4294941552), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2C000Cu)))));
        // 0x2c0010: 0x8fa801c8  lw          $t0, 0x1C8($sp)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 456), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2C0010u)))));
        // 0x2c0014: 0xdfbf01f0  ld          $ra, 0x1F0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 496), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x2C0014u));
        // 0x2c0018: 0xac480178  sw          $t0, 0x178($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 376), static_cast<uint32_t>(bb_r8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x2C0018u);
        // 0x2c001c: 0xc7b40290  lwc1        $f20, 0x290($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 656), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x2C001Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        // 0x2c0020: 0x8e839b70  lw          $v1, -0x6490($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4294941552), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x2C0020u)))));
        // 0x2c0024: 0x8fa901cc  lw          $t1, 0x1CC($sp)
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 460), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x2C0024u)))));
        // 0x2c0028: 0x7bb40240  lq          $s4, 0x240($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 576), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2C0028u));
        // 0x2c002c: 0xa4690bba  sh          $t1, 0xBBA($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 3002), (uint16_t)static_cast<uint32_t>(bb_r9), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2C002Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x2c0030: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2c0034: 0x27bd02a0  addiu       $sp, $sp, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C0038u;
}