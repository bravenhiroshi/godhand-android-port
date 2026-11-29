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

// Function: func_00133DA0
// Address: 0x133da0 - 0x134270
void func_00133DA0_0x133da0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00133DA0_0x133da0");
#endif

    if (__builtin_expect(ctx->pc != 0x133da0u, 0)) {
        switch (ctx->pc) {
            case 0x133de8u: goto label_133de8;
            case 0x133e60u: goto label_133e60;
            case 0x133ebcu: goto label_133ebc;
            case 0x133f18u: goto label_133f18;
            case 0x133f70u: goto label_133f70;
            case 0x133fd0u: goto label_133fd0;
            case 0x13402cu: goto label_13402c;
            case 0x134088u: goto label_134088;
            case 0x1340e0u: goto label_1340e0;
            case 0x134138u: goto label_134138;
            case 0x134190u: goto label_134190;
            case 0x1341e8u: goto label_1341e8;
            case 0x134240u: goto label_134240;
            default: break;
        }
    }

    ctx->pc = 0x133da0u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x133da0: 0x27bdff30  addiu       $sp, $sp, -0xD0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967088)))));
        // 0x133da4: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x133da8: 0x7fb000c0  sq          $s0, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x133DA8u);
        // 0x133dac: 0x3a0102d  daddu       $v0, $sp, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x133db0: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x133db4: 0x7fb100b0  sq          $s1, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x133DB4u);
        // 0x133db8: 0x27a40010  addiu       $a0, $sp, 0x10
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x133dbc: 0x7fb200a0  sq          $s2, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x133DBCu);
        // 0x133dc0: 0xafa40024  sw          $a0, 0x24($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x133DC0u);
        // 0x133dc4: 0x7fb30090  sq          $s3, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x133DC4u);
        // 0x133dc8: 0x2404ffff  addiu       $a0, $zero, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x133dcc: 0x7fb40080  sq          $s4, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x133DCCu);
        // 0x133dd0: 0x7fb50070  sq          $s5, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x133DD0u);
        // 0x133dd4: 0x7fb60060  sq          $s6, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x133DD4u);
        // 0x133dd8: 0x7fb70050  sq          $s7, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x133DD8u);
        // 0x133ddc: 0x7fbe0040  sq          $fp, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x133DDCu);
        // 0x133de0: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x133DE0u);
        // 0x133de4: 0xafa50020  sw          $a1, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U32(ctx, 5), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x133DE4u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_133de8:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x133de8: 0xf8400000  sqc2        $vf0, 0x0($v0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x133DE8u);
        // 0x133dec: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x133df0: 0x0  nop
        // NOP
        // 0x133df4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x133df8: 0x1464fffb  bne         $v1, $a0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x133df8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x133dfc: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        if (branch_taken_0x133df8) {
            ctx->pc = 0x133DE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133de8;
        }
    }
    // 0x133e00: 0x261500f0  addiu       $s5, $s0, 0xF0
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    // 0x133e04: 0x13b50008  beq         $sp, $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x133e04u;
    {
        const bool branch_taken_0x133e04 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 21));
        ctx->pc = 0x133E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133E04u;
        // 0x133e08: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 36), 0x133e08u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133e04) {
            ctx->pc = 0x133E28u;
            goto label_133e28;
        }
    }
    ctx->pc = 0x133E0Cu;
    {
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x133e0c: 0xc60000f0  lwc1        $f0, 0xF0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 240), ctx->pc = 0x133E0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x133e10: 0xc6a10004  lwc1        $f1, 0x4($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 4), ctx->f[0] = bb_f0; ctx->pc = 0x133E10u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x133e14: 0xc6a20008  lwc1        $f2, 0x8($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x133E14u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x133e18: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133E18u); }
        // 0x133e1c: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133E1Cu); }
        // 0x133e20: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133E20u); }
        // 0x133e24: 0x8fa20024  lw          $v0, 0x24($sp)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133E24u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_133e28:
    // 0x133e28: 0x261e0100  addiu       $fp, $s0, 0x100
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x133e2c: 0x105e0008  beq         $v0, $fp, . + 4 + (0x8 << 2)
    ctx->pc = 0x133e2cu;
    {
        const bool branch_taken_0x133e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        ctx->pc = 0x133E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133E2Cu;
        // 0x133e30: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x133e30u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133e2c) {
            ctx->pc = 0x133E50u;
            goto label_133e50;
        }
    }
    ctx->pc = 0x133E34u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        const uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x133e34: 0xc6000100  lwc1        $f0, 0x100($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 256), ctx->pc = 0x133E34u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x133e38: 0xc7c10004  lwc1        $f1, 0x4($fp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 4), ctx->f[0] = bb_f0; ctx->pc = 0x133E38u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x133e3c: 0xc7c20008  lwc1        $f2, 0x8($fp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x133E3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x133e40: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133E40u); }
        // 0x133e44: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133E44u); }
        // 0x133e48: 0xe7a20018  swc1        $f2, 0x18($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133E48u); }
        // 0x133e4c: 0x8fa60020  lw          $a2, 0x20($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133E4Cu));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_133e50:
    // 0x133e50: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133e54: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x133e58: 0xc057bc4  jal         func_15EF10
    SET_GPR_U32(ctx, 31, 0x133E60u);
    // 0x133e5c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x133e60u)) {
        return;
    }
