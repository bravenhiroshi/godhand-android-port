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

// Function: func_002E7098
// Address: 0x2e7098 - 0x2e76a0
void func_002E7098_0x2e7098(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002E7098_0x2e7098");
#endif

    if (__builtin_expect(ctx->pc != 0x2e7098u, 0)) {
        switch (ctx->pc) {
            case 0x2e70dcu: goto label_2e70dc;
            case 0x2e71dcu: goto label_2e71dc;
            case 0x2e7238u: goto label_2e7238;
            case 0x2e7318u: goto label_2e7318;
            case 0x2e7328u: goto label_2e7328;
            case 0x2e73d4u: goto label_2e73d4;
            case 0x2e7400u: goto label_2e7400;
            case 0x2e7428u: goto label_2e7428;
            case 0x2e75ccu: goto label_2e75cc;
            case 0x2e75f0u: goto label_2e75f0;
            default: break;
        }
    }

    ctx->pc = 0x2e7098u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2e7098: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966880)))));
        // 0x2e709c: 0x7fb10180  sq          $s1, 0x180($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E709Cu);
        // 0x2e70a0: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e70a4: 0x7fb00190  sq          $s0, 0x190($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E70A4u);
        // 0x2e70a8: 0x7fb20170  sq          $s2, 0x170($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E70A8u);
        // 0x2e70ac: 0x7fb30160  sq          $s3, 0x160($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E70ACu);
        // 0x2e70b0: 0x7fb40150  sq          $s4, 0x150($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E70B0u);
        // 0x2e70b4: 0x7fb50140  sq          $s5, 0x140($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E70B4u);
        // 0x2e70b8: 0xffbf0130  sd          $ra, 0x130($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E70B8u);
        // 0x2e70bc: 0xfba00030  sqc2        $vf0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E70BCu);
        // 0x2e70c0: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E70C0u);
        // 0x2e70c4: 0xfba00050  sqc2        $vf0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E70C4u);
        // 0x2e70c8: 0xfba00060  sqc2        $vf0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E70C8u);
        // 0x2e70cc: 0x27b00070  addiu       $s0, $sp, 0x70
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112));
        // 0x2e70d0: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e70d4: 0xc0ad858  jal         func_2B6160
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2E70DCu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2e70d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &StoreVecFromFieldB0_2B6160_0x2b6160, 0x2b6160u, 0x2e70dcu)) {
        return;
    }
    ctx->pc = 0x2E70DCu;
label_2e70dc:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x2e70dc: 0xc6230124  lwc1        $f3, 0x124($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 292), ctx->pc = 0x2E70DCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2e70e0: 0x27a20080  addiu       $v0, $sp, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128)))));
        // 0x2e70e4: 0xc6220128  lwc1        $f2, 0x128($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 296), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[3] = bb_f3; ctx->pc = 0x2E70E4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2e70e8: 0x27a300a0  addiu       $v1, $sp, 0xA0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 160)))));
        // 0x2e70ec: 0xc620012c  lwc1        $f0, 0x12C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 300), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2E70ECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2e70f0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2e70f4: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2e70f8: 0xe7a30080  swc1        $f3, 0x80($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2E70F8u); }
        // 0x2e70fc: 0xe7a20084  swc1        $f2, 0x84($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2E70FCu); }
        // 0x2e7100: 0xe7a00088  swc1        $f0, 0x88($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2E7100u); }
        // 0x2e7104: 0xe441000c  swc1        $f1, 0xC($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2E7104u); }
        // 0x2e7108: 0xfba000a0  sqc2        $vf0, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2E7108u);
        // 0x2e710c: 0xda040000  lqc2        $vf4, 0x0($s0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2E710Cu));
        // 0x2e7110: 0xd8450000  lqc2        $vf5, 0x0($v0)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2E7110u));
        // 0x2e7114: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2e7118: 0xfba400a0  sqc2        $vf4, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7118u);
        // 0x2e711c: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E711Cu));
        // 0x2e7120: 0xfba40090  sqc2        $vf4, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7120u);
        // 0x2e7124: 0xc7a00090  lwc1        $f0, 0x90($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7124u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2e7128: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e712c: 0xc7a10070  lwc1        $f1, 0x70($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E712Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2e7130: 0x40a82d  daddu       $s5, $v0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e7134: 0xc7a20094  lwc1        $f2, 0x94($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7134u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2e7138: 0x60982d  daddu       $s3, $v1, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e713c: 0xc7a30098  lwc1        $f3, 0x98($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E713Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2e7140: 0x46000832  c.eq.s      $f1, $f0
        ctx->fcr31 = (FPU_C_EQ_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2e7144: 0xe7a00050  swc1        $f0, 0x50($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7144u); }
        // 0x2e7148: 0xe7a20054  swc1        $f2, 0x54($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7148u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x2e714c: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x2e714cu;
    {
        const bool branch_taken_0x2e714c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2E7150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E714Cu;
        // 0x2e7150: 0xe7a30058  swc1        $f3, 0x58($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 88), bits, 0x2e7150u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e714c) {
            ctx->pc = 0x2E718Cu;
            goto label_2e718c;
        }
    }
    ctx->pc = 0x2E7154u;
    {
        float bb_f0 = 0.0f;
        // 0x2e7154: 0xc7a00074  lwc1        $f0, 0x74($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 116), ctx->pc = 0x2E7154u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2e7158: 0x46020032  c.eq.s      $f0, $f2
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2e715c: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x2e7160: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x2e7160u;
    {
        const bool branch_taken_0x2e7160 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2E7164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7160u;
        // 0x2e7164: 0xc7a00078  lwc1        $f0, 0x78($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 120), 0x2e7164u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7160) {
            ctx->pc = 0x2E718Cu;
            goto label_2e718c;
        }
    }
    // 0x2e7168: 0x46030032  c.eq.s      $f0, $f3
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e716c: 0x0  nop
    // NOP
    // 0x2e7170: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x2e7170u;
    {
        const bool branch_taken_0x2e7170 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2E7174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7170u;
        // 0x2e7174: 0xc7a1007c  lwc1        $f1, 0x7C($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 124), 0x2e7174u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7170) {
            ctx->pc = 0x2E718Cu;
            goto label_2e718c;
        }
    }
    ctx->pc = 0x2E7178u;
    {
        float bb_f0 = 0.0f;
        // 0x2e7178: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 92), ctx->pc = 0x2E7178u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2e717c: 0x46000832  c.eq.s      $f1, $f0
        ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2e7180: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x2e7184: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2e7184 = ((ctx->fcr31 & 0x800000));
        // 0x2e7188: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2e7184) {
            ctx->pc = 0x2E7190u;
            goto label_2e7190;
        }
    }
