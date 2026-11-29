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

// Function: func_00107360
// Address: 0x107360 - 0x107c68
void func_00107360_0x107360(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00107360_0x107360");
#endif

    if (__builtin_expect(ctx->pc != 0x107360u, 0)) {
        switch (ctx->pc) {
            case 0x10749cu: goto label_10749c;
            case 0x107598u: goto label_107598;
            case 0x107748u: goto label_107748;
            case 0x107838u: goto label_107838;
            case 0x107870u: goto label_107870;
            case 0x107988u: goto label_107988;
            case 0x107a9cu: goto label_107a9c;
            case 0x107b74u: goto label_107b74;
            case 0x107bb4u: goto label_107bb4;
            default: break;
        }
    }

    ctx->pc = 0x107360u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x107360: 0x27bdfe70  addiu       $sp, $sp, -0x190
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966896)))));
        // 0x107364: 0x7fb00150  sq          $s0, 0x150($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x107364u);
        // 0x107368: 0x7fb600f0  sq          $s6, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x107368u);
        // 0x10736c: 0xc0802d  daddu       $s0, $a2, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x107370: 0x7fb700e0  sq          $s7, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x107370u);
        // 0x107374: 0xa0b02d  daddu       $s6, $a1, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x107378: 0x7fb10140  sq          $s1, 0x140($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x107378u);
        // 0x10737c: 0x80b82d  daddu       $s7, $a0, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x107380: 0x7fb20130  sq          $s2, 0x130($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x107380u);
        // 0x107384: 0x7fb30120  sq          $s3, 0x120($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x107384u);
        // 0x107388: 0x7fb40110  sq          $s4, 0x110($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x107388u);
        // 0x10738c: 0x7fb50100  sq          $s5, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x10738Cu);
        // 0x107390: 0x7fbe00d0  sq          $fp, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x107390u);
        // 0x107394: 0xffbf00c0  sd          $ra, 0xC0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x107394u);
        // 0x107398: 0xe7b90188  swc1        $f25, 0x188($sp)
        { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 392), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x107398u); }
        // 0x10739c: 0xe7b80180  swc1        $f24, 0x180($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x10739Cu); }
        // 0x1073a0: 0xe7b70178  swc1        $f23, 0x178($sp)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 376), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1073A0u); }
        // 0x1073a4: 0xe7b60170  swc1        $f22, 0x170($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1073A4u); }
        // 0x1073a8: 0xe7b50168  swc1        $f21, 0x168($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 360), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1073A8u); }
        // 0x1073ac: 0xe7b40160  swc1        $f20, 0x160($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1073ACu); }
        // 0x1073b0: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1073B0u);
        // 0x1073b4: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1073B4u);
        // 0x1073b8: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1073B8u);
        // 0x1073bc: 0xfba00030  sqc2        $vf0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1073BCu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1073c0: 0x52000218  beql        $s0, $zero, . + 4 + (0x218 << 2)
    ctx->pc = 0x1073c0u;
    {
        const bool branch_taken_0x1073c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1073c0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1073C0u;
            // 0x1073c4: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 336), 0x1073c4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107C24u;
            goto label_107c24;
        }
    }
    ctx->pc = 0x1073C8u;
    // 0x1073c8: 0x13b60007  beq         $sp, $s6, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1073c8 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 22));
        // 0x1073cc: 0x27be0010  addiu       $fp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x1073c8) {
            ctx->pc = 0x1073E8u;
            goto label_1073e8;
        }
    }
    ctx->pc = 0x1073D0u;
    {
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x1073d0: 0xc6c00000  lwc1        $f0, 0x0($s6)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 0), ctx->pc = 0x1073D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1073d4: 0xc6c10004  lwc1        $f1, 0x4($s6)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1073D4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1073d8: 0xc6c20008  lwc1        $f2, 0x8($s6)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1073D8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1073dc: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1073DCu); }
        // 0x1073e0: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1073E0u); }
        // 0x1073e4: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1073E4u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_1073e8:
    // 0x1073e8: 0x13d70007  beq         $fp, $s7, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1073e8 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 23));
        // 0x1073ec: 0x27a20050  addiu       $v0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        if (branch_taken_0x1073e8) {
            ctx->pc = 0x107408u;
            goto label_107408;
        }
    }
    ctx->pc = 0x1073F0u;
    {
        const uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x1073f0: 0xc6e00000  lwc1        $f0, 0x0($s7)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 0), ctx->pc = 0x1073F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1073f4: 0xc6e10004  lwc1        $f1, 0x4($s7)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1073F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1073f8: 0xc6e20008  lwc1        $f2, 0x8($s7)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1073F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1073fc: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1073FCu); }
        // 0x107400: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x107400u); }
        // 0x107404: 0xe7a20018  swc1        $f2, 0x18($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x107404u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_107408:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x107408: 0xfba00050  sqc2        $vf0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x107408u);
        // 0x10740c: 0xdbc40000  lqc2        $vf4, 0x0($fp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 30), 0), ctx->pc = 0x10740Cu));
        // 0x107410: 0xdba50000  lqc2        $vf5, 0x0($sp)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107410u));
        // 0x107414: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x107418: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x107418u);
        // 0x10741c: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x10741Cu));
        // 0x107420: 0xfba40040  sqc2        $vf4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x107420u);
        // 0x107424: 0xc7a10000  lwc1        $f1, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x107424u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x107428: 0xc7a00010  lwc1        $f0, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x107428u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x10742c: 0xc7a30014  lwc1        $f3, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x10742Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x107430: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, bb_f1);
        // 0x107434: 0xc7a20004  lwc1        $f2, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x107434u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x107438: 0xc7a40018  lwc1        $f4, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x107438u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x10743c: 0xc7a10008  lwc1        $f1, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x10743Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x107440: 0x460218c1  sub.s       $f3, $f3, $f2
        bb_f3 = FPU_SUB_S(bb_f3, bb_f2);
        // 0x107444: 0x44802800  mtc1        $zero, $f5
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f5, &bits, sizeof(bits)); }
        // 0x107448: 0x46012101  sub.s       $f4, $f4, $f1
        bb_f4 = FPU_SUB_S(bb_f4, bb_f1);
        // 0x10744c: 0xe7a00020  swc1        $f0, 0x20($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x10744Cu); }
        // 0x107450: 0x46050032  c.eq.s      $f0, $f5
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f5)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x107454: 0xe7a30024  swc1        $f3, 0x24($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x107454u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x107458: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x107458u;
    {
        const bool branch_taken_0x107458 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x10745Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107458u;
        // 0x10745c: 0xe7a40028  swc1        $f4, 0x28($sp) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 40), bits, 0x10745cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x107458) {
            ctx->pc = 0x107490u;
            goto label_107490;
        }
    }
    // 0x107460: 0x46051832  c.eq.s      $f3, $f5
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x107464: 0x0  nop
    ctx->pc = 0x107464u;
    // NOP
    // 0x107468: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x107468 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x107468) {
            ctx->pc = 0x107490u;
            goto label_107490;
        }
    }
    // 0x107470: 0x46052032  c.eq.s      $f4, $f5
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[4], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x107474: 0x0  nop
    ctx->pc = 0x107474u;
    // NOP
    // 0x107478: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x107478 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x107478) {
            ctx->pc = 0x107490u;
            goto label_107490;
        }
    }
    ctx->pc = 0x107480u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x107480: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x107484: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x107488: 0x0  nop
        // NOP
        // 0x10748c: 0xe7a00024  swc1        $f0, 0x24($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 36), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x10748Cu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_107490:
    // 0x107490: 0xfba00050  sqc2        $vf0, 0x50($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[0]), 0x107490u);
    // 0x107494: 0xc04078a  jal         func_101E28
    SET_GPR_U32(ctx, 31, 0x10749Cu);
    // 0x107498: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x10749cu)) {
        return;
    }
    ctx->pc = 0x10749Cu;
