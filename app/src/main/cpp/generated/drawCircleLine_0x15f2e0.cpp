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

// Function: drawCircleLine
// Address: 0x15f2e0 - 0x15f700
void drawCircleLine_0x15f2e0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("drawCircleLine_0x15f2e0");
#endif

    if (__builtin_expect(ctx->pc != 0x15f2e0u, 0)) {
        switch (ctx->pc) {
            case 0x15f3a8u: goto label_15f3a8;
            case 0x15f44cu: goto label_15f44c;
            case 0x15f45cu: goto label_15f45c;
            case 0x15f468u: goto label_15f468;
            case 0x15f478u: goto label_15f478;
            case 0x15f484u: goto label_15f484;
            case 0x15f608u: goto label_15f608;
            case 0x15f624u: goto label_15f624;
            case 0x15f64cu: goto label_15f64c;
            case 0x15f660u: goto label_15f660;
            case 0x15f668u: goto label_15f668;
            case 0x15f6b0u: goto label_15f6b0;
            default: break;
        }
    }

    ctx->pc = 0x15f2e0u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f21 = ctx->f[21];
        // 0x15f2e0: 0x27bdfd40  addiu       $sp, $sp, -0x2C0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966592)))));
        // 0x15f2e4: 0x27a300b0  addiu       $v1, $sp, 0xB0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 176)))));
        // 0x15f2e8: 0x7fb002a0  sq          $s0, 0x2A0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 672), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F2E8u);
        // 0x15f2ec: 0xafa301fc  sw          $v1, 0x1FC($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 508), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F2ECu);
        // 0x15f2f0: 0x3a0102d  daddu       $v0, $sp, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x15f2f4: 0x27a30130  addiu       $v1, $sp, 0x130
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 304)))));
        // 0x15f2f8: 0x7fb20280  sq          $s2, 0x280($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 640), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F2F8u);
        // 0x15f2fc: 0xafa301dc  sw          $v1, 0x1DC($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 476), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F2FCu);
        // 0x15f300: 0x27b00070  addiu       $s0, $sp, 0x70
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112));
        // 0x15f304: 0x27a30140  addiu       $v1, $sp, 0x140
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 320)))));
        // 0x15f308: 0x7fb30270  sq          $s3, 0x270($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 624), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F308u);
        // 0x15f30c: 0xafa301e4  sw          $v1, 0x1E4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 484), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F30Cu);
        // 0x15f310: 0x27b200c0  addiu       $s2, $sp, 0xC0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 192));
        // 0x15f314: 0x27a30150  addiu       $v1, $sp, 0x150
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 336)))));
        // 0x15f318: 0x7fb40260  sq          $s4, 0x260($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 608), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F318u);
        // 0x15f31c: 0xafa301ec  sw          $v1, 0x1EC($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 492), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F31Cu);
        // 0x15f320: 0x27b300d0  addiu       $s3, $sp, 0xD0
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 208));
        // 0x15f324: 0x27a30160  addiu       $v1, $sp, 0x160
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 352)))));
        // 0x15f328: 0x7fb50250  sq          $s5, 0x250($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 592), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F328u);
        // 0x15f32c: 0xafa301f4  sw          $v1, 0x1F4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 500), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F32Cu);
        // 0x15f330: 0x27b400e0  addiu       $s4, $sp, 0xE0
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 224));
        // 0x15f334: 0x27a30170  addiu       $v1, $sp, 0x170
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 368)))));
        // 0x15f338: 0x7fb60240  sq          $s6, 0x240($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 576), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F338u);
        // 0x15f33c: 0xafa301f8  sw          $v1, 0x1F8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 504), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F33Cu);
        // 0x15f340: 0x27b500f0  addiu       $s5, $sp, 0xF0
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 240));
        // 0x15f344: 0x27a30180  addiu       $v1, $sp, 0x180
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 384)))));
        // 0x15f348: 0x7fb70230  sq          $s7, 0x230($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 560), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F348u);
        // 0x15f34c: 0xafa30200  sw          $v1, 0x200($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 512), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F34Cu);
        // 0x15f350: 0x27b60100  addiu       $s6, $sp, 0x100
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 256));
        // 0x15f354: 0x27a30190  addiu       $v1, $sp, 0x190
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 400)))));
        // 0x15f358: 0x7fbe0220  sq          $fp, 0x220($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 544), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F358u);
        // 0x15f35c: 0xafa30204  sw          $v1, 0x204($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 516), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F35Cu);
        // 0x15f360: 0x27b70110  addiu       $s7, $sp, 0x110
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 272));
        // 0x15f364: 0x27a301a0  addiu       $v1, $sp, 0x1A0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 416)))));
        // 0x15f368: 0xe7b502b8  swc1        $f21, 0x2B8($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 696), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F368u); }
        // 0x15f36c: 0xafa301e0  sw          $v1, 0x1E0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 480), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F36Cu);
        // 0x15f370: 0x46006546  mov.s       $f21, $f12
        bb_f21 = FPU_MOV_S(ctx->f[12]);
        // 0x15f374: 0x27a301b0  addiu       $v1, $sp, 0x1B0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 432)))));
        // 0x15f378: 0xafa401d0  sw          $a0, 0x1D0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 464), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->pc = 0x15F378u);
        // 0x15f37c: 0xafa301e8  sw          $v1, 0x1E8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 488), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->pc = 0x15F37Cu);
        // 0x15f380: 0x24040004  addiu       $a0, $zero, 0x4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x15f384: 0x27a301c0  addiu       $v1, $sp, 0x1C0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 448)))));
        // 0x15f388: 0xafa601d4  sw          $a2, 0x1D4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 468), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->pc = 0x15F388u);
        // 0x15f38c: 0xafa301f0  sw          $v1, 0x1F0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 496), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->pc = 0x15F38Cu);
        // 0x15f390: 0x27a60060  addiu       $a2, $sp, 0x60
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96)))));
        // 0x15f394: 0x7fb10290  sq          $s1, 0x290($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 656), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->pc = 0x15F394u);
        // 0x15f398: 0x27be0120  addiu       $fp, $sp, 0x120
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 288));
        // 0x15f39c: 0xffbf0210  sd          $ra, 0x210($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 528), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->pc = 0x15F39Cu);
        // 0x15f3a0: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x15f3a4: 0xe7b402b0  swc1        $f20, 0x2B0($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 688), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->pc = 0x15F3A4u); }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[21] = bb_f21;
    }