label_2e718c:
    // 0x2e718c: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e7190:
    // 0x2e7190: 0x304200ff  andi        $v0, $v0, 0xFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e7194: 0x14400139  bnez        $v0, . + 4 + (0x139 << 2)
    ctx->pc = 0x2e7194u;
    {
        const bool branch_taken_0x2e7194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E7198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7194u;
        // 0x2e7198: 0x7bb00190  lq          $s0, 0x190($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 400), 0x2e7198u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7194) {
            ctx->pc = 0x2E767Cu;
            goto label_2e767c;
        }
    }
    ctx->pc = 0x2E719Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r16 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2e719c: 0x27a70060  addiu       $a3, $sp, 0x60
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96)))));
        // 0x2e71a0: 0x27b00040  addiu       $s0, $sp, 0x40
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x2e71a4: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x2e71a8: 0xe0902d  daddu       $s2, $a3, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r7 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e71ac: 0xafa20020  sw          $v0, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2E71ACu);
        // 0x2e71b0: 0x27a40050  addiu       $a0, $sp, 0x50
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80));
        // 0x2e71b4: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2E71B4u);
        // 0x2e71b8: 0x200302d  daddu       $a2, $s0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e71bc: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2E71BCu);
        // 0x2e71c0: 0x24080003  addiu       $t0, $zero, 0x3
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x2e71c4: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2E71C4u);
        // 0x2e71c8: 0x24090024  addiu       $t1, $zero, 0x24
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        // 0x2e71cc: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2E71CCu);
        // 0x2e71d0: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e71d4: 0xc04c784  jal         func_131E10
        SET_GPR_U32(ctx, 31, 0x2E71DCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2e71d8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ChkLine_0x131e10, 0x131e10u, 0x2e71dcu)) {
        return;
    }
label_2e71dc:
    // 0x2e71dc: 0x50400127  beql        $v0, $zero, . + 4 + (0x127 << 2)
    ctx->pc = 0x2e71dcu;
    {
        const bool branch_taken_0x2e71dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e71dc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E71DCu;
            // 0x2e71e0: 0x7bb00190  lq          $s0, 0x190($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 400), 0x2e71e0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E767Cu;
            goto label_2e767c;
        }
    }
    ctx->pc = 0x2E71E4u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x2e71e4: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x2e71e8: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x2e71ec: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2e71f0: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 18), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2E71F0u));
        // 0x2e71f4: 0xfba400a0  sqc2        $vf4, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2E71F4u);
        // 0x2e71f8: 0xdba400a0  lqc2        $vf4, 0xA0($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2E71F8u));
        // 0x2e71fc: 0x44080000  mfc1        $t0, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x2e7200: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x2e7204: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2e7208: 0xfba400a0  sqc2        $vf4, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7208u);
        // 0x2e720c: 0xda640000  lqc2        $vf4, 0x0($s3)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 19), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E720Cu));
        // 0x2e7210: 0xfba40090  sqc2        $vf4, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7210u);
        // 0x2e7214: 0x27a20090  addiu       $v0, $sp, 0x90
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 144)))));
        // 0x2e7218: 0xdba40040  lqc2        $vf4, 0x40($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7218u));
        // 0x2e721c: 0xd8450000  lqc2        $vf5, 0x0($v0)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E721Cu));
        // 0x2e7220: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VADD(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2e7224: 0xfba40040  sqc2        $vf4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7224u);
        // 0x2e7228: 0x40a02d  daddu       $s4, $v0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e722c: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e7230: 0xc0ad7f2  jal         func_2B5FC8
        SET_GPR_U32(ctx, 31, 0x2E7238u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x2e7234: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cNode_setTranslationFromWorld_0x2b5fc8, 0x2b5fc8u, 0x2e7238u)) {
        return;
    }
    ctx->pc = 0x2E7238u;
