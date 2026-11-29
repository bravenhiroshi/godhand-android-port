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

// Function: func_002BC6C8
// Address: 0x2bc6c8 - 0x2bc950
void func_002BC6C8_0x2bc6c8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002BC6C8_0x2bc6c8");
#endif

    if (__builtin_expect(ctx->pc != 0x2bc6c8u, 0)) {
        switch (ctx->pc) {
            case 0x2bc730u: goto label_2bc730;
            case 0x2bc750u: goto label_2bc750;
            case 0x2bc7b4u: goto label_2bc7b4;
            case 0x2bc880u: goto label_2bc880;
            case 0x2bc8a8u: goto label_2bc8a8;
            case 0x2bc8c0u: goto label_2bc8c0;
            case 0x2bc910u: goto label_2bc910;
            default: break;
        }
    }

    ctx->pc = 0x2bc6c8u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        // 0x2bc6c8: 0x27bdfe80  addiu       $sp, $sp, -0x180
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966912)))));
        // 0x2bc6cc: 0x7fb20140  sq          $s2, 0x140($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BC6CCu);
        // 0x2bc6d0: 0x7fb50110  sq          $s5, 0x110($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BC6D0u);
        // 0x2bc6d4: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bc6d8: 0x7fb700f0  sq          $s7, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BC6D8u);
        // 0x2bc6dc: 0xa0a82d  daddu       $s5, $a1, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bc6e0: 0xe7b50178  swc1        $f21, 0x178($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 376), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BC6E0u); }
        // 0x2bc6e4: 0xc0b82d  daddu       $s7, $a2, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bc6e8: 0xe7b40170  swc1        $f20, 0x170($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BC6E8u); }
        // 0x2bc6ec: 0x46006d46  mov.s       $f21, $f13
        bb_f21 = FPU_MOV_S(ctx->f[13]);
        // 0x2bc6f0: 0x7fb00160  sq          $s0, 0x160($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->pc = 0x2BC6F0u);
        // 0x2bc6f4: 0x46006506  mov.s       $f20, $f12
        bb_f20 = FPU_MOV_S(ctx->f[12]);
        // 0x2bc6f8: 0x7fb10150  sq          $s1, 0x150($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x2BC6F8u);
        // 0x2bc6fc: 0x7fb30130  sq          $s3, 0x130($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x2BC6FCu);
        // 0x2bc700: 0x7fb40120  sq          $s4, 0x120($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x2BC700u);
        // 0x2bc704: 0x7fb60100  sq          $s6, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x2BC704u);
        // 0x2bc708: 0x7fbe00e0  sq          $fp, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x2BC708u);
        // 0x2bc70c: 0xffbf00d0  sd          $ra, 0xD0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x2BC70Cu);
        // 0x2bc710: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x2BC710u);
        // 0x2bc714: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x2BC714u);
        // 0x2bc718: 0x27b00020  addiu       $s0, $sp, 0x20
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x2bc71c: 0x27b10010  addiu       $s1, $sp, 0x10
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x2bc720: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x2BC720u);
        // 0x2bc724: 0x3a0202d  daddu       $a0, $sp, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2bc728: 0xc051f18  jal         func_147C60
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2BC730u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
    }
    // 0x2bc72c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardVec3At30_147C60_0x147c60, 0x147c60u, 0x2bc730u)) {
        return;
    }
    ctx->pc = 0x2BC730u;
label_2bc730:
    {
        uint64_t bb_r19 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x2bc730: 0x27b30040  addiu       $s3, $sp, 0x40
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x2bc734: 0xe7b50014  swc1        $f21, 0x14($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x2BC734u); }
        // 0x2bc738: 0xda240000  lqc2        $vf4, 0x0($s1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 17), 0), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x2BC738u));
        // 0x2bc73c: 0xfa040020  sqc2        $vf4, 0x20($s0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC73Cu);
        // 0x2bc740: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bc744: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bc748: 0xc0c28ac  jal         func_30A2B0
        SET_GPR_U32(ctx, 31, 0x2BC750u);
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x2bc74c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x2bc750u)) {
        return;
    }
    ctx->pc = 0x2BC750u;
