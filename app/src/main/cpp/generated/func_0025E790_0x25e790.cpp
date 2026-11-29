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

// Function: func_0025E790
// Address: 0x25e790 - 0x25ed00
void func_0025E790_0x25e790(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025E790_0x25e790");
#endif

    if (__builtin_expect(ctx->pc != 0x25e790u, 0)) {
        switch (ctx->pc) {
            case 0x25e848u: goto label_25e848;
            case 0x25e870u: goto label_25e870;
            case 0x25e8a8u: goto label_25e8a8;
            case 0x25e8dcu: goto label_25e8dc;
            case 0x25e910u: goto label_25e910;
            case 0x25e944u: goto label_25e944;
            case 0x25e974u: goto label_25e974;
            case 0x25e984u: goto label_25e984;
            case 0x25e9ecu: goto label_25e9ec;
            case 0x25ea1cu: goto label_25ea1c;
            case 0x25ea4cu: goto label_25ea4c;
            case 0x25ea5cu: goto label_25ea5c;
            case 0x25ea90u: goto label_25ea90;
            case 0x25eac4u: goto label_25eac4;
            case 0x25eaf8u: goto label_25eaf8;
            case 0x25eb48u: goto label_25eb48;
            case 0x25eb68u: goto label_25eb68;
            case 0x25eb78u: goto label_25eb78;
            case 0x25eb84u: goto label_25eb84;
            case 0x25ebb0u: goto label_25ebb0;
            case 0x25ec10u: goto label_25ec10;
            case 0x25ec18u: goto label_25ec18;
            case 0x25ec44u: goto label_25ec44;
            case 0x25ec70u: goto label_25ec70;
            case 0x25ecc8u: goto label_25ecc8;
            case 0x25ecd4u: goto label_25ecd4;
            default: break;
        }
    }

    ctx->pc = 0x25e790u;

    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x25e790: 0x27bdfef0  addiu       $sp, $sp, -0x110
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967024)))));
        // 0x25e794: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x25e798: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x25e79c: 0x7fb300c0  sq          $s3, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E79Cu);
        // 0x25e7a0: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x25e7a4: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E7A4u); }
        // 0x25e7a8: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E7A8u); }
        // 0x25e7ac: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E7ACu); }
        // 0x25e7b0: 0xe7a0000c  swc1        $f0, 0xC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E7B0u); }
        // 0x25e7b4: 0x7fb000f0  sq          $s0, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E7B4u);
        // 0x25e7b8: 0x7fb100e0  sq          $s1, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E7B8u);
        // 0x25e7bc: 0x7fb200d0  sq          $s2, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E7BCu);
        // 0x25e7c0: 0x7fb400b0  sq          $s4, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E7C0u);
        // 0x25e7c4: 0x7fb500a0  sq          $s5, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E7C4u);
        // 0x25e7c8: 0x7fb60090  sq          $s6, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E7C8u);
        // 0x25e7cc: 0xffbf0080  sd          $ra, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E7CCu);
        // 0x25e7d0: 0xe7b40100  swc1        $f20, 0x100($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E7D0u); }
        // 0x25e7d4: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E7D4u);
        // 0x25e7d8: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E7D8u);
        // 0x25e7dc: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E7DCu); }
        // 0x25e7e0: 0x27a20030  addiu       $v0, $sp, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x25e7e4: 0xe440000c  swc1        $f0, 0xC($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E7E4u); }
        // 0x25e7e8: 0x2404ffff  addiu       $a0, $zero, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x25e7ec: 0xe4400004  swc1        $f0, 0x4($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E7ECu); }
        // 0x25e7f0: 0x240300ff  addiu       $v1, $zero, 0xFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 255)))));
        // 0x25e7f4: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E7F4u); }
        // 0x25e7f8: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E7F8u); }
        // 0x25e7fc: 0xa3a4004c  sb          $a0, 0x4C($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 76), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E7FCu);
        // 0x25e800: 0xa3a3004f  sb          $v1, 0x4F($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 79), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E800u);
        // 0x25e804: 0xafa00044  sw          $zero, 0x44($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E804u);
        // 0x25e808: 0xafa00048  sw          $zero, 0x48($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E808u);
        // 0x25e80c: 0xa3a0004d  sb          $zero, 0x4D($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 77), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E80Cu);
        // 0x25e810: 0xa3a0004e  sb          $zero, 0x4E($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 78), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E810u);
        // 0x25e814: 0xafa00050  sw          $zero, 0x50($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E814u);
        // 0x25e818: 0xfba00060  sqc2        $vf0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E818u);
        // 0x25e81c: 0xc6600114  lwc1        $f0, 0x114($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 276), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E81Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x25e820: 0xa7a00070  sh          $zero, 0x70($sp)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E820u);
        // 0x25e824: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E824u); }
        // 0x25e828: 0xa7a00072  sh          $zero, 0x72($sp)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 114), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E828u);
        // 0x25e82c: 0xa3a00074  sb          $zero, 0x74($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E82Cu);
        // 0x25e830: 0xafa00078  sw          $zero, 0x78($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E830u);
        // 0x25e834: 0x8e630214  lw          $v1, 0x214($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 532), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E834u)))));
        // 0x25e838: 0x846400b0  lh          $a0, 0xB0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 176), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E838u)))));
        // 0x25e83c: 0x8c6200b4  lw          $v0, 0xB4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 180), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x25E83Cu)))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
    }
    // 0x25e840: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25E848u);
        // 0x25e844: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x25E840u, 0x25E848u, "JALR")) {
            return;
        }
    }
