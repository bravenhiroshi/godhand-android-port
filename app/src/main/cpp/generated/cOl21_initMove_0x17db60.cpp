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

// Function: cOl21_initMove
// Address: 0x17db60 - 0x17dcb8
void cOl21_initMove_0x17db60(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cOl21_initMove_0x17db60");
#endif

    if (__builtin_expect(ctx->pc != 0x17db60u, 0)) {
        switch (ctx->pc) {
            case 0x17dc14u: goto label_17dc14;
            case 0x17dc74u: goto label_17dc74;
            default: break;
        }
    }

    ctx->pc = 0x17db60u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x17db60: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x17db64: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17DB64u);
        // 0x17db68: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17DB68u);
        // 0x17db6c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x17db70: 0xe7b40050  swc1        $f20, 0x50($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17DB70u); }
        // 0x17db74: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x17db78: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17DB78u);
        // 0x17db7c: 0x26030610  addiu       $v1, $s0, 0x610
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1552));
        // 0x17db80: 0x8e0200f0  lw          $v0, 0xF0($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 240), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17DB80u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x17db84: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x17db84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x17db88: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        if (branch_taken_0x17db84) {
            ctx->pc = 0x17DBA4u;
            goto label_17dba4;
        }
    }
    ctx->pc = 0x17DB8Cu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x17db8c: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x17DB8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x17db90: 0xe6000610  swc1        $f0, 0x610($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1552), bits, ctx->f[0] = bb_f0; ctx->pc = 0x17DB90u); }
        // 0x17db94: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x17DB94u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x17db98: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x17DB98u); }
        // 0x17db9c: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x17DB9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x17dba0: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x17DBA0u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_17dba4:
    // 0x17dba4: 0x26020620  addiu       $v0, $s0, 0x620
    ctx->pc = 0x17dba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1568));
    // 0x17dba8: 0x50510008  beql        $v0, $s1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x17dba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x17dba8) {
            // 0x17dbac: 0x26020630  addiu       $v0, $s0, 0x630 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1584));
            ctx->pc = 0x17DBCCu;
            goto label_17dbcc;
        }
    }
    ctx->pc = 0x17DBB0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x17dbb0: 0xc6200000  lwc1        $f0, 0x0($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x17DBB0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x17dbb4: 0xe6000620  swc1        $f0, 0x620($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1568), bits, ctx->f[0] = bb_f0; ctx->pc = 0x17DBB4u); }
        // 0x17dbb8: 0xc6210004  lwc1        $f1, 0x4($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), ctx->f[0] = bb_f0; ctx->pc = 0x17DBB8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x17dbbc: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x17DBBCu); }
        // 0x17dbc0: 0xc6200008  lwc1        $f0, 0x8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x17DBC0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x17dbc4: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x17DBC4u); }
        // 0x17dbc8: 0x26020630  addiu       $v0, $s0, 0x630
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1584)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_17dbcc:
    // 0x17dbcc: 0x10460007  beq         $v0, $a2, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x17dbcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x17dbcc) {
            ctx->pc = 0x17DBECu;
            goto label_17dbec;
        }
    }
    ctx->pc = 0x17DBD4u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x17dbd4: 0xc4c00000  lwc1        $f0, 0x0($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), ctx->pc = 0x17DBD4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x17dbd8: 0xe6000630  swc1        $f0, 0x630($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1584), bits, ctx->f[0] = bb_f0; ctx->pc = 0x17DBD8u); }
        // 0x17dbdc: 0xc4c10004  lwc1        $f1, 0x4($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 4), ctx->f[0] = bb_f0; ctx->pc = 0x17DBDCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x17dbe0: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x17DBE0u); }
        // 0x17dbe4: 0xc4c00008  lwc1        $f0, 0x8($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x17DBE4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x17dbe8: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x17DBE8u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_17dbec:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x17dbec: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x17DBECu);
        // 0x17dbf0: 0xd8c40000  lqc2        $vf4, 0x0($a2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 6), 0), ctx->pc = 0x17DBF0u));
        // 0x17dbf4: 0xda250000  lqc2        $vf5, 0x0($s1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x17DBF4u));
        // 0x17dbf8: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x17dbfc: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x17DBFCu);
        // 0x17dc00: 0x27a20010  addiu       $v0, $sp, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x17dc04: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x17DC04u));
        // 0x17dc08: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x17DC08u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x17dc0c: 0xc0c7400  jal         func_31D000
    SET_GPR_U32(ctx, 31, 0x17DC14u);
    if (!runtime->callDirectStatic(rdram, ctx, &fRand0_1_0x31d000, 0x31d000u, 0x17dc14u)) {
        return;
    }
    ctx->pc = 0x17DC14u;
