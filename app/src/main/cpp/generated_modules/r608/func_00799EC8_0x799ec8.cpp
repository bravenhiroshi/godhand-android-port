#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r608_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r608
{
// Function: func_00799EC8
// Address: 0x799ec8 - 0x79a030
void func_00799EC8_0x799ec8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00799EC8_0x799ec8");
#endif

    if (__builtin_expect(ctx->pc != 0x799ec8u, 0)) {
        switch (ctx->pc) {
            case 0x799ef8u: goto label_799ef8;
            case 0x799efcu: goto label_799efc;
            case 0x799f04u: goto label_799f04;
            case 0x799f34u: goto label_799f34;
            case 0x799f50u: goto label_799f50;
            case 0x799fb0u: goto label_799fb0;
            case 0x799fb8u: goto label_799fb8;
            case 0x799fc0u: goto label_799fc0;
            case 0x799fe0u: goto label_799fe0;
            case 0x799ff4u: goto label_799ff4;
            case 0x79a00cu: goto label_79a00c;
            default: break;
        }
    }


    ctx->pc = 0x799ec8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799ec8: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x799ecc: 0x7fb30040  sq          $s3, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799ECCu);
        // 0x799ed0: 0x7fb40030  sq          $s4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799ED0u);
        // 0x799ed4: 0x3c130060  lui         $s3, 0x60
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)96 << 16));
        // 0x799ed8: 0x7fb50020  sq          $s5, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799ED8u);
        // 0x799edc: 0x3c14007a  lui         $s4, 0x7A
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)122 << 16));
        // 0x799ee0: 0x7fb00070  sq          $s0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799EE0u);
        // 0x799ee4: 0x3c15003c  lui         $s5, 0x3C
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)60 << 16));
        // 0x799ee8: 0x7fb10060  sq          $s1, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799EE8u);
        // 0x799eec: 0x7fb20050  sq          $s2, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799EECu);
        // 0x799ef0: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799EF0u);
        // 0x799ef4: 0x802d  daddu       $s0, $zero, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_799ef8:
    // 0x799ef8: 0x26050008  addiu       $a1, $s0, 0x8
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_799efc:
    // 0x799efc: 0xc0b0c46  jal         func_2C3118
    SET_GPR_U32(ctx, 31, 0x799F04u);
    // 0x799f00: 0x2664ea60  addiu       $a0, $s3, -0x15A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961760));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_getUnit_0x2c3118, 0x2C3118u, 0x799F04u)) {
        return;
    }
    ctx->pc = 0x799F04u;
label_799f04:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x799f04: 0x40882d  daddu       $s1, $v0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799f08: 0x101880  sll         $v1, $s0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 16), 2)))));
        // 0x799f0c: 0x8e82b1c4  lw          $v0, -0x4E3C($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4294947268), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799F0Cu)))));
        // 0x799f10: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x799f14: 0x8c450008  lw          $a1, 0x8($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799F14u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799f18: 0x10a0001f  beqz        $a1, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x799f18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x799f1c: 0x26120001  addiu       $s2, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        if (branch_taken_0x799f18) {
            ctx->pc = 0x799F98u;
            goto label_799f98;
        }
    }
    ctx->pc = 0x799F20u;
    {
        uint64_t bb_r3 = 0;
        // 0x799f20: 0x8ca30214  lw          $v1, 0x214($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 532), ctx->pc = 0x799F20u)))));
        // 0x799f24: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799F24u));
        // 0x799f28: 0x8c620084  lw          $v0, 0x84($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799F28u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799f2c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x799F34u);
        // 0x799f30: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x799F2Cu, 0x799F34u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x799F34u;
label_799f34:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x799f34: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->pc = 0x799F34u));
        // 0x799f38: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x799F38u);
        // 0x799f3c: 0x3c08007a  lui         $t0, 0x7A
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)122 << 16));
        // 0x799f40: 0x26260014  addiu       $a2, $s1, 0x14
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 20));
        // 0x799f44: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799f48: 0x26250018  addiu       $a1, $s1, 0x18
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 24));
        // 0x799f4c: 0x0  nop
        // NOP
        ctx->vu0_vf[4] = bb_vf4;
    }
label_799f50:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x799f50: 0x8d02b1c4  lw          $v0, -0x4E3C($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 4294947268), ctx->pc = 0x799F50u)))));
        // 0x799f54: 0x718c0  sll         $v1, $a3, 3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 3)))));
        // 0x799f58: 0xc7a10000  lwc1        $f1, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799F58u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x799f5c: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x799f60: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x799f64: 0x28e40004  slti        $a0, $a3, 0x4
        SET_GPR_U64(ctx, 4, ((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)(int32_t)4) ? 1 : 0);
        // 0x799f68: 0xc4400014  lwc1        $f0, 0x14($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[1] = bb_f1; ctx->pc = 0x799F68u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x799f6c: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x799f70: 0xe4c10000  swc1        $f1, 0x0($a2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x799F70u); }
        // 0x799f74: 0x24c60008  addiu       $a2, $a2, 0x8
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 8)))));
        // 0x799f78: 0x8d02b1c4  lw          $v0, -0x4E3C($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 4294947268), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x799F78u)))));
        // 0x799f7c: 0xc7a10008  lwc1        $f1, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x799F7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x799f80: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x799f84: 0xc4400018  lwc1        $f0, 0x18($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x799F84u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x799f88: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x799f8c: 0xe4a10000  swc1        $f1, 0x0($a1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 5), 0), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x799F8Cu); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x799f90: 0x1480ffef  bnez        $a0, . + 4 + (-0x11 << 2)
    {
        const bool branch_taken_0x799f90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x799f94: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        if (branch_taken_0x799f90) {
            ctx->pc = 0x799F50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799f50;
        }
    }
    ctx->pc = 0x799F98u;