label_15f3a8:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x15f3a8: 0xf8400000  sqc2        $vf0, 0x0($v0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x15F3A8u);
        // 0x15f3ac: 0x2484ffff  addiu       $a0, $a0, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967295)))));
        // 0x15f3b0: 0x0  nop
        // NOP
        // 0x15f3b4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x15f3b8: 0x1483fffb  bne         $a0, $v1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x15f3b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        // 0x15f3bc: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        if (branch_taken_0x15f3b8) {
            ctx->pc = 0x15F3A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15f3a8;
        }
    }
    ctx->pc = 0x15F3C0u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f13 = 0.0f;
        float bb_f20 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        __m128 bb_vf6 = _mm_setzero_ps();
        __m128 bb_vf7 = _mm_setzero_ps();
        // 0x15f3c0: 0xfba00060  sqc2        $vf0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x15F3C0u);
        // 0x15f3c4: 0x8fa201d0  lw          $v0, 0x1D0($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 464), ctx->pc = 0x15F3C4u)))));
        // 0x15f3c8: 0xd8a40000  lqc2        $vf4, 0x0($a1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x15F3C8u));
        // 0x15f3cc: 0xd8450000  lqc2        $vf5, 0x0($v0)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x15F3CCu));
        // 0x15f3d0: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x15f3d4: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x15F3D4u);
        // 0x15f3d8: 0xd8c40000  lqc2        $vf4, 0x0($a2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 6), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x15F3D8u));
        // 0x15f3dc: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x15F3DCu);
        // 0x15f3e0: 0xc7b40050  lwc1        $f20, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x15F3E0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f20 = f; }
        // 0x15f3e4: 0xc7a10058  lwc1        $f1, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x15F3E4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x15f3e8: 0x4614a502  mul.s       $f20, $f20, $f20
        bb_f20 = FPU_MUL_S(bb_f20, bb_f20);
        // 0x15f3ec: 0x46010842  mul.s       $f1, $f1, $f1
        bb_f1 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x15f3f0: 0x4601a340  add.s       $f13, $f20, $f1
        bb_f13 = FPU_ADD_S(bb_f20, bb_f1);
        // 0x15f3f4: 0x0  nop
        // NOP
        // 0x15f3f8: 0x0  nop
        // NOP
        // 0x15f3fc: 0x460d0344  c1          0xD0344
        bb_f13 = ps2FpuSqrt(ctx->fcr31, bb_f13);
        // 0x15f400: 0xc7a00054  lwc1        $f0, 0x54($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->f[13] = bb_f13; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x15F400u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x15f404: 0x46000002  mul.s       $f0, $f0, $f0
        bb_f0 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x15f408: 0x4600a500  add.s       $f20, $f20, $f0
        bb_f20 = FPU_ADD_S(bb_f20, bb_f0);
        // 0x15f40c: 0x4601a500  add.s       $f20, $f20, $f1
        bb_f20 = FPU_ADD_S(bb_f20, bb_f1);
        // 0x15f410: 0x0  nop
        // NOP
        // 0x15f414: 0x0  nop
        // NOP
        // 0x15f418: 0x46140504  c1          0x140504
        bb_f20 = ps2FpuSqrt(ctx->fcr31, bb_f20);
        // 0x15f41c: 0x4be4033c  vmove.xyzw  $vf4, $vf0
        bb_vf4 = ctx->vu0_vf[0];
        // 0x15f420: 0x4be5233d  vmr32.xyzw  $vf5, $vf4
        bb_vf5 = ps2VuRotateRight32(bb_vf4);
        // 0x15f424: 0x4be62b3d  vmr32.xyzw  $vf6, $vf5
        bb_vf6 = ps2VuRotateRight32(bb_vf5);
        // 0x15f428: 0x4be7333d  vmr32.xyzw  $vf7, $vf6
        bb_vf7 = ps2VuRotateRight32(bb_vf6);
        // 0x15f42c: 0xfa040030  sqc2        $vf4, 0x30($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 48), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[13] = bb_f13; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x15F42Cu);
        // 0x15f430: 0xfa050020  sqc2        $vf5, 0x20($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), _mm_castps_si128(bb_vf5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[13] = bb_f13; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x15F430u);
        // 0x15f434: 0xfa060010  sqc2        $vf6, 0x10($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), _mm_castps_si128(bb_vf6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[13] = bb_f13; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x15F434u);
        // 0x15f438: 0xfa070000  sqc2        $vf7, 0x0($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), _mm_castps_si128(bb_vf7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[13] = bb_f13; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x15F438u);
        // 0x15f43c: 0xc7ac0054  lwc1        $f12, 0x54($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[13] = bb_f13; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x15F43Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x15f440: 0xafa001d8  sw          $zero, 0x1D8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 472), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[13] = bb_f13; ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x15F440u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[13] = bb_f13;
        ctx->f[20] = bb_f20;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
        ctx->vu0_vf[6] = bb_vf6;
        ctx->vu0_vf[7] = bb_vf7;
    }
    // 0x15f444: 0xc07e060  jal         func_1F8180
    SET_GPR_U32(ctx, 31, 0x15F44Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F444u;
    // 0x15f448: 0x8fb101fc  lw          $s1, 0x1FC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 508), 0x15f448u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x15f44cu)) {
        return;
    }
