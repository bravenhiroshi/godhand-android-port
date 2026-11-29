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

// Function: func_00156D70
// Address: 0x156d70 - 0x157178
void func_00156D70_0x156d70(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00156D70_0x156d70");
#endif

    if (__builtin_expect(ctx->pc != 0x156d70u, 0)) {
        switch (ctx->pc) {
            case 0x156e44u: goto label_156e44;
            case 0x156e6cu: goto label_156e6c;
            case 0x156e78u: goto label_156e78;
            case 0x156e9cu: goto label_156e9c;
            case 0x156ea8u: goto label_156ea8;
            case 0x156ed0u: goto label_156ed0;
            case 0x156ef0u: goto label_156ef0;
            case 0x156f14u: goto label_156f14;
            case 0x156f20u: goto label_156f20;
            case 0x156f44u: goto label_156f44;
            case 0x156f50u: goto label_156f50;
            case 0x156f78u: goto label_156f78;
            case 0x156fa4u: goto label_156fa4;
            case 0x156fbcu: goto label_156fbc;
            case 0x156fd4u: goto label_156fd4;
            case 0x156fecu: goto label_156fec;
            case 0x157004u: goto label_157004;
            case 0x15701cu: goto label_15701c;
            case 0x157028u: goto label_157028;
            case 0x157038u: goto label_157038;
            case 0x15704cu: goto label_15704c;
            case 0x157058u: goto label_157058;
            default: break;
        }
    }

    ctx->pc = 0x156d70u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        float bb_f23 = ctx->f[23];
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x156d70: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966816)))));
        // 0x156d74: 0x7fb001b0  sq          $s0, 0x1B0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 432), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x156D74u);
        // 0x156d78: 0x7fb30180  sq          $s3, 0x180($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x156D78u);
        // 0x156d7c: 0xa0802d  daddu       $s0, $a1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x156d80: 0x7fb20190  sq          $s2, 0x190($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x156D80u);
        // 0x156d84: 0xc0982d  daddu       $s3, $a2, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x156d88: 0x7fb50160  sq          $s5, 0x160($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x156D88u);
        // 0x156d8c: 0x26030030  addiu       $v1, $s0, 0x30
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 48)))));
        // 0x156d90: 0xe7b701d8  swc1        $f23, 0x1D8($sp)
        { float f = bb_f23; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 472), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x156D90u); }
        // 0x156d94: 0x26620030  addiu       $v0, $s3, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), 48)))));
        // 0x156d98: 0x460065c6  mov.s       $f23, $f12
        bb_f23 = FPU_MOV_S(ctx->f[12]);
        // 0x156d9c: 0x27b50020  addiu       $s5, $sp, 0x20
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x156da0: 0x7fb101a0  sq          $s1, 0x1A0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 416), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->pc = 0x156DA0u);
        // 0x156da4: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x156da8: 0x7fb40170  sq          $s4, 0x170($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->pc = 0x156DA8u);
        // 0x156dac: 0x7fb60150  sq          $s6, 0x150($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->pc = 0x156DACu);
        // 0x156db0: 0x7fb70140  sq          $s7, 0x140($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->pc = 0x156DB0u);
        // 0x156db4: 0x7fbe0130  sq          $fp, 0x130($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->pc = 0x156DB4u);
        // 0x156db8: 0xffbf0120  sd          $ra, 0x120($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), bb_r31, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->pc = 0x156DB8u);
        // 0x156dbc: 0xe7b601d0  swc1        $f22, 0x1D0($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 464), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->pc = 0x156DBCu); }
        // 0x156dc0: 0xe7b501c8  swc1        $f21, 0x1C8($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 456), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->pc = 0x156DC0u); }
        // 0x156dc4: 0xe7b401c0  swc1        $f20, 0x1C0($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 448), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->pc = 0x156DC4u); }
        // 0x156dc8: 0xfba00030  sqc2        $vf0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->pc = 0x156DC8u);
        // 0x156dcc: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->pc = 0x156DCCu));
        // 0x156dd0: 0xd8650000  lqc2        $vf5, 0x0($v1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x156DD0u));
        // 0x156dd4: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x156dd8: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x156DD8u);
        // 0x156ddc: 0x27b10030  addiu       $s1, $sp, 0x30
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x156de0: 0xda240000  lqc2        $vf4, 0x0($s1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 17), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x156DE0u));
        // 0x156de4: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x156DE4u);
        // 0x156de8: 0xdaa40000  lqc2        $vf4, 0x0($s5)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 21), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x156DE8u));
        // 0x156dec: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x156DECu);
        // 0x156df0: 0xdba40030  lqc2        $vf4, 0x30($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x156DF0u));
        // 0x156df4: 0x4408b800  mfc1        $t0, $f23
        { uint32_t bits; std::memcpy(&bits, &bb_f23, sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x156df8: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x156dfc: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x156e00: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x156E00u);
        // 0x156e04: 0xda240000  lqc2        $vf4, 0x0($s1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 17), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x156E04u));
        // 0x156e08: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x156E08u);
        // 0x156e0c: 0x27b40010  addiu       $s4, $sp, 0x10
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x156e10: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x156E10u));
        // 0x156e14: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x156E14u);
        // 0x156e18: 0xdba40030  lqc2        $vf4, 0x30($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x156E18u));
        // 0x156e1c: 0xda850000  lqc2        $vf5, 0x0($s4)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 20), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x156E1Cu));
        // 0x156e20: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VADD(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x156e24: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x156E24u);
        // 0x156e28: 0xda240000  lqc2        $vf4, 0x0($s1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 17), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x156E28u));
        // 0x156e2c: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x156E2Cu);
        // 0x156e30: 0x26620020  addiu       $v0, $s3, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), 32)))));
        // 0x156e34: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x156e38: 0xafa20110  sw          $v0, 0x110($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x156E38u);
        // 0x156e3c: 0xc07df8a  jal         func_1F7E28
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x156E44u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
        ctx->f[23] = bb_f23;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x156e40: 0x26160010  addiu       $s6, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0LengthSq_0x1f7e28, 0x1f7e28u, 0x156e44u)) {
        return;
    }
    ctx->pc = 0x156E44u;