label_2e7238:
    {
        uint64_t bb_r2 = 0;
        // 0x2e7238: 0x8e2202d8  lw          $v0, 0x2D8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 728), ctx->pc = 0x2E7238u)))));
        // 0x2e723c: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x2e7240: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2e7244: 0x10400072  beqz        $v0, . + 4 + (0x72 << 2)
    {
        const bool branch_taken_0x2e7244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2e7248: 0x27a300b0  addiu       $v1, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        if (branch_taken_0x2e7244) {
            ctx->pc = 0x2E7410u;
            goto label_2e7410;
        }
    }
    ctx->pc = 0x2E724Cu;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2e724c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2e7250: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2e7254: 0x0  nop
        // NOP
        // 0x2e7258: 0xe7a000b0  swc1        $f0, 0xB0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2E7258u); }
        // 0x2e725c: 0xe4600004  swc1        $f0, 0x4($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2E725Cu); }
        // 0x2e7260: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2E7260u); }
        // 0x2e7264: 0xe460000c  swc1        $f0, 0xC($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2E7264u); }
        // 0x2e7268: 0xfba000c0  sqc2        $vf0, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2E7268u);
        // 0x2e726c: 0xfba000d0  sqc2        $vf0, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2E726Cu);
        // 0x2e7270: 0xe7a000e0  swc1        $f0, 0xE0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2E7270u); }
        // 0x2e7274: 0x27a200e0  addiu       $v0, $sp, 0xE0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 224)))));
        // 0x2e7278: 0xe440000c  swc1        $f0, 0xC($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2E7278u); }
        // 0x2e727c: 0x2404ffff  addiu       $a0, $zero, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x2e7280: 0xe4400004  swc1        $f0, 0x4($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x2E7280u); }
        // 0x2e7284: 0x240500ff  addiu       $a1, $zero, 0xFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 255)))));
        // 0x2e7288: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E7288u); }
        // 0x2e728c: 0xe4600040  swc1        $f0, 0x40($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E728Cu); }
        // 0x2e7290: 0xafa000f4  sw          $zero, 0xF4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 244), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E7290u);
        // 0x2e7294: 0xafa000f8  sw          $zero, 0xF8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 248), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E7294u);
        // 0x2e7298: 0xa064004c  sb          $a0, 0x4C($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 76), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E7298u);
        // 0x2e729c: 0xa3a000fd  sb          $zero, 0xFD($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 253), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E729Cu);
        // 0x2e72a0: 0xa3a000fe  sb          $zero, 0xFE($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 254), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E72A0u);
        // 0x2e72a4: 0xa065004f  sb          $a1, 0x4F($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 79), (uint8_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E72A4u);
        // 0x2e72a8: 0xafa00100  sw          $zero, 0x100($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E72A8u);
        // 0x2e72ac: 0xfba00110  sqc2        $vf0, 0x110($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E72ACu);
        // 0x2e72b0: 0xa7a00120  sh          $zero, 0x120($sp)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E72B0u);
        // 0x2e72b4: 0xa7a00122  sh          $zero, 0x122($sp)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 290), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E72B4u);
        // 0x2e72b8: 0xa3a00124  sb          $zero, 0x124($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 292), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E72B8u);
        // 0x2e72bc: 0xafa00128  sw          $zero, 0x128($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 296), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E72BCu);
        // 0x2e72c0: 0xfba00090  sqc2        $vf0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E72C0u);
        // 0x2e72c4: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2e72c8: 0xc6200124  lwc1        $f0, 0x124($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 292), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2E72C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2e72cc: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2e72d0: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2e72d4: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x2e72d4 = (!(ctx->fcr31 & 0x800000));
        // 0x2e72d8: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2e72d4) {
            ctx->pc = 0x2E7300u;
            goto label_2e7300;
        }
    }
    ctx->pc = 0x2E72DCu;
    {
        float bb_f0 = 0.0f;
        // 0x2e72dc: 0xc620012c  lwc1        $f0, 0x12C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 300), ctx->pc = 0x2E72DCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2e72e0: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2e72e4: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x2e72e8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2e72e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e72e8) {
            ctx->pc = 0x2E7300u;
            goto label_2e7300;
        }
    }
    ctx->pc = 0x2E72F0u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        const float bb_f1 = ctx->f[1];
        // 0x2e72f0: 0xe7a10090  swc1        $f1, 0x90($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), bits, ctx->pc = 0x2E72F0u); }
        // 0x2e72f4: 0xe7a10098  swc1        $f1, 0x98($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), bits, ctx->pc = 0x2E72F4u); }
    }
    // 0x2e72f8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2e72f8u;
    {
        const bool branch_taken_0x2e72f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E72FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E72F8u;
        // 0x2e72fc: 0xe7a10094  swc1        $f1, 0x94($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 148), bits, 0x2e72fcu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e72f8) {
            ctx->pc = 0x2E731Cu;
            goto label_2e731c;
        }
    }
    ctx->pc = 0x2E7300u;