label_133e60:
    // 0x133e60: 0x13be0008  beq         $sp, $fp, . + 4 + (0x8 << 2)
    ctx->pc = 0x133e60u;
    {
        const bool branch_taken_0x133e60 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 30));
        ctx->pc = 0x133E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133E60u;
        // 0x133e64: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 36), 0x133e64u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133e60) {
            ctx->pc = 0x133E84u;
            goto label_133e84;
        }
    }
    ctx->pc = 0x133E68u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        const uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x133e68: 0xc6000100  lwc1        $f0, 0x100($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 256), ctx->pc = 0x133E68u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x133e6c: 0xc7c10004  lwc1        $f1, 0x4($fp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 4), ctx->f[0] = bb_f0; ctx->pc = 0x133E6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x133e70: 0xc7c20008  lwc1        $f2, 0x8($fp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x133E70u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x133e74: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133E74u); }
        // 0x133e78: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133E78u); }
        // 0x133e7c: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133E7Cu); }
        // 0x133e80: 0x8fa40024  lw          $a0, 0x24($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133E80u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_133e84:
    // 0x133e84: 0x26170110  addiu       $s7, $s0, 0x110
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
    // 0x133e88: 0x10970008  beq         $a0, $s7, . + 4 + (0x8 << 2)
    ctx->pc = 0x133e88u;
    {
        const bool branch_taken_0x133e88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 23));
        ctx->pc = 0x133E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133E88u;
        // 0x133e8c: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x133e8cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133e88) {
            ctx->pc = 0x133EACu;
            goto label_133eac;
        }
    }
    ctx->pc = 0x133E90u;
    {
        const uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x133e90: 0xc6000110  lwc1        $f0, 0x110($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 272), ctx->pc = 0x133E90u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x133e94: 0xc6e10004  lwc1        $f1, 0x4($s7)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 4), ctx->f[0] = bb_f0; ctx->pc = 0x133E94u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x133e98: 0xc6e20008  lwc1        $f2, 0x8($s7)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x133E98u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x133e9c: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133E9Cu); }
        // 0x133ea0: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133EA0u); }
        // 0x133ea4: 0xe7a20018  swc1        $f2, 0x18($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133EA4u); }
        // 0x133ea8: 0x8fa60020  lw          $a2, 0x20($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133EA8u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_133eac:
    // 0x133eac: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133eb0: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x133eb4: 0xc057bc4  jal         func_15EF10
    SET_GPR_U32(ctx, 31, 0x133EBCu);
    // 0x133eb8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x133ebcu)) {
        return;
    }