label_25e848:
    // 0x25e848: 0x926302f6  lbu         $v1, 0x2F6($s3)
    ctx->pc = 0x25e848u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 758), 0x25e848u));
    // 0x25e84c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x25e84c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x25e850: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x25e84c) {
            ctx->pc = 0x25E868u;
            goto label_25e868;
        }
    }
    // 0x25e854: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25e858: 0x106200fd  beq         $v1, $v0, . + 4 + (0xFD << 2)
    ctx->pc = 0x25e858u;
    {
        const bool branch_taken_0x25e858 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x25E85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E858u;
        // 0x25e85c: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 240), 0x25e85cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e858) {
            ctx->pc = 0x25EC50u;
            goto label_25ec50;
        }
    }
    // 0x25e860: 0x1000011e  b           . + 4 + (0x11E << 2)
    ctx->pc = 0x25e860u;
    {
        const bool branch_taken_0x25e860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E860u;
        // 0x25e864: 0x7bb100e0  lq          $s1, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 224), 0x25e864u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e860) {
            ctx->pc = 0x25ECDCu;
            goto label_25ecdc;
        }
    }
label_25e868:
    // 0x25e868: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x25E870u);
    // 0x25e86c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x25e870u)) {
        return;
    }
    ctx->pc = 0x25E870u;
label_25e870:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        // 0x25e870: 0x3054ffff  andi        $s4, $v0, 0xFFFF
        SET_GPR_U64(ctx, 20, bb_r2 & (uint64_t)(uint16_t)65535);
        // 0x25e874: 0x8e620564  lw          $v0, 0x564($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 1380), ctx->pc = 0x25E874u)))));
        // 0x25e878: 0x2444fdfb  addiu       $a0, $v0, -0x205
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966779)))));
        // 0x25e87c: 0x2c830075  sltiu       $v1, $a0, 0x75
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)117) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x25e880: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x25e880 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x25e884: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x25e880) {
            ctx->pc = 0x25E8A0u;
            goto label_25e8a0;
        }
    }
    ctx->pc = 0x25E888u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x25e888: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x25e88c: 0x24423ac0  addiu       $v0, $v0, 0x3AC0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 15040)))));
        // 0x25e890: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x25e894: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25E894u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x25e898: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25E8A0u: goto label_25e8a0;
            case 0x25E8D4u: goto label_25e8d4;
            case 0x25E908u: goto label_25e908;
            case 0x25E97Cu: goto label_25e97c;
            case 0x25E9B0u: goto label_25e9b0;
            case 0x25EA24u: goto label_25ea24;
            case 0x25EA54u: goto label_25ea54;
            case 0x25EA88u: goto label_25ea88;
            case 0x25EABCu: goto label_25eabc;
            case 0x25EAF0u: goto label_25eaf0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E898u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_25e8a0:
    // 0x25e8a0: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x25E8A8u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x25e8a8u)) {
        return;
    }
label_25e8a8:
    // 0x25e8a8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x25e8a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x25e8ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x25e8ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25e8b0: 0x3c160060  lui         $s6, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x25e8ac) {
            ctx->pc = 0x25E8C4u;
            goto label_25e8c4;
        }
    }
    ctx->pc = 0x25E8B4u;
    {
        uint64_t bb_r2 = 0;
        // 0x25e8b4: 0x8e620304  lw          $v0, 0x304($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 772), ctx->pc = 0x25E8B4u)))));
        // 0x25e8b8: 0x8c430340  lw          $v1, 0x340($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 832), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25E8B8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25e8bc: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x25e8bcu;
    {
        const bool branch_taken_0x25e8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E8BCu;
        // 0x25e8c0: 0x8c440344  lw          $a0, 0x344($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 836), 0x25e8c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e8bc) {
            ctx->pc = 0x25EB20u;
            goto label_25eb20;
        }
    }
    ctx->pc = 0x25E8C4u;
label_25e8c4:
    {
        uint64_t bb_r2 = 0;
        // 0x25e8c4: 0x8e620304  lw          $v0, 0x304($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 772), ctx->pc = 0x25E8C4u)))));
        // 0x25e8c8: 0x8c430338  lw          $v1, 0x338($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 824), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25E8C8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25e8cc: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x25e8ccu;
    {
        const bool branch_taken_0x25e8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E8CCu;
        // 0x25e8d0: 0x8c44033c  lw          $a0, 0x33C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 828), 0x25e8d0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e8cc) {
            ctx->pc = 0x25EB20u;
            goto label_25eb20;
        }
    }