label_10749c:
    {
        float bb_f6 = 0.0f;
        // 0x10749c: 0x44803000  mtc1        $zero, $f6
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f6, &bits, sizeof(bits)); }
        // 0x1074a0: 0x0  nop
        // NOP
        // 0x1074a4: 0x46003034  c.lt.s      $f6, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f6, ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1074a8: 0x0  nop
        // NOP
        ctx->f[6] = bb_f6;
    }
    // 0x1074ac: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x1074acu;
    {
        const bool branch_taken_0x1074ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1074B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1074ACu;
        // 0x1074b0: 0xc7a40020  lwc1        $f4, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1074b0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1074ac) {
            ctx->pc = 0x1074F0u;
            goto label_1074f0;
        }
    }
    ctx->pc = 0x1074B4u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = ctx->f[4];
        // 0x1074b4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1074b8: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1074bc: 0x0  nop
        // NOP
        // 0x1074c0: 0x0  nop
        // NOP
        // 0x1074c4: 0x46000843  div.s       $f1, $f1, $f0
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f0);
        // 0x1074c8: 0xc7a30024  lwc1        $f3, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x1074C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x1074cc: 0xc7a20028  lwc1        $f2, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x1074CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1074d0: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 44), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1074D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1074d4: 0xe7a0005c  swc1        $f0, 0x5C($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 92), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1074D4u); }
        // 0x1074d8: 0x46011082  mul.s       $f2, $f2, $f1
        bb_f2 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x1074dc: 0x46012102  mul.s       $f4, $f4, $f1
        bb_f4 = FPU_MUL_S(bb_f4, bb_f1);
        // 0x1074e0: 0x460118c2  mul.s       $f3, $f3, $f1
        bb_f3 = FPU_MUL_S(bb_f3, bb_f1);
        // 0x1074e4: 0xe7a20058  swc1        $f2, 0x58($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x1074E4u); }
        // 0x1074e8: 0xe7a40050  swc1        $f4, 0x50($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x1074E8u); }
        // 0x1074ec: 0xe7a30054  swc1        $f3, 0x54($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x1074ECu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
label_1074f0:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f23 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x1074f0: 0x27a20050  addiu       $v0, $sp, 0x50
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80)))));
        // 0x1074f4: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1074F4u));
        // 0x1074f8: 0xfba40040  sqc2        $vf4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1074F8u);
        // 0x1074fc: 0xc7a10020  lwc1        $f1, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1074FCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x107500: 0xc7a00024  lwc1        $f0, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107500u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x107504: 0x46010842  mul.s       $f1, $f1, $f1
        bb_f1 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x107508: 0xc7a20028  lwc1        $f2, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107508u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x10750c: 0x46000002  mul.s       $f0, $f0, $f0
        bb_f0 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x107510: 0xc7a50040  lwc1        $f5, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107510u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x107514: 0x46021082  mul.s       $f2, $f2, $f2
        bb_f2 = FPU_MUL_S(bb_f2, bb_f2);
        // 0x107518: 0xc7a30044  lwc1        $f3, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107518u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x10751c: 0xc7a40048  lwc1        $f4, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x10751Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x107520: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x107524: 0xe7a50030  swc1        $f5, 0x30($sp)
        { float f = bb_f5; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107524u); }
        // 0x107528: 0xe7a30034  swc1        $f3, 0x34($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107528u); }
        // 0x10752c: 0xe7a40038  swc1        $f4, 0x38($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x10752Cu); }
        // 0x107530: 0x46020dc0  add.s       $f23, $f1, $f2
        bb_f23 = FPU_ADD_S(bb_f1, bb_f2);
        // 0x107534: 0x0  nop
        // NOP
        // 0x107538: 0x0  nop
        // NOP
        // 0x10753c: 0x46170004  c1          0x170004
        bb_f0 = ps2FpuSqrt(ctx->fcr31, bb_f23);
        // 0x107540: 0x46060032  c.eq.s      $f0, $f6
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x107544: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[23] = bb_f23;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x107548: 0x450301b6  bc1tl       . + 4 + (0x1B6 << 2)
    ctx->pc = 0x107548u;
    {
        const bool branch_taken_0x107548 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x107548) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107548u;
            // 0x10754c: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 336), 0x10754cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107C24u;
            goto label_107c24;
        }
    }
    ctx->pc = 0x107550u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r21 = 0;
        float bb_f2 = 0.0f;
        // 0x107550: 0x8e150000  lw          $s5, 0x0($s0)
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x107550u)))));
        // 0x107554: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x107558: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x10755c: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x107560: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x107564: 0x8e030004  lw          $v1, 0x4($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->f[2] = bb_f2; ctx->pc = 0x107564u));
        // 0x107568: 0x26b5ffff  addiu       $s5, $s5, -0x1
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 4294967295)))));
        // 0x10756c: 0x0  nop
        // NOP
        // 0x107570: 0x0  nop
        // NOP
        // 0x107574: 0x46171643  div.s       $f25, $f2, $f23
        ctx->f[25] = ps2FpuDivide(ctx->fcr31, bb_f2, ctx->f[23]);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        ctx->f[2] = bb_f2;
    }
    // 0x107578: 0x12a2019b  beq         $s5, $v0, . + 4 + (0x19B << 2)
    {
        const bool branch_taken_0x107578 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        // 0x10757c: 0x2471ff40  addiu       $s1, $v1, -0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967104));
        if (branch_taken_0x107578) {
            ctx->pc = 0x107BE8u;
            goto label_107be8;
        }
    }
    ctx->pc = 0x107580u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x107580: 0x27a20040  addiu       $v0, $sp, 0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x107584: 0x46003606  mov.s       $f24, $f6
        ctx->f[24] = FPU_MOV_S(ctx->f[6]);
        // 0x107588: 0xafa200b0  sw          $v0, 0xB0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x107588u);
        // 0x10758c: 0x46001586  mov.s       $f22, $f2
        ctx->f[22] = FPU_MOV_S(ctx->f[2]);
        // 0x107590: 0x27b400a0  addiu       $s4, $sp, 0xA0
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 160));
        // 0x107594: 0x263100c0  addiu       $s1, $s1, 0xC0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 192)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
