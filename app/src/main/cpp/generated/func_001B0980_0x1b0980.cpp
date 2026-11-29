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

// Function: func_001B0980
// Address: 0x1b0980 - 0x1b0ae0
void func_001B0980_0x1b0980(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B0980_0x1b0980");
#endif

    if (__builtin_expect(ctx->pc != 0x1b0980u, 0)) {
        switch (ctx->pc) {
            case 0x1b0a18u: goto label_1b0a18;
            case 0x1b0a3cu: goto label_1b0a3c;
            case 0x1b0a80u: goto label_1b0a80;
            case 0x1b0ab4u: goto label_1b0ab4;
            default: break;
        }
    }

    ctx->pc = 0x1b0980u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1b0980: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1b0984: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B0984u);
        // 0x1b0988: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B0988u);
        // 0x1b098c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b0990: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B0990u);
        // 0x1b0994: 0x922302f6  lbu         $v1, 0x2F6($s1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 758), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B0994u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1b0998: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1b0998 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1b099c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1b0998) {
            ctx->pc = 0x1B09B0u;
            goto label_1b09b0;
        }
    }
    // 0x1b09a0: 0x10620046  beq         $v1, $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x1b09a0u;
    {
        const bool branch_taken_0x1b09a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B09A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B09A0u;
        // 0x1b09a4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1b09a4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b09a0) {
            ctx->pc = 0x1B0ABCu;
            goto label_1b0abc;
        }
    }
    // 0x1b09a8: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x1b09a8u;
    {
        const bool branch_taken_0x1b09a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B09ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B09A8u;
        // 0x1b09ac: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1b09acu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b09a8) {
            ctx->pc = 0x1B0AD0u;
            goto label_1b0ad0;
        }
    }
    ctx->pc = 0x1B09B0u;
label_1b09b0:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1b09b0: 0x26240610  addiu       $a0, $s1, 0x610
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1552));
        // 0x1b09b4: 0x262205c0  addiu       $v0, $s1, 0x5C0
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1472));
    }
    // 0x1b09b8: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1b09b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b09b8) {
            ctx->pc = 0x1B09D8u;
            goto label_1b09d8;
        }
    }
    ctx->pc = 0x1B09C0u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1b09c0: 0xc62005c0  lwc1        $f0, 0x5C0($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1472), ctx->pc = 0x1B09C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1b09c4: 0xe6200610  swc1        $f0, 0x610($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1552), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1B09C4u); }
        // 0x1b09c8: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1B09C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1b09cc: 0xe4810004  swc1        $f1, 0x4($a0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B09CCu); }
        // 0x1b09d0: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B09D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1b09d4: 0xe4800008  swc1        $f0, 0x8($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B09D4u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1b09d8:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x1b09d8: 0x3c013da3  lui         $at, 0x3DA3
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15779 << 16)))));
        // 0x1b09dc: 0x3421d70a  ori         $at, $at, 0xD70A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)55050));
        // 0x1b09e0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1b09e4: 0xda240610  lqc2        $vf4, 0x610($s1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1552), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1B09E4u));
        // 0x1b09e8: 0x44080000  mfc1        $t0, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x1b09ec: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x1b09f0: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x1b09f4: 0xfa240610  sqc2        $vf4, 0x610($s1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1552), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1B09F4u);
        // 0x1b09f8: 0x9e2205b4  lwu         $v0, 0x5B4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1460), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1B09F8u))));
        // 0x1b09fc: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1b0a00: 0x210bb  dsra        $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 2));
        // 0x1b0a04: 0x30500001  andi        $s0, $v0, 0x1
        SET_GPR_U64(ctx, 16, bb_r2 & (uint64_t)(uint16_t)1);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x1b0a08: 0x5603001e  bnel        $s0, $v1, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x1b0a08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b0a08) {
            // 0x1b0a0c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->pc = 0x1B0A84u;
            goto label_1b0a84;
        }
    }
    // 0x1b0a10: 0xc07df8a  jal         func_1F7E28
    SET_GPR_U32(ctx, 31, 0x1B0A18u);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0LengthSq_0x1f7e28, 0x1f7e28u, 0x1b0a18u)) {
        return;
    }
    ctx->pc = 0x1B0A18u;