label_25e8d4:
    // 0x25e8d4: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x25E8DCu);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x25e8dcu)) {
        return;
    }
label_25e8dc:
    // 0x25e8dc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x25e8dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x25e8e0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x25e8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25e8e4: 0x3c160060  lui         $s6, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x25e8e0) {
            ctx->pc = 0x25E8F8u;
            goto label_25e8f8;
        }
    }
    ctx->pc = 0x25E8E8u;
    {
        uint64_t bb_r2 = 0;
        // 0x25e8e8: 0x8e620304  lw          $v0, 0x304($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 772), ctx->pc = 0x25E8E8u)))));
        // 0x25e8ec: 0x8c430acc  lw          $v1, 0xACC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2764), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25E8ECu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25e8f0: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x25e8f0u;
    {
        const bool branch_taken_0x25e8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E8F0u;
        // 0x25e8f4: 0x8c440ad0  lw          $a0, 0xAD0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2768), 0x25e8f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e8f0) {
            ctx->pc = 0x25EB20u;
            goto label_25eb20;
        }
    }
    ctx->pc = 0x25E8F8u;
label_25e8f8:
    {
        uint64_t bb_r2 = 0;
        // 0x25e8f8: 0x8e620304  lw          $v0, 0x304($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 772), ctx->pc = 0x25E8F8u)))));
        // 0x25e8fc: 0x8c430ad4  lw          $v1, 0xAD4($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2772), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25E8FCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25e900: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x25e900u;
    {
        const bool branch_taken_0x25e900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E900u;
        // 0x25e904: 0x8c440ad8  lw          $a0, 0xAD8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2776), 0x25e904u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e900) {
            ctx->pc = 0x25EB20u;
            goto label_25eb20;
        }
    }
label_25e908:
    // 0x25e908: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x25E910u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x25e910u)) {
        return;
    }
label_25e910:
    // 0x25e910: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x25e914: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25e914u;
    {
        const bool branch_taken_0x25e914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E914u;
        // 0x25e918: 0x8e620304  lw          $v0, 0x304($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 772), 0x25e918u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e914) {
            ctx->pc = 0x25E928u;
            goto label_25e928;
        }
    }
    // 0x25e91c: 0x8c430acc  lw          $v1, 0xACC($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2764), 0x25e91cu));
    // 0x25e920: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x25e920u;
    {
        const bool branch_taken_0x25e920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E920u;
        // 0x25e924: 0x8c440ad0  lw          $a0, 0xAD0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2768), 0x25e924u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e920) {
            ctx->pc = 0x25E930u;
            goto label_25e930;
        }
    }
    ctx->pc = 0x25E928u;
label_25e928:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x25e928: 0x8c430ad4  lw          $v1, 0xAD4($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2772), ctx->pc = 0x25E928u));
        // 0x25e92c: 0x8c440ad8  lw          $a0, 0xAD8($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2776), ctx->pc = 0x25E92Cu));
    }
label_25e930:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x25e930: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2)));
        // 0x25e934: 0x828821  addu        $s1, $a0, $v0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2)));
        // 0x25e938: 0x260202d  daddu       $a0, $s3, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x25e93c: 0xc05657c  jal         func_1595F0
        SET_GPR_U32(ctx, 31, 0x25E944u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x25e940: 0x3c100060  lui         $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)96 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &GetSeqSEBase_0x1595f0, 0x1595f0u, 0x25e944u)) {
        return;
    }
    ctx->pc = 0x25E944u;
label_25e944:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x25e944: 0x200b02d  daddu       $s6, $s0, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x25e948: 0x24420023  addiu       $v0, $v0, 0x23
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 35)))));
        // 0x25e94c: 0x2604ee00  addiu       $a0, $s0, -0x1200
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294962688));
        // 0x25e950: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x25e954: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x25e958: 0x23403  sra         $a2, $v0, 16
        SET_GPR_S32(ctx, 6, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16));
        // 0x25e95c: 0x260382d  daddu       $a3, $s3, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25e960: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25e964: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25e968: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25e96c: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x25E974u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25e970: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x25e974u)) {
        return;
    }
    ctx->pc = 0x25E974u;
label_25e974:
    // 0x25e974: 0x1000006c  b           . + 4 + (0x6C << 2)
    {
        const bool branch_taken_0x25e974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e974) {
            ctx->pc = 0x25EB28u;
            goto label_25eb28;
        }
    }
label_25e97c:
    // 0x25e97c: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x25E984u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x25e984u)) {
        return;
    }
