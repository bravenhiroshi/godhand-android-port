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

// Function: func_002BC470
// Address: 0x2bc470 - 0x2bc6c8
void func_002BC470_0x2bc470(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002BC470_0x2bc470");
#endif

    if (__builtin_expect(ctx->pc != 0x2bc470u, 0)) {
        switch (ctx->pc) {
            case 0x2bc4e0u: goto label_2bc4e0;
            case 0x2bc500u: goto label_2bc500;
            case 0x2bc564u: goto label_2bc564;
            case 0x2bc628u: goto label_2bc628;
            case 0x2bc648u: goto label_2bc648;
            case 0x2bc68cu: goto label_2bc68c;
            default: break;
        }
    }

    ctx->pc = 0x2bc470u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        float bb_f22 = ctx->f[22];
        float bb_f23 = ctx->f[23];
        // 0x2bc470: 0x27bdff00  addiu       $sp, $sp, -0x100
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967040)))));
        // 0x2bc474: 0x7fb000d0  sq          $s0, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BC474u);
        // 0x2bc478: 0x7fb50080  sq          $s5, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BC478u);
        // 0x2bc47c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bc480: 0xe7b700f8  swc1        $f23, 0xF8($sp)
        { float f = bb_f23; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 248), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BC480u); }
        // 0x2bc484: 0xa0a82d  daddu       $s5, $a1, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bc488: 0xe7b600f0  swc1        $f22, 0xF0($sp)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BC488u); }
        // 0x2bc48c: 0x460075c6  mov.s       $f23, $f14
        bb_f23 = FPU_MOV_S(ctx->f[14]);
        // 0x2bc490: 0xe7b500e8  swc1        $f21, 0xE8($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 232), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->pc = 0x2BC490u); }
        // 0x2bc494: 0x46007d86  mov.s       $f22, $f15
        bb_f22 = FPU_MOV_S(ctx->f[15]);
        // 0x2bc498: 0xe7b400e0  swc1        $f20, 0xE0($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2BC498u); }
        // 0x2bc49c: 0x46006d46  mov.s       $f21, $f13
        bb_f21 = FPU_MOV_S(ctx->f[13]);
        // 0x2bc4a0: 0x7fb100c0  sq          $s1, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2BC4A0u);
        // 0x2bc4a4: 0x46006506  mov.s       $f20, $f12
        bb_f20 = FPU_MOV_S(ctx->f[12]);
        // 0x2bc4a8: 0x7fb200b0  sq          $s2, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2BC4A8u);
        // 0x2bc4ac: 0x7fb300a0  sq          $s3, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2BC4ACu);
        // 0x2bc4b0: 0x7fb40090  sq          $s4, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2BC4B0u);
        // 0x2bc4b4: 0xffbf0070  sd          $ra, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2BC4B4u);
        // 0x2bc4b8: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2BC4B8u);
        // 0x2bc4bc: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2BC4BCu);
        // 0x2bc4c0: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2BC4C0u);
        // 0x2bc4c4: 0xfba00030  sqc2        $vf0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2BC4C4u);
        // 0x2bc4c8: 0x27b10040  addiu       $s1, $sp, 0x40
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64));
        // 0x2bc4cc: 0x27b40010  addiu       $s4, $sp, 0x10
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x2bc4d0: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2BC4D0u);
        // 0x2bc4d4: 0x3a0202d  daddu       $a0, $sp, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2bc4d8: 0xc051f18  jal         func_147C60
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2BC4E0u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
        ctx->f[22] = bb_f22;
        ctx->f[23] = bb_f23;
    }
    // 0x2bc4dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardVec3At30_147C60_0x147c60, 0x147c60u, 0x2bc4e0u)) {
        return;
    }
    ctx->pc = 0x2BC4E0u;
label_2bc4e0:
    {
        uint64_t bb_r18 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x2bc4e0: 0x27b20060  addiu       $s2, $sp, 0x60
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96)))));
        // 0x2bc4e4: 0xe7b50014  swc1        $f21, 0x14($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x2BC4E4u); }
        // 0x2bc4e8: 0xda840000  lqc2        $vf4, 0x0($s4)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 20), 0), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x2BC4E8u));
        // 0x2bc4ec: 0xfa240020  sqc2        $vf4, 0x20($s1)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 17), 32), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC4ECu);
        // 0x2bc4f0: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bc4f4: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bc4f8: 0xc0c28ac  jal         func_30A2B0
        SET_GPR_U32(ctx, 31, 0x2BC500u);
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x2bc4fc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x2bc500u)) {
        return;
    }
    ctx->pc = 0x2BC500u;