label_1b0a18:
    {
        float bb_f3 = 0.0f;
        // 0x1b0a18: 0x0  nop
        // NOP
        // 0x1b0a1c: 0x0  nop
        // NOP
        // 0x1b0a20: 0x460000c4  c1          0xC4
        bb_f3 = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
        // 0x1b0a24: 0x46031832  c.eq.s      $f3, $f3
        ctx->fcr31 = (FPU_C_EQ_S(bb_f3, bb_f3)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1b0a28: 0x0  nop
        // NOP
        ctx->f[3] = bb_f3;
    }
    // 0x1b0a2c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1b0a2c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b0a2c) {
            ctx->pc = 0x1B0A40u;
            goto label_1b0a40;
        }
    }
    // 0x1b0a34: 0xc0e8910  jal         func_3A2440
    SET_GPR_U32(ctx, 31, 0x1B0A3Cu);
    // 0x1b0a38: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &sqrtf_0x3a2440, 0x3a2440u, 0x1b0a3cu)) {
        return;
    }
label_1b0a3c:
    // 0x1b0a3c: 0x460000c6  mov.s       $f3, $f0
    ctx->pc = 0x1b0a3cu;
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
label_1b0a40:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = ctx->f[3];
        // 0x1b0a40: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x1b0a44: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x1b0a48: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1b0a4c: 0xc6210610  lwc1        $f1, 0x610($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1552), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1B0A4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1b0a50: 0xc6220618  lwc1        $f2, 0x618($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1560), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B0A50u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1b0a54: 0x460018c2  mul.s       $f3, $f3, $f0
        bb_f3 = FPU_MUL_S(bb_f3, bb_f0);
        // 0x1b0a58: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x1b0a5c: 0x8e240600  lw          $a0, 0x600($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1536), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1B0A5Cu));
        // 0x1b0a60: 0x46001082  mul.s       $f2, $f2, $f0
        bb_f2 = FPU_MUL_S(bb_f2, bb_f0);
        // 0x1b0a64: 0xa2300624  sb          $s0, 0x624($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1572), (uint8_t)GPR_U32(ctx, 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1B0A64u);
        // 0x1b0a68: 0xe6230614  swc1        $f3, 0x614($s1)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1556), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1B0A68u); }
        // 0x1b0a6c: 0xe6210610  swc1        $f1, 0x610($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1552), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1B0A6Cu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x1b0a70: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1b0a70u;
    {
        const bool branch_taken_0x1b0a70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A70u;
        // 0x1b0a74: 0xe6220618  swc1        $f2, 0x618($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1560), bits, 0x1b0a74u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0a70) {
            ctx->pc = 0x1B0A80u;
            goto label_1b0a80;
        }
    }
    // 0x1b0a78: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x1B0A80u);
    // 0x1b0a7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x1b0a80u)) {
        return;
    }
label_1b0a80:
    // 0x1b0a80: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1b0a80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b0a84:
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1b0a84: 0xa6200622  sh          $zero, 0x622($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1570), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x1B0A84u);
        // 0x1b0a88: 0xa2300625  sb          $s0, 0x625($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1573), (uint8_t)GPR_U32(ctx, 16), ctx->pc = 0x1B0A88u);
        // 0x1b0a8c: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1b0a90: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1b0a94: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1b0a98: 0x24060030  addiu       $a2, $zero, 0x30
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        // 0x1b0a9c: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b0aa0: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b0aa4: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b0aa8: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b0aac: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x1B0AB4u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1b0ab0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1b0ab4u)) {
        return;
    }
    ctx->pc = 0x1B0AB4u;
label_1b0ab4:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1b0ab4: 0xa23002f6  sb          $s0, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)GPR_U32(ctx, 16), ctx->pc = 0x1B0AB4u);
        // 0x1b0ab8: 0xa22002f7  sb          $zero, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1B0AB8u);
    }
label_1b0abc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1b0abc: 0xa22002f7  sb          $zero, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1B0ABCu);
        // 0x1b0ac0: 0xa22002f5  sb          $zero, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1B0AC0u);
        // 0x1b0ac4: 0xa22002f6  sb          $zero, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1B0AC4u);
        // 0x1b0ac8: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1B0AC8u));
        // 0x1b0acc: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1B0ACCu));
    }
label_1b0ad0:
    // 0x1b0ad0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b0ad0u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1b0ad0u));
    // 0x1b0ad4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1b0ad8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1b0adc: 0x0  nop
    // NOP
    ctx->pc = 0x1b0ae0u;
}