label_25e984:
    // 0x25e984: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x25e984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x25e988: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x25e988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25e98c: 0x3c160060  lui         $s6, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x25e988) {
            ctx->pc = 0x25E9A0u;
            goto label_25e9a0;
        }
    }
    ctx->pc = 0x25E990u;
    {
        uint64_t bb_r2 = 0;
        // 0x25e990: 0x8e620304  lw          $v0, 0x304($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 772), ctx->pc = 0x25E990u)))));
        // 0x25e994: 0x8c4331a4  lw          $v1, 0x31A4($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12708), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25E994u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25e998: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x25e998u;
    {
        const bool branch_taken_0x25e998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E998u;
        // 0x25e99c: 0x8c4431a8  lw          $a0, 0x31A8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12712), 0x25e99cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e998) {
            ctx->pc = 0x25EB20u;
            goto label_25eb20;
        }
    }
    ctx->pc = 0x25E9A0u;
label_25e9a0:
    {
        uint64_t bb_r2 = 0;
        // 0x25e9a0: 0x8e620304  lw          $v0, 0x304($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 772), ctx->pc = 0x25E9A0u)))));
        // 0x25e9a4: 0x8c4331a4  lw          $v1, 0x31A4($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12708), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25E9A4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25e9a8: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x25e9a8u;
    {
        const bool branch_taken_0x25e9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E9A8u;
        // 0x25e9ac: 0x8c4431a8  lw          $a0, 0x31A8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12712), 0x25e9acu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e9a8) {
            ctx->pc = 0x25EB20u;
            goto label_25eb20;
        }
    }
    ctx->pc = 0x25E9B0u;
label_25e9b0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x25e9b0: 0x8e6216d4  lw          $v0, 0x16D4($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 5844), ctx->pc = 0x25E9B0u)))));
        // 0x25e9b4: 0x3c031000  lui         $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x25e9b8: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x25e9bc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x25e9bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25e9c0: 0x3c160060  lui         $s6, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x25e9bc) {
            ctx->pc = 0x25E9F4u;
            goto label_25e9f4;
        }
    }
    ctx->pc = 0x25E9C4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x25e9c4: 0x8e620304  lw          $v0, 0x304($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 772), ctx->pc = 0x25E9C4u)))));
        // 0x25e9c8: 0x8e680740  lw          $t0, 0x740($s3)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1856), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25E9C8u));
        // 0x25e9cc: 0x8c4333a8  lw          $v1, 0x33A8($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 13224), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25E9CCu)))));
        // 0x25e9d0: 0x8c4433ac  lw          $a0, 0x33AC($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 13228), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25E9D0u));
        // 0x25e9d4: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x25e9d8: 0x11000053  beqz        $t0, . + 4 + (0x53 << 2)
    {
        const bool branch_taken_0x25e9d8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        // 0x25e9dc: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x25e9d8) {
            ctx->pc = 0x25EB28u;
            goto label_25eb28;
        }
    }
    // 0x25e9e0: 0x100202d  daddu       $a0, $t0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e9e4: 0xc09f734  jal         func_27DCD0
    SET_GPR_U32(ctx, 31, 0x25E9ECu);
    // 0x25e9e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Bytes_2F4_2F7_2F5_2F6_27DCD0_0x27dcd0, 0x27dcd0u, 0x25e9ecu)) {
        return;
    }
    ctx->pc = 0x25E9ECu;
label_25e9ec:
    // 0x25e9ec: 0x1000004e  b           . + 4 + (0x4E << 2)
    {
        const bool branch_taken_0x25e9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e9ec) {
            ctx->pc = 0x25EB28u;
            goto label_25eb28;
        }
    }
    ctx->pc = 0x25E9F4u;
label_25e9f4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x25e9f4: 0x8e620304  lw          $v0, 0x304($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 772), ctx->pc = 0x25E9F4u)))));
        // 0x25e9f8: 0x8e680740  lw          $t0, 0x740($s3)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1856), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25E9F8u));
        // 0x25e9fc: 0x8c4333b0  lw          $v1, 0x33B0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 13232), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25E9FCu)))));
        // 0x25ea00: 0x8c4433b4  lw          $a0, 0x33B4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 13236), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25EA00u));
        // 0x25ea04: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x25ea08: 0x11000047  beqz        $t0, . + 4 + (0x47 << 2)
    {
        const bool branch_taken_0x25ea08 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        // 0x25ea0c: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x25ea08) {
            ctx->pc = 0x25EB28u;
            goto label_25eb28;
        }
    }
    // 0x25ea10: 0x100202d  daddu       $a0, $t0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ea14: 0xc09f734  jal         func_27DCD0
    SET_GPR_U32(ctx, 31, 0x25EA1Cu);
    // 0x25ea18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Bytes_2F4_2F7_2F5_2F6_27DCD0_0x27dcd0, 0x27dcd0u, 0x25ea1cu)) {
        return;
    }
    ctx->pc = 0x25EA1Cu;