label_2bc750:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x2bc750: 0xda640000  lqc2        $vf4, 0x0($s3)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), ctx->pc = 0x2BC750u));
        // 0x2bc754: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC754u);
        // 0x2bc758: 0xc7a00030  lwc1        $f0, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC758u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bc75c: 0xc7a10034  lwc1        $f1, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC75Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bc760: 0xc7a20038  lwc1        $f2, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC760u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2bc764: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC764u); }
        // 0x2bc768: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC768u); }
        // 0x2bc76c: 0xe7a20018  swc1        $f2, 0x18($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC76Cu); }
        // 0x2bc770: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(ctx->vu0_vf[0]), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC770u);
        // 0x2bc774: 0xda240000  lqc2        $vf4, 0x0($s1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC774u));
        // 0x2bc778: 0xdba50000  lqc2        $vf5, 0x0($sp)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC778u));
        // 0x2bc77c: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2bc780: 0xfa040020  sqc2        $vf4, 0x20($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), _mm_castps_si128(bb_vf4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC780u);
        // 0x2bc784: 0xda640000  lqc2        $vf4, 0x0($s3)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC784u));
        // 0x2bc788: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC788u);
        // 0x2bc78c: 0xc7a00030  lwc1        $f0, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC78Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bc790: 0xc7a10034  lwc1        $f1, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC790u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bc794: 0xc7a20038  lwc1        $f2, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC794u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2bc798: 0xe7a00020  swc1        $f0, 0x20($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC798u); }
        // 0x2bc79c: 0xe7a10024  swc1        $f1, 0x24($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC79Cu); }
        // 0x2bc7a0: 0xe7a20028  swc1        $f2, 0x28($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC7A0u); }
        // 0x2bc7a4: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(ctx->vu0_vf[0]), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC7A4u);
        // 0x2bc7a8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bc7ac: 0xc04078a  jal         func_101E28
        SET_GPR_U32(ctx, 31, 0x2BC7B4u);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x2bc7b0: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x2bc7b4u)) {
        return;
    }
    ctx->pc = 0x2BC7B4u;
label_2bc7b4:
    {
        float bb_f0 = ctx->f[0];
        float bb_f2 = 0.0f;
        // 0x2bc7b4: 0x46000086  mov.s       $f2, $f0
        bb_f2 = FPU_MOV_S(bb_f0);
        // 0x2bc7b8: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2bc7bc: 0x0  nop
        // NOP
        // 0x2bc7c0: 0x46020034  c.lt.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2bc7c4: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[2] = bb_f2;
    }
    // 0x2bc7c8: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x2bc7c8 = (!(ctx->fcr31 & 0x800000));
        // 0x2bc7cc: 0x220f02d  daddu       $fp, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2bc7c8) {
            ctx->pc = 0x2BC810u;
            goto label_2bc810;
        }
    }
    ctx->pc = 0x2BC7D0u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = ctx->f[2];
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        // 0x2bc7d0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2bc7d4: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2bc7d8: 0xc6830004  lwc1        $f3, 0x4($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x2BC7D8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2bc7dc: 0x0  nop
        // NOP
        // 0x2bc7e0: 0x0  nop
        // NOP
        // 0x2bc7e4: 0x46020843  div.s       $f1, $f1, $f2
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f2);
        // 0x2bc7e8: 0xc7a40020  lwc1        $f4, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x2BC7E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x2bc7ec: 0xc6820008  lwc1        $f2, 0x8($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 8), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2BC7ECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2bc7f0: 0xc680000c  lwc1        $f0, 0xC($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 12), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2BC7F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bc7f4: 0xe7a0004c  swc1        $f0, 0x4C($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 76), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2BC7F4u); }
        // 0x2bc7f8: 0x46011082  mul.s       $f2, $f2, $f1
        bb_f2 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x2bc7fc: 0x46012102  mul.s       $f4, $f4, $f1
        bb_f4 = FPU_MUL_S(bb_f4, bb_f1);
        // 0x2bc800: 0x460118c2  mul.s       $f3, $f3, $f1
        bb_f3 = FPU_MUL_S(bb_f3, bb_f1);
        // 0x2bc804: 0xe7a20048  swc1        $f2, 0x48($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2BC804u); }
        // 0x2bc808: 0xe7a40040  swc1        $f4, 0x40($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2BC808u); }
        // 0x2bc80c: 0xe7a30044  swc1        $f3, 0x44($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2BC80Cu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
