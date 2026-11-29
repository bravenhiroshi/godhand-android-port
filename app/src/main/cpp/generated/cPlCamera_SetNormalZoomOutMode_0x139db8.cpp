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

// Function: cPlCamera_SetNormalZoomOutMode
// Address: 0x139db8 - 0x139fa8
void cPlCamera_SetNormalZoomOutMode_0x139db8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cPlCamera_SetNormalZoomOutMode_0x139db8");
#endif

    if (__builtin_expect(ctx->pc != 0x139db8u, 0)) {
        switch (ctx->pc) {
            case 0x139e50u: goto label_139e50;
            case 0x139e88u: goto label_139e88;
            case 0x139f5cu: goto label_139f5c;
            case 0x139f70u: goto label_139f70;
            default: break;
        }
    }

    ctx->pc = 0x139db8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x139db8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x139dbc: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x139DBCu);
        // 0x139dc0: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x139DC0u);
        // 0x139dc4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x139dc8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x139DC8u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x139dcc: 0x10a00019  beqz        $a1, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x139dcc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x139dd0: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x139dcc) {
            ctx->pc = 0x139E34u;
            goto label_139e34;
        }
    }
    ctx->pc = 0x139DD4u;
    {
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x139dd4: 0x8ca20000  lw          $v0, 0x0($a1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), ctx->pc = 0x139DD4u));
        // 0x139dd8: 0x24a30010  addiu       $v1, $a1, 0x10
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 16));
        // 0x139ddc: 0x26060440  addiu       $a2, $s0, 0x440
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1088));
    }
    // 0x139de0: 0x10c30007  beq         $a2, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x139de0u;
    {
        const bool branch_taken_0x139de0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x139DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139DE0u;
        // 0x139de4: 0xae020430  sw          $v0, 0x430($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1072), GPR_U32(ctx, 2), 0x139de4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x139de0) {
            ctx->pc = 0x139E00u;
            goto label_139e00;
        }
    }
    ctx->pc = 0x139DE8u;
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x139de8: 0xc4a00010  lwc1        $f0, 0x10($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 16), ctx->pc = 0x139DE8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x139dec: 0xe6000440  swc1        $f0, 0x440($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1088), bits, ctx->f[0] = bb_f0; ctx->pc = 0x139DECu); }
        // 0x139df0: 0xc4610004  lwc1        $f1, 0x4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), ctx->f[0] = bb_f0; ctx->pc = 0x139DF0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x139df4: 0xe4c10004  swc1        $f1, 0x4($a2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x139DF4u); }
        // 0x139df8: 0xc4600008  lwc1        $f0, 0x8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x139DF8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x139dfc: 0xe4c00008  swc1        $f0, 0x8($a2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x139DFCu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_139e00:
    // 0x139e00: 0x24a20020  addiu       $v0, $a1, 0x20
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x139e04: 0x26040450  addiu       $a0, $s0, 0x450
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
    // 0x139e08: 0x50820008  beql        $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x139e08u;
    {
        const bool branch_taken_0x139e08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x139e08) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x139E08u;
            // 0x139e0c: 0xc4a00030  lwc1        $f0, 0x30($a1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 5), 48), 0x139e0cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x139E2Cu;
            goto label_139e2c;
        }
    }
    ctx->pc = 0x139E10u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x139e10: 0xc4a00020  lwc1        $f0, 0x20($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 32), ctx->pc = 0x139E10u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x139e14: 0xe6000450  swc1        $f0, 0x450($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1104), bits, ctx->f[0] = bb_f0; ctx->pc = 0x139E14u); }
        // 0x139e18: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x139E18u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x139e1c: 0xe4810004  swc1        $f1, 0x4($a0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x139E1Cu); }
        // 0x139e20: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x139E20u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x139e24: 0xe4800008  swc1        $f0, 0x8($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x139E24u); }
        // 0x139e28: 0xc4a00030  lwc1        $f0, 0x30($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 48), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x139E28u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_139e2c:
    // 0x139e2c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x139e2cu;
    {
        const bool branch_taken_0x139e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E2Cu;
        // 0x139e30: 0xe6000460  swc1        $f0, 0x460($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1120), bits, 0x139e30u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x139e2c) {
            ctx->pc = 0x139EDCu;
            goto label_139edc;
        }
    }
label_139e34:
    // 0x139e34: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x139e38: 0x24040104  addiu       $a0, $zero, 0x104
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    // 0x139e3c: 0x94437a50  lhu         $v1, 0x7A50($v0)
    ctx->pc = 0x139e3cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x747A50u));
    // 0x139e40: 0x1064000f  beq         $v1, $a0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x139e40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x139e40) {
            ctx->pc = 0x139E80u;
            goto label_139e80;
        }
    }
    // 0x139e48: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x139E50u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x139e50u)) {
        return;
    }
    ctx->pc = 0x139E50u;