label_25ea1c:
    // 0x25ea1c: 0x10000042  b           . + 4 + (0x42 << 2)
    {
        const bool branch_taken_0x25ea1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ea1c) {
            ctx->pc = 0x25EB28u;
            goto label_25eb28;
        }
    }
    ctx->pc = 0x25EA24u;
label_25ea24:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x25ea24: 0x8e620304  lw          $v0, 0x304($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 772), ctx->pc = 0x25EA24u)))));
        // 0x25ea28: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x25ea2c: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x25ea30: 0x24060002  addiu       $a2, $zero, 0x2
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x25ea34: 0x8c473988  lw          $a3, 0x3988($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14728), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25EA34u)))));
        // 0x25ea38: 0x3c160060  lui         $s6, 0x60
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)96 << 16));
        // 0x25ea3c: 0x8c43398c  lw          $v1, 0x398C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14732), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x25EA3Cu));
        // 0x25ea40: 0xe29021  addu        $s2, $a3, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r2)));
        // 0x25ea44: 0xc0c1880  jal         func_306200
        SET_GPR_U32(ctx, 31, 0x25EA4Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x25ea48: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffect_0x306200, 0x306200u, 0x25ea4cu)) {
        return;
    }
    ctx->pc = 0x25EA4Cu;
label_25ea4c:
    // 0x25ea4c: 0x10000036  b           . + 4 + (0x36 << 2)
    {
        const bool branch_taken_0x25ea4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ea4c) {
            ctx->pc = 0x25EB28u;
            goto label_25eb28;
        }
    }
label_25ea54:
    // 0x25ea54: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x25EA5Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x25ea5cu)) {
        return;
    }
label_25ea5c:
    // 0x25ea5c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x25ea5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x25ea60: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x25ea60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25ea64: 0x3c160060  lui         $s6, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x25ea60) {
            ctx->pc = 0x25EA78u;
            goto label_25ea78;
        }
    }
    ctx->pc = 0x25EA68u;
    {
        uint64_t bb_r2 = 0;
        // 0x25ea68: 0x8e620304  lw          $v0, 0x304($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 772), ctx->pc = 0x25EA68u)))));
        // 0x25ea6c: 0x8c431768  lw          $v1, 0x1768($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 5992), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25EA6Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25ea70: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x25ea70u;
    {
        const bool branch_taken_0x25ea70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EA70u;
        // 0x25ea74: 0x8c44176c  lw          $a0, 0x176C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5996), 0x25ea74u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ea70) {
            ctx->pc = 0x25EB20u;
            goto label_25eb20;
        }
    }
    ctx->pc = 0x25EA78u;
label_25ea78:
    {
        uint64_t bb_r2 = 0;
        // 0x25ea78: 0x8e620304  lw          $v0, 0x304($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 772), ctx->pc = 0x25EA78u)))));
        // 0x25ea7c: 0x8c431760  lw          $v1, 0x1760($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 5984), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25EA7Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25ea80: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x25ea80u;
    {
        const bool branch_taken_0x25ea80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EA80u;
        // 0x25ea84: 0x8c441764  lw          $a0, 0x1764($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5988), 0x25ea84u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ea80) {
            ctx->pc = 0x25EB20u;
            goto label_25eb20;
        }
    }
label_25ea88:
    // 0x25ea88: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x25EA90u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x25ea90u)) {
        return;
    }
label_25ea90:
    // 0x25ea90: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x25ea90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x25ea94: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x25ea94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25ea98: 0x3c160060  lui         $s6, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x25ea94) {
            ctx->pc = 0x25EAACu;
            goto label_25eaac;
        }
    }
    ctx->pc = 0x25EA9Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x25ea9c: 0x8e620304  lw          $v0, 0x304($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 772), ctx->pc = 0x25EA9Cu)))));
        // 0x25eaa0: 0x8c431768  lw          $v1, 0x1768($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 5992), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25EAA0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25eaa4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x25eaa4u;
    {
        const bool branch_taken_0x25eaa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EAA4u;
        // 0x25eaa8: 0x8c44176c  lw          $a0, 0x176C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5996), 0x25eaa8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25eaa4) {
            ctx->pc = 0x25EB20u;
            goto label_25eb20;
        }
    }
    ctx->pc = 0x25EAACu;
label_25eaac:
    {
        uint64_t bb_r2 = 0;
        // 0x25eaac: 0x8e620304  lw          $v0, 0x304($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 772), ctx->pc = 0x25EAACu)))));
        // 0x25eab0: 0x8c431760  lw          $v1, 0x1760($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 5984), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25EAB0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25eab4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x25eab4u;
    {
        const bool branch_taken_0x25eab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EAB4u;
        // 0x25eab8: 0x8c441764  lw          $a0, 0x1764($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5988), 0x25eab8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25eab4) {
            ctx->pc = 0x25EB20u;
            goto label_25eb20;
        }
    }
label_25eabc:
    // 0x25eabc: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x25EAC4u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x25eac4u)) {
        return;
    }