label_2e7300:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        // 0x2e7300: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2e7304: 0xc62c0124  lwc1        $f12, 0x124($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 292), ctx->f[0] = bb_f0; ctx->pc = 0x2E7304u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x2e7308: 0xc62d012c  lwc1        $f13, 0x12C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 300), ctx->f[0] = bb_f0; ctx->pc = 0x2E7308u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        // 0x2e730c: 0xe7a00090  swc1        $f0, 0x90($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 144), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2E730Cu); }
        ctx->f[0] = bb_f0;
    }
    // 0x2e7310: 0xc07e060  jal         func_1F8180
    SET_GPR_U32(ctx, 31, 0x2E7318u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7310u;
    // 0x2e7314: 0xe7a00098  swc1        $f0, 0x98($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 152), bits, 0x2e7314u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x2e7318u)) {
        return;
    }
label_2e7318:
    // 0x2e7318: 0xe7a00094  swc1        $f0, 0x94($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 148), bits, 0x2e7318u); }
label_2e731c:
    // 0x2e731c: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e7320: 0xc0ad858  jal         func_2B6160
    SET_GPR_U32(ctx, 31, 0x2E7328u);
    // 0x2e7324: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &StoreVecFromFieldB0_2B6160_0x2b6160, 0x2b6160u, 0x2e7328u)) {
        return;
    }
    ctx->pc = 0x2E7328u;
label_2e7328:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f5 = 0.0f;
        // 0x2e7328: 0xc7a10064  lwc1        $f1, 0x64($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), ctx->pc = 0x2E7328u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2e732c: 0x3c013f7a  lui         $at, 0x3F7A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16250 << 16)))));
        // 0x2e7330: 0x3421e148  ori         $at, $at, 0xE148
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)57672));
        // 0x2e7334: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2e7338: 0xc7a500a0  lwc1        $f5, 0xA0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2E7338u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x2e733c: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2e7340: 0xc7a200a4  lwc1        $f2, 0xA4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 164), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[5] = bb_f5; ctx->pc = 0x2E7340u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2e7344: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 168), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[5] = bb_f5; ctx->pc = 0x2E7344u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2e7348: 0xc7a10090  lwc1        $f1, 0x90($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[5] = bb_f5; ctx->pc = 0x2E7348u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2e734c: 0xc7a30094  lwc1        $f3, 0x94($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[5] = bb_f5; ctx->pc = 0x2E734Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2e7350: 0xc7a40098  lwc1        $f4, 0x98($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[5] = bb_f5; ctx->pc = 0x2E7350u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        // 0x2e7354: 0xe7a500d0  swc1        $f5, 0xD0($sp)
        { float f = bb_f5; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[5] = bb_f5; ctx->pc = 0x2E7354u); }
        // 0x2e7358: 0xe7a200d4  swc1        $f2, 0xD4($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 212), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[5] = bb_f5; ctx->pc = 0x2E7358u); }
        // 0x2e735c: 0xe7a000d8  swc1        $f0, 0xD8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 216), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[5] = bb_f5; ctx->pc = 0x2E735Cu); }
        // 0x2e7360: 0xe7a100c0  swc1        $f1, 0xC0($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[5] = bb_f5; ctx->pc = 0x2E7360u); }
        // 0x2e7364: 0xe7a300c4  swc1        $f3, 0xC4($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 196), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[5] = bb_f5; ctx->pc = 0x2E7364u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[5] = bb_f5;
    }
    // 0x2e7368: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x2e7368u;
    {
        const bool branch_taken_0x2e7368 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2E736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7368u;
        // 0x2e736c: 0xe7a400c8  swc1        $f4, 0xC8($sp) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 200), bits, 0x2e736cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7368) {
            ctx->pc = 0x2E73A4u;
            goto label_2e73a4;
        }
    }
    // 0x2e7370: 0x822402d0  lb          $a0, 0x2D0($s1)
    SET_GPR_S32(ctx, 4, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 720), 0x2e7370u));
    // 0x2e7374: 0x2402ffff  addiu       $v0, $zero, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2e7378: 0x50820003  beql        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2e7378u;
    {
        const bool branch_taken_0x2e7378 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e7378) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E7378u;
            // 0x2e737c: 0x922202e6  lbu         $v0, 0x2E6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 742), 0x2e737cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E7388u;
            goto label_2e7388;
        }
    }
    // 0x2e7380: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2e7380u;
    {
        const bool branch_taken_0x2e7380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7380u;
        // 0x2e7384: 0x922502d1  lbu         $a1, 0x2D1($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 721), 0x2e7384u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7380) {
            ctx->pc = 0x2E73B8u;
            goto label_2e73b8;
        }
    }
    ctx->pc = 0x2E7388u;