label_139e50:
    {
        uint64_t bb_r1 = 0;
        // 0x139e50: 0x3c01be4c  lui         $at, 0xBE4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48716 << 16)))));
        // 0x139e54: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x139e58: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
        // 0x139e5c: 0x26060440  addiu       $a2, $s0, 0x440
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1088));
        // 0x139e60: 0x3c013f87  lui         $at, 0x3F87
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16263 << 16)))));
        // 0x139e64: 0x3421ae14  ori         $at, $at, 0xAE14
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)44564));
        // 0x139e68: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
        // 0x139e6c: 0x3c013d8f  lui         $at, 0x3D8F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15759 << 16)))));
        // 0x139e70: 0x34215c29  ori         $at, $at, 0x5C29
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)23593));
        // 0x139e74: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x139e78: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x139e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x139e7c: 0x26040450  addiu       $a0, $s0, 0x450 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
        if (branch_taken_0x139e78) {
            ctx->pc = 0x139EB4u;
            goto label_139eb4;
        }
    }
label_139e80:
    // 0x139e80: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x139E88u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x139e88u)) {
        return;
    }
    ctx->pc = 0x139E88u;
label_139e88:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x139e88: 0x3c01be4c  lui         $at, 0xBE4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48716 << 16)))));
        // 0x139e8c: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x139e90: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
        // 0x139e94: 0x26060440  addiu       $a2, $s0, 0x440
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1088));
        // 0x139e98: 0x3c013f94  lui         $at, 0x3F94
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16276 << 16)))));
        // 0x139e9c: 0x34217ae1  ori         $at, $at, 0x7AE1
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)31457));
        // 0x139ea0: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
        // 0x139ea4: 0x26040450  addiu       $a0, $s0, 0x450
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1104));
        // 0x139ea8: 0x3c013d4c  lui         $at, 0x3D4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15692 << 16)))));
        // 0x139eac: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x139eb0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_139eb4:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f1 = 0.0f;
        // 0x139eb4: 0x3c014080  lui         $at, 0x4080
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16512 << 16)))));
        // 0x139eb8: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x139ebc: 0xae020430  sw          $v0, 0x430($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1072), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x139EBCu);
        // 0x139ec0: 0xe6030440  swc1        $f3, 0x440($s0)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1088), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x139EC0u); }
        // 0x139ec4: 0xe6020444  swc1        $f2, 0x444($s0)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1092), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x139EC4u); }
        // 0x139ec8: 0xe6000450  swc1        $f0, 0x450($s0)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1104), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x139EC8u); }
        // 0x139ecc: 0xe6010460  swc1        $f1, 0x460($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1120), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x139ECCu); }
        // 0x139ed0: 0xae000448  sw          $zero, 0x448($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1096), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x139ED0u);
        // 0x139ed4: 0xae000454  sw          $zero, 0x454($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1108), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x139ED4u);
        // 0x139ed8: 0xae000458  sw          $zero, 0x458($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1112), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x139ED8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
    }