label_133ebc:
    // 0x133ebc: 0x13b70008  beq         $sp, $s7, . + 4 + (0x8 << 2)
    ctx->pc = 0x133ebcu;
    {
        const bool branch_taken_0x133ebc = (GPR_U64(ctx, 29) == GPR_U64(ctx, 23));
        ctx->pc = 0x133EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133EBCu;
        // 0x133ec0: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 36), 0x133ec0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133ebc) {
            ctx->pc = 0x133EE0u;
            goto label_133ee0;
        }
    }
    ctx->pc = 0x133EC4u;
    {
        const uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x133ec4: 0xc6000110  lwc1        $f0, 0x110($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 272), ctx->pc = 0x133EC4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x133ec8: 0xc6e10004  lwc1        $f1, 0x4($s7)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 4), ctx->f[0] = bb_f0; ctx->pc = 0x133EC8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x133ecc: 0xc6e20008  lwc1        $f2, 0x8($s7)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x133ECCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x133ed0: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133ED0u); }
        // 0x133ed4: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133ED4u); }
        // 0x133ed8: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133ED8u); }
        // 0x133edc: 0x8fa20024  lw          $v0, 0x24($sp)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133EDCu));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_133ee0:
    // 0x133ee0: 0x26160120  addiu       $s6, $s0, 0x120
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 288));
    // 0x133ee4: 0x10560008  beq         $v0, $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x133ee4u;
    {
        const bool branch_taken_0x133ee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x133EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133EE4u;
        // 0x133ee8: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x133ee8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133ee4) {
            ctx->pc = 0x133F08u;
            goto label_133f08;
        }
    }
    ctx->pc = 0x133EECu;
    {
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x133eec: 0xc6000120  lwc1        $f0, 0x120($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 288), ctx->pc = 0x133EECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x133ef0: 0xc6c10004  lwc1        $f1, 0x4($s6)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 4), ctx->f[0] = bb_f0; ctx->pc = 0x133EF0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x133ef4: 0xc6c20008  lwc1        $f2, 0x8($s6)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x133EF4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x133ef8: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133EF8u); }
        // 0x133efc: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133EFCu); }
        // 0x133f00: 0xe7a20018  swc1        $f2, 0x18($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133F00u); }
        // 0x133f04: 0x8fa60020  lw          $a2, 0x20($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133F04u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_133f08:
    // 0x133f08: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133f0c: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x133f10: 0xc057bc4  jal         func_15EF10
    SET_GPR_U32(ctx, 31, 0x133F18u);
    // 0x133f14: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x133f18u)) {
        return;
    }
label_133f18:
    // 0x133f18: 0x13b60008  beq         $sp, $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x133f18u;
    {
        const bool branch_taken_0x133f18 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 22));
        ctx->pc = 0x133F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133F18u;
        // 0x133f1c: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 36), 0x133f1cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133f18) {
            ctx->pc = 0x133F3Cu;
            goto label_133f3c;
        }
    }
    ctx->pc = 0x133F20u;
    {
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x133f20: 0xc6000120  lwc1        $f0, 0x120($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 288), ctx->pc = 0x133F20u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x133f24: 0xc6c10004  lwc1        $f1, 0x4($s6)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 4), ctx->f[0] = bb_f0; ctx->pc = 0x133F24u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x133f28: 0xc6c20008  lwc1        $f2, 0x8($s6)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x133F28u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x133f2c: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133F2Cu); }
        // 0x133f30: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133F30u); }
        // 0x133f34: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133F34u); }
        // 0x133f38: 0x8fa40024  lw          $a0, 0x24($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133F38u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_133f3c:
    // 0x133f3c: 0x10950008  beq         $a0, $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x133f3cu;
    {
        const bool branch_taken_0x133f3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 21));
        ctx->pc = 0x133F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133F3Cu;
        // 0x133f40: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x133f40u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133f3c) {
            ctx->pc = 0x133F60u;
            goto label_133f60;
        }
    }
    ctx->pc = 0x133F44u;
    {
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x133f44: 0xc60000f0  lwc1        $f0, 0xF0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 240), ctx->pc = 0x133F44u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x133f48: 0xc6a10004  lwc1        $f1, 0x4($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 4), ctx->f[0] = bb_f0; ctx->pc = 0x133F48u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x133f4c: 0xc6a20008  lwc1        $f2, 0x8($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x133F4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x133f50: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133F50u); }
        // 0x133f54: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133F54u); }
        // 0x133f58: 0xe7a20018  swc1        $f2, 0x18($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133F58u); }
        // 0x133f5c: 0x8fa60020  lw          $a2, 0x20($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133F5Cu));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_133f60:
    // 0x133f60: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133f64: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x133f68: 0xc057bc4  jal         func_15EF10
    SET_GPR_U32(ctx, 31, 0x133F70u);
    // 0x133f6c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x133f70u)) {
        return;
    }