label_15f44c:
    // 0x15f44c: 0x46000307  neg.s       $f12, $f0
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    // 0x15f450: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f454: 0xc0c29c0  jal         func_30A700
    SET_GPR_U32(ctx, 31, 0x15F45Cu);
    // 0x15f458: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0RotMatrixX_0x30a700, 0x30a700u, 0x15f45cu)) {
        return;
    }
label_15f45c:
    // 0x15f45c: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 80), 0x15f45cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x15f460: 0xc07e060  jal         func_1F8180
    SET_GPR_U32(ctx, 31, 0x15F468u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F460u;
    // 0x15f464: 0xc7ad0058  lwc1        $f13, 0x58($sp) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 88), 0x15f464u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x15f468u)) {
        return;
    }
label_15f468:
    // 0x15f468: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f46c: 0x46000306  mov.s       $f12, $f0
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x15f470: 0xc0c29ee  jal         func_30A7B8
    SET_GPR_U32(ctx, 31, 0x15F478u);
    // 0x15f474: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0RotMatrixY_0x30a7b8, 0x30a7b8u, 0x15f478u)) {
        return;
    }
label_15f478:
    // 0x15f478: 0x8fa501d0  lw          $a1, 0x1D0($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 464), 0x15f478u));
    // 0x15f47c: 0xc0c294e  jal         func_30A538
    SET_GPR_U32(ctx, 31, 0x15F484u);
    // 0x15f480: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0CopyVector_0x30a538, 0x30a538u, 0x15f484u)) {
        return;
    }
    ctx->pc = 0x15F484u;