label_2e7388:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2e7388: 0x3c09ffff  lui         $t1, 0xFFFF
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
        // 0x2e738c: 0x8624023a  lh          $a0, 0x23A($s1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 570), ctx->pc = 0x2E738Cu));
        // 0x2e7390: 0x200382d  daddu       $a3, $s0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e7394: 0x9625023c  lhu         $a1, 0x23C($s1)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 572), ctx->pc = 0x2E7394u));
        // 0x2e7398: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x2e739c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2e739cu;
    {
        const bool branch_taken_0x2e739c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E73A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E739Cu;
        // 0x2e73a0: 0xa3a20124  sb          $v0, 0x124($sp) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 29), 292), (uint8_t)GPR_U32(ctx, 2), 0x2e73a0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e739c) {
            ctx->pc = 0x2E73C8u;
            goto label_2e73c8;
        }
    }
label_2e73a4:
    // 0x2e73a4: 0x822402d2  lb          $a0, 0x2D2($s1)
    SET_GPR_S32(ctx, 4, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 722), 0x2e73a4u));
    // 0x2e73a8: 0x2402ffff  addiu       $v0, $zero, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2e73ac: 0x5082000b  beql        $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2e73acu;
    {
        const bool branch_taken_0x2e73ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e73ac) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E73ACu;
            // 0x2e73b0: 0x922202e7  lbu         $v0, 0x2E7($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 743), 0x2e73b0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E73DCu;
            goto label_2e73dc;
        }
    }
    // 0x2e73b4: 0x922502d3  lbu         $a1, 0x2D3($s1)
    ctx->pc = 0x2e73b4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 723), 0x2e73b4u));
label_2e73b8:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x2e73b8: 0x3c09ffff  lui         $t1, 0xFFFF
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
        // 0x2e73bc: 0x200382d  daddu       $a3, $s0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e73c0: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e73c4: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_2e73c8:
    // 0x2e73c8: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2e73cc: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x2E73D4u);
    // 0x2e73d0: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x2e73d4u)) {
        return;
    }
label_2e73d4:
    // 0x2e73d4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2e73d4u;
    {
        const bool branch_taken_0x2e73d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E73D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E73D4u;
        // 0x2e73d8: 0x8e2302d8  lw          $v1, 0x2D8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 728), 0x2e73d8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e73d4) {
            ctx->pc = 0x2E7404u;
            goto label_2e7404;
        }
    }
    ctx->pc = 0x2E73DCu;
label_2e73dc:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2e73dc: 0x3c09ffff  lui         $t1, 0xFFFF
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
        // 0x2e73e0: 0x8624023a  lh          $a0, 0x23A($s1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 570), ctx->pc = 0x2E73E0u));
        // 0x2e73e4: 0x200382d  daddu       $a3, $s0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e73e8: 0x9625023c  lhu         $a1, 0x23C($s1)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 572), ctx->pc = 0x2E73E8u));
        // 0x2e73ec: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e73f0: 0xa3a20124  sb          $v0, 0x124($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 292), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x2E73F0u);
        // 0x2e73f4: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x2e73f8: 0xc0c194a  jal         func_306528
        SET_GPR_U32(ctx, 31, 0x2E7400u);
    }
    // 0x2e73fc: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x2e7400u)) {
        return;
    }
label_2e7400:
    // 0x2e7400: 0x8e2302d8  lw          $v1, 0x2D8($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 728), 0x2e7400u));
label_2e7404:
    // 0x2e7404: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2e7404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e7408: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2e7408 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e7408) {
            ctx->pc = 0x2E7420u;
            goto label_2e7420;
        }
    }
label_2e7410:
    // 0x2e7410: 0x8e2302d8  lw          $v1, 0x2D8($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 728), 0x2e7410u));
    // 0x2e7414: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e7418: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2e7418u;
    {
        const bool branch_taken_0x2e7418 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e7418) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E7418u;
            // 0x2e741c: 0xc6200124  lwc1        $f0, 0x124($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 292), 0x2e741cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E7430u;
            goto label_2e7430;
        }
    }
label_2e7420:
    // 0x2e7420: 0xc0bef94  jal         func_2FBE50
    SET_GPR_U32(ctx, 31, 0x2E7428u);
    // 0x2e7424: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &UpdateObjByIndexedOp_2FBE50_0x2fbe50, 0x2fbe50u, 0x2e7428u)) {
        return;
    }
label_2e7428:
    // 0x2e7428: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x2e7428u;
    {
        const bool branch_taken_0x2e7428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7428u;
        // 0x2e742c: 0x7bb00190  lq          $s0, 0x190($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 400), 0x2e742cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7428) {
            ctx->pc = 0x2E767Cu;
            goto label_2e767c;
        }
    }
    ctx->pc = 0x2E7430u;