label_133f70:
    // 0x133f70: 0x26110130  addiu       $s1, $s0, 0x130
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 304));
    // 0x133f74: 0x13b10008  beq         $sp, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x133f74u;
    {
        const bool branch_taken_0x133f74 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 17));
        ctx->pc = 0x133F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133F74u;
        // 0x133f78: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 36), 0x133f78u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133f74) {
            ctx->pc = 0x133F98u;
            goto label_133f98;
        }
    }
    ctx->pc = 0x133F7Cu;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x133f7c: 0xc6000130  lwc1        $f0, 0x130($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 304), ctx->pc = 0x133F7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x133f80: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x133F80u); }
        // 0x133f84: 0xc6210004  lwc1        $f1, 0x4($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), ctx->f[0] = bb_f0; ctx->pc = 0x133F84u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x133f88: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x133F88u); }
        // 0x133f8c: 0xc6200008  lwc1        $f0, 0x8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x133F8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x133f90: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x133F90u); }
        // 0x133f94: 0x8fa20024  lw          $v0, 0x24($sp)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x133F94u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_133f98:
    // 0x133f98: 0x26140140  addiu       $s4, $s0, 0x140
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    // 0x133f9c: 0x10540008  beq         $v0, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x133f9cu;
    {
        const bool branch_taken_0x133f9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x133FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133F9Cu;
        // 0x133fa0: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x133fa0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133f9c) {
            ctx->pc = 0x133FC0u;
            goto label_133fc0;
        }
    }
    ctx->pc = 0x133FA4u;
    {
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x133fa4: 0xc6000140  lwc1        $f0, 0x140($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 320), ctx->pc = 0x133FA4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x133fa8: 0xc6810004  lwc1        $f1, 0x4($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 4), ctx->f[0] = bb_f0; ctx->pc = 0x133FA8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x133fac: 0xc6820008  lwc1        $f2, 0x8($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x133FACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x133fb0: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133FB0u); }
        // 0x133fb4: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133FB4u); }
        // 0x133fb8: 0xe7a20018  swc1        $f2, 0x18($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133FB8u); }
        // 0x133fbc: 0x8fa60020  lw          $a2, 0x20($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133FBCu));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_133fc0:
    // 0x133fc0: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133fc4: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x133fc8: 0xc057bc4  jal         func_15EF10
    SET_GPR_U32(ctx, 31, 0x133FD0u);
    // 0x133fcc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x133fd0u)) {
        return;
    }