label_156e44:
    {
        float bb_f21 = 0.0f;
        // 0x156e44: 0x26170020  addiu       $s7, $s0, 0x20
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        // 0x156e48: 0x0  nop
        // NOP
        // 0x156e4c: 0x0  nop
        // NOP
        // 0x156e50: 0x46000544  c1          0x544
        bb_f21 = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
        // 0x156e54: 0x4615a832  c.eq.s      $f21, $f21
        ctx->fcr31 = (FPU_C_EQ_S(bb_f21, bb_f21)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x156e58: 0x0  nop
        // NOP
        ctx->f[21] = bb_f21;
    }
    // 0x156e5c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x156e5c = ((ctx->fcr31 & 0x800000));
        // 0x156e60: 0x267e0010  addiu       $fp, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        if (branch_taken_0x156e5c) {
            ctx->pc = 0x156E70u;
            goto label_156e70;
        }
    }
    // 0x156e64: 0xc0e8910  jal         func_3A2440
    SET_GPR_U32(ctx, 31, 0x156E6Cu);
    // 0x156e68: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &sqrtf_0x3a2440, 0x3a2440u, 0x156e6cu)) {
        return;
    }
label_156e6c:
    // 0x156e6c: 0x46000546  mov.s       $f21, $f0
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_156e70:
    // 0x156e70: 0xc07df8a  jal         func_1F7E28
    SET_GPR_U32(ctx, 31, 0x156E78u);
    // 0x156e74: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0LengthSq_0x1f7e28, 0x1f7e28u, 0x156e78u)) {
        return;
    }
    ctx->pc = 0x156E78u;