label_2e7430:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x2e7430: 0xc6210128  lwc1        $f1, 0x128($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 296), ctx->pc = 0x2E7430u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2e7434: 0x460000c2  mul.s       $f3, $f0, $f0
        bb_f3 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x2e7438: 0xc622012c  lwc1        $f2, 0x12C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 300), ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x2E7438u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2e743c: 0x46010902  mul.s       $f4, $f1, $f1
        bb_f4 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x2e7440: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2e7444: 0x44813000  mtc1        $at, $f6
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f6, &bits, sizeof(bits)); }
        // 0x2e7448: 0x46021142  mul.s       $f5, $f2, $f2
        bb_f5 = FPU_MUL_S(bb_f2, bb_f2);
        // 0x2e744c: 0xe7a00090  swc1        $f0, 0x90($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x2E744Cu); }
        // 0x2e7450: 0xe7a10094  swc1        $f1, 0x94($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x2E7450u); }
        // 0x2e7454: 0x460418c0  add.s       $f3, $f3, $f4
        bb_f3 = FPU_ADD_S(bb_f3, bb_f4);
        // 0x2e7458: 0xe7a20098  swc1        $f2, 0x98($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x2E7458u); }
        // 0x2e745c: 0xe7a00080  swc1        $f0, 0x80($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x2E745Cu); }
        // 0x2e7460: 0xe7a10084  swc1        $f1, 0x84($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x2E7460u); }
        // 0x2e7464: 0xe7a20088  swc1        $f2, 0x88($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x2E7464u); }
        // 0x2e7468: 0x460518c0  add.s       $f3, $f3, $f5
        bb_f3 = FPU_ADD_S(bb_f3, bb_f5);
        // 0x2e746c: 0xe686000c  swc1        $f6, 0xC($s4)
        { float f = bb_f6; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x2E746Cu); }
        // 0x2e7470: 0x0  nop
        // NOP
        // 0x2e7474: 0x0  nop
        // NOP
        // 0x2e7478: 0x46030144  c1          0x30144
        bb_f5 = ps2FpuSqrt(ctx->fcr31, bb_f3);
        // 0x2e747c: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x2e7480: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2e7484: 0xdba40090  lqc2        $vf4, 0x90($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x2E7484u));
        // 0x2e7488: 0x44080000  mfc1        $t0, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x2e748c: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x2e7490: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2e7494: 0xfba40090  sqc2        $vf4, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7494u);
        // 0x2e7498: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7498u));
        // 0x2e749c: 0xfba400a0  sqc2        $vf4, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E749Cu);
        // 0x2e74a0: 0x27a300b0  addiu       $v1, $sp, 0xB0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 176)))));
        // 0x2e74a4: 0xda840000  lqc2        $vf4, 0x0($s4)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E74A4u));
        // 0x2e74a8: 0xfba400b0  sqc2        $vf4, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E74A8u);
        // 0x2e74ac: 0xc7a100b0  lwc1        $f1, 0xB0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E74ACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2e74b0: 0x27a200c0  addiu       $v0, $sp, 0xC0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 192)))));
        // 0x2e74b4: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E74B4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2e74b8: 0xc7a300a4  lwc1        $f3, 0xA4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 164), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E74B8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2e74bc: 0xc7a400b4  lwc1        $f4, 0xB4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 180), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E74BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x2e74c0: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x2e74c4: 0xc7a200a8  lwc1        $f2, 0xA8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 168), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E74C4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2e74c8: 0x460418c2  mul.s       $f3, $f3, $f4
        bb_f3 = FPU_MUL_S(bb_f3, bb_f4);
        // 0x2e74cc: 0xc7a100b8  lwc1        $f1, 0xB8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E74CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2e74d0: 0x46011082  mul.s       $f2, $f2, $f1
        bb_f2 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x2e74d4: 0x46030000  add.s       $f0, $f0, $f3
        bb_f0 = FPU_ADD_S(bb_f0, bb_f3);
        // 0x2e74d8: 0x46020000  add.s       $f0, $f0, $f2
        bb_f0 = FPU_ADD_S(bb_f0, bb_f2);
        // 0x2e74dc: 0x46000000  add.s       $f0, $f0, $f0
        bb_f0 = FPU_ADD_S(bb_f0, bb_f0);
        // 0x2e74e0: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E74E0u));
        // 0x2e74e4: 0xfba400c0  sqc2        $vf4, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E74E4u);
        // 0x2e74e8: 0xdba400c0  lqc2        $vf4, 0xC0($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E74E8u));
        // 0x2e74ec: 0x44080000  mfc1        $t0, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x2e74f0: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x2e74f4: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2e74f8: 0xfba400c0  sqc2        $vf4, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E74F8u);
        // 0x2e74fc: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E74FCu));
        // 0x2e7500: 0xfba400b0  sqc2        $vf4, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7500u);
        // 0x2e7504: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7504u));
        // 0x2e7508: 0xfba400c0  sqc2        $vf4, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7508u);
        // 0x2e750c: 0xdba400c0  lqc2        $vf4, 0xC0($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E750Cu));
        // 0x2e7510: 0xdaa50000  lqc2        $vf5, 0x0($s5)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 21), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7510u));
        // 0x2e7514: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VADD(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2e7518: 0xfba400c0  sqc2        $vf4, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7518u);
        // 0x2e751c: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E751Cu));
        // 0x2e7520: 0xfba400a0  sqc2        $vf4, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7520u);
        // 0x2e7524: 0x27a20030  addiu       $v0, $sp, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x2e7528: 0x10530006  beq         $v0, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x2e7528u;
    {
        const bool branch_taken_0x2e7528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x2E752Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7528u;
        // 0x2e752c: 0xc7a000a0  lwc1        $f0, 0xA0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 160), 0x2e752cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7528) {
            ctx->pc = 0x2E7544u;
            goto label_2e7544;
        }
    }
    ctx->pc = 0x2E7530u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x2e7530: 0xc7a100a4  lwc1        $f1, 0xA4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 164), ctx->pc = 0x2E7530u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2e7534: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2E7534u); }
        // 0x2e7538: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2E7538u); }
        // 0x2e753c: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 168), ctx->f[1] = bb_f1; ctx->pc = 0x2E753Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2e7540: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2E7540u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2e7544:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = ctx->f[5];
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x2e7544: 0xc62002c4  lwc1        $f0, 0x2C4($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 708), ctx->pc = 0x2E7544u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2e7548: 0x46002942  mul.s       $f5, $f5, $f0
        bb_f5 = FPU_MUL_S(bb_f5, bb_f0);
        // 0x2e754c: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->f[0] = bb_f0; ctx->f[5] = bb_f5; ctx->pc = 0x2E754Cu));
        // 0x2e7550: 0xfba400b0  sqc2        $vf4, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), _mm_castps_si128(bb_vf4), ctx->f[0] = bb_f0; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2E7550u);
        // 0x2e7554: 0xdba400b0  lqc2        $vf4, 0xB0($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->f[0] = bb_f0; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2E7554u));
        // 0x2e7558: 0x44082800  mfc1        $t0, $f5
        { uint32_t bits; std::memcpy(&bits, &bb_f5, sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x2e755c: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x2e7560: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2e7564: 0xfba400b0  sqc2        $vf4, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), _mm_castps_si128(bb_vf4), ctx->f[0] = bb_f0; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7564u);
        // 0x2e7568: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 3), 0), ctx->f[0] = bb_f0; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7568u));
        // 0x2e756c: 0xfba400a0  sqc2        $vf4, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), _mm_castps_si128(bb_vf4), ctx->f[0] = bb_f0; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E756Cu);
        // 0x2e7570: 0xc6230178  lwc1        $f3, 0x178($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 376), ctx->f[0] = bb_f0; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7570u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2e7574: 0xc624017c  lwc1        $f4, 0x17C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 380), ctx->f[0] = bb_f0; ctx->f[3] = bb_f3; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7574u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x2e7578: 0xc6250180  lwc1        $f5, 0x180($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 384), ctx->f[0] = bb_f0; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7578u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x2e757c: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->f[0] = bb_f0; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E757Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2e7580: 0xc7a100a4  lwc1        $f1, 0xA4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 164), ctx->f[0] = bb_f0; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7580u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2e7584: 0xc7a200a8  lwc1        $f2, 0xA8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 168), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7584u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2e7588: 0xe666000c  swc1        $f6, 0xC($s3)
        { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 12), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7588u); }
        // 0x2e758c: 0xe7a00090  swc1        $f0, 0x90($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E758Cu); }
        // 0x2e7590: 0xe7a10094  swc1        $f1, 0x94($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7590u); }
        // 0x2e7594: 0xe7a20098  swc1        $f2, 0x98($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7594u); }
        // 0x2e7598: 0xe7a300a0  swc1        $f3, 0xA0($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E7598u); }
        // 0x2e759c: 0xe7a400a4  swc1        $f4, 0xA4($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 164), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E759Cu); }
        // 0x2e75a0: 0xe7a500a8  swc1        $f5, 0xA8($sp)
        { float f = bb_f5; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 168), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E75A0u); }
        // 0x2e75a4: 0x3c01bf4c  lui         $at, 0xBF4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48972 << 16)))));
        // 0x2e75a8: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x2e75ac: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2e75b0: 0xdba400a0  lqc2        $vf4, 0xA0($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E75B0u));
        // 0x2e75b4: 0x44080000  mfc1        $t0, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x2e75b8: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x2e75bc: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2e75c0: 0xfba400a0  sqc2        $vf4, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E75C0u);
        // 0x2e75c4: 0xc07df8a  jal         func_1F7E28
        SET_GPR_U32(ctx, 31, 0x2E75CCu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x2e75c8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0LengthSq_0x1f7e28, 0x1f7e28u, 0x2e75ccu)) {
        return;
    }
    ctx->pc = 0x2E75CCu;