label_133fd0:
    // 0x133fd0: 0x13b40008  beq         $sp, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x133fd0u;
    {
        const bool branch_taken_0x133fd0 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 20));
        ctx->pc = 0x133FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133FD0u;
        // 0x133fd4: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 36), 0x133fd4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133fd0) {
            ctx->pc = 0x133FF4u;
            goto label_133ff4;
        }
    }
    ctx->pc = 0x133FD8u;
    {
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x133fd8: 0xc6000140  lwc1        $f0, 0x140($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 320), ctx->pc = 0x133FD8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x133fdc: 0xc6810004  lwc1        $f1, 0x4($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 4), ctx->f[0] = bb_f0; ctx->pc = 0x133FDCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x133fe0: 0xc6820008  lwc1        $f2, 0x8($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x133FE0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x133fe4: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133FE4u); }
        // 0x133fe8: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133FE8u); }
        // 0x133fec: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133FECu); }
        // 0x133ff0: 0x8fa40024  lw          $a0, 0x24($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x133FF0u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_133ff4:
    // 0x133ff4: 0x26130150  addiu       $s3, $s0, 0x150
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x133ff8: 0x10930008  beq         $a0, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x133ff8u;
    {
        const bool branch_taken_0x133ff8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 19));
        ctx->pc = 0x133FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133FF8u;
        // 0x133ffc: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x133ffcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133ff8) {
            ctx->pc = 0x13401Cu;
            goto label_13401c;
        }
    }
    ctx->pc = 0x134000u;
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x134000: 0xc6000150  lwc1        $f0, 0x150($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 336), ctx->pc = 0x134000u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x134004: 0xc6610004  lwc1        $f1, 0x4($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4), ctx->f[0] = bb_f0; ctx->pc = 0x134004u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x134008: 0xc6620008  lwc1        $f2, 0x8($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x134008u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x13400c: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x13400Cu); }
        // 0x134010: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x134010u); }
        // 0x134014: 0xe7a20018  swc1        $f2, 0x18($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x134014u); }
        // 0x134018: 0x8fa60020  lw          $a2, 0x20($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x134018u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_13401c:
    // 0x13401c: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134020: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x134024: 0xc057bc4  jal         func_15EF10
    SET_GPR_U32(ctx, 31, 0x13402Cu);
    // 0x134028: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x13402cu)) {
        return;
    }
label_13402c:
    // 0x13402c: 0x13b30008  beq         $sp, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x13402cu;
    {
        const bool branch_taken_0x13402c = (GPR_U64(ctx, 29) == GPR_U64(ctx, 19));
        ctx->pc = 0x134030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13402Cu;
        // 0x134030: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 36), 0x134030u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13402c) {
            ctx->pc = 0x134050u;
            goto label_134050;
        }
    }
    ctx->pc = 0x134034u;
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x134034: 0xc6000150  lwc1        $f0, 0x150($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 336), ctx->pc = 0x134034u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x134038: 0xc6610004  lwc1        $f1, 0x4($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4), ctx->f[0] = bb_f0; ctx->pc = 0x134038u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x13403c: 0xc6620008  lwc1        $f2, 0x8($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x13403Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x134040: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x134040u); }
        // 0x134044: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x134044u); }
        // 0x134048: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x134048u); }
        // 0x13404c: 0x8fa20024  lw          $v0, 0x24($sp)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x13404Cu));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_134050:
    // 0x134050: 0x26120160  addiu       $s2, $s0, 0x160
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 352));
    // 0x134054: 0x10520008  beq         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x134054u;
    {
        const bool branch_taken_0x134054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x134058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134054u;
        // 0x134058: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x134058u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134054) {
            ctx->pc = 0x134078u;
            goto label_134078;
        }
    }
    ctx->pc = 0x13405Cu;
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x13405c: 0xc6000160  lwc1        $f0, 0x160($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 352), ctx->pc = 0x13405Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x134060: 0xc6410004  lwc1        $f1, 0x4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), ctx->f[0] = bb_f0; ctx->pc = 0x134060u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x134064: 0xc6420008  lwc1        $f2, 0x8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x134064u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x134068: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x134068u); }
        // 0x13406c: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x13406Cu); }
        // 0x134070: 0xe7a20018  swc1        $f2, 0x18($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x134070u); }
        // 0x134074: 0x8fa60020  lw          $a2, 0x20($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x134074u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_134078:
    // 0x134078: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13407c: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x134080: 0xc057bc4  jal         func_15EF10
    SET_GPR_U32(ctx, 31, 0x134088u);
    // 0x134084: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x134088u)) {
        return;
    }