label_156e78:
    {
        float bb_f20 = 0.0f;
        // 0x156e78: 0x0  nop
        // NOP
        // 0x156e7c: 0x0  nop
        // NOP
        // 0x156e80: 0x46000504  c1          0x504
        bb_f20 = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
        // 0x156e84: 0x4614a032  c.eq.s      $f20, $f20
        ctx->fcr31 = (FPU_C_EQ_S(bb_f20, bb_f20)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x156e88: 0x0  nop
        // NOP
        ctx->f[20] = bb_f20;
    }
    // 0x156e8c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x156e8c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x156e8c) {
            ctx->pc = 0x156EA0u;
            goto label_156ea0;
        }
    }
    // 0x156e94: 0xc0e8910  jal         func_3A2440
    SET_GPR_U32(ctx, 31, 0x156E9Cu);
    // 0x156e98: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &sqrtf_0x3a2440, 0x3a2440u, 0x156e9cu)) {
        return;
    }
label_156e9c:
    // 0x156e9c: 0x46000506  mov.s       $f20, $f0
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_156ea0:
    // 0x156ea0: 0xc07df8a  jal         func_1F7E28
    SET_GPR_U32(ctx, 31, 0x156EA8u);
    // 0x156ea4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0LengthSq_0x1f7e28, 0x1f7e28u, 0x156ea8u)) {
        return;
    }
    ctx->pc = 0x156EA8u;
label_156ea8:
    {
        float bb_f0 = ctx->f[0];
        float bb_f12 = 0.0f;
        // 0x156ea8: 0x46000306  mov.s       $f12, $f0
        bb_f12 = FPU_MOV_S(bb_f0);
        // 0x156eac: 0x0  nop
        // NOP
        // 0x156eb0: 0x0  nop
        // NOP
        // 0x156eb4: 0x460c0004  c1          0xC0004
        bb_f0 = ps2FpuSqrt(ctx->fcr31, bb_f12);
        // 0x156eb8: 0x46000032  c.eq.s      $f0, $f0
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x156ebc: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[12] = bb_f12;
    }
    // 0x156ec0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x156ec0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x156ec0) {
            ctx->pc = 0x156ED0u;
            goto label_156ed0;
        }
    }
    // 0x156ec8: 0xc0e8910  jal         func_3A2440
    SET_GPR_U32(ctx, 31, 0x156ED0u);
    if (!runtime->callDirectStatic(rdram, ctx, &sqrtf_0x3a2440, 0x3a2440u, 0x156ed0u)) {
        return;
    }
    ctx->pc = 0x156ED0u;
label_156ed0:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x156ed0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x156ed4: 0x4481b000  mtc1        $at, $f22
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
        // 0x156ed8: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x156edc: 0xe7b50010  swc1        $f21, 0x10($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x156EDCu); }
        // 0x156ee0: 0xe7b40014  swc1        $f20, 0x14($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x156EE0u); }
        // 0x156ee4: 0xe7a00018  swc1        $f0, 0x18($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x156EE4u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x156ee8: 0xc07df8a  jal         func_1F7E28
    SET_GPR_U32(ctx, 31, 0x156EF0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156EE8u;
    // 0x156eec: 0xe696000c  swc1        $f22, 0xC($s4) (Delay Slot)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 12), bits, 0x156eecu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0LengthSq_0x1f7e28, 0x1f7e28u, 0x156ef0u)) {
        return;
    }
    ctx->pc = 0x156EF0u;
label_156ef0:
    {
        float bb_f21 = 0.0f;
        // 0x156ef0: 0x0  nop
        // NOP
        // 0x156ef4: 0x0  nop
        // NOP
        // 0x156ef8: 0x46000544  c1          0x544
        bb_f21 = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
        // 0x156efc: 0x4615a832  c.eq.s      $f21, $f21
        ctx->fcr31 = (FPU_C_EQ_S(bb_f21, bb_f21)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x156f00: 0x0  nop
        // NOP
        ctx->f[21] = bb_f21;
    }
    // 0x156f04: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x156f04 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x156f04) {
            ctx->pc = 0x156F18u;
            goto label_156f18;
        }
    }
    // 0x156f0c: 0xc0e8910  jal         func_3A2440
    SET_GPR_U32(ctx, 31, 0x156F14u);
    // 0x156f10: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &sqrtf_0x3a2440, 0x3a2440u, 0x156f14u)) {
        return;
    }
