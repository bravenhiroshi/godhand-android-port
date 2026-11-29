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

// Function: cEma2_setDamage
// Address: 0x288f00 - 0x289028
void cEma2_setDamage_0x288f00(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cEma2_setDamage_0x288f00");
#endif

    if (__builtin_expect(ctx->pc != 0x288f00u, 0)) {
        switch (ctx->pc) {
            case 0x288f18u: goto label_288f18;
            case 0x288f4cu: goto label_288f4c;
            default: break;
        }
    }

    ctx->pc = 0x288f00u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x288f00: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x288f04: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x288F04u);
        // 0x288f08: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x288F08u);
        // 0x288f0c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x288F0Cu);
        // 0x288f10: 0xc0b6dac  jal         func_2DB6B0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x288F18u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x288f14: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x288f18u)) {
        return;
    }
    ctx->pc = 0x288F18u;
label_288f18:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x288f18: 0x40882d  daddu       $s1, $v0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x288f1c: 0x8602054a  lh          $v0, 0x54A($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 1354), ctx->pc = 0x288F1Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x288f20: 0x1840003b  blez        $v0, . + 4 + (0x3B << 2)
    {
        const bool branch_taken_0x288f20 = (GPR_S64(ctx, 2) <= 0);
        // 0x288f24: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x288f20) {
            ctx->pc = 0x289010u;
            goto label_289010;
        }
    }
    ctx->pc = 0x288F28u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x288f28: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x288f2c: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x288f30: 0x24060096  addiu       $a2, $zero, 0x96
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        // 0x288f34: 0x200382d  daddu       $a3, $s0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x288f38: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x288f3c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x288f40: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x288f44: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x288F4Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x288f48: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x288f4cu)) {
        return;
    }
label_288f4c:
    // 0x288f4c: 0x3c030074  lui         $v1, 0x74
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
    // 0x288f50: 0x24040501  addiu       $a0, $zero, 0x501
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1281));
    // 0x288f54: 0x94627a50  lhu         $v0, 0x7A50($v1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x747A50u));
    // 0x288f58: 0x1444000a  bne         $v0, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x288f58u;
    {
        const bool branch_taken_0x288f58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x288F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288F58u;
        // 0x288f5c: 0x9602054a  lhu         $v0, 0x54A($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x288f5cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288f58) {
            ctx->pc = 0x288F84u;
            goto label_288f84;
        }
    }
    ctx->pc = 0x288F60u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x288f60: 0xc6200600  lwc1        $f0, 0x600($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1536), ctx->pc = 0x288F60u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x288f64: 0x3c014120  lui         $at, 0x4120
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16672 << 16)))));
        // 0x288f68: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x288f6c: 0x0  nop
        // NOP
        // 0x288f70: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x288f74: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x288f78: 0x44030800  mfc1        $v1, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x288f7c: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x288f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x288f80: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        if (branch_taken_0x288f7c) {
            ctx->pc = 0x288F88u;
            goto label_288f88;
        }
    }
label_288f84:
    // 0x288f84: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x288f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_288f88:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x288f88: 0xa602054a  sh          $v0, 0x54A($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1354), (uint16_t)static_cast<uint32_t>(bb_r2), ctx->pc = 0x288F88u);
        // 0x288f8c: 0x8602054a  lh          $v0, 0x54A($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1354), ctx->pc = 0x288F8Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x288f90: 0x1c40000f  bgtz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x288f90u;
    {
        const bool branch_taken_0x288f90 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x288F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288F90u;
        // 0x288f94: 0x8e0215b0  lw          $v0, 0x15B0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5552), 0x288f94u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288f90) {
            ctx->pc = 0x288FD0u;
            goto label_288fd0;
        }
    }
    // 0x288f98: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x288f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x288f9c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x288f9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x288fa0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x288f9c) {
            ctx->pc = 0x288FB4u;
            goto label_288fb4;
        }
    }
    ctx->pc = 0x288FA4u;
    {
        uint64_t bb_r2 = 0;
        // 0x288fa4: 0x960203ac  lhu         $v0, 0x3AC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 940), ctx->pc = 0x288FA4u))));
        // 0x288fa8: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x288fac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x288fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x288fb0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x288fac) {
            ctx->pc = 0x288FC8u;
            goto label_288fc8;
        }
    }
    ctx->pc = 0x288FB4u;
label_288fb4:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x288fb4: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x288fb8: 0xa20202f4  sb          $v0, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 756), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x288FB8u);
        // 0x288fbc: 0xa20302f5  sb          $v1, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x288FBCu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x288fc0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x288fc0u;
    {
        const bool branch_taken_0x288fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288FC0u;
        // 0x288fc4: 0xa20002f7  sb          $zero, 0x2F7($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x288fc4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x288fc0) {
            ctx->pc = 0x28900Cu;
            goto label_28900c;
        }
    }
label_288fc8:
    // 0x288fc8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x288fc8u;
    {
        const bool branch_taken_0x288fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288FC8u;
        // 0x288fcc: 0xa20002f7  sb          $zero, 0x2F7($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x288fccu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x288fc8) {
            ctx->pc = 0x289004u;
            goto label_289004;
        }
    }
label_288fd0:
    // 0x288fd0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x288fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x288fd4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x288fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x288fd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x288fd4) {
            ctx->pc = 0x288FECu;
            goto label_288fec;
        }
    }
    ctx->pc = 0x288FDCu;
    {
        uint64_t bb_r2 = 0;
        // 0x288fdc: 0x960203ac  lhu         $v0, 0x3AC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 940), ctx->pc = 0x288FDCu))));
        // 0x288fe0: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x288fe4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x288fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x288fe8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x288fe4) {
            ctx->pc = 0x289000u;
            goto label_289000;
        }
    }
    ctx->pc = 0x288FECu;
label_288fec:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x288fec: 0xa20002f6  sb          $zero, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x288FECu);
        // 0x288ff0: 0xa20202f7  sb          $v0, 0x2F7($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 759), (uint8_t)static_cast<uint32_t>(bb_r2), ctx->pc = 0x288FF0u);
        // 0x288ff4: 0xa20202f4  sb          $v0, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 756), (uint8_t)static_cast<uint32_t>(bb_r2), ctx->pc = 0x288FF4u);
    }
    // 0x288ff8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x288ff8u;
    {
        const bool branch_taken_0x288ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288FF8u;
        // 0x288ffc: 0xa20202f5  sb          $v0, 0x2F5($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 2), 0x288ffcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x288ff8) {
            ctx->pc = 0x289010u;
            goto label_289010;
        }
    }
label_289000:
    // 0x289000: 0xa20002f7  sb          $zero, 0x2F7($s0)
    ctx->pc = 0x289000u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x289000u);
label_289004:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x289004: 0xa20202f4  sb          $v0, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 756), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x289004u);
        // 0x289008: 0xa20002f5  sb          $zero, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x289008u);
    }
label_28900c:
    // 0x28900c: 0xa20002f6  sb          $zero, 0x2F6($s0)
    ctx->pc = 0x28900cu;
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x28900cu);
label_289010:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x289010: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x289010u));
        // 0x289014: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x289014u));
        // 0x289018: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x289018u));
    }
    // 0x28901c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x289020: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28901Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x289024: 0x0  nop
    // NOP
    ctx->pc = 0x289028u;
}