label_107598:
    // 0x107598: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x107598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x107598u));
    // 0x10759c: 0x1440009a  bnez        $v0, . + 4 + (0x9A << 2)
    {
        const bool branch_taken_0x10759c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10759c) {
            ctx->pc = 0x107808u;
            goto label_107808;
        }
    }
    ctx->pc = 0x1075A4u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = 0.0f;
        float bb_f8 = 0.0f;
        float bb_f9 = 0.0f;
        float bb_f10 = 0.0f;
        float bb_f11 = 0.0f;
        float bb_f20 = 0.0f;
        // 0x1075a4: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x1075A4u);
        // 0x1075a8: 0xc6260090  lwc1        $f6, 0x90($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 144), ctx->pc = 0x1075A8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x1075ac: 0xc6240094  lwc1        $f4, 0x94($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 148), ctx->f[6] = bb_f6; ctx->pc = 0x1075ACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x1075b0: 0xc7a70000  lwc1        $f7, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->pc = 0x1075B0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f7 = f; }
        // 0x1075b4: 0xc7a80004  lwc1        $f8, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x1075B4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f8 = f; }
        // 0x1075b8: 0x46073081  sub.s       $f2, $f6, $f7
        bb_f2 = FPU_SUB_S(bb_f6, bb_f7);
        // 0x1075bc: 0xc6250098  lwc1        $f5, 0x98($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 152), ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->pc = 0x1075BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x1075c0: 0x46082101  sub.s       $f4, $f4, $f8
        bb_f4 = FPU_SUB_S(bb_f4, bb_f8);
        // 0x1075c4: 0xc7ab0008  lwc1        $f11, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->pc = 0x1075C4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f11 = f; }
        // 0x1075c8: 0xc7a00020  lwc1        $f0, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[11] = bb_f11; ctx->pc = 0x1075C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1075cc: 0xc7a10024  lwc1        $f1, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[11] = bb_f11; ctx->pc = 0x1075CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1075d0: 0x460b2941  sub.s       $f5, $f5, $f11
        bb_f5 = FPU_SUB_S(bb_f5, bb_f11);
        // 0x1075d4: 0x46001242  mul.s       $f9, $f2, $f0
        bb_f9 = FPU_MUL_S(bb_f2, bb_f0);
        // 0x1075d8: 0xc7a30028  lwc1        $f3, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[11] = bb_f11; ctx->pc = 0x1075D8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x1075dc: 0x46012102  mul.s       $f4, $f4, $f1
        bb_f4 = FPU_MUL_S(bb_f4, bb_f1);
        // 0x1075e0: 0xc62000b0  lwc1        $f0, 0xB0($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 176), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[11] = bb_f11; ctx->pc = 0x1075E0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1075e4: 0x46032942  mul.s       $f5, $f5, $f3
        bb_f5 = FPU_MUL_S(bb_f5, bb_f3);
        // 0x1075e8: 0xc7a20030  lwc1        $f2, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[11] = bb_f11; ctx->pc = 0x1075E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1075ec: 0x46000282  mul.s       $f10, $f0, $f0
        bb_f10 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x1075f0: 0xc7a10034  lwc1        $f1, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->pc = 0x1075F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1075f4: 0x46044a40  add.s       $f9, $f9, $f4
        bb_f9 = FPU_ADD_S(bb_f9, bb_f4);
        // 0x1075f8: 0xc7a30038  lwc1        $f3, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->pc = 0x1075F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x1075fc: 0x46054a40  add.s       $f9, $f9, $f5
        bb_f9 = FPU_ADD_S(bb_f9, bb_f5);
        // 0x107600: 0x46194802  mul.s       $f0, $f9, $f25
        bb_f0 = FPU_MUL_S(bb_f9, ctx->f[25]);
        // 0x107604: 0x46001082  mul.s       $f2, $f2, $f0
        bb_f2 = FPU_MUL_S(bb_f2, bb_f0);
        // 0x107608: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x10760c: 0x460018c2  mul.s       $f3, $f3, $f0
        bb_f3 = FPU_MUL_S(bb_f3, bb_f0);
        // 0x107610: 0x46071080  add.s       $f2, $f2, $f7
        bb_f2 = FPU_ADD_S(bb_f2, bb_f7);
        // 0x107614: 0x46080840  add.s       $f1, $f1, $f8
        bb_f1 = FPU_ADD_S(bb_f1, bb_f8);
        // 0x107618: 0x460b18c0  add.s       $f3, $f3, $f11
        bb_f3 = FPU_ADD_S(bb_f3, bb_f11);
        // 0x10761c: 0x46061081  sub.s       $f2, $f2, $f6
        bb_f2 = FPU_SUB_S(bb_f2, bb_f6);
        // 0x107620: 0xe7a20040  swc1        $f2, 0x40($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->pc = 0x107620u); }
        // 0x107624: 0x46021082  mul.s       $f2, $f2, $f2
        bb_f2 = FPU_MUL_S(bb_f2, bb_f2);
        // 0x107628: 0xc6200094  lwc1        $f0, 0x94($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 148), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->pc = 0x107628u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x10762c: 0x46000841  sub.s       $f1, $f1, $f0
        bb_f1 = FPU_SUB_S(bb_f1, bb_f0);
        // 0x107630: 0xe7a10044  swc1        $f1, 0x44($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->pc = 0x107630u); }
        // 0x107634: 0x46010842  mul.s       $f1, $f1, $f1
        bb_f1 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x107638: 0xc6200098  lwc1        $f0, 0x98($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 152), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->f[11] = bb_f11; ctx->pc = 0x107638u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x10763c: 0x460018c1  sub.s       $f3, $f3, $f0
        bb_f3 = FPU_SUB_S(bb_f3, bb_f0);
        // 0x107640: 0x46011080  add.s       $f2, $f2, $f1
        bb_f2 = FPU_ADD_S(bb_f2, bb_f1);
        // 0x107644: 0x46031842  mul.s       $f1, $f3, $f3
        bb_f1 = FPU_MUL_S(bb_f3, bb_f3);
        // 0x107648: 0x46011500  add.s       $f20, $f2, $f1
        bb_f20 = FPU_ADD_S(bb_f2, bb_f1);
        // 0x10764c: 0x46145036  c.le.s      $f10, $f20
        ctx->fcr31 = (FPU_C_OLE_S(bb_f10, bb_f20)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x107650: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
        ctx->f[8] = bb_f8;
        ctx->f[9] = bb_f9;
        ctx->f[10] = bb_f10;
        ctx->f[11] = bb_f11;
        ctx->f[20] = bb_f20;
    }
    // 0x107654: 0x4501015f  bc1t        . + 4 + (0x15F << 2)
    ctx->pc = 0x107654u;
    {
        const bool branch_taken_0x107654 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x107658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107654u;
        // 0x107658: 0xe7a30048  swc1        $f3, 0x48($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 72), bits, 0x107658u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x107654) {
            ctx->pc = 0x107BD4u;
            goto label_107bd4;
        }
    }
    ctx->pc = 0x10765Cu;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = ctx->f[7];
        float bb_f8 = ctx->f[8];
        // 0x10765c: 0xc6250090  lwc1        $f5, 0x90($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 144), ctx->pc = 0x10765Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x107660: 0xc6210094  lwc1        $f1, 0x94($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 148), ctx->f[5] = bb_f5; ctx->pc = 0x107660u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x107664: 0x46072801  sub.s       $f0, $f5, $f7
        bb_f0 = FPU_SUB_S(bb_f5, bb_f7);
        // 0x107668: 0xc6220098  lwc1        $f2, 0x98($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 152), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[5] = bb_f5; ctx->pc = 0x107668u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x10766c: 0x460808c1  sub.s       $f3, $f1, $f8
        bb_f3 = FPU_SUB_S(bb_f1, bb_f8);
        // 0x107670: 0xc7a70010  lwc1        $f7, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[5] = bb_f5; ctx->pc = 0x107670u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f7 = f; }
        // 0x107674: 0x460b1101  sub.s       $f4, $f2, $f11
        bb_f4 = FPU_SUB_S(bb_f2, ctx->f[11]);
        // 0x107678: 0xc7a60014  lwc1        $f6, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[7] = bb_f7; ctx->pc = 0x107678u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x10767c: 0x46000002  mul.s       $f0, $f0, $f0
        bb_f0 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x107680: 0xc7a80018  lwc1        $f8, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->pc = 0x107680u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f8 = f; }
        // 0x107684: 0x460318c2  mul.s       $f3, $f3, $f3
        bb_f3 = FPU_MUL_S(bb_f3, bb_f3);
        // 0x107688: 0x46072941  sub.s       $f5, $f5, $f7
        bb_f5 = FPU_SUB_S(bb_f5, bb_f7);
        // 0x10768c: 0x46060841  sub.s       $f1, $f1, $f6
        bb_f1 = FPU_SUB_S(bb_f1, bb_f6);
        // 0x107690: 0x46030000  add.s       $f0, $f0, $f3
        bb_f0 = FPU_ADD_S(bb_f0, bb_f3);
        // 0x107694: 0x46042102  mul.s       $f4, $f4, $f4
        bb_f4 = FPU_MUL_S(bb_f4, bb_f4);
        // 0x107698: 0x46081081  sub.s       $f2, $f2, $f8
        bb_f2 = FPU_SUB_S(bb_f2, bb_f8);
        // 0x10769c: 0x46052942  mul.s       $f5, $f5, $f5
        bb_f5 = FPU_MUL_S(bb_f5, bb_f5);
        // 0x1076a0: 0x46010842  mul.s       $f1, $f1, $f1
        bb_f1 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x1076a4: 0x46040000  add.s       $f0, $f0, $f4
        bb_f0 = FPU_ADD_S(bb_f0, bb_f4);
        // 0x1076a8: 0x46021082  mul.s       $f2, $f2, $f2
        bb_f2 = FPU_MUL_S(bb_f2, bb_f2);
        // 0x1076ac: 0x46012940  add.s       $f5, $f5, $f1
        bb_f5 = FPU_ADD_S(bb_f5, bb_f1);
        // 0x1076b0: 0x46005034  c.lt.s      $f10, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[10], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1076b4: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
        ctx->f[8] = bb_f8;
    }
    // 0x1076b8: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1076b8 = (!(ctx->fcr31 & 0x800000));
        // 0x1076bc: 0x46022940  add.s       $f5, $f5, $f2 (Delay Slot)
        ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
        if (branch_taken_0x1076b8) {
            ctx->pc = 0x1076F0u;
            goto label_1076f0;
        }
    }
    // 0x1076c0: 0x46055034  c.lt.s      $f10, $f5
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[10], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1076c4: 0x0  nop
    ctx->pc = 0x1076c4u;
    // NOP
    // 0x1076c8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x1076c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1076c8) {
            ctx->pc = 0x1076F0u;
            goto label_1076f0;
        }
    }
    // 0x1076d0: 0x46184834  c.lt.s      $f9, $f24
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[9], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1076d4: 0x0  nop
    ctx->pc = 0x1076d4u;
    // NOP
    // 0x1076d8: 0x4501013e  bc1t        . + 4 + (0x13E << 2)
    {
        const bool branch_taken_0x1076d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1076d8) {
            ctx->pc = 0x107BD4u;
            goto label_107bd4;
        }
    }
    // 0x1076e0: 0x4609b836  c.le.s      $f23, $f9
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[23], ctx->f[9])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1076e4: 0x0  nop
    ctx->pc = 0x1076e4u;
    // NOP
    // 0x1076e8: 0x4501013a  bc1t        . + 4 + (0x13A << 2)
    {
        const bool branch_taken_0x1076e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1076e8) {
            ctx->pc = 0x107BD4u;
            goto label_107bd4;
        }
    }
    ctx->pc = 0x1076F0u;