label_15f484:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        const uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        const uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        const float bb_f20 = ctx->f[20];
        const float bb_f21 = ctx->f[21];
        // 0x15f484: 0x4600a8c7  neg.s       $f3, $f21
        bb_f3 = FPU_NEG_S(bb_f21);
        // 0x15f488: 0x3c013fb4  lui         $at, 0x3FB4
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16308 << 16)))));
        // 0x15f48c: 0x3421fdf4  ori         $at, $at, 0xFDF4
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)65012));
        // 0x15f490: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x15f494: 0x8fa301fc  lw          $v1, 0x1FC($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 508), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x15F494u)))));
        // 0x15f498: 0x0  nop
        // NOP
        // 0x15f49c: 0x0  nop
        // NOP
        // 0x15f4a0: 0x4601a883  div.s       $f2, $f21, $f1
        bb_f2 = ps2FpuDivide(ctx->fcr31, bb_f21, bb_f1);
        // 0x15f4a4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x15f4a8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x15f4ac: 0x0  nop
        // NOP
        // 0x15f4b0: 0x0  nop
        // NOP
        // 0x15f4b4: 0x46011843  div.s       $f1, $f3, $f1
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f3, bb_f1);
        // 0x15f4b8: 0xe7a300b0  swc1        $f3, 0xB0($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F4B8u); }
        // 0x15f4bc: 0xac600004  sw          $zero, 0x4($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F4BCu);
        // 0x15f4c0: 0xac600008  sw          $zero, 0x8($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F4C0u);
        // 0x15f4c4: 0xe460000c  swc1        $f0, 0xC($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F4C4u); }
        // 0x15f4c8: 0xe7a100c0  swc1        $f1, 0xC0($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F4C8u); }
        // 0x15f4cc: 0xe640000c  swc1        $f0, 0xC($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F4CCu); }
        // 0x15f4d0: 0xe6420004  swc1        $f2, 0x4($s2)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F4D0u); }
        // 0x15f4d4: 0xae400008  sw          $zero, 0x8($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F4D4u);
        // 0x15f4d8: 0xafa000d0  sw          $zero, 0xD0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F4D8u);
        // 0x15f4dc: 0xe660000c  swc1        $f0, 0xC($s3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F4DCu); }
        // 0x15f4e0: 0xe6750004  swc1        $f21, 0x4($s3)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F4E0u); }
        // 0x15f4e4: 0xae600008  sw          $zero, 0x8($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F4E4u);
        // 0x15f4e8: 0xe7a200e0  swc1        $f2, 0xE0($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F4E8u); }
        // 0x15f4ec: 0xe680000c  swc1        $f0, 0xC($s4)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F4ECu); }
        // 0x15f4f0: 0xe6820004  swc1        $f2, 0x4($s4)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F4F0u); }
        // 0x15f4f4: 0xae800008  sw          $zero, 0x8($s4)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F4F4u);
        // 0x15f4f8: 0xe7b500f0  swc1        $f21, 0xF0($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F4F8u); }
        // 0x15f4fc: 0xe6a0000c  swc1        $f0, 0xC($s5)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F4FCu); }
        // 0x15f500: 0xaea00004  sw          $zero, 0x4($s5)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F500u);
        // 0x15f504: 0xaea00008  sw          $zero, 0x8($s5)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F504u);
        // 0x15f508: 0xe7a20100  swc1        $f2, 0x100($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F508u); }
        // 0x15f50c: 0xe6c0000c  swc1        $f0, 0xC($s6)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F50Cu); }
        // 0x15f510: 0xe6c10004  swc1        $f1, 0x4($s6)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F510u); }
        // 0x15f514: 0xaec00008  sw          $zero, 0x8($s6)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F514u);
        // 0x15f518: 0xafa00110  sw          $zero, 0x110($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F518u);
        // 0x15f51c: 0xe6e0000c  swc1        $f0, 0xC($s7)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F51Cu); }
        // 0x15f520: 0xe6e30004  swc1        $f3, 0x4($s7)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F520u); }
        // 0x15f524: 0xaee00008  sw          $zero, 0x8($s7)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F524u);
        // 0x15f528: 0xe7a10120  swc1        $f1, 0x120($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F528u); }
        // 0x15f52c: 0xe7c0000c  swc1        $f0, 0xC($fp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F52Cu); }
        // 0x15f530: 0xe7c10004  swc1        $f1, 0x4($fp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F530u); }
        // 0x15f534: 0xafc00008  sw          $zero, 0x8($fp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F534u);
        // 0x15f538: 0xe7a30130  swc1        $f3, 0x130($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F538u); }
        // 0x15f53c: 0x8fa201dc  lw          $v0, 0x1DC($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 476), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F53Cu)))));
        // 0x15f540: 0xac400004  sw          $zero, 0x4($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F540u);
        // 0x15f544: 0xe440000c  swc1        $f0, 0xC($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F544u); }
        // 0x15f548: 0xac400008  sw          $zero, 0x8($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F548u);
        // 0x15f54c: 0xe7a30140  swc1        $f3, 0x140($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F54Cu); }
        // 0x15f550: 0x8fa301e4  lw          $v1, 0x1E4($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 484), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F550u)))));
        // 0x15f554: 0xac600004  sw          $zero, 0x4($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F554u);
        // 0x15f558: 0xe4740008  swc1        $f20, 0x8($v1)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F558u); }
        // 0x15f55c: 0xe460000c  swc1        $f0, 0xC($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F55Cu); }
        // 0x15f560: 0xe7a10150  swc1        $f1, 0x150($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F560u); }
        // 0x15f564: 0x8fa201ec  lw          $v0, 0x1EC($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 492), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F564u)))));
        // 0x15f568: 0xe440000c  swc1        $f0, 0xC($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F568u); }
        // 0x15f56c: 0xe4420004  swc1        $f2, 0x4($v0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F56Cu); }
        // 0x15f570: 0xe4540008  swc1        $f20, 0x8($v0)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F570u); }
        // 0x15f574: 0xafa00160  sw          $zero, 0x160($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F574u);
        // 0x15f578: 0x8fa301f4  lw          $v1, 0x1F4($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 500), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F578u)))));
        // 0x15f57c: 0xe460000c  swc1        $f0, 0xC($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F57Cu); }
        // 0x15f580: 0xe4750004  swc1        $f21, 0x4($v1)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F580u); }
        // 0x15f584: 0xe4740008  swc1        $f20, 0x8($v1)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F584u); }
        // 0x15f588: 0xe7a20170  swc1        $f2, 0x170($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F588u); }
        // 0x15f58c: 0x8fa201f8  lw          $v0, 0x1F8($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 504), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F58Cu)))));
        // 0x15f590: 0xe440000c  swc1        $f0, 0xC($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F590u); }
        // 0x15f594: 0xe4420004  swc1        $f2, 0x4($v0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F594u); }
        // 0x15f598: 0xe4540008  swc1        $f20, 0x8($v0)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F598u); }
        // 0x15f59c: 0xe7b50180  swc1        $f21, 0x180($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F59Cu); }
        // 0x15f5a0: 0x8fa30200  lw          $v1, 0x200($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 512), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F5A0u)))));
        // 0x15f5a4: 0xe460000c  swc1        $f0, 0xC($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F5A4u); }
        // 0x15f5a8: 0xac600004  sw          $zero, 0x4($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F5A8u);
        // 0x15f5ac: 0xe4740008  swc1        $f20, 0x8($v1)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F5ACu); }
        // 0x15f5b0: 0xe7a20190  swc1        $f2, 0x190($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F5B0u); }
        // 0x15f5b4: 0x8fa20204  lw          $v0, 0x204($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 516), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F5B4u)))));
        // 0x15f5b8: 0xe440000c  swc1        $f0, 0xC($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F5B8u); }
        // 0x15f5bc: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F5BCu); }
        // 0x15f5c0: 0xe4540008  swc1        $f20, 0x8($v0)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F5C0u); }
        // 0x15f5c4: 0x8fa301e0  lw          $v1, 0x1E0($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 480), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F5C4u)))));
        // 0x15f5c8: 0xafa001a0  sw          $zero, 0x1A0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 416), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F5C8u);
        // 0x15f5cc: 0xe460000c  swc1        $f0, 0xC($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F5CCu); }
        // 0x15f5d0: 0xe4630004  swc1        $f3, 0x4($v1)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F5D0u); }
        // 0x15f5d4: 0xe4740008  swc1        $f20, 0x8($v1)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F5D4u); }
        // 0x15f5d8: 0xe7a101b0  swc1        $f1, 0x1B0($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 432), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F5D8u); }
        // 0x15f5dc: 0x8fa201e8  lw          $v0, 0x1E8($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 488), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F5DCu)))));
        // 0x15f5e0: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F5E0u); }
        // 0x15f5e4: 0xe4540008  swc1        $f20, 0x8($v0)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F5E4u); }
        // 0x15f5e8: 0xe440000c  swc1        $f0, 0xC($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F5E8u); }
        // 0x15f5ec: 0xe7a301c0  swc1        $f3, 0x1C0($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 448), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F5ECu); }
        // 0x15f5f0: 0x8fa301f0  lw          $v1, 0x1F0($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 496), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F5F0u)))));
        // 0x15f5f4: 0xe460000c  swc1        $f0, 0xC($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F5F4u); }
        // 0x15f5f8: 0xe4740008  swc1        $f20, 0x8($v1)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F5F8u); }
        // 0x15f5fc: 0xac600004  sw          $zero, 0x4($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F5FCu);
        // 0x15f600: 0x8fa201d8  lw          $v0, 0x1D8($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 472), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F600u)))));
        // 0x15f604: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