label_799f98:
    {
        uint64_t bb_r16 = 0;
        // 0x799f98: 0x240802d  daddu       $s0, $s2, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x799f9c: 0x2a020003  slti        $v0, $s0, 0x3
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)(int32_t)3) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x799fa0: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    {
        const bool branch_taken_0x799fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x799fa4: 0x26050008  addiu       $a1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        if (branch_taken_0x799fa0) {
            ctx->pc = 0x799EFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799efc;
        }
    }
    // 0x799fa8: 0x802d  daddu       $s0, $zero, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799fac: 0x0  nop
    // NOP
label_799fb0:
    // 0x799fb0: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x799FB8u);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x799FB8u)) {
        return;
    }
label_799fb8:
    // 0x799fb8: 0xc04afd4  jal         func_12BF50
    SET_GPR_U32(ctx, 31, 0x799FC0u);
    // 0x799fbc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::pl00_ckAtkActBtnEnable_0x12bf50, 0x12BF50u, 0x799FC0u)) {
        return;
    }
    ctx->pc = 0x799FC0u;
label_799fc0:
    {
        uint64_t bb_r5 = 0;
        // 0x799fc0: 0x26050008  addiu       $a1, $s0, 0x8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 8)))));
        // 0x799fc4: 0x2664ea60  addiu       $a0, $s3, -0x15A0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961760));
        // 0x799fc8: 0xa0182d  daddu       $v1, $a1, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799fcc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x799fd0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x799fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799fd4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        if (branch_taken_0x799fd0) {
            ctx->pc = 0x799FE8u;
            goto label_799fe8;
        }
    }
    // 0x799fd8: 0xc0b0a54  jal         func_2C2950
    SET_GPR_U32(ctx, 31, 0x799FE0u);
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_SetEnable_2C2950_0x2c2950, 0x2C2950u, 0x799FE0u)) {
        return;
    }
    ctx->pc = 0x799FE0u;
label_799fe0:
    // 0x799fe0: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x799fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x799fe4: 0x2a020006  slti        $v0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
        if (branch_taken_0x799fe0) {
            ctx->pc = 0x799FF8u;
            goto label_799ff8;
        }
    }
label_799fe8:
    // 0x799fe8: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x799fec: 0xc0b0a7e  jal         func_2C29F8
    SET_GPR_U32(ctx, 31, 0x799FF4u);
    // 0x799ff0: 0x2664ea60  addiu       $a0, $s3, -0x15A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961760));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_SetDisableById_0x2c29f8, 0x2C29F8u, 0x799FF4u)) {
        return;
    }
label_799ff4:
    // 0x799ff4: 0x2a020006  slti        $v0, $s0, 0x6
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
label_799ff8:
    // 0x799ff8: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x799ff8u;
    {
        const bool branch_taken_0x799ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x799FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799FF8u;
        // 0x799ffc: 0x8ea22f84  lw          $v0, 0x2F84($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 12164), 0x799ffcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799ff8) {
            ctx->pc = 0x799FB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799fb0;
        }
    }
    // 0x79a000: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a004: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79A00Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A004u;
    // 0x79a008: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79a008u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79A00Cu)) {
        return;
    }
    ctx->pc = 0x79A00Cu;
label_79a00c:
    // 0x79a00c: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    {
        const bool branch_taken_0x79a00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a010: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a00c) {
            ctx->pc = 0x799EF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799ef8;
        }
    }
    ctx->pc = 0x79A014u;
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x79a014: 0x0  nop
        // NOP
        // 0x79a018: 0xd8a40000  lqc2        $vf4, 0x0($a1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), ctx->pc = 0x79A018u));
        // 0x79a01c: 0xf8840000  sqc2        $vf4, 0x0($a0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79A01Cu);
        // 0x79a020: 0xc4a00010  lwc1        $f0, 0x10($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 16), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79A020u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x79a024: 0x80102d  daddu       $v0, $a0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x79a028: 0x3e00008  jr          $ra
    ctx->pc = 0x79a028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79A02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A028u;
        // 0x79a02c: 0xe4800010  swc1        $f0, 0x10($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 16), bits, 0x79a02cu); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79A028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79A030u;
}
} // namespace gh_r608