label_25eac4:
    // 0x25eac4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x25eac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x25eac8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x25eac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25eacc: 0x3c160060  lui         $s6, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x25eac8) {
            ctx->pc = 0x25EAE0u;
            goto label_25eae0;
        }
    }
    ctx->pc = 0x25EAD0u;
    {
        uint64_t bb_r2 = 0;
        // 0x25ead0: 0x8e620304  lw          $v0, 0x304($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 772), ctx->pc = 0x25EAD0u)))));
        // 0x25ead4: 0x8c430f0c  lw          $v1, 0xF0C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 3852), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25EAD4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25ead8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x25ead8u;
    {
        const bool branch_taken_0x25ead8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EAD8u;
        // 0x25eadc: 0x8c440f10  lw          $a0, 0xF10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3856), 0x25eadcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ead8) {
            ctx->pc = 0x25EB20u;
            goto label_25eb20;
        }
    }
    ctx->pc = 0x25EAE0u;
label_25eae0:
    {
        uint64_t bb_r2 = 0;
        // 0x25eae0: 0x8e620304  lw          $v0, 0x304($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 772), ctx->pc = 0x25EAE0u)))));
        // 0x25eae4: 0x8c430f14  lw          $v1, 0xF14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 3860), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25EAE4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25eae8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x25eae8u;
    {
        const bool branch_taken_0x25eae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EAE8u;
        // 0x25eaec: 0x8c440f18  lw          $a0, 0xF18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3864), 0x25eaecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25eae8) {
            ctx->pc = 0x25EB20u;
            goto label_25eb20;
        }
    }
label_25eaf0:
    // 0x25eaf0: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x25EAF8u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x25eaf8u)) {
        return;
    }
label_25eaf8:
    // 0x25eaf8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x25eaf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x25eafc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x25eafc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25eb00: 0x3c160060  lui         $s6, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x25eafc) {
            ctx->pc = 0x25EB14u;
            goto label_25eb14;
        }
    }
    ctx->pc = 0x25EB04u;
    {
        uint64_t bb_r2 = 0;
        // 0x25eb04: 0x8e620304  lw          $v0, 0x304($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 772), ctx->pc = 0x25EB04u)))));
        // 0x25eb08: 0x8c431340  lw          $v1, 0x1340($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4928), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25EB08u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25eb0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x25eb0cu;
    {
        const bool branch_taken_0x25eb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EB0Cu;
        // 0x25eb10: 0x8c441344  lw          $a0, 0x1344($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4932), 0x25eb10u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25eb0c) {
            ctx->pc = 0x25EB20u;
            goto label_25eb20;
        }
    }
    ctx->pc = 0x25EB14u;
label_25eb14:
    {
        uint64_t bb_r2 = 0;
        // 0x25eb14: 0x8e620304  lw          $v0, 0x304($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 772), ctx->pc = 0x25EB14u)))));
        // 0x25eb18: 0x8c431338  lw          $v1, 0x1338($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4920), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25EB18u));
        // 0x25eb1c: 0x8c44133c  lw          $a0, 0x133C($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4924), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25EB1Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_25eb20:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x25eb20: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2)));
        // 0x25eb24: 0x828821  addu        $s1, $a0, $v0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2)));
    }
label_25eb28:
    // 0x25eb28: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x25eb2c: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eb30: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eb34: 0x280402d  daddu       $t0, $s4, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eb38: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eb3c: 0x24070005  addiu       $a3, $zero, 0x5
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x25eb40: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x25EB48u);
    // 0x25eb44: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x25eb48u)) {
        return;
    }
    ctx->pc = 0x25EB48u;
label_25eb48:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x25eb48: 0x8e621644  lw          $v0, 0x1644($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 5700), ctx->pc = 0x25EB48u)))));
        // 0x25eb4c: 0x3c030080  lui         $v1, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)128 << 16)))));
        // 0x25eb50: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x25eb54: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x25eb54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x25eb58: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x25eb54) {
            ctx->pc = 0x25EB7Cu;
            goto label_25eb7c;
        }
    }
    // 0x25eb5c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eb60: 0xc097f8c  jal         func_25FE30
    SET_GPR_U32(ctx, 31, 0x25EB68u);
    // 0x25eb64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0025FE30_0x25fe30, 0x25fe30u, 0x25eb68u)) {
        return;
    }
    ctx->pc = 0x25EB68u;
label_25eb68:
    // 0x25eb68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x25eb68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25eb6c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x25eb68) {
            ctx->pc = 0x25EB78u;
            goto label_25eb78;
        }
    }
    // 0x25eb70: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x25EB78u);
    // 0x25eb74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x25eb78u)) {
        return;
    }
label_25eb78:
    // 0x25eb78: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25eb7c:
    // 0x25eb7c: 0xc05657c  jal         func_1595F0
    SET_GPR_U32(ctx, 31, 0x25EB84u);
    // 0x25eb80: 0x26d0ee00  addiu       $s0, $s6, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &GetSeqSEBase_0x1595f0, 0x1595f0u, 0x25eb84u)) {
        return;
    }
    ctx->pc = 0x25EB84u;