label_2bc810:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        const float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x2bc810: 0xda640000  lqc2        $vf4, 0x0($s3)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 19), 0), ctx->pc = 0x2BC810u));
        // 0x2bc814: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC814u);
        // 0x2bc818: 0xc7a00030  lwc1        $f0, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC818u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bc81c: 0xc7a10034  lwc1        $f1, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC81Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bc820: 0xc7a20038  lwc1        $f2, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC820u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2bc824: 0xe7a00020  swc1        $f0, 0x20($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC824u); }
        // 0x2bc828: 0xe7a10024  swc1        $f1, 0x24($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC828u); }
        // 0x2bc82c: 0xe7a20028  swc1        $f2, 0x28($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC82Cu); }
        // 0x2bc830: 0xdba40020  lqc2        $vf4, 0x20($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC830u));
        // 0x2bc834: 0x4408a000  mfc1        $t0, $f20
        { uint32_t bits; std::memcpy(&bits, &bb_f20, sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x2bc838: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x2bc83c: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2bc840: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC840u);
        // 0x2bc844: 0xdba40000  lqc2        $vf4, 0x0($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC844u));
        // 0x2bc848: 0xda850000  lqc2        $vf5, 0x0($s4)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC848u));
        // 0x2bc84c: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VADD(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2bc850: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(bb_vf4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC850u);
        // 0x2bc854: 0xdba40010  lqc2        $vf4, 0x10($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC854u));
        // 0x2bc858: 0xda850000  lqc2        $vf5, 0x0($s4)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC858u));
        // 0x2bc85c: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2bc860: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC860u);
        // 0x2bc864: 0x4614a000  add.s       $f0, $f20, $f20
        bb_f0 = FPU_ADD_S(bb_f20, bb_f20);
        // 0x2bc868: 0x27a20050  addiu       $v0, $sp, 0x50
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80)))));
        // 0x2bc86c: 0x27a40030  addiu       $a0, $sp, 0x30
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x2bc870: 0x2405ffff  addiu       $a1, $zero, -0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x2bc874: 0x40b02d  daddu       $s6, $v0, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bc878: 0x24030007  addiu       $v1, $zero, 0x7
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x2bc87c: 0x4600ad41  sub.s       $f21, $f21, $f0
        bb_f21 = FPU_SUB_S(bb_f21, bb_f0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[21] = bb_f21;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
label_2bc880:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2bc880: 0xf8400000  sqc2        $vf0, 0x0($v0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2BC880u);
        // 0x2bc884: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x2bc888: 0x0  nop
        // NOP
        // 0x2bc88c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2bc890: 0x1465fffb  bne         $v1, $a1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2bc890 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        // 0x2bc894: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        if (branch_taken_0x2bc890) {
            ctx->pc = 0x2BC880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc880;
        }
    }
    // 0x2bc898: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc89c: 0x2e0902d  daddu       $s2, $s7, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc8a0: 0x982d  daddu       $s3, $zero, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc8a4: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x2bc8a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_2bc8a8:
    {
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x2bc8a8: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x2BC8A8u));
        // 0x2bc8ac: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC8ACu);
        // 0x2bc8b0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bc8b4: 0x2a0282d  daddu       $a1, $s5, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bc8b8: 0xc0c28ac  jal         func_30A2B0
        SET_GPR_U32(ctx, 31, 0x2BC8C0u);
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x2bc8bc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x2bc8c0u)) {
        return;
    }
    ctx->pc = 0x2BC8C0u;