label_156f14:
    // 0x156f14: 0x46000546  mov.s       $f21, $f0
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_156f18:
    // 0x156f18: 0xc07df8a  jal         func_1F7E28
    SET_GPR_U32(ctx, 31, 0x156F20u);
    // 0x156f1c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0LengthSq_0x1f7e28, 0x1f7e28u, 0x156f20u)) {
        return;
    }
    ctx->pc = 0x156F20u;
label_156f20:
    {
        float bb_f20 = 0.0f;
        // 0x156f20: 0x0  nop
        // NOP
        // 0x156f24: 0x0  nop
        // NOP
        // 0x156f28: 0x46000504  c1          0x504
        bb_f20 = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
        // 0x156f2c: 0x4614a032  c.eq.s      $f20, $f20
        ctx->fcr31 = (FPU_C_EQ_S(bb_f20, bb_f20)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x156f30: 0x0  nop
        // NOP
        ctx->f[20] = bb_f20;
    }
    // 0x156f34: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x156f34 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x156f34) {
            ctx->pc = 0x156F48u;
            goto label_156f48;
        }
    }
    // 0x156f3c: 0xc0e8910  jal         func_3A2440
    SET_GPR_U32(ctx, 31, 0x156F44u);
    // 0x156f40: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &sqrtf_0x3a2440, 0x3a2440u, 0x156f44u)) {
        return;
    }
label_156f44:
    // 0x156f44: 0x46000506  mov.s       $f20, $f0
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_156f48:
    // 0x156f48: 0xc07df8a  jal         func_1F7E28
    SET_GPR_U32(ctx, 31, 0x156F50u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156F48u;
    // 0x156f4c: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 272), 0x156f4cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0LengthSq_0x1f7e28, 0x1f7e28u, 0x156f50u)) {
        return;
    }
    ctx->pc = 0x156F50u;
label_156f50:
    {
        float bb_f0 = ctx->f[0];
        float bb_f12 = 0.0f;
        // 0x156f50: 0x46000306  mov.s       $f12, $f0
        bb_f12 = FPU_MOV_S(bb_f0);
        // 0x156f54: 0x0  nop
        // NOP
        // 0x156f58: 0x0  nop
        // NOP
        // 0x156f5c: 0x460c0004  c1          0xC0004
        bb_f0 = ps2FpuSqrt(ctx->fcr31, bb_f12);
        // 0x156f60: 0x46000032  c.eq.s      $f0, $f0
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x156f64: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[12] = bb_f12;
    }
    // 0x156f68: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
    ctx->pc = 0x156f68u;
    {
        const bool branch_taken_0x156f68 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x156f68) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x156F68u;
            // 0x156f6c: 0xe7b50020  swc1        $f21, 0x20($sp) (Delay Slot)
            { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), bits, 0x156f6cu); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x156F7Cu;
            goto label_156f7c;
        }
    }
    // 0x156f70: 0xc0e8910  jal         func_3A2440
    SET_GPR_U32(ctx, 31, 0x156F78u);
    if (!runtime->callDirectStatic(rdram, ctx, &sqrtf_0x3a2440, 0x3a2440u, 0x156f78u)) {
        return;
    }
label_156f78:
    // 0x156f78: 0xe7b50020  swc1        $f21, 0x20($sp)
    ctx->pc = 0x156f78u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), bits, 0x156f78u); }
label_156f7c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f12 = 0.0f;
        const float bb_f22 = ctx->f[22];
        // 0x156f7c: 0x27a40040  addiu       $a0, $sp, 0x40
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64));
        // 0x156f80: 0xe7b40024  swc1        $f20, 0x24($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, ctx->pc = 0x156F80u); }
        // 0x156f84: 0xe7a00028  swc1        $f0, 0x28($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, ctx->pc = 0x156F84u); }
        // 0x156f88: 0xe6b6000c  swc1        $f22, 0xC($s5)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 21), 12), bits, ctx->pc = 0x156F88u); }
        // 0x156f8c: 0xc7ac0010  lwc1        $f12, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x156F8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x156f90: 0x0  nop
        // NOP
        // 0x156f94: 0x0  nop
        // NOP
        // 0x156f98: 0x460cb303  div.s       $f12, $f22, $f12
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f22, bb_f12);
        // 0x156f9c: 0xc0c2ae8  jal         func_30ABA0
        SET_GPR_U32(ctx, 31, 0x156FA4u);
        ctx->f[12] = bb_f12;
    }
    // 0x156fa0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ScaleVectorXYZ_0x30aba0, 0x30aba0u, 0x156fa4u)) {
        return;
    }
    ctx->pc = 0x156FA4u;