label_1076f0:
    {
        float bb_f1 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x1076f0: 0x0  nop
        // NOP
        // 0x1076f4: 0x0  nop
        // NOP
        // 0x1076f8: 0x46140004  c1          0x140004
        ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[20]);
        // 0x1076fc: 0x44801800  mtc1        $zero, $f3
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x107700: 0xc7a10040  lwc1        $f1, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 64), ctx->f[3] = bb_f3; ctx->pc = 0x107700u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x107704: 0xc62200b0  lwc1        $f2, 0xB0($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 176), ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x107704u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        // 0x107708: 0x46030832  c.eq.s      $f1, $f3
        ctx->fcr31 = (FPU_C_EQ_S(bb_f1, bb_f3)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x10770c: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
        ctx->f[3] = bb_f3;
    }
    // 0x107710: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x107710 = (!(ctx->fcr31 & 0x800000));
        // 0x107714: 0x46001501  sub.s       $f20, $f2, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        if (branch_taken_0x107710) {
            ctx->pc = 0x10773Cu;
            goto label_10773c;
        }
    }
    ctx->pc = 0x107718u;
    {
        float bb_f0 = 0.0f;
        // 0x107718: 0xc7a00044  lwc1        $f0, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 68), ctx->pc = 0x107718u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x10771c: 0x46030032  c.eq.s      $f0, $f3
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x107720: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x107724: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x107724u;
    {
        const bool branch_taken_0x107724 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x107728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107724u;
        // 0x107728: 0xc7a00048  lwc1        $f0, 0x48($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 72), 0x107728u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x107724) {
            ctx->pc = 0x10773Cu;
            goto label_10773c;
        }
    }
    // 0x10772c: 0x46030032  c.eq.s      $f0, $f3
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x107730: 0x0  nop
    // NOP
    // 0x107734: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x107734u;
    {
        const bool branch_taken_0x107734 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x107734) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107734u;
            // 0x107738: 0xe7b60044  swc1        $f22, 0x44($sp) (Delay Slot)
            { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 68), bits, 0x107738u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x10773Cu;
            goto label_10773c;
        }
    }
label_10773c:
    // 0x10773c: 0xfba00060  sqc2        $vf0, 0x60($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[0]), 0x10773cu);
    // 0x107740: 0xc04078a  jal         func_101E28
    SET_GPR_U32(ctx, 31, 0x107748u);
    // 0x107744: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x107748u)) {
        return;
    }
label_107748:
    // 0x107748: 0x4600c034  c.lt.s      $f24, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10774c: 0x0  nop
    // NOP
    // 0x107750: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x107750u;
    {
        const bool branch_taken_0x107750 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x107754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107750u;
        // 0x107754: 0xc7a30040  lwc1        $f3, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 64), 0x107754u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x107750) {
            ctx->pc = 0x10778Cu;
            goto label_10778c;
        }
    }
    ctx->pc = 0x107758u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = ctx->f[3];
        float bb_f4 = 0.0f;
        // 0x107758: 0x0  nop
        // NOP
        // 0x10775c: 0x0  nop
        // NOP
        // 0x107760: 0x4600b083  div.s       $f2, $f22, $f0
        bb_f2 = ps2FpuDivide(ctx->fcr31, ctx->f[22], bb_f0);
        // 0x107764: 0xc7a40044  lwc1        $f4, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->f[2] = bb_f2; ctx->pc = 0x107764u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x107768: 0xc7a10048  lwc1        $f1, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x107768u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x10776c: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 76), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x10776Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x107770: 0xe7a0006c  swc1        $f0, 0x6C($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 108), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x107770u); }
        // 0x107774: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x107778: 0x460218c2  mul.s       $f3, $f3, $f2
        bb_f3 = FPU_MUL_S(bb_f3, bb_f2);
        // 0x10777c: 0x46022102  mul.s       $f4, $f4, $f2
        bb_f4 = FPU_MUL_S(bb_f4, bb_f2);
        // 0x107780: 0xe7a10068  swc1        $f1, 0x68($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x107780u); }
        // 0x107784: 0xe7a30060  swc1        $f3, 0x60($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x107784u); }
        // 0x107788: 0xe7a40064  swc1        $f4, 0x64($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x107788u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
label_10778c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = 0.0f;
        float bb_f8 = 0.0f;
        const float bb_f20 = ctx->f[20];
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x10778c: 0x27a20060  addiu       $v0, $sp, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96)))));
        // 0x107790: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x107790u));
        // 0x107794: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107794u);
        // 0x107798: 0xc7a60050  lwc1        $f6, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107798u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x10779c: 0xc7a70054  lwc1        $f7, 0x54($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x10779Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f7 = f; }
        // 0x1077a0: 0xc7a80058  lwc1        $f8, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1077A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f8 = f; }
        // 0x1077a4: 0x46143182  mul.s       $f6, $f6, $f20
        bb_f6 = FPU_MUL_S(bb_f6, bb_f20);
        // 0x1077a8: 0x461439c2  mul.s       $f7, $f7, $f20
        bb_f7 = FPU_MUL_S(bb_f7, bb_f20);
        // 0x1077ac: 0xc7a30000  lwc1        $f3, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1077ACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x1077b0: 0x46144202  mul.s       $f8, $f8, $f20
        bb_f8 = FPU_MUL_S(bb_f8, bb_f20);
        // 0x1077b4: 0xc7a40004  lwc1        $f4, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[3] = bb_f3; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1077B4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x1077b8: 0xc7a50008  lwc1        $f5, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1077B8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x1077bc: 0x460618c0  add.s       $f3, $f3, $f6
        bb_f3 = FPU_ADD_S(bb_f3, bb_f6);
        // 0x1077c0: 0xc7a20010  lwc1        $f2, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1077C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1077c4: 0x46072100  add.s       $f4, $f4, $f7
        bb_f4 = FPU_ADD_S(bb_f4, bb_f7);
        // 0x1077c8: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1077C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1077cc: 0x46082940  add.s       $f5, $f5, $f8
        bb_f5 = FPU_ADD_S(bb_f5, bb_f8);
        // 0x1077d0: 0xc7a00018  lwc1        $f0, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1077D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1077d4: 0x46061080  add.s       $f2, $f2, $f6
        bb_f2 = FPU_ADD_S(bb_f2, bb_f6);
        // 0x1077d8: 0x46070840  add.s       $f1, $f1, $f7
        bb_f1 = FPU_ADD_S(bb_f1, bb_f7);
        // 0x1077dc: 0xe7a30000  swc1        $f3, 0x0($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1077DCu); }
        // 0x1077e0: 0x46080000  add.s       $f0, $f0, $f8
        bb_f0 = FPU_ADD_S(bb_f0, bb_f8);
        // 0x1077e4: 0xe7a40004  swc1        $f4, 0x4($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1077E4u); }
        // 0x1077e8: 0xe7a50008  swc1        $f5, 0x8($sp)
        { float f = bb_f5; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1077E8u); }
        // 0x1077ec: 0xe7a20010  swc1        $f2, 0x10($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1077ECu); }
        // 0x1077f0: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1077F0u); }
        // 0x1077f4: 0xe7a00018  swc1        $f0, 0x18($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1077F4u); }
        // 0x1077f8: 0xe7a60040  swc1        $f6, 0x40($sp)
        { float f = bb_f6; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1077F8u); }
        // 0x1077fc: 0xe7a70044  swc1        $f7, 0x44($sp)
        { float f = bb_f7; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1077FCu); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
        ctx->f[8] = bb_f8;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x107800: 0x100000f4  b           . + 4 + (0xF4 << 2)
    ctx->pc = 0x107800u;
    {
        const bool branch_taken_0x107800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107800u;
        // 0x107804: 0xe7a80048  swc1        $f8, 0x48($sp) (Delay Slot)
        { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 72), bits, 0x107804u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x107800) {
            ctx->pc = 0x107BD4u;
            goto label_107bd4;
        }
    }
    ctx->pc = 0x107808u;