label_134088:
    // 0x134088: 0x13b20008  beq         $sp, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x134088u;
    {
        const bool branch_taken_0x134088 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 18));
        ctx->pc = 0x13408Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134088u;
        // 0x13408c: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 36), 0x13408cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134088) {
            ctx->pc = 0x1340ACu;
            goto label_1340ac;
        }
    }
    ctx->pc = 0x134090u;
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x134090: 0xc6000160  lwc1        $f0, 0x160($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 352), ctx->pc = 0x134090u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x134094: 0xc6410004  lwc1        $f1, 0x4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), ctx->f[0] = bb_f0; ctx->pc = 0x134094u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x134098: 0xc6420008  lwc1        $f2, 0x8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x134098u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x13409c: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x13409Cu); }
        // 0x1340a0: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1340A0u); }
        // 0x1340a4: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1340A4u); }
        // 0x1340a8: 0x8fa40024  lw          $a0, 0x24($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1340A8u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_1340ac:
    // 0x1340ac: 0x10910008  beq         $a0, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1340acu;
    {
        const bool branch_taken_0x1340ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        ctx->pc = 0x1340B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1340ACu;
        // 0x1340b0: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1340b0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1340ac) {
            ctx->pc = 0x1340D0u;
            goto label_1340d0;
        }
    }
    ctx->pc = 0x1340B4u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1340b4: 0xc6000130  lwc1        $f0, 0x130($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 304), ctx->pc = 0x1340B4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1340b8: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1340B8u); }
        // 0x1340bc: 0xc6210004  lwc1        $f1, 0x4($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1340BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1340c0: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1340C0u); }
        // 0x1340c4: 0xc6200008  lwc1        $f0, 0x8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1340C4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1340c8: 0xe7a00018  swc1        $f0, 0x18($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1340C8u); }
        // 0x1340cc: 0x8fa60020  lw          $a2, 0x20($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1340CCu));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1340d0:
    // 0x1340d0: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1340d4: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1340d8: 0xc057bc4  jal         func_15EF10
    SET_GPR_U32(ctx, 31, 0x1340E0u);
    // 0x1340dc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x1340e0u)) {
        return;
    }
label_1340e0:
    // 0x1340e0: 0x13b50008  beq         $sp, $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x1340e0u;
    {
        const bool branch_taken_0x1340e0 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 21));
        ctx->pc = 0x1340E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1340E0u;
        // 0x1340e4: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 36), 0x1340e4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1340e0) {
            ctx->pc = 0x134104u;
            goto label_134104;
        }
    }
    ctx->pc = 0x1340E8u;
    {
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x1340e8: 0xc6a00008  lwc1        $f0, 0x8($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 8), ctx->pc = 0x1340E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1340ec: 0xc60100f0  lwc1        $f1, 0xF0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 240), ctx->f[0] = bb_f0; ctx->pc = 0x1340ECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1340f0: 0xc6a20004  lwc1        $f2, 0x4($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1340F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1340f4: 0xe7a10000  swc1        $f1, 0x0($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1340F4u); }
        // 0x1340f8: 0xe7a20004  swc1        $f2, 0x4($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1340F8u); }
        // 0x1340fc: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1340FCu); }
        // 0x134100: 0x8fa20024  lw          $v0, 0x24($sp)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x134100u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_134104:
    // 0x134104: 0x10510008  beq         $v0, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x134104u;
    {
        const bool branch_taken_0x134104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x134108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134104u;
        // 0x134108: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x134108u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134104) {
            ctx->pc = 0x134128u;
            goto label_134128;
        }
    }
    ctx->pc = 0x13410Cu;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x13410c: 0xc6000130  lwc1        $f0, 0x130($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 304), ctx->pc = 0x13410Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x134110: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->pc = 0x134110u); }
        // 0x134114: 0xc6210004  lwc1        $f1, 0x4($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), ctx->f[0] = bb_f0; ctx->pc = 0x134114u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x134118: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x134118u); }
        // 0x13411c: 0xc6200008  lwc1        $f0, 0x8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x13411Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x134120: 0xe7a00018  swc1        $f0, 0x18($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x134120u); }
        // 0x134124: 0x8fa60020  lw          $a2, 0x20($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x134124u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_134128:
    // 0x134128: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13412c: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x134130: 0xc057bc4  jal         func_15EF10
    SET_GPR_U32(ctx, 31, 0x134138u);
    // 0x134134: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x134138u)) {
        return;
    }