label_156fa4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f12 = 0.0f;
        // 0x156fa4: 0xc7ac0014  lwc1        $f12, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->pc = 0x156FA4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x156fa8: 0x27a40050  addiu       $a0, $sp, 0x50
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80));
        // 0x156fac: 0x0  nop
        // NOP
        // 0x156fb0: 0x460cb303  div.s       $f12, $f22, $f12
        bb_f12 = ps2FpuDivide(ctx->fcr31, ctx->f[22], bb_f12);
        // 0x156fb4: 0xc0c2ae8  jal         func_30ABA0
        SET_GPR_U32(ctx, 31, 0x156FBCu);
        ctx->f[12] = bb_f12;
    }
    // 0x156fb8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ScaleVectorXYZ_0x30aba0, 0x30aba0u, 0x156fbcu)) {
        return;
    }
    ctx->pc = 0x156FBCu;
label_156fbc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f12 = 0.0f;
        // 0x156fbc: 0xc7ac0018  lwc1        $f12, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x156FBCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x156fc0: 0x27a40060  addiu       $a0, $sp, 0x60
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96));
        // 0x156fc4: 0x0  nop
        // NOP
        // 0x156fc8: 0x460cb303  div.s       $f12, $f22, $f12
        bb_f12 = ps2FpuDivide(ctx->fcr31, ctx->f[22], bb_f12);
        // 0x156fcc: 0xc0c2ae8  jal         func_30ABA0
        SET_GPR_U32(ctx, 31, 0x156FD4u);
        ctx->f[12] = bb_f12;
    }
    // 0x156fd0: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ScaleVectorXYZ_0x30aba0, 0x30aba0u, 0x156fd4u)) {
        return;
    }
    ctx->pc = 0x156FD4u;
label_156fd4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f12 = 0.0f;
        // 0x156fd4: 0xc7ac0020  lwc1        $f12, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x156FD4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x156fd8: 0x27a40080  addiu       $a0, $sp, 0x80
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128));
        // 0x156fdc: 0x0  nop
        // NOP
        // 0x156fe0: 0x460cb303  div.s       $f12, $f22, $f12
        bb_f12 = ps2FpuDivide(ctx->fcr31, ctx->f[22], bb_f12);
        // 0x156fe4: 0xc0c2ae8  jal         func_30ABA0
        SET_GPR_U32(ctx, 31, 0x156FECu);
        ctx->f[12] = bb_f12;
    }
    // 0x156fe8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ScaleVectorXYZ_0x30aba0, 0x30aba0u, 0x156fecu)) {
        return;
    }
    ctx->pc = 0x156FECu;
label_156fec:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f12 = 0.0f;
        // 0x156fec: 0xc7ac0024  lwc1        $f12, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->pc = 0x156FECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x156ff0: 0x27a40090  addiu       $a0, $sp, 0x90
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 144));
        // 0x156ff4: 0x0  nop
        // NOP
        // 0x156ff8: 0x460cb303  div.s       $f12, $f22, $f12
        bb_f12 = ps2FpuDivide(ctx->fcr31, ctx->f[22], bb_f12);
        // 0x156ffc: 0xc0c2ae8  jal         func_30ABA0
        SET_GPR_U32(ctx, 31, 0x157004u);
        ctx->f[12] = bb_f12;
    }
    // 0x157000: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ScaleVectorXYZ_0x30aba0, 0x30aba0u, 0x157004u)) {
        return;
    }
    ctx->pc = 0x157004u;