label_107808:
    {
        uint64_t bb_r16 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x107808: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x107808u);
        // 0x10780c: 0xfba00050  sqc2        $vf0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x10780Cu);
        // 0x107810: 0xfba00060  sqc2        $vf0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x107810u);
        // 0x107814: 0xfba00070  sqc2        $vf0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x107814u);
        // 0x107818: 0xfba00080  sqc2        $vf0, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x107818u);
        // 0x10781c: 0x26300050  addiu       $s0, $s1, 0x50
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 80)))));
        // 0x107820: 0xdba40000  lqc2        $vf4, 0x0($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x107820u));
        // 0x107824: 0xfba400a0  sqc2        $vf4, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107824u);
        // 0x107828: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x10782c: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x107830: 0xc0c28ac  jal         func_30A2B0
        SET_GPR_U32(ctx, 31, 0x107838u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x107834: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x107838u)) {
        return;
    }
    ctx->pc = 0x107838u;
label_107838:
    {
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x107838: 0xda840000  lqc2        $vf4, 0x0($s4)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), ctx->pc = 0x107838u));
        // 0x10783c: 0xfba40090  sqc2        $vf4, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x10783Cu);
        // 0x107840: 0xc7a00090  lwc1        $f0, 0x90($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107840u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x107844: 0xc7a10094  lwc1        $f1, 0x94($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107844u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x107848: 0xc7a20098  lwc1        $f2, 0x98($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107848u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x10784c: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x10784Cu); }
        // 0x107850: 0xe7a10044  swc1        $f1, 0x44($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107850u); }
        // 0x107854: 0xe7a20048  swc1        $f2, 0x48($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107854u); }
        // 0x107858: 0xdbc40000  lqc2        $vf4, 0x0($fp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 30), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107858u));
        // 0x10785c: 0xfba400a0  sqc2        $vf4, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), _mm_castps_si128(bb_vf4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x10785Cu);
        // 0x107860: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x107864: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x107868: 0xc0c28ac  jal         func_30A2B0
        SET_GPR_U32(ctx, 31, 0x107870u);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x10786c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x107870u)) {
        return;
    }
    ctx->pc = 0x107870u;
label_107870:
    {
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = 0.0f;
        float bb_f8 = 0.0f;
        float bb_f9 = 0.0f;
        float bb_f10 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x107870: 0xda840000  lqc2        $vf4, 0x0($s4)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), ctx->pc = 0x107870u));
        // 0x107874: 0xfba40090  sqc2        $vf4, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107874u);
        // 0x107878: 0xc7a00090  lwc1        $f0, 0x90($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107878u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x10787c: 0x280902d  daddu       $s2, $s4, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x107880: 0xc7a50098  lwc1        $f5, 0x98($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107880u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x107884: 0xc7a60040  lwc1        $f6, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->f[0] = bb_f0; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107884u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x107888: 0x46000282  mul.s       $f10, $f0, $f0
        bb_f10 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x10788c: 0xc7a10048  lwc1        $f1, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->f[0] = bb_f0; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[10] = bb_f10; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x10788Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x107890: 0x46052a42  mul.s       $f9, $f5, $f5
        bb_f9 = FPU_MUL_S(bb_f5, bb_f5);
        // 0x107894: 0xc7a70094  lwc1        $f7, 0x94($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107894u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f7 = f; }
        // 0x107898: 0x460600c1  sub.s       $f3, $f0, $f6
        bb_f3 = FPU_SUB_S(bb_f0, bb_f6);
        // 0x10789c: 0xc7a40044  lwc1        $f4, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x10789Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x1078a0: 0x46012881  sub.s       $f2, $f5, $f1
        bb_f2 = FPU_SUB_S(bb_f5, bb_f1);
        // 0x1078a4: 0xe7a00050  swc1        $f0, 0x50($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1078A4u); }
        // 0x1078a8: 0x46063202  mul.s       $f8, $f6, $f6
        bb_f8 = FPU_MUL_S(bb_f6, bb_f6);
        // 0x1078ac: 0x46043901  sub.s       $f4, $f7, $f4
        bb_f4 = FPU_SUB_S(bb_f7, bb_f4);
        // 0x1078b0: 0xe7a30060  swc1        $f3, 0x60($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1078B0u); }
        // 0x1078b4: 0x46010802  mul.s       $f0, $f1, $f1
        bb_f0 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x1078b8: 0xe7a20068  swc1        $f2, 0x68($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1078B8u); }
        // 0x1078bc: 0xe7a30070  swc1        $f3, 0x70($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1078BCu); }
        // 0x1078c0: 0x46003187  neg.s       $f6, $f6
        bb_f6 = FPU_NEG_S(bb_f6);
        // 0x1078c4: 0xe7a20078  swc1        $f2, 0x78($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1078C4u); }
        // 0x1078c8: 0x46000847  neg.s       $f1, $f1
        bb_f1 = FPU_NEG_S(bb_f1);
        // 0x1078cc: 0xe7a70054  swc1        $f7, 0x54($sp)
        { float f = bb_f7; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1078CCu); }
        // 0x1078d0: 0x46004200  add.s       $f8, $f8, $f0
        bb_f8 = FPU_ADD_S(bb_f8, bb_f0);
        // 0x1078d4: 0xe7a50058  swc1        $f5, 0x58($sp)
        { float f = bb_f5; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1078D4u); }
        // 0x1078d8: 0x46033182  mul.s       $f6, $f6, $f3
        bb_f6 = FPU_MUL_S(bb_f6, bb_f3);
        // 0x1078dc: 0xe7a40074  swc1        $f4, 0x74($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1078DCu); }
        // 0x1078e0: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x1078e4: 0xafa00064  sw          $zero, 0x64($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), GPR_U32(ctx, 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1078E4u);
        // 0x1078e8: 0x460318c2  mul.s       $f3, $f3, $f3
        bb_f3 = FPU_MUL_S(bb_f3, bb_f3);
        // 0x1078ec: 0x46021082  mul.s       $f2, $f2, $f2
        bb_f2 = FPU_MUL_S(bb_f2, bb_f2);
        // 0x1078f0: 0xc62000b0  lwc1        $f0, 0xB0($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 176), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[10] = bb_f10; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1078F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1078f4: 0x46095280  add.s       $f10, $f10, $f9
        bb_f10 = FPU_ADD_S(bb_f10, bb_f9);
        // 0x1078f8: 0x46013180  add.s       $f6, $f6, $f1
        bb_f6 = FPU_ADD_S(bb_f6, bb_f1);
        // 0x1078fc: 0x46000002  mul.s       $f0, $f0, $f0
        bb_f0 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x107900: 0x46080034  c.lt.s      $f0, $f8
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f8)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x107904: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
        ctx->f[8] = bb_f8;
        ctx->f[9] = bb_f9;
        ctx->f[10] = bb_f10;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x107908: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x107908 = (!(ctx->fcr31 & 0x800000));
        // 0x10790c: 0x460218c0  add.s       $f3, $f3, $f2 (Delay Slot)
        ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
        if (branch_taken_0x107908) {
            ctx->pc = 0x107940u;
            goto label_107940;
        }
    }
    // 0x107910: 0x460a0034  c.lt.s      $f0, $f10
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x107914: 0x0  nop
    // NOP
    // 0x107918: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x107918u;
    {
        const bool branch_taken_0x107918 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x107918) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107918u;
            // 0x10791c: 0xc7a00060  lwc1        $f0, 0x60($sp) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 96), 0x10791cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x107944u;
            goto label_107944;
        }
    }
    // 0x107920: 0x46183034  c.lt.s      $f6, $f24
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x107924: 0x0  nop
    ctx->pc = 0x107924u;
    // NOP
    // 0x107928: 0x450100aa  bc1t        . + 4 + (0xAA << 2)
    {
        const bool branch_taken_0x107928 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x107928) {
            ctx->pc = 0x107BD4u;
            goto label_107bd4;
        }
    }
    // 0x107930: 0x46061836  c.le.s      $f3, $f6
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x107934: 0x0  nop
    ctx->pc = 0x107934u;
    // NOP
    // 0x107938: 0x450100a6  bc1t        . + 4 + (0xA6 << 2)
    {
        const bool branch_taken_0x107938 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x107938) {
            ctx->pc = 0x107BD4u;
            goto label_107bd4;
        }
    }