label_25eb84:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x25eb84: 0x24420008  addiu       $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 8)))));
        // 0x25eb88: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25eb8c: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x25eb90: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x25eb94: 0x23403  sra         $a2, $v0, 16
        SET_GPR_S32(ctx, 6, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16));
        // 0x25eb98: 0x260382d  daddu       $a3, $s3, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25eb9c: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25eba0: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25eba4: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25eba8: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x25EBB0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25ebac: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x25ebb0u)) {
        return;
    }
    ctx->pc = 0x25EBB0u;
label_25ebb0:
    {
        uint64_t bb_r3 = 0;
        // 0x25ebb0: 0x8e630564  lw          $v1, 0x564($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 1380), ctx->pc = 0x25EBB0u)))));
        // 0x25ebb4: 0x2862024b  slti        $v0, $v1, 0x24B
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)587) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x25ebb8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x25ebb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25ebbc: 0x28620249  slti        $v0, $v1, 0x249 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)585) ? 1 : 0);
        if (branch_taken_0x25ebb8) {
            ctx->pc = 0x25EBE0u;
            goto label_25ebe0;
        }
    }
    ctx->pc = 0x25EBC0u;
    // 0x25ebc0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x25ebc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25ebc4: 0x24020207  addiu       $v0, $zero, 0x207 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 519));
        if (branch_taken_0x25ebc0) {
            ctx->pc = 0x25EBECu;
            goto label_25ebec;
        }
    }
    ctx->pc = 0x25EBC8u;
    // 0x25ebc8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x25ebc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x25ebcc: 0x24020240  addiu       $v0, $zero, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 576));
        if (branch_taken_0x25ebc8) {
            ctx->pc = 0x25EBECu;
            goto label_25ebec;
        }
    }
    ctx->pc = 0x25EBD0u;
    // 0x25ebd0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x25ebd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x25ebd0) {
            ctx->pc = 0x25EBECu;
            goto label_25ebec;
        }
    }
    // 0x25ebd8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x25ebd8u;
    {
        const bool branch_taken_0x25ebd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EBD8u;
        // 0x25ebdc: 0x926202f6  lbu         $v0, 0x2F6($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 758), 0x25ebdcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ebd8) {
            ctx->pc = 0x25EC48u;
            goto label_25ec48;
        }
    }
label_25ebe0:
    // 0x25ebe0: 0x2402024e  addiu       $v0, $zero, 0x24E
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 590));
    // 0x25ebe4: 0x54620018  bnel        $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x25ebe4u;
    {
        const bool branch_taken_0x25ebe4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x25ebe4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25EBE4u;
            // 0x25ebe8: 0x926202f6  lbu         $v0, 0x2F6($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 758), 0x25ebe8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25EC48u;
            goto label_25ec48;
        }
    }
    ctx->pc = 0x25EBECu;
label_25ebec:
    {
        uint64_t bb_r9 = 0;
        // 0x25ebec: 0x3c09ffff  lui         $t1, 0xFFFF
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x25ebf0: 0x2405009f  addiu       $a1, $zero, 0x9F
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
        // 0x25ebf4: 0x260302d  daddu       $a2, $s3, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25ebf8: 0x3a0382d  daddu       $a3, $sp, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25ebfc: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x25ec00: 0x3529ffff  ori         $t1, $t1, 0xFFFF
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | (uint64_t)(uint16_t)65535));
        // 0x25ec04: 0x24040058  addiu       $a0, $zero, 0x58
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        // 0x25ec08: 0xc0c194a  jal         func_306528
        SET_GPR_U32(ctx, 31, 0x25EC10u);
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x25ec0c: 0x26d0ee00  addiu       $s0, $s6, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x25ec10u)) {
        return;
    }
label_25ec10:
    // 0x25ec10: 0xc05657c  jal         func_1595F0
    SET_GPR_U32(ctx, 31, 0x25EC18u);
    // 0x25ec14: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetSeqSEBase_0x1595f0, 0x1595f0u, 0x25ec18u)) {
        return;
    }
    ctx->pc = 0x25EC18u;
label_25ec18:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x25ec18: 0x24420022  addiu       $v0, $v0, 0x22
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 34)))));
        // 0x25ec1c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25ec20: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x25ec24: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x25ec28: 0x23403  sra         $a2, $v0, 16
        SET_GPR_S32(ctx, 6, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16));
        // 0x25ec2c: 0x260382d  daddu       $a3, $s3, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25ec30: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25ec34: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25ec38: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25ec3c: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x25EC44u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25ec40: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x25ec44u)) {
        return;
    }
label_25ec44:
    // 0x25ec44: 0x926202f6  lbu         $v0, 0x2F6($s3)
    ctx->pc = 0x25ec44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 758), 0x25ec44u));