label_134138:
    // 0x134138: 0x13be0008  beq         $sp, $fp, . + 4 + (0x8 << 2)
    ctx->pc = 0x134138u;
    {
        const bool branch_taken_0x134138 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 30));
        ctx->pc = 0x13413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134138u;
        // 0x13413c: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 36), 0x13413cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134138) {
            ctx->pc = 0x13415Cu;
            goto label_13415c;
        }
    }
    ctx->pc = 0x134140u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        const uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x134140: 0xc7c00008  lwc1        $f0, 0x8($fp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 8), ctx->pc = 0x134140u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x134144: 0xc6010100  lwc1        $f1, 0x100($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 256), ctx->f[0] = bb_f0; ctx->pc = 0x134144u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x134148: 0xc7c20004  lwc1        $f2, 0x4($fp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x134148u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x13414c: 0xe7a10000  swc1        $f1, 0x0($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x13414Cu); }
        // 0x134150: 0xe7a20004  swc1        $f2, 0x4($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x134150u); }
        // 0x134154: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x134154u); }
        // 0x134158: 0x8fa40024  lw          $a0, 0x24($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x134158u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_13415c:
    // 0x13415c: 0x10940008  beq         $a0, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x13415cu;
    {
        const bool branch_taken_0x13415c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 20));
        ctx->pc = 0x134160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13415Cu;
        // 0x134160: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x134160u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13415c) {
            ctx->pc = 0x134180u;
            goto label_134180;
        }
    }
    ctx->pc = 0x134164u;
    {
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x134164: 0xc6800008  lwc1        $f0, 0x8($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 8), ctx->pc = 0x134164u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x134168: 0xc6010140  lwc1        $f1, 0x140($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 320), ctx->f[0] = bb_f0; ctx->pc = 0x134168u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x13416c: 0xc6820004  lwc1        $f2, 0x4($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x13416Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x134170: 0xe7a10010  swc1        $f1, 0x10($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x134170u); }
        // 0x134174: 0xe7a20014  swc1        $f2, 0x14($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x134174u); }
        // 0x134178: 0xe7a00018  swc1        $f0, 0x18($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x134178u); }
        // 0x13417c: 0x8fa60020  lw          $a2, 0x20($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x13417Cu));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_134180:
    // 0x134180: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134184: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x134188: 0xc057bc4  jal         func_15EF10
    SET_GPR_U32(ctx, 31, 0x134190u);
    // 0x13418c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x134190u)) {
        return;
    }
label_134190:
    // 0x134190: 0x13b70008  beq         $sp, $s7, . + 4 + (0x8 << 2)
    ctx->pc = 0x134190u;
    {
        const bool branch_taken_0x134190 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 23));
        ctx->pc = 0x134194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134190u;
        // 0x134194: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 36), 0x134194u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134190) {
            ctx->pc = 0x1341B4u;
            goto label_1341b4;
        }
    }
    ctx->pc = 0x134198u;
    {
        const uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x134198: 0xc6e00008  lwc1        $f0, 0x8($s7)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 8), ctx->pc = 0x134198u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x13419c: 0xc6010110  lwc1        $f1, 0x110($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 272), ctx->f[0] = bb_f0; ctx->pc = 0x13419Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1341a0: 0xc6e20004  lwc1        $f2, 0x4($s7)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1341A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1341a4: 0xe7a10000  swc1        $f1, 0x0($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1341A4u); }
        // 0x1341a8: 0xe7a20004  swc1        $f2, 0x4($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1341A8u); }
        // 0x1341ac: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1341ACu); }
        // 0x1341b0: 0x8fa20024  lw          $v0, 0x24($sp)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1341B0u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_1341b4:
    // 0x1341b4: 0x10530008  beq         $v0, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x1341b4u;
    {
        const bool branch_taken_0x1341b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x1341B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1341B4u;
        // 0x1341b8: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1341b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1341b4) {
            ctx->pc = 0x1341D8u;
            goto label_1341d8;
        }
    }
    ctx->pc = 0x1341BCu;
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x1341bc: 0xc6600008  lwc1        $f0, 0x8($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 8), ctx->pc = 0x1341BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1341c0: 0xc6010150  lwc1        $f1, 0x150($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 336), ctx->f[0] = bb_f0; ctx->pc = 0x1341C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1341c4: 0xc6620004  lwc1        $f2, 0x4($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1341C4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1341c8: 0xe7a10010  swc1        $f1, 0x10($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1341C8u); }
        // 0x1341cc: 0xe7a20014  swc1        $f2, 0x14($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1341CCu); }
        // 0x1341d0: 0xe7a00018  swc1        $f0, 0x18($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1341D0u); }
        // 0x1341d4: 0x8fa60020  lw          $a2, 0x20($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1341D4u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_1341d8:
    // 0x1341d8: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1341dc: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1341e0: 0xc057bc4  jal         func_15EF10
    SET_GPR_U32(ctx, 31, 0x1341E8u);
    // 0x1341e4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x1341e8u)) {
        return;
    }