label_2bc500:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x2bc500: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), ctx->pc = 0x2BC500u));
        // 0x2bc504: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC504u);
        // 0x2bc508: 0xc7a00050  lwc1        $f0, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC508u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bc50c: 0x27b30050  addiu       $s3, $sp, 0x50
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80));
        // 0x2bc510: 0xc7a10054  lwc1        $f1, 0x54($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC510u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bc514: 0xc7a20058  lwc1        $f2, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC514u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2bc518: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC518u); }
        // 0x2bc51c: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC51Cu); }
        // 0x2bc520: 0xe7a20018  swc1        $f2, 0x18($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC520u); }
        // 0x2bc524: 0xfba00060  sqc2        $vf0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(ctx->vu0_vf[0]), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC524u);
        // 0x2bc528: 0xda840000  lqc2        $vf4, 0x0($s4)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 20), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC528u));
        // 0x2bc52c: 0xdba50000  lqc2        $vf5, 0x0($sp)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC52Cu));
        // 0x2bc530: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2bc534: 0xfa240020  sqc2        $vf4, 0x20($s1)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 17), 32), _mm_castps_si128(bb_vf4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC534u);
        // 0x2bc538: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC538u));
        // 0x2bc53c: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC53Cu);
        // 0x2bc540: 0xc7a00050  lwc1        $f0, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC540u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bc544: 0xc7a10054  lwc1        $f1, 0x54($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC544u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bc548: 0xc7a20058  lwc1        $f2, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC548u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2bc54c: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC54Cu); }
        // 0x2bc550: 0xe7a10044  swc1        $f1, 0x44($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC550u); }
        // 0x2bc554: 0xe7a20048  swc1        $f2, 0x48($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC554u); }
        // 0x2bc558: 0xfba00060  sqc2        $vf0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(ctx->vu0_vf[0]), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC558u);
        // 0x2bc55c: 0xc04078a  jal         func_101E28
        SET_GPR_U32(ctx, 31, 0x2BC564u);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x2bc560: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x2bc564u)) {
        return;
    }
    ctx->pc = 0x2BC564u;
label_2bc564:
    {
        float bb_f0 = ctx->f[0];
        float bb_f3 = 0.0f;
        // 0x2bc564: 0x460000c6  mov.s       $f3, $f0
        bb_f3 = FPU_MOV_S(bb_f0);
        // 0x2bc568: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2bc56c: 0x0  nop
        // NOP
        // 0x2bc570: 0x46030034  c.lt.s      $f0, $f3
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f3)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2bc574: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[3] = bb_f3;
    }
    // 0x2bc578: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x2bc578u;
    {
        const bool branch_taken_0x2bc578 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2BC57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC578u;
        // 0x2bc57c: 0xc7a10040  lwc1        $f1, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 64), 0x2bc57cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc578) {
            ctx->pc = 0x2BC5BCu;
            goto label_2bc5bc;
        }
    }
    ctx->pc = 0x2BC580u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = ctx->f[1];
        float bb_f2 = 0.0f;
        // 0x2bc580: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2bc584: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x2bc588: 0x0  nop
        // NOP
        // 0x2bc58c: 0x0  nop
        // NOP
        // 0x2bc590: 0x46031083  div.s       $f2, $f2, $f3
        bb_f2 = ps2FpuDivide(ctx->fcr31, bb_f2, ctx->f[3]);
        // 0x2bc594: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x2bc598: 0xe7a10060  swc1        $f1, 0x60($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC598u); }
        // 0x2bc59c: 0xc6200004  lwc1        $f0, 0x4($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC59Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bc5a0: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x2bc5a4: 0xe7a00064  swc1        $f0, 0x64($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC5A4u); }
        // 0x2bc5a8: 0xc6210008  lwc1        $f1, 0x8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC5A8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bc5ac: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x2bc5b0: 0xe7a10068  swc1        $f1, 0x68($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC5B0u); }
        // 0x2bc5b4: 0xc620000c  lwc1        $f0, 0xC($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC5B4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bc5b8: 0xe7a0006c  swc1        $f0, 0x6C($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 108), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC5B8u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_2bc5bc:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        const float bb_f20 = ctx->f[20];
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x2bc5bc: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x2BC5BCu));
        // 0x2bc5c0: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC5C0u);
        // 0x2bc5c4: 0xc7a00050  lwc1        $f0, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC5C4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bc5c8: 0xc7a10054  lwc1        $f1, 0x54($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC5C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bc5cc: 0xc7a20058  lwc1        $f2, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC5CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2bc5d0: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC5D0u); }
        // 0x2bc5d4: 0xe7a10044  swc1        $f1, 0x44($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC5D4u); }
        // 0x2bc5d8: 0xe7a20048  swc1        $f2, 0x48($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC5D8u); }
        // 0x2bc5dc: 0xdba40040  lqc2        $vf4, 0x40($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC5DCu));
        // 0x2bc5e0: 0x4408a000  mfc1        $t0, $f20
        { uint32_t bits; std::memcpy(&bits, &bb_f20, sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x2bc5e4: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x2bc5e8: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2bc5ec: 0xfba40040  sqc2        $vf4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(bb_vf4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC5ECu);
        // 0x2bc5f0: 0xdba40000  lqc2        $vf4, 0x0($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC5F0u));
        // 0x2bc5f4: 0xda250000  lqc2        $vf5, 0x0($s1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC5F4u));
        // 0x2bc5f8: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VADD(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2bc5fc: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(bb_vf4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC5FCu);
        // 0x2bc600: 0xdba40010  lqc2        $vf4, 0x10($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC600u));
        // 0x2bc604: 0xda250000  lqc2        $vf5, 0x0($s1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC604u));
        // 0x2bc608: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2bc60c: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC60Cu);
        // 0x2bc610: 0x4614a000  add.s       $f0, $f20, $f20
        bb_f0 = FPU_ADD_S(bb_f20, bb_f20);
        // 0x2bc614: 0x27b10020  addiu       $s1, $sp, 0x20
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x2bc618: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bc61c: 0x2a0282d  daddu       $a1, $s5, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bc620: 0xc051f18  jal         func_147C60
        SET_GPR_U32(ctx, 31, 0x2BC628u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x2bc624: 0x4600ad41  sub.s       $f21, $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardVec3At30_147C60_0x147c60, 0x147c60u, 0x2bc628u)) {
        return;
    }
    ctx->pc = 0x2BC628u;
label_2bc628:
    {
        uint64_t bb_r16 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x2bc628: 0xe7b60034  swc1        $f22, 0x34($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, ctx->pc = 0x2BC628u); }
        // 0x2bc62c: 0x27b00030  addiu       $s0, $sp, 0x30
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x2bc630: 0xda040000  lqc2        $vf4, 0x0($s0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2BC630u));
        // 0x2bc634: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC634u);
        // 0x2bc638: 0x2a0282d  daddu       $a1, $s5, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bc63c: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bc640: 0xc0c28ac  jal         func_30A2B0
        SET_GPR_U32(ctx, 31, 0x2BC648u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x2bc644: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x2bc648u)) {
        return;
    }
    ctx->pc = 0x2BC648u;