label_25ec48:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x25ec48: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x25ec4c: 0xa26202f6  sb          $v0, 0x2F6($s3)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 19), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25EC4Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_25ec50:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        float bb_f0 = 0.0f;
        // 0x25ec50: 0x96620434  lhu         $v0, 0x434($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1076), ctx->pc = 0x25EC50u))));
        // 0x25ec54: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x25ec58: 0x3c014040  lui         $at, 0x4040
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16448 << 16)))));
        // 0x25ec5c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x25ec60: 0x34420008  ori         $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8));
        // 0x25ec64: 0xe660054c  swc1        $f0, 0x54C($s3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1356), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x25EC64u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
    // 0x25ec68: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x25EC70u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EC68u;
    // 0x25ec6c: 0xa6620434  sh          $v0, 0x434($s3) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 19), 1076), (uint16_t)GPR_U32(ctx, 2), 0x25ec6cu);
    ctx->in_delay_slot = false;
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x25EC68u, 0x25EC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EC70u;
label_25ec70:
    // 0x25ec70: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x25ec70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25ec74: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        if (branch_taken_0x25ec70) {
            ctx->pc = 0x25ECB4u;
            goto label_25ecb4;
        }
    }
    ctx->pc = 0x25EC78u;
    {
        uint64_t bb_r2 = 0;
        // 0x25ec78: 0x8e621644  lw          $v0, 0x1644($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 5700), ctx->pc = 0x25EC78u)))));
        // 0x25ec7c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25ec80: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x25ec80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25ec84: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x25ec80) {
            ctx->pc = 0x25ECA0u;
            goto label_25eca0;
        }
    }
    ctx->pc = 0x25EC88u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x25ec88: 0x24030003  addiu       $v1, $zero, 0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x25ec8c: 0xa26202f4  sb          $v0, 0x2F4($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 756), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25EC8Cu);
        // 0x25ec90: 0xa26302f5  sb          $v1, 0x2F5($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25EC90u);
        // 0x25ec94: 0xa26002f7  sb          $zero, 0x2F7($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25EC94u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x25ec98: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x25ec98u;
    {
        const bool branch_taken_0x25ec98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EC98u;
        // 0x25ec9c: 0xa26002f6  sb          $zero, 0x2F6($s3) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 19), 758), (uint8_t)GPR_U32(ctx, 0), 0x25ec9cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ec98) {
            ctx->pc = 0x25ECD4u;
            goto label_25ecd4;
        }
    }
    ctx->pc = 0x25ECA0u;
label_25eca0:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x25eca0: 0xa26002f7  sb          $zero, 0x2F7($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 759), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x25ECA0u);
        // 0x25eca4: 0xa26202f5  sb          $v0, 0x2F5($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 757), (uint8_t)static_cast<uint32_t>(bb_r2), ctx->pc = 0x25ECA4u);
        // 0x25eca8: 0xa26202f4  sb          $v0, 0x2F4($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 756), (uint8_t)static_cast<uint32_t>(bb_r2), ctx->pc = 0x25ECA8u);
    }
    // 0x25ecac: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x25ecacu;
    {
        const bool branch_taken_0x25ecac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25ECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ECACu;
        // 0x25ecb0: 0xa26002f6  sb          $zero, 0x2F6($s3) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 19), 758), (uint8_t)GPR_U32(ctx, 0), 0x25ecb0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ecac) {
            ctx->pc = 0x25ECD4u;
            goto label_25ecd4;
        }
    }
    ctx->pc = 0x25ECB4u;
label_25ecb4:
    {
        uint64_t bb_r1 = 0;
        // 0x25ecb4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x25ecb8: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x25ecbc: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25ecc0: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x25ECC8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x25ecc4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x25ECC0u, 0x25ECC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25ecc8:
    // 0x25ecc8: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eccc: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x25ECD4u);
    // 0x25ecd0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x25ECCCu, 0x25ECD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ECD4u;
label_25ecd4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x25ecd4: 0x7bb000f0  lq          $s0, 0xF0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x25ECD4u));
        // 0x25ecd8: 0x7bb100e0  lq          $s1, 0xE0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x25ECD8u));
    }
label_25ecdc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x25ecdc: 0x7bb200d0  lq          $s2, 0xD0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x25ECDCu));
        // 0x25ece0: 0x7bb300c0  lq          $s3, 0xC0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x25ECE0u));
        // 0x25ece4: 0x7bb400b0  lq          $s4, 0xB0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x25ECE4u));
        // 0x25ece8: 0x7bb500a0  lq          $s5, 0xA0($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x25ECE8u));
        // 0x25ecec: 0x7bb60090  lq          $s6, 0x90($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x25ECECu));
        // 0x25ecf0: 0xdfbf0080  ld          $ra, 0x80($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x25ECF0u));
        // 0x25ecf4: 0xc7b40100  lwc1        $f20, 0x100($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x25ECF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x25ecf8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x25ecfc: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25ECF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25ED00u;
}