label_107940:
    // 0x107940: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x107940u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 96), 0x107940u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_107944:
    {
        float bb_f1 = 0.0f;
        // 0x107944: 0x0  nop
        // NOP
        // 0x107948: 0x0  nop
        // NOP
        // 0x10794c: 0x46033503  div.s       $f20, $f6, $f3
        ctx->f[20] = ps2FpuDivide(ctx->fcr31, ctx->f[6], ctx->f[3]);
        // 0x107950: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x107954: 0x0  nop
        // NOP
        // 0x107958: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x10795c: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x107960: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x107960u;
    {
        const bool branch_taken_0x107960 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x107964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107960u;
        // 0x107964: 0xc7a00068  lwc1        $f0, 0x68($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 104), 0x107964u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x107960) {
            ctx->pc = 0x107978u;
            goto label_107978;
        }
    }
    // 0x107968: 0x46010032  c.eq.s      $f0, $f1
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10796c: 0x0  nop
    // NOP
    // 0x107970: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x107970u;
    {
        const bool branch_taken_0x107970 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x107970) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107970u;
            // 0x107974: 0xe7b60060  swc1        $f22, 0x60($sp) (Delay Slot)
            { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 96), bits, 0x107974u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x107978u;
            goto label_107978;
        }
    }
label_107978:
    // 0x107978: 0xfba000a0  sqc2        $vf0, 0xA0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[0]), 0x107978u);
    // 0x10797c: 0x4480a800  mtc1        $zero, $f21
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x107980: 0xc04078a  jal         func_101E28
    SET_GPR_U32(ctx, 31, 0x107988u);
    // 0x107984: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x107988u)) {
        return;
    }
label_107988:
    // 0x107988: 0x4600a834  c.lt.s      $f21, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10798c: 0x0  nop
    // NOP
    // 0x107990: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x107990u;
    {
        const bool branch_taken_0x107990 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x107994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107990u;
        // 0x107994: 0xc7a30070  lwc1        $f3, 0x70($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 112), 0x107994u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x107990) {
            ctx->pc = 0x1079CCu;
            goto label_1079cc;
        }
    }
    ctx->pc = 0x107998u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = ctx->f[3];
        float bb_f4 = 0.0f;
        // 0x107998: 0x0  nop
        // NOP
        // 0x10799c: 0x0  nop
        // NOP
        // 0x1079a0: 0x4600b083  div.s       $f2, $f22, $f0
        bb_f2 = ps2FpuDivide(ctx->fcr31, ctx->f[22], bb_f0);
        // 0x1079a4: 0xc7a40074  lwc1        $f4, 0x74($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), ctx->f[2] = bb_f2; ctx->pc = 0x1079A4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x1079a8: 0xc7a10078  lwc1        $f1, 0x78($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x1079A8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1079ac: 0xc7a0007c  lwc1        $f0, 0x7C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 124), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x1079ACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1079b0: 0xe7a000ac  swc1        $f0, 0xAC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 172), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x1079B0u); }
        // 0x1079b4: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x1079b8: 0x460218c2  mul.s       $f3, $f3, $f2
        bb_f3 = FPU_MUL_S(bb_f3, bb_f2);
        // 0x1079bc: 0x46022102  mul.s       $f4, $f4, $f2
        bb_f4 = FPU_MUL_S(bb_f4, bb_f2);
        // 0x1079c0: 0xe7a100a8  swc1        $f1, 0xA8($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 168), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x1079C0u); }
        // 0x1079c4: 0xe7a300a0  swc1        $f3, 0xA0($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x1079C4u); }
        // 0x1079c8: 0xe7a400a4  swc1        $f4, 0xA4($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 164), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x1079C8u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