label_2e75cc:
    {
        float bb_f1 = 0.0f;
        // 0x2e75cc: 0x0  nop
        // NOP
        // 0x2e75d0: 0x0  nop
        // NOP
        // 0x2e75d4: 0x46000044  c1          0x44
        bb_f1 = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
        // 0x2e75d8: 0x46010832  c.eq.s      $f1, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f1, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2e75dc: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x2e75e0: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2e75e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e75e0) {
            ctx->pc = 0x2E75F4u;
            goto label_2e75f4;
        }
    }
    // 0x2e75e8: 0xc0e8910  jal         func_3A2440
    SET_GPR_U32(ctx, 31, 0x2E75F0u);
    // 0x2e75ec: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &sqrtf_0x3a2440, 0x3a2440u, 0x2e75f0u)) {
        return;
    }
label_2e75f0:
    // 0x2e75f0: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x2e75f0u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_2e75f4:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2e75f4: 0x3c013d4c  lui         $at, 0x3D4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15692 << 16)))));
        // 0x2e75f8: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x2e75fc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2e7600: 0x0  nop
        // NOP
        // 0x2e7604: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2e7608: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2e760c: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x2e760cu;
    {
        const bool branch_taken_0x2e760c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2E7610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E760Cu;
        // 0x2e7610: 0xc7a10090  lwc1        $f1, 0x90($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 144), 0x2e7610u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e760c) {
            ctx->pc = 0x2E764Cu;
            goto label_2e764c;
        }
    }
    ctx->pc = 0x2E7614u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        // 0x2e7614: 0x8e2202dc  lw          $v0, 0x2DC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 732), ctx->pc = 0x2E7614u)))));
        // 0x2e7618: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2e761c: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x2e7620: 0xe6200178  swc1        $f0, 0x178($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 376), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2E7620u); }
        // 0x2e7624: 0xae2202dc  sw          $v0, 0x2DC($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 732), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2E7624u);
        // 0x2e7628: 0xe620012c  swc1        $f0, 0x12C($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 300), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2E7628u); }
        // 0x2e762c: 0xe6200128  swc1        $f0, 0x128($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 296), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2E762Cu); }
        // 0x2e7630: 0xe6200124  swc1        $f0, 0x124($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 292), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2E7630u); }
        // 0x2e7634: 0xe620013c  swc1        $f0, 0x13C($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 316), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2E7634u); }
        // 0x2e7638: 0xe6200138  swc1        $f0, 0x138($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 312), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2E7638u); }
        // 0x2e763c: 0xe6200134  swc1        $f0, 0x134($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 308), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2E763Cu); }
        // 0x2e7640: 0xe6200180  swc1        $f0, 0x180($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 384), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2E7640u); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
    // 0x2e7644: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2e7644u;
    {
        const bool branch_taken_0x2e7644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7644u;
        // 0x2e7648: 0xe620017c  swc1        $f0, 0x17C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 380), bits, 0x2e7648u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7644) {
            ctx->pc = 0x2E7678u;
            goto label_2e7678;
        }
    }
    ctx->pc = 0x2E764Cu;