label_1341e8:
    // 0x1341e8: 0x13b60008  beq         $sp, $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x1341e8u;
    {
        const bool branch_taken_0x1341e8 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 22));
        ctx->pc = 0x1341ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1341E8u;
        // 0x1341ec: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 36), 0x1341ecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1341e8) {
            ctx->pc = 0x13420Cu;
            goto label_13420c;
        }
    }
    ctx->pc = 0x1341F0u;
    {
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x1341f0: 0xc6c00008  lwc1        $f0, 0x8($s6)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 8), ctx->pc = 0x1341F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1341f4: 0xc6010120  lwc1        $f1, 0x120($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 288), ctx->f[0] = bb_f0; ctx->pc = 0x1341F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1341f8: 0xc6c20004  lwc1        $f2, 0x4($s6)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1341F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1341fc: 0xe7a10000  swc1        $f1, 0x0($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1341FCu); }
        // 0x134200: 0xe7a20004  swc1        $f2, 0x4($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x134200u); }
        // 0x134204: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x134204u); }
        // 0x134208: 0x8fa40024  lw          $a0, 0x24($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x134208u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_13420c:
    // 0x13420c: 0x10920008  beq         $a0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x13420cu;
    {
        const bool branch_taken_0x13420c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 18));
        ctx->pc = 0x134210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13420Cu;
        // 0x134210: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x134210u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13420c) {
            ctx->pc = 0x134230u;
            goto label_134230;
        }
    }
    ctx->pc = 0x134214u;
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x134214: 0xc6000160  lwc1        $f0, 0x160($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 352), ctx->pc = 0x134214u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x134218: 0xc6420008  lwc1        $f2, 0x8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8), ctx->f[0] = bb_f0; ctx->pc = 0x134218u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x13421c: 0xc6410004  lwc1        $f1, 0x4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x13421Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x134220: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x134220u); }
        // 0x134224: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x134224u); }
        // 0x134228: 0xe7a20018  swc1        $f2, 0x18($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x134228u); }
        // 0x13422c: 0x8fa60020  lw          $a2, 0x20($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x13422Cu));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_134230:
    // 0x134230: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134234: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x134238: 0xc057bc4  jal         func_15EF10
    SET_GPR_U32(ctx, 31, 0x134240u);
    // 0x13423c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line2_0x15ef10, 0x15ef10u, 0x134240u)) {
        return;
    }
    ctx->pc = 0x134240u;
label_134240:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x134240: 0x7bb000c0  lq          $s0, 0xC0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x134240u));
        // 0x134244: 0x7bb100b0  lq          $s1, 0xB0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x134244u));
        // 0x134248: 0x7bb200a0  lq          $s2, 0xA0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x134248u));
        // 0x13424c: 0x7bb30090  lq          $s3, 0x90($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x13424Cu));
        // 0x134250: 0x7bb40080  lq          $s4, 0x80($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x134250u));
        // 0x134254: 0x7bb50070  lq          $s5, 0x70($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x134254u));
        // 0x134258: 0x7bb60060  lq          $s6, 0x60($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x134258u));
        // 0x13425c: 0x7bb70050  lq          $s7, 0x50($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x13425Cu));
        // 0x134260: 0x7bbe0040  lq          $fp, 0x40($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x134260u));
        // 0x134264: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x134264u));
    }
    // 0x134268: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x13426c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x134270u;
}