label_157004:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f12 = 0.0f;
        // 0x157004: 0xc7ac0028  lwc1        $f12, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x157004u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x157008: 0x27a400a0  addiu       $a0, $sp, 0xA0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 160));
        // 0x15700c: 0x0  nop
        // NOP
        // 0x157010: 0x460cb303  div.s       $f12, $f22, $f12
        bb_f12 = ps2FpuDivide(ctx->fcr31, ctx->f[22], bb_f12);
        ctx->f[12] = bb_f12;
    }
    // 0x157014: 0xc0c2ae8  jal         func_30ABA0
    SET_GPR_U32(ctx, 31, 0x15701Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157014u;
    // 0x157018: 0x8fa50110  lw          $a1, 0x110($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 272), 0x157018u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ScaleVectorXYZ_0x30aba0, 0x30aba0u, 0x15701cu)) {
        return;
    }
label_15701c:
    // 0x15701c: 0x27a50040  addiu       $a1, $sp, 0x40
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x157020: 0xc056864  jal         func_15A190
    SET_GPR_U32(ctx, 31, 0x157028u);
    // 0x157024: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0015A190_0x15a190, 0x15a190u, 0x157028u)) {
        return;
    }
    ctx->pc = 0x157028u;
label_157028:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x157028: 0x27b000c0  addiu       $s0, $sp, 0xC0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 192));
        // 0x15702c: 0x27a50080  addiu       $a1, $sp, 0x80
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128));
        // 0x157030: 0xc056864  jal         func_15A190
        SET_GPR_U32(ctx, 31, 0x157038u);
    }
    // 0x157034: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0015A190_0x15a190, 0x15a190u, 0x157038u)) {
        return;
    }
    ctx->pc = 0x157038u;
label_157038:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x157038: 0x200302d  daddu       $a2, $s0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x15703c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x157040: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x157044: 0xc0569a8  jal         func_15A6A0
        SET_GPR_U32(ctx, 31, 0x15704Cu);
    }
    // 0x157048: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0015A6A0_0x15a6a0, 0x15a6a0u, 0x15704cu)) {
        return;
    }
label_15704c:
    // 0x15704c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157050: 0xc051e2a  jal         func_1478A8
    SET_GPR_U32(ctx, 31, 0x157058u);
    // 0x157054: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitRotQuaternion_0x1478a8, 0x1478a8u, 0x157058u)) {
        return;
    }
    ctx->pc = 0x157058u;