label_15f608:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x15f608: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x15f60c: 0x220302d  daddu       $a2, $s1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x15f610: 0x27a50070  addiu       $a1, $sp, 0x70
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        // 0x15f614: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x15f618: 0x26310010  addiu       $s1, $s1, 0x10
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x15f61c: 0xc0c28ac  jal         func_30A2B0
    SET_GPR_U32(ctx, 31, 0x15F624u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F61Cu;
    // 0x15f620: 0xafa201d8  sw          $v0, 0x1D8($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 2), 0x15f620u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x15f624u)) {
        return;
    }
    ctx->pc = 0x15F624u;
label_15f624:
    {
        uint64_t bb_r3 = 0;
        // 0x15f624: 0x8fa301d8  lw          $v1, 0x1D8($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 472), ctx->pc = 0x15F624u)))));
        // 0x15f628: 0x28620012  slti        $v0, $v1, 0x12
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)18) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x15f62c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x15f62cu;
    {
        const bool branch_taken_0x15f62c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15F630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F62Cu;
        // 0x15f630: 0x8fa201d8  lw          $v0, 0x1D8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 472), 0x15f630u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f62c) {
            ctx->pc = 0x15F608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15f608;
        }
    }
    ctx->pc = 0x15F634u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x15f634: 0x8fa401fc  lw          $a0, 0x1FC($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 508), ctx->pc = 0x15F634u));
        // 0x15f638: 0x24050009  addiu       $a1, $zero, 0x9
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        // 0x15f63c: 0x8fa601d4  lw          $a2, 0x1D4($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 468), ctx->pc = 0x15F63Cu));
        // 0x15f640: 0x24070001  addiu       $a3, $zero, 0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x15f644: 0xc057bc4  jal         func_15EF10
        SET_GPR_U32(ctx, 31, 0x15F64Cu);
    }
    // 0x15f648: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x15f64cu)) {
        return;
    }
    ctx->pc = 0x15F64Cu;