label_1079cc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = 0.0f;
        float bb_f8 = 0.0f;
        const float bb_f20 = ctx->f[20];
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x1079cc: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x1079CCu));
        // 0x1079d0: 0xfba40090  sqc2        $vf4, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1079D0u);
        // 0x1079d4: 0xc7a80094  lwc1        $f8, 0x94($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1079D4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f8 = f; }
        // 0x1079d8: 0xc7a60090  lwc1        $f6, 0x90($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1079D8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x1079dc: 0xc7a70098  lwc1        $f7, 0x98($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), ctx->f[6] = bb_f6; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1079DCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f7 = f; }
        // 0x1079e0: 0x46144102  mul.s       $f4, $f8, $f20
        bb_f4 = FPU_MUL_S(bb_f8, bb_f20);
        // 0x1079e4: 0xc7a20044  lwc1        $f2, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1079E4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1079e8: 0x461430c2  mul.s       $f3, $f6, $f20
        bb_f3 = FPU_MUL_S(bb_f6, bb_f20);
        // 0x1079ec: 0x46143942  mul.s       $f5, $f7, $f20
        bb_f5 = FPU_MUL_S(bb_f7, bb_f20);
        // 0x1079f0: 0xc7a00040  lwc1        $f0, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1079F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1079f4: 0x46022100  add.s       $f4, $f4, $f2
        bb_f4 = FPU_ADD_S(bb_f4, bb_f2);
        // 0x1079f8: 0xc7a10048  lwc1        $f1, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1079F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1079fc: 0x460018c0  add.s       $f3, $f3, $f0
        bb_f3 = FPU_ADD_S(bb_f3, bb_f0);
        // 0x107a00: 0xe7a60070  swc1        $f6, 0x70($sp)
        { float f = bb_f6; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107A00u); }
        // 0x107a04: 0x46012940  add.s       $f5, $f5, $f1
        bb_f5 = FPU_ADD_S(bb_f5, bb_f1);
        // 0x107a08: 0xe7a80074  swc1        $f8, 0x74($sp)
        { float f = bb_f8; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107A08u); }
        // 0x107a0c: 0x46152034  c.lt.s      $f4, $f21
        ctx->fcr31 = (FPU_C_OLT_S(bb_f4, ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x107a10: 0xe7a70078  swc1        $f7, 0x78($sp)
        { float f = bb_f7; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107A10u); }
        // 0x107a14: 0xe7a30080  swc1        $f3, 0x80($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107A14u); }
        // 0x107a18: 0xe7a40084  swc1        $f4, 0x84($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107A18u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
        ctx->f[8] = bb_f8;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x107a1c: 0x4501006d  bc1t        . + 4 + (0x6D << 2)
    ctx->pc = 0x107a1cu;
    {
        const bool branch_taken_0x107a1c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x107A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107A1Cu;
        // 0x107a20: 0xe7a50088  swc1        $f5, 0x88($sp) (Delay Slot)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 136), bits, 0x107a20u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x107a1c) {
            ctx->pc = 0x107BD4u;
            goto label_107bd4;
        }
    }
    ctx->pc = 0x107A24u;
    {
        float bb_f0 = 0.0f;
        // 0x107a24: 0xc62000b4  lwc1        $f0, 0xB4($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 180), ctx->pc = 0x107A24u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x107a28: 0x46040034  c.lt.s      $f0, $f4
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x107a2c: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x107a30: 0x45010068  bc1t        . + 4 + (0x68 << 2)
    {
        const bool branch_taken_0x107a30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x107a30) {
            ctx->pc = 0x107BD4u;
            goto label_107bd4;
        }
    }
    ctx->pc = 0x107A38u;
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        const float bb_f3 = ctx->f[3];
        float bb_f4 = 0.0f;
        const float bb_f5 = ctx->f[5];
        float bb_f20 = 0.0f;
        // 0x107a38: 0xe7b50084  swc1        $f21, 0x84($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 132), bits, ctx->pc = 0x107A38u); }
        // 0x107a3c: 0x46031882  mul.s       $f2, $f3, $f3
        bb_f2 = FPU_MUL_S(bb_f3, bb_f3);
        // 0x107a40: 0x46052842  mul.s       $f1, $f5, $f5
        bb_f1 = FPU_MUL_S(bb_f5, bb_f5);
        // 0x107a44: 0xc62400b0  lwc1        $f4, 0xB0($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 176), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x107A44u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x107a48: 0x46011500  add.s       $f20, $f2, $f1
        bb_f20 = FPU_ADD_S(bb_f2, bb_f1);
        // 0x107a4c: 0x46042002  mul.s       $f0, $f4, $f4
        bb_f0 = FPU_MUL_S(bb_f4, bb_f4);
        // 0x107a50: 0x46140036  c.le.s      $f0, $f20
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, bb_f20)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x107a54: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[4] = bb_f4;
        ctx->f[20] = bb_f20;
    }
    // 0x107a58: 0x4501005e  bc1t        . + 4 + (0x5E << 2)
    {
        const bool branch_taken_0x107a58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x107a58) {
            ctx->pc = 0x107BD4u;
            goto label_107bd4;
        }
    }
    // 0x107a60: 0x0  nop
    // NOP
    // 0x107a64: 0x0  nop
    // NOP
    // 0x107a68: 0x46140004  c1          0x140004
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[20]);
    // 0x107a6c: 0x46151832  c.eq.s      $f3, $f21
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x107a70: 0x0  nop
    ctx->pc = 0x107a70u;
    // NOP
    // 0x107a74: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x107a74 = (!(ctx->fcr31 & 0x800000));
        // 0x107a78: 0x46002501  sub.s       $f20, $f4, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
        if (branch_taken_0x107a74) {
            ctx->pc = 0x107A8Cu;
            goto label_107a8c;
        }
    }
    // 0x107a7c: 0x46152832  c.eq.s      $f5, $f21
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[5], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x107a80: 0x0  nop
    ctx->pc = 0x107a80u;
    // NOP
    // 0x107a84: 0x45010053  bc1t        . + 4 + (0x53 << 2)
    {
        const bool branch_taken_0x107a84 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x107a84) {
            ctx->pc = 0x107BD4u;
            goto label_107bd4;
        }
    }
    ctx->pc = 0x107A8Cu;
label_107a8c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x107a8c: 0x27b30090  addiu       $s3, $sp, 0x90
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 144));
        // 0x107a90: 0xfba000a0  sqc2        $vf0, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x107A90u);
        // 0x107a94: 0xc04078a  jal         func_101E28
        SET_GPR_U32(ctx, 31, 0x107A9Cu);
    }
    // 0x107a98: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x107a9cu)) {
        return;
    }
label_107a9c:
    // 0x107a9c: 0x4600a834  c.lt.s      $f21, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x107aa0: 0x0  nop
    // NOP
    // 0x107aa4: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x107aa4u;
    {
        const bool branch_taken_0x107aa4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x107AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107AA4u;
        // 0x107aa8: 0xc7a30080  lwc1        $f3, 0x80($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 128), 0x107aa8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x107aa4) {
            ctx->pc = 0x107AE0u;
            goto label_107ae0;
        }
    }
    ctx->pc = 0x107AACu;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = ctx->f[3];
        float bb_f4 = 0.0f;
        // 0x107aac: 0x0  nop
        // NOP
        // 0x107ab0: 0x0  nop
        // NOP
        // 0x107ab4: 0x4600b083  div.s       $f2, $f22, $f0
        bb_f2 = ps2FpuDivide(ctx->fcr31, ctx->f[22], bb_f0);
        // 0x107ab8: 0xc7a40084  lwc1        $f4, 0x84($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), ctx->f[2] = bb_f2; ctx->pc = 0x107AB8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x107abc: 0xc7a10088  lwc1        $f1, 0x88($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x107ABCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x107ac0: 0xc7a0008c  lwc1        $f0, 0x8C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 140), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x107AC0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x107ac4: 0xe7a000ac  swc1        $f0, 0xAC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 172), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x107AC4u); }
        // 0x107ac8: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x107acc: 0x460218c2  mul.s       $f3, $f3, $f2
        bb_f3 = FPU_MUL_S(bb_f3, bb_f2);
        // 0x107ad0: 0x46022102  mul.s       $f4, $f4, $f2
        bb_f4 = FPU_MUL_S(bb_f4, bb_f2);
        // 0x107ad4: 0xe7a100a8  swc1        $f1, 0xA8($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 168), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x107AD4u); }
        // 0x107ad8: 0xe7a300a0  swc1        $f3, 0xA0($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x107AD8u); }
        // 0x107adc: 0xe7a400a4  swc1        $f4, 0xA4($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 164), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x107ADCu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
label_107ae0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = 0.0f;
        float bb_f8 = 0.0f;
        const float bb_f20 = ctx->f[20];
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x107ae0: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), ctx->pc = 0x107AE0u));
        // 0x107ae4: 0xfba40090  sqc2        $vf4, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107AE4u);
        // 0x107ae8: 0xc7a60090  lwc1        $f6, 0x90($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107AE8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x107aec: 0x26300010  addiu       $s0, $s1, 0x10
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 16)))));
        // 0x107af0: 0xc7a70094  lwc1        $f7, 0x94($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107AF0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f7 = f; }
        // 0x107af4: 0xc7a80098  lwc1        $f8, 0x98($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107AF4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f8 = f; }
        // 0x107af8: 0x46143182  mul.s       $f6, $f6, $f20
        bb_f6 = FPU_MUL_S(bb_f6, bb_f20);
        // 0x107afc: 0x461439c2  mul.s       $f7, $f7, $f20
        bb_f7 = FPU_MUL_S(bb_f7, bb_f20);
        // 0x107b00: 0xc7a30040  lwc1        $f3, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107B00u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x107b04: 0x46144202  mul.s       $f8, $f8, $f20
        bb_f8 = FPU_MUL_S(bb_f8, bb_f20);
        // 0x107b08: 0xc7a40044  lwc1        $f4, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[3] = bb_f3; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107B08u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x107b0c: 0xc7a50048  lwc1        $f5, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107B0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x107b10: 0x460618c0  add.s       $f3, $f3, $f6
        bb_f3 = FPU_ADD_S(bb_f3, bb_f6);
        // 0x107b14: 0xc7a20050  lwc1        $f2, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107B14u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x107b18: 0x46072100  add.s       $f4, $f4, $f7
        bb_f4 = FPU_ADD_S(bb_f4, bb_f7);
        // 0x107b1c: 0xc7a10054  lwc1        $f1, 0x54($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107B1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x107b20: 0x46082940  add.s       $f5, $f5, $f8
        bb_f5 = FPU_ADD_S(bb_f5, bb_f8);
        // 0x107b24: 0xc7a00058  lwc1        $f0, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107B24u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x107b28: 0x46061080  add.s       $f2, $f2, $f6
        bb_f2 = FPU_ADD_S(bb_f2, bb_f6);
        // 0x107b2c: 0x46070840  add.s       $f1, $f1, $f7
        bb_f1 = FPU_ADD_S(bb_f1, bb_f7);
        // 0x107b30: 0xe7a30040  swc1        $f3, 0x40($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107B30u); }
        // 0x107b34: 0x46080000  add.s       $f0, $f0, $f8
        bb_f0 = FPU_ADD_S(bb_f0, bb_f8);
        // 0x107b38: 0xe7a40044  swc1        $f4, 0x44($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107B38u); }
        // 0x107b3c: 0xe7a50048  swc1        $f5, 0x48($sp)
        { float f = bb_f5; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107B3Cu); }
        // 0x107b40: 0xe7a20050  swc1        $f2, 0x50($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107B40u); }
        // 0x107b44: 0xe7a10054  swc1        $f1, 0x54($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), bits, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107B44u); }
        // 0x107b48: 0xe7a00058  swc1        $f0, 0x58($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107B48u); }
        // 0x107b4c: 0xe7a60080  swc1        $f6, 0x80($sp)
        { float f = bb_f6; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bits, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107B4Cu); }
        // 0x107b50: 0xe7a70084  swc1        $f7, 0x84($sp)
        { float f = bb_f7; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), bits, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107B50u); }
        // 0x107b54: 0xe7a80088  swc1        $f8, 0x88($sp)
        { float f = bb_f8; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), bits, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107B54u); }
        // 0x107b58: 0x8fa200b0  lw          $v0, 0xB0($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107B58u)))));
        // 0x107b5c: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107B5Cu));
        // 0x107b60: 0xfba400a0  sqc2        $vf4, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107B60u);
        // 0x107b64: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x107b68: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x107b6c: 0xc0c28ac  jal         func_30A2B0
        SET_GPR_U32(ctx, 31, 0x107B74u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
        ctx->f[8] = bb_f8;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x107b70: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x107b74u)) {
        return;
    }
    ctx->pc = 0x107B74u;