label_17dc14:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        const float bb_f20 = ctx->f[20];
        // 0x17dc14: 0xc7a20000  lwc1        $f2, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x17DC14u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x17dc18: 0x4600a002  mul.s       $f0, $f20, $f0
        bb_f0 = FPU_MUL_S(bb_f20, bb_f0);
        // 0x17dc1c: 0xc7a30008  lwc1        $f3, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x17DC1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x17dc20: 0x0  nop
        // NOP
        // 0x17dc24: 0x0  nop
        // NOP
        // 0x17dc28: 0x46141083  div.s       $f2, $f2, $f20
        bb_f2 = ps2FpuDivide(ctx->fcr31, bb_f2, bb_f20);
        // 0x17dc2c: 0xae000644  sw          $zero, 0x644($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1604), GPR_U32(ctx, 0), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x17DC2Cu);
        // 0x17dc30: 0x0  nop
        // NOP
        // 0x17dc34: 0x0  nop
        // NOP
        // 0x17dc38: 0x461418c3  div.s       $f3, $f3, $f20
        bb_f3 = ps2FpuDivide(ctx->fcr31, bb_f3, bb_f20);
        // 0x17dc3c: 0x8e0200f0  lw          $v0, 0xF0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 240), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x17DC3Cu)))));
        // 0x17dc40: 0xe6020640  swc1        $f2, 0x640($s0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1600), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x17DC40u); }
        // 0x17dc44: 0xe6030648  swc1        $f3, 0x648($s0)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1608), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x17DC44u); }
        // 0x17dc48: 0x46001082  mul.s       $f2, $f2, $f0
        bb_f2 = FPU_MUL_S(bb_f2, bb_f0);
        // 0x17dc4c: 0xc6210000  lwc1        $f1, 0x0($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x17DC4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x17dc50: 0x46020840  add.s       $f1, $f1, $f2
        bb_f1 = FPU_ADD_S(bb_f1, bb_f2);
        // 0x17dc54: 0xe4410000  swc1        $f1, 0x0($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x17DC54u); }
        // 0x17dc58: 0xc6020648  lwc1        $f2, 0x648($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1608), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x17DC58u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x17dc5c: 0xc6210008  lwc1        $f1, 0x8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x17DC5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x17dc60: 0x46001082  mul.s       $f2, $f2, $f0
        bb_f2 = FPU_MUL_S(bb_f2, bb_f0);
        // 0x17dc64: 0x8e0200f0  lw          $v0, 0xF0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 240), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x17DC64u)))));
        // 0x17dc68: 0x46020840  add.s       $f1, $f1, $f2
        bb_f1 = FPU_ADD_S(bb_f1, bb_f2);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x17dc6c: 0xc0c73be  jal         func_31CEF8
    SET_GPR_U32(ctx, 31, 0x17DC74u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DC6Cu;
    // 0x17dc70: 0xe4410008  swc1        $f1, 0x8($v0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 8), bits, 0x17dc70u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Rnd_0x31cef8, 0x31cef8u, 0x17dc74u)) {
        return;
    }
    ctx->pc = 0x17DC74u;
label_17dc74:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x17dc74: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        // 0x17dc78: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x17dc7c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x17dc7cu;
    {
        const bool branch_taken_0x17dc7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dc7c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17DC7Cu;
            // 0x17dc80: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x17dc80u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17DCA0u;
            goto label_17dca0;
        }
    }
    ctx->pc = 0x17DC84u;
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x17dc84: 0xc6000640  lwc1        $f0, 0x640($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1600), ctx->pc = 0x17DC84u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x17dc88: 0xc6010648  lwc1        $f1, 0x648($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1608), ctx->f[0] = bb_f0; ctx->pc = 0x17DC88u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x17dc8c: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        // 0x17dc90: 0x46000847  neg.s       $f1, $f1
        bb_f1 = FPU_NEG_S(bb_f1);
        // 0x17dc94: 0xe6000640  swc1        $f0, 0x640($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1600), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x17DC94u); }
        // 0x17dc98: 0xe6010648  swc1        $f1, 0x648($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1608), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x17DC98u); }
        // 0x17dc9c: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 64), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x17DC9Cu));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_17dca0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x17dca0: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x17DCA0u));
        // 0x17dca4: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x17DCA4u));
        // 0x17dca8: 0xc7b40050  lwc1        $f20, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x17DCA8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x17dcac: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x17dcb0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x17dcb4: 0x0  nop
    // NOP
    ctx->pc = 0x17dcb8u;
}