label_2bc648:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x2bc648: 0xda640000  lqc2        $vf4, 0x0($s3)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 19), 0), ctx->pc = 0x2BC648u));
        // 0x2bc64c: 0xfba40040  sqc2        $vf4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC64Cu);
        // 0x2bc650: 0xc7a00040  lwc1        $f0, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC650u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bc654: 0x280282d  daddu       $a1, $s4, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bc658: 0xc7a10044  lwc1        $f1, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC658u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bc65c: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        // 0x2bc660: 0xc7a20048  lwc1        $f2, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC660u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        // 0x2bc664: 0x4600ab46  mov.s       $f13, $f21
        ctx->f[13] = FPU_MOV_S(ctx->f[21]);
        // 0x2bc668: 0x220302d  daddu       $a2, $s1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bc66c: 0x200382d  daddu       $a3, $s0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bc670: 0x4600bb86  mov.s       $f14, $f23
        ctx->f[14] = FPU_MOV_S(ctx->f[23]);
        // 0x2bc674: 0x4600b3c6  mov.s       $f15, $f22
        ctx->f[15] = FPU_MOV_S(ctx->f[22]);
        // 0x2bc678: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC678u); }
        // 0x2bc67c: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bc680: 0xe7a10034  swc1        $f1, 0x34($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC680u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x2bc684: 0xc0af03e  jal         func_2BC0F8
    SET_GPR_U32(ctx, 31, 0x2BC68Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC684u;
    // 0x2bc688: 0xe7a20038  swc1        $f2, 0x38($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 56), bits, 0x2bc688u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BC0F8_0x2bc0f8, 0x2bc0f8u, 0x2bc68cu)) {
        return;
    }
    ctx->pc = 0x2BC68Cu;
label_2bc68c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2bc68c: 0x7bb000d0  lq          $s0, 0xD0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x2BC68Cu));
        // 0x2bc690: 0x7bb100c0  lq          $s1, 0xC0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x2BC690u));
        // 0x2bc694: 0x7bb200b0  lq          $s2, 0xB0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x2BC694u));
        // 0x2bc698: 0x7bb300a0  lq          $s3, 0xA0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x2BC698u));
        // 0x2bc69c: 0x7bb40090  lq          $s4, 0x90($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x2BC69Cu));
        // 0x2bc6a0: 0x7bb50080  lq          $s5, 0x80($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x2BC6A0u));
        // 0x2bc6a4: 0xdfbf0070  ld          $ra, 0x70($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x2BC6A4u));
        // 0x2bc6a8: 0xc7b700f8  lwc1        $f23, 0xF8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 248), ctx->pc = 0x2BC6A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x2bc6ac: 0xc7b600f0  lwc1        $f22, 0xF0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x2BC6ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x2bc6b0: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 232), ctx->pc = 0x2BC6B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x2bc6b4: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x2BC6B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2bc6b8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2bc6bc: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BC6B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BC6C0u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2bc6c0: 0x27bd00e0  addiu       $sp, $sp, 0xE0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 224)))));
        // 0x2bc6c4: 0x0  nop
        // NOP
        ctx->pc = 0x2bc6c8u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}