label_107b74:
    {
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x107b74: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x107B74u));
        // 0x107b78: 0xfba40090  sqc2        $vf4, 0x90($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107B78u);
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x107b7c: 0x13b30006  beq         $sp, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x107b7cu;
    {
        const bool branch_taken_0x107b7c = (GPR_U64(ctx, 29) == GPR_U64(ctx, 19));
        ctx->pc = 0x107B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107B7Cu;
        // 0x107b80: 0xc7a00090  lwc1        $f0, 0x90($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 144), 0x107b80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x107b7c) {
            ctx->pc = 0x107B98u;
            goto label_107b98;
        }
    }
    ctx->pc = 0x107B84u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x107b84: 0xc7a10094  lwc1        $f1, 0x94($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), ctx->pc = 0x107B84u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x107b88: 0xc7a20098  lwc1        $f2, 0x98($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), ctx->f[1] = bb_f1; ctx->pc = 0x107B88u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x107b8c: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x107B8Cu); }
        // 0x107b90: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x107B90u); }
        // 0x107b94: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x107B94u); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_107b98:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x107b98: 0x27a20050  addiu       $v0, $sp, 0x50
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80)))));
        // 0x107b9c: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x107B9Cu));
        // 0x107ba0: 0xfba400a0  sqc2        $vf4, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107BA0u);
        // 0x107ba4: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x107ba8: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x107bac: 0xc0c28ac  jal         func_30A2B0
        SET_GPR_U32(ctx, 31, 0x107BB4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x107bb0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x107bb4u)) {
        return;
    }
    ctx->pc = 0x107BB4u;
label_107bb4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x107bb4: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x107BB4u));
        // 0x107bb8: 0xfba40090  sqc2        $vf4, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107BB8u);
        // 0x107bbc: 0xc7a00090  lwc1        $f0, 0x90($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107BBCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x107bc0: 0xc7a10094  lwc1        $f1, 0x94($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107BC0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x107bc4: 0xc7a20098  lwc1        $f2, 0x98($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107BC4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x107bc8: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107BC8u); }
        // 0x107bcc: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107BCCu); }
        // 0x107bd0: 0xe7a20018  swc1        $f2, 0x18($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x107BD0u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
    }
label_107bd4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x107bd4: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x107bd8: 0x26b5ffff  addiu       $s5, $s5, -0x1
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 4294967295)))));
        // 0x107bdc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x107be0: 0x56a2fe6d  bnel        $s5, $v0, . + 4 + (-0x193 << 2)
    {
        const bool branch_taken_0x107be0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x107be0) {
            // 0x107be4: 0x263100c0  addiu       $s1, $s1, 0xC0 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
            ctx->pc = 0x107598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107598;
        }
    }
label_107be8:
    // 0x107be8: 0x12dd0006  beq         $s6, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x107be8u;
    {
        const bool branch_taken_0x107be8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 29));
        ctx->pc = 0x107BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107BE8u;
        // 0x107bec: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x107becu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x107be8) {
            ctx->pc = 0x107C04u;
            goto label_107c04;
        }
    }
    ctx->pc = 0x107BF0u;
    {
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x107bf0: 0xc7a20004  lwc1        $f2, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x107BF0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x107bf4: 0xc7a10008  lwc1        $f1, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[2] = bb_f2; ctx->pc = 0x107BF4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x107bf8: 0xe6c00000  swc1        $f0, 0x0($s6)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 0), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x107BF8u); }
        // 0x107bfc: 0xe6c10008  swc1        $f1, 0x8($s6)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 8), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x107BFCu); }
        // 0x107c00: 0xe6c20004  swc1        $f2, 0x4($s6)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 4), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x107C00u); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_107c04:
    // 0x107c04: 0x12fe0006  beq         $s7, $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x107c04u;
    {
        const bool branch_taken_0x107c04 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 30));
        ctx->pc = 0x107C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107C04u;
        // 0x107c08: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x107c08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x107c04) {
            ctx->pc = 0x107C20u;
            goto label_107c20;
        }
    }
    ctx->pc = 0x107C0Cu;
    {
        const uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x107c0c: 0xc7a20014  lwc1        $f2, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->pc = 0x107C0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x107c10: 0xc7a10018  lwc1        $f1, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[2] = bb_f2; ctx->pc = 0x107C10u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x107c14: 0xe6e00000  swc1        $f0, 0x0($s7)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 0), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x107C14u); }
        // 0x107c18: 0xe6e10008  swc1        $f1, 0x8($s7)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 8), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x107C18u); }
        // 0x107c1c: 0xe6e20004  swc1        $f2, 0x4($s7)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 4), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x107C1Cu); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_107c20:
    // 0x107c20: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x107c20u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 336), 0x107c20u));
label_107c24:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x107c24: 0x7bb10140  lq          $s1, 0x140($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), ctx->pc = 0x107C24u));
        // 0x107c28: 0x7bb20130  lq          $s2, 0x130($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), ctx->pc = 0x107C28u));
        // 0x107c2c: 0x7bb30120  lq          $s3, 0x120($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), ctx->pc = 0x107C2Cu));
        // 0x107c30: 0x7bb40110  lq          $s4, 0x110($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), ctx->pc = 0x107C30u));
        // 0x107c34: 0x7bb50100  lq          $s5, 0x100($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x107C34u));
        // 0x107c38: 0x7bb600f0  lq          $s6, 0xF0($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x107C38u));
        // 0x107c3c: 0x7bb700e0  lq          $s7, 0xE0($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x107C3Cu));
        // 0x107c40: 0x7bbe00d0  lq          $fp, 0xD0($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x107C40u));
        // 0x107c44: 0xdfbf00c0  ld          $ra, 0xC0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x107C44u));
        // 0x107c48: 0xc7b90188  lwc1        $f25, 0x188($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 392), ctx->pc = 0x107C48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
        // 0x107c4c: 0xc7b80180  lwc1        $f24, 0x180($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), ctx->pc = 0x107C4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
        // 0x107c50: 0xc7b70178  lwc1        $f23, 0x178($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 376), ctx->pc = 0x107C50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x107c54: 0xc7b60170  lwc1        $f22, 0x170($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), ctx->pc = 0x107C54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x107c58: 0xc7b50168  lwc1        $f21, 0x168($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 360), ctx->pc = 0x107C58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x107c5c: 0xc7b40160  lwc1        $f20, 0x160($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), ctx->pc = 0x107C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x107c60: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x107c64: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107C68u;
}