label_157058:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x157058: 0x27a300e0  addiu       $v1, $sp, 0xE0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 224)))));
        // 0x15705c: 0x27a400f0  addiu       $a0, $sp, 0xF0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 240)))));
        // 0x157060: 0xfba00100  sqc2        $vf0, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x157060u);
        // 0x157064: 0xdaa40000  lqc2        $vf4, 0x0($s5)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 21), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x157064u));
        // 0x157068: 0xda850000  lqc2        $vf5, 0x0($s4)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x157068u));
        // 0x15706c: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x157070: 0xf8640020  sqc2        $vf4, 0x20($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 32), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x157070u);
        // 0x157074: 0x27a20100  addiu       $v0, $sp, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 256)))));
        // 0x157078: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x157078u));
        // 0x15707c: 0xfba400f0  sqc2        $vf4, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x15707Cu);
        // 0x157080: 0xd8840000  lqc2        $vf4, 0x0($a0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x157080u));
        // 0x157084: 0xfba40100  sqc2        $vf4, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x157084u);
        // 0x157088: 0xdba40100  lqc2        $vf4, 0x100($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x157088u));
        // 0x15708c: 0x4408b800  mfc1        $t0, $f23
        { uint32_t bits; std::memcpy(&bits, &ctx->f[23], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x157090: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x157094: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x157098: 0xfba40100  sqc2        $vf4, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x157098u);
        // 0x15709c: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x15709Cu));
        // 0x1570a0: 0xfba400e0  sqc2        $vf4, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1570A0u);
        // 0x1570a4: 0xda840000  lqc2        $vf4, 0x0($s4)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1570A4u));
        // 0x1570a8: 0xf8640020  sqc2        $vf4, 0x20($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 32), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1570A8u);
        // 0x1570ac: 0xdba40100  lqc2        $vf4, 0x100($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1570ACu));
        // 0x1570b0: 0xd8650000  lqc2        $vf5, 0x0($v1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1570B0u));
        // 0x1570b4: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VADD(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x1570b8: 0xfba40100  sqc2        $vf4, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1570B8u);
        // 0x1570bc: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1570BCu));
        // 0x1570c0: 0xfba400d0  sqc2        $vf4, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1570C0u);
        // 0x1570c4: 0xc7a000d0  lwc1        $f0, 0xD0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1570C4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1570c8: 0xc7a100d4  lwc1        $f1, 0xD4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 212), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1570C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1570cc: 0xc7a200d8  lwc1        $f2, 0xD8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 216), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1570CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1570d0: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1570D0u); }
        // 0x1570d4: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1570D4u); }
        // 0x1570d8: 0xe7a20018  swc1        $f2, 0x18($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1570D8u); }
        // 0x1570dc: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1570DCu));
        // 0x1570e0: 0x44080000  mfc1        $t0, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x1570e4: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x1570e8: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x1570ec: 0xfa440000  sqc2        $vf4, 0x0($s2)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1570ECu);
        // 0x1570f0: 0xda440010  lqc2        $vf4, 0x10($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1570F0u));
        // 0x1570f4: 0x44080800  mfc1        $t0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x1570f8: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x1570fc: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x157100: 0xfa440010  sqc2        $vf4, 0x10($s2)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x157100u);
        // 0x157104: 0xda440020  lqc2        $vf4, 0x20($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x157104u));
        // 0x157108: 0x44081000  mfc1        $t0, $f2
        { uint32_t bits; std::memcpy(&bits, &bb_f2, sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x15710c: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x157110: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x157114: 0xfa440020  sqc2        $vf4, 0x20($s2)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 32), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x157114u);
        // 0x157118: 0x26420030  addiu       $v0, $s2, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 48)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x15711c: 0x105d0006  beq         $v0, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x15711cu;
    {
        const bool branch_taken_0x15711c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x157120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15711Cu;
        // 0x157120: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x157120u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x15711c) {
            ctx->pc = 0x157138u;
            goto label_157138;
        }
    }
    ctx->pc = 0x157124u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x157124: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x157124u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x157128: 0xe6400030  swc1        $f0, 0x30($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 48), bits, ctx->f[1] = bb_f1; ctx->pc = 0x157128u); }
        // 0x15712c: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x15712Cu); }
        // 0x157130: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[1] = bb_f1; ctx->pc = 0x157130u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x157134: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x157134u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_157138:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x157138: 0x7bb001b0  lq          $s0, 0x1B0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 432), ctx->pc = 0x157138u));
        // 0x15713c: 0x7bb101a0  lq          $s1, 0x1A0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 416), ctx->pc = 0x15713Cu));
        // 0x157140: 0x7bb20190  lq          $s2, 0x190($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), ctx->pc = 0x157140u));
        // 0x157144: 0x7bb30180  lq          $s3, 0x180($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), ctx->pc = 0x157144u));
        // 0x157148: 0x7bb40170  lq          $s4, 0x170($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), ctx->pc = 0x157148u));
        // 0x15714c: 0x7bb50160  lq          $s5, 0x160($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), ctx->pc = 0x15714Cu));
        // 0x157150: 0x7bb60150  lq          $s6, 0x150($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), ctx->pc = 0x157150u));
        // 0x157154: 0x7bb70140  lq          $s7, 0x140($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), ctx->pc = 0x157154u));
        // 0x157158: 0x7bbe0130  lq          $fp, 0x130($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), ctx->pc = 0x157158u));
        // 0x15715c: 0xdfbf0120  ld          $ra, 0x120($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), ctx->pc = 0x15715Cu));
        // 0x157160: 0xc7b701d8  lwc1        $f23, 0x1D8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 472), ctx->pc = 0x157160u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x157164: 0xc7b601d0  lwc1        $f22, 0x1D0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 464), ctx->pc = 0x157164u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x157168: 0xc7b501c8  lwc1        $f21, 0x1C8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 456), ctx->pc = 0x157168u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x15716c: 0xc7b401c0  lwc1        $f20, 0x1C0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 448), ctx->pc = 0x15716Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x157170: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x157174: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157178u;
}