label_15f64c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x15f64c: 0x8fa401e4  lw          $a0, 0x1E4($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 484), ctx->pc = 0x15F64Cu));
        // 0x15f650: 0x24050009  addiu       $a1, $zero, 0x9
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        // 0x15f654: 0x8fa601d4  lw          $a2, 0x1D4($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 468), ctx->pc = 0x15F654u));
        // 0x15f658: 0xc057bc4  jal         func_15EF10
        SET_GPR_U32(ctx, 31, 0x15F660u);
    }
    // 0x15f65c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x15f660u)) {
        return;
    }
    ctx->pc = 0x15F660u;
label_15f660:
    {
        uint64_t bb_r16 = 0;
        // 0x15f660: 0x27b00140  addiu       $s0, $sp, 0x140
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), 320)))));
        // 0x15f664: 0xc600ff70  lwc1        $f0, -0x90($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4294967152), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x15F664u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_15f668:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x15f668: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x15f66c: 0x8fa601d4  lw          $a2, 0x1D4($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 468), ctx->pc = 0x15F66Cu));
        // 0x15f670: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x15f674: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->pc = 0x15F674u); }
        // 0x15f678: 0x24070001  addiu       $a3, $zero, 0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x15f67c: 0x2631ffff  addiu       $s1, $s1, -0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294967295)))));
        // 0x15f680: 0xc600ff74  lwc1        $f0, -0x8C($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4294967156), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x15F680u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x15f684: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->pc = 0x15F684u); }
        // 0x15f688: 0xc601ff78  lwc1        $f1, -0x88($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4294967160), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->pc = 0x15F688u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x15f68c: 0xe7a10008  swc1        $f1, 0x8($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x15F68Cu); }
        // 0x15f690: 0xc6000000  lwc1        $f0, 0x0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x15F690u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x15f694: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x15F694u); }
        // 0x15f698: 0xc6010004  lwc1        $f1, 0x4($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x15F698u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x15f69c: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x15F69Cu); }
        // 0x15f6a0: 0xc6000008  lwc1        $f0, 0x8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x15F6A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x15f6a4: 0x26100010  addiu       $s0, $s0, 0x10
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 16)))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x15f6a8: 0xc057bc4  jal         func_15EF10
    SET_GPR_U32(ctx, 31, 0x15F6B0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F6A8u;
    // 0x15f6ac: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), bits, 0x15f6acu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x15f6b0u)) {
        return;
    }