label_2bc8c0:
    {
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x2bc8c0: 0xda240000  lqc2        $vf4, 0x0($s1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x2BC8C0u));
        // 0x2bc8c4: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC8C4u);
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x2bc8c8: 0x12140006  beq         $s0, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x2bc8c8u;
    {
        const bool branch_taken_0x2bc8c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x2BC8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC8C8u;
        // 0x2bc8cc: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2bc8ccu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc8c8) {
            ctx->pc = 0x2BC8E4u;
            goto label_2bc8e4;
        }
    }
    ctx->pc = 0x2BC8D0u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x2bc8d0: 0xe6000000  swc1        $f0, 0x0($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), bits, ctx->pc = 0x2BC8D0u); }
        // 0x2bc8d4: 0xc7a10024  lwc1        $f1, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->pc = 0x2BC8D4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bc8d8: 0xe6010004  swc1        $f1, 0x4($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2BC8D8u); }
        // 0x2bc8dc: 0xc7a00028  lwc1        $f0, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->f[1] = bb_f1; ctx->pc = 0x2BC8DCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bc8e0: 0xe6000008  swc1        $f0, 0x8($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2BC8E0u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2bc8e4:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2bc8e4: 0x26730001  addiu       $s3, $s3, 0x1
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 1)))));
        // 0x2bc8e8: 0x26100010  addiu       $s0, $s0, 0x10
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 16)))));
        // 0x2bc8ec: 0x2e620008  sltiu       $v0, $s3, 0x8
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r19 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x2bc8f0: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    {
        const bool branch_taken_0x2bc8f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2bc8f4: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        if (branch_taken_0x2bc8f0) {
            ctx->pc = 0x2BC8A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc8a8;
        }
    }
    // 0x2bc8f8: 0x3c0282d  daddu       $a1, $fp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc8fc: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2bc900: 0x4600ab46  mov.s       $f13, $f21
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x2bc904: 0x2c0302d  daddu       $a2, $s6, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc908: 0xc0af254  jal         func_2BC950
    SET_GPR_U32(ctx, 31, 0x2BC910u);
    // 0x2bc90c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BC950_0x2bc950, 0x2bc950u, 0x2bc910u)) {
        return;
    }
    ctx->pc = 0x2BC910u;
label_2bc910:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2bc910: 0x7bb00160  lq          $s0, 0x160($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), ctx->pc = 0x2BC910u));
        // 0x2bc914: 0x7bb10150  lq          $s1, 0x150($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), ctx->pc = 0x2BC914u));
        // 0x2bc918: 0x7bb20140  lq          $s2, 0x140($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), ctx->pc = 0x2BC918u));
        // 0x2bc91c: 0x7bb30130  lq          $s3, 0x130($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), ctx->pc = 0x2BC91Cu));
        // 0x2bc920: 0x7bb40120  lq          $s4, 0x120($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), ctx->pc = 0x2BC920u));
        // 0x2bc924: 0x7bb50110  lq          $s5, 0x110($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), ctx->pc = 0x2BC924u));
        // 0x2bc928: 0x7bb60100  lq          $s6, 0x100($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x2BC928u));
        // 0x2bc92c: 0x7bb700f0  lq          $s7, 0xF0($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x2BC92Cu));
        // 0x2bc930: 0x7bbe00e0  lq          $fp, 0xE0($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x2BC930u));
        // 0x2bc934: 0xdfbf00d0  ld          $ra, 0xD0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x2BC934u));
        // 0x2bc938: 0xc7b50178  lwc1        $f21, 0x178($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 376), ctx->pc = 0x2BC938u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x2bc93c: 0xc7b40170  lwc1        $f20, 0x170($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), ctx->pc = 0x2BC93Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2bc940: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2bc944: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BC940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BC948u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2bc948: 0x27bd00e0  addiu       $sp, $sp, 0xE0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 224)))));
        // 0x2bc94c: 0x0  nop
        // NOP
        ctx->pc = 0x2bc950u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}