label_139edc:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x139edc: 0x8e020430  lw          $v0, 0x430($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1072), ctx->pc = 0x139EDCu));
        // 0x139ee0: 0x260703f0  addiu       $a3, $s0, 0x3F0
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1008));
        // 0x139ee4: 0x26050430  addiu       $a1, $s0, 0x430
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1072));
        // 0x139ee8: 0x26030400  addiu       $v1, $s0, 0x400
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1024));
    }
    // 0x139eec: 0x10660007  beq         $v1, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x139eecu;
    {
        const bool branch_taken_0x139eec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x139EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139EECu;
        // 0x139ef0: 0xae0203f0  sw          $v0, 0x3F0($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1008), GPR_U32(ctx, 2), 0x139ef0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x139eec) {
            ctx->pc = 0x139F0Cu;
            goto label_139f0c;
        }
    }
    ctx->pc = 0x139EF4u;
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x139ef4: 0xc6000440  lwc1        $f0, 0x440($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1088), ctx->pc = 0x139EF4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x139ef8: 0xe6000400  swc1        $f0, 0x400($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1024), bits, ctx->f[0] = bb_f0; ctx->pc = 0x139EF8u); }
        // 0x139efc: 0xc4c10004  lwc1        $f1, 0x4($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 4), ctx->f[0] = bb_f0; ctx->pc = 0x139EFCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x139f00: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x139F00u); }
        // 0x139f04: 0xc4c00008  lwc1        $f0, 0x8($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x139F04u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x139f08: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x139F08u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_139f0c:
    // 0x139f0c: 0x26020410  addiu       $v0, $s0, 0x410
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1040));
    // 0x139f10: 0x50440008  beql        $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x139f10u;
    {
        const bool branch_taken_0x139f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x139f10) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x139F10u;
            // 0x139f14: 0xc4a00030  lwc1        $f0, 0x30($a1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 5), 48), 0x139f14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x139F34u;
            goto label_139f34;
        }
    }
    ctx->pc = 0x139F18u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x139f18: 0xc6000450  lwc1        $f0, 0x450($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1104), ctx->pc = 0x139F18u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x139f1c: 0xe6000410  swc1        $f0, 0x410($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1040), bits, ctx->f[0] = bb_f0; ctx->pc = 0x139F1Cu); }
        // 0x139f20: 0xc4810004  lwc1        $f1, 0x4($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->f[0] = bb_f0; ctx->pc = 0x139F20u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x139f24: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x139F24u); }
        // 0x139f28: 0xc4800008  lwc1        $f0, 0x8($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x139F28u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x139f2c: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x139F2Cu); }
        // 0x139f30: 0xc4a00030  lwc1        $f0, 0x30($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 48), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x139F30u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_139f34:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x139f34: 0xe4e00030  swc1        $f0, 0x30($a3)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 7), 48), bits, ctx->pc = 0x139F34u); }
        // 0x139f38: 0xae00051c  sw          $zero, 0x51C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1308), GPR_U32(ctx, 0), ctx->pc = 0x139F38u);
        // 0x139f3c: 0x8e020520  lw          $v0, 0x520($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1312), ctx->pc = 0x139F3Cu)))));
        // 0x139f40: 0xae000520  sw          $zero, 0x520($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1312), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x139F40u);
        // 0x139f44: 0xae020524  sw          $v0, 0x524($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1316), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x139F44u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x139f48: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x139f48u;
    {
        const bool branch_taken_0x139f48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x139F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139F48u;
        // 0x139f4c: 0xae000528  sw          $zero, 0x528($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1320), GPR_U32(ctx, 0), 0x139f4cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x139f48) {
            ctx->pc = 0x139F64u;
            goto label_139f64;
        }
    }
    // 0x139f50: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139f54: 0xc04ee6e  jal         func_13B9B8
    SET_GPR_U32(ctx, 31, 0x139F5Cu);
    // 0x139f58: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cPlCamera_setCamUpdate_0x13b9b8, 0x13b9b8u, 0x139f5cu)) {
        return;
    }
    ctx->pc = 0x139F5Cu;
label_139f5c:
    // 0x139f5c: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x139f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x139f60: 0x26020180  addiu       $v0, $s0, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 384));
        if (branch_taken_0x139f5c) {
            ctx->pc = 0x139F74u;
            goto label_139f74;
        }
    }
label_139f64:
    // 0x139f64: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139f68: 0xc04ee6e  jal         func_13B9B8
    SET_GPR_U32(ctx, 31, 0x139F70u);
    // 0x139f6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cPlCamera_setCamUpdate_0x13b9b8, 0x13b9b8u, 0x139f70u)) {
        return;
    }
label_139f70:
    // 0x139f70: 0x26020180  addiu       $v0, $s0, 0x180
    ctx->pc = 0x139f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 384));
label_139f74:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        __m128 bb_vf6 = _mm_setzero_ps();
        __m128 bb_vf7 = _mm_setzero_ps();
        // 0x139f74: 0x4be4033c  vmove.xyzw  $vf4, $vf0
        bb_vf4 = ctx->vu0_vf[0];
        // 0x139f78: 0x4be5233d  vmr32.xyzw  $vf5, $vf4
        bb_vf5 = ps2VuRotateRight32(bb_vf4);
        // 0x139f7c: 0x4be62b3d  vmr32.xyzw  $vf6, $vf5
        bb_vf6 = ps2VuRotateRight32(bb_vf5);
        // 0x139f80: 0x4be7333d  vmr32.xyzw  $vf7, $vf6
        bb_vf7 = ps2VuRotateRight32(bb_vf6);
        // 0x139f84: 0xf8440030  sqc2        $vf4, 0x30($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 48), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x139F84u);
        // 0x139f88: 0xf8450020  sqc2        $vf5, 0x20($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), _mm_castps_si128(bb_vf5), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x139F88u);
        // 0x139f8c: 0xf8460010  sqc2        $vf6, 0x10($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), _mm_castps_si128(bb_vf6), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x139F8Cu);
        // 0x139f90: 0xf8470000  sqc2        $vf7, 0x0($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), _mm_castps_si128(bb_vf7), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x139F90u);
        // 0x139f94: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x139F94u));
        // 0x139f98: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x139F98u));
        // 0x139f9c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->vu0_vf[6] = bb_vf6; ctx->vu0_vf[7] = bb_vf7; ctx->pc = 0x139F9Cu));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
        ctx->vu0_vf[6] = bb_vf6;
        ctx->vu0_vf[7] = bb_vf7;
    }
    // 0x139fa0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x139fa4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139FA8u;
}