label_15f6b0:
    // 0x15f6b0: 0x5620ffed  bnel        $s1, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x15f6b0u;
    {
        const bool branch_taken_0x15f6b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x15f6b0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15F6B0u;
            // 0x15f6b4: 0xc600ff70  lwc1        $f0, -0x90($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 4294967152), 0x15f6b4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x15F668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15f668;
        }
    }
    ctx->pc = 0x15F6B8u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x15f6b8: 0x7bb002a0  lq          $s0, 0x2A0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 672), ctx->pc = 0x15F6B8u));
        // 0x15f6bc: 0x7bb10290  lq          $s1, 0x290($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 656), ctx->pc = 0x15F6BCu));
        // 0x15f6c0: 0x7bb20280  lq          $s2, 0x280($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 640), ctx->pc = 0x15F6C0u));
        // 0x15f6c4: 0x7bb30270  lq          $s3, 0x270($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 624), ctx->pc = 0x15F6C4u));
        // 0x15f6c8: 0x7bb40260  lq          $s4, 0x260($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 608), ctx->pc = 0x15F6C8u));
        // 0x15f6cc: 0x7bb50250  lq          $s5, 0x250($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 592), ctx->pc = 0x15F6CCu));
        // 0x15f6d0: 0x7bb60240  lq          $s6, 0x240($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 576), ctx->pc = 0x15F6D0u));
        // 0x15f6d4: 0x7bb70230  lq          $s7, 0x230($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 560), ctx->pc = 0x15F6D4u));
        // 0x15f6d8: 0x7bbe0220  lq          $fp, 0x220($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 544), ctx->pc = 0x15F6D8u));
        // 0x15f6dc: 0xdfbf0210  ld          $ra, 0x210($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 528), ctx->pc = 0x15F6DCu));
        // 0x15f6e0: 0xc7b502b8  lwc1        $f21, 0x2B8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 696), ctx->pc = 0x15F6E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x15f6e4: 0xc7b402b0  lwc1        $f20, 0x2B0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 688), ctx->pc = 0x15F6E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x15f6e8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x15f6ec: 0x27bd02c0  addiu       $sp, $sp, 0x2C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F6E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F6F0u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x15f6f0: 0x27bd0080  addiu       $sp, $sp, 0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128)))));
        // 0x15f6f4: 0x0  nop
        // NOP
        // 0x15f6f8: 0x27bd0180  addiu       $sp, $sp, 0x180
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 384)))));
        // 0x15f6fc: 0x0  nop
        // NOP
        ctx->pc = 0x15f700u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}