label_2e764c:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        // 0x2e764c: 0xc7a20094  lwc1        $f2, 0x94($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), ctx->pc = 0x2E764Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2e7650: 0xc7a30098  lwc1        $f3, 0x98($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), ctx->f[2] = bb_f2; ctx->pc = 0x2E7650u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2e7654: 0xc7a400a0  lwc1        $f4, 0xA0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2E7654u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x2e7658: 0xc7a500a4  lwc1        $f5, 0xA4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 164), ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2E7658u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x2e765c: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 168), ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2E765Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2e7660: 0xe6210124  swc1        $f1, 0x124($s1)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 292), bits, ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2E7660u); }
        // 0x2e7664: 0xe6200180  swc1        $f0, 0x180($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 384), bits, ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2E7664u); }
        // 0x2e7668: 0xe6220128  swc1        $f2, 0x128($s1)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 296), bits, ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2E7668u); }
        // 0x2e766c: 0xe623012c  swc1        $f3, 0x12C($s1)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 300), bits, ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2E766Cu); }
        // 0x2e7670: 0xe6240178  swc1        $f4, 0x178($s1)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 376), bits, ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2E7670u); }
        // 0x2e7674: 0xe625017c  swc1        $f5, 0x17C($s1)
        { float f = bb_f5; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 380), bits, ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2E7674u); }
        ctx->f[0] = bb_f0;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
    }
label_2e7678:
    // 0x2e7678: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x2e7678u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 400), 0x2e7678u));
label_2e767c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2e767c: 0x7bb10180  lq          $s1, 0x180($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), ctx->pc = 0x2E767Cu));
        // 0x2e7680: 0x7bb20170  lq          $s2, 0x170($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), ctx->pc = 0x2E7680u));
        // 0x2e7684: 0x7bb30160  lq          $s3, 0x160($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), ctx->pc = 0x2E7684u));
        // 0x2e7688: 0x7bb40150  lq          $s4, 0x150($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), ctx->pc = 0x2E7688u));
        // 0x2e768c: 0x7bb50140  lq          $s5, 0x140($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), ctx->pc = 0x2E768Cu));
        // 0x2e7690: 0xdfbf0130  ld          $ra, 0x130($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), ctx->pc = 0x2E7690u));
    }
    // 0x2e7694: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2e7698: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2e769c: 0x0  nop
    // NOP
    ctx->pc = 0x2e76a0u;
}