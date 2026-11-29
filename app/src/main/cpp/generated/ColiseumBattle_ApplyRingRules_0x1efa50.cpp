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

// Function: ColiseumBattle_ApplyRingRules
// Address: 0x1efa50 - 0x1efc48
void ColiseumBattle_ApplyRingRules_0x1efa50(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ColiseumBattle_ApplyRingRules_0x1efa50");
#endif

    if (__builtin_expect(ctx->pc != 0x1efa50u, 0)) {
        switch (ctx->pc) {
            case 0x1efa74u: goto label_1efa74;
            case 0x1efa98u: goto label_1efa98;
            case 0x1efb34u: goto label_1efb34;
            case 0x1efb64u: goto label_1efb64;
            case 0x1efb84u: goto label_1efb84;
            case 0x1efbb4u: goto label_1efbb4;
            case 0x1efbd0u: goto label_1efbd0;
            case 0x1efbdcu: goto label_1efbdc;
            case 0x1efbf0u: goto label_1efbf0;
            case 0x1efbf8u: goto label_1efbf8;
            case 0x1efc18u: goto label_1efc18;
            case 0x1efc28u: goto label_1efc28;
            default: break;
        }
    }

    ctx->pc = 0x1efa50u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1efa50: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x1efa54: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EFA54u);
        // 0x1efa58: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EFA58u);
        // 0x1efa5c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1efa60: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EFA60u);
        // 0x1efa64: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EFA64u);
        // 0x1efa68: 0x3c120057  lui         $s2, 0x57
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)87 << 16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1efa6c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1EFA74u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFA6Cu;
    // 0x1efa70: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), bits, 0x1efa70u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1efa74u)) {
        return;
    }
label_1efa74:
    // 0x1efa74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efa74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efa78: 0x1200004e  beqz        $s0, . + 4 + (0x4E << 2)
    {
        const bool branch_taken_0x1efa78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x1efa7c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x1efa78) {
            ctx->pc = 0x1EFBB4u;
            goto label_1efbb4;
        }
    }
    // 0x1efa80: 0x86230b74  lh          $v1, 0xB74($s1)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 2932), 0x1efa80u));
    // 0x1efa84: 0x50620011  beql        $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1efa84u;
    {
        const bool branch_taken_0x1efa84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1efa84) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EFA84u;
            // 0x1efa88: 0x86230b76  lh          $v1, 0xB76($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 2934), 0x1efa88u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EFACCu;
            goto label_1efacc;
        }
    }
    // 0x1efa8c: 0x92250b74  lbu         $a1, 0xB74($s1)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 2932), 0x1efa8cu));
    // 0x1efa90: 0xc07eb56  jal         func_1FAD58
    SET_GPR_U32(ctx, 31, 0x1EFA98u);
    // 0x1efa94: 0x26449b70  addiu       $a0, $s2, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_setState154_0x1fad58, 0x1fad58u, 0x1efa98u)) {
        return;
    }
    ctx->pc = 0x1EFA98u;
label_1efa98:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1efa98: 0x86220b74  lh          $v0, 0xB74($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2932), ctx->pc = 0x1EFA98u)))));
        // 0x1efa9c: 0x24030014  addiu       $v1, $zero, 0x14
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 20)))));
        // 0x1efaa0: 0x431018  mult        $v0, $v0, $v1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x1efaa4: 0x24430064  addiu       $v1, $v0, 0x64
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 100)))));
        // 0x1efaa8: 0xa6030548  sh          $v1, 0x548($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 1352), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1EFAA8u);
        // 0x1efaac: 0x31400  sll         $v0, $v1, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 16)))));
        // 0x1efab0: 0x21403  sra         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        // 0x1efab4: 0x86240b76  lh          $a0, 0xB76($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2934), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1EFAB4u)))));
        // 0x1efab8: 0x82102a  slt         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1efabc: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x1efabcu;
    {
        const bool branch_taken_0x1efabc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1efabc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EFABCu;
            // 0x1efac0: 0xa603054a  sh          $v1, 0x54A($s0) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 3), 0x1efac0u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EFB18u;
            goto label_1efb18;
        }
    }
    // 0x1efac4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1efac4u;
    {
        const bool branch_taken_0x1efac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFAC4u;
        // 0x1efac8: 0xa604054a  sh          $a0, 0x54A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 4), 0x1efac8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efac4) {
            ctx->pc = 0x1EFB18u;
            goto label_1efb18;
        }
    }
    ctx->pc = 0x1EFACCu;
label_1efacc:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x1efacc: 0x3c0142c8  lui         $at, 0x42C8
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17096 << 16)))));
        // 0x1efad0: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x1efad4: 0x44830800  mtc1        $v1, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1efad8: 0x0  nop
        // NOP
        // 0x1efadc: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x1efae0: 0x86020548  lh          $v0, 0x548($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 1352), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1EFAE0u)))));
        // 0x1efae4: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1efae8: 0x0  nop
        // NOP
        // 0x1efaec: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x1efaf0: 0x46020843  div.s       $f1, $f1, $f2
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f2);
        // 0x1efaf4: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x1efaf8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x1efafc: 0x44030800  mfc1        $v1, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x1efb00: 0x62102a  slt         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x1efb04: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1efb04u;
    {
        const bool branch_taken_0x1efb04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFB04u;
        // 0x1efb08: 0x96040548  lhu         $a0, 0x548($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1352), 0x1efb08u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efb04) {
            ctx->pc = 0x1EFB14u;
            goto label_1efb14;
        }
    }
    // 0x1efb0c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1efb0cu;
    {
        const bool branch_taken_0x1efb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFB0Cu;
        // 0x1efb10: 0xa604054a  sh          $a0, 0x54A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 4), 0x1efb10u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efb0c) {
            ctx->pc = 0x1EFB18u;
            goto label_1efb18;
        }
    }
label_1efb14:
    // 0x1efb14: 0xa603054a  sh          $v1, 0x54A($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 3), 0x1efb14u);
label_1efb18:
    // 0x1efb18: 0x86230b78  lh          $v1, 0xB78($s1)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 2936), 0x1efb18u));
    // 0x1efb1c: 0x2402ffff  addiu       $v0, $zero, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1efb20: 0x5062001a  beql        $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1efb20u;
    {
        const bool branch_taken_0x1efb20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1efb20) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EFB20u;
            // 0x1efb24: 0xc62c0b7c  lwc1        $f12, 0xB7C($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 2940), 0x1efb24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EFB8Cu;
            goto label_1efb8c;
        }
    }
    // 0x1efb28: 0x92250b78  lbu         $a1, 0xB78($s1)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 2936), 0x1efb28u));
    // 0x1efb2c: 0xc07eb70  jal         func_1FADC0
    SET_GPR_U32(ctx, 31, 0x1EFB34u);
    // 0x1efb30: 0x26449b70  addiu       $a0, $s2, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_setState155_0x1fadc0, 0x1fadc0u, 0x1efb34u)) {
        return;
    }
    ctx->pc = 0x1EFB34u;
label_1efb34:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = 0;
        float bb_f20 = 0.0f;
        // 0x1efb34: 0x86220b78  lh          $v0, 0xB78($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 2936), ctx->pc = 0x1EFB34u)))));
        // 0x1efb38: 0x2403001e  addiu       $v1, $zero, 0x1E
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 30)))));
        // 0x1efb3c: 0x3c10005d  lui         $s0, 0x5D
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)93 << 16)))));
        // 0x1efb40: 0x431018  mult        $v0, $v0, $v1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x1efb44: 0x2610b000  addiu       $s0, $s0, -0x5000
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294946816)))));
        // 0x1efb48: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1efb4c: 0x24420078  addiu       $v0, $v0, 0x78
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 120)))));
        // 0x1efb50: 0x4482a000  mtc1        $v0, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x1efb54: 0x0  nop
        // NOP
        // 0x1efb58: 0x4680a520  cvt.s.w     $f20, $f20
        { int32_t tmp; std::memcpy(&tmp, &bb_f20, sizeof(tmp)); bb_f20 = FPU_CVT_S_W(tmp); }
        // 0x1efb5c: 0xc0aa6fc  jal         func_2A9BF0
        SET_GPR_U32(ctx, 31, 0x1EFB64u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[20] = bb_f20;
    }
    // 0x1efb60: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &cHeatSys_UpdateHeatMax_0x2a9bf0, 0x2a9bf0u, 0x1efb64u)) {
        return;
    }
    ctx->pc = 0x1EFB64u;
label_1efb64:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f12 = 0.0f;
        // 0x1efb64: 0xc62c0b7c  lwc1        $f12, 0xB7C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 2940), ctx->pc = 0x1EFB64u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x1efb68: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1efb6c: 0x3c0142c8  lui         $at, 0x42C8
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17096 << 16)))));
        // 0x1efb70: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1efb74: 0x0  nop
        // NOP
        // 0x1efb78: 0x46006303  div.s       $f12, $f12, $f0
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, bb_f0);
        // 0x1efb7c: 0xc0aa716  jal         func_2A9C58
        SET_GPR_U32(ctx, 31, 0x1EFB84u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[12] = bb_f12;
    }
    // 0x1efb80: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &cHeatSys_SetHeatGage_0x2a9c58, 0x2a9c58u, 0x1efb84u)) {
        return;
    }
label_1efb84:
    // 0x1efb84: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1efb84u;
    {
        const bool branch_taken_0x1efb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFB84u;
        // 0x1efb88: 0x86230b80  lh          $v1, 0xB80($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 2944), 0x1efb88u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efb84) {
            ctx->pc = 0x1EFBB8u;
            goto label_1efbb8;
        }
    }
    ctx->pc = 0x1EFB8Cu;
label_1efb8c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        float bb_f1 = 0.0f;
        float bb_f12 = ctx->f[12];
        // 0x1efb8c: 0x3c02005d  lui         $v0, 0x5D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)93 << 16)))));
        // 0x1efb90: 0x3c0142c8  lui         $at, 0x42C8
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17096 << 16)))));
        // 0x1efb94: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1efb98: 0x2444b000  addiu       $a0, $v0, -0x5000
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294946816));
        // 0x1efb9c: 0xc440b000  lwc1        $f0, -0x5000($v0)
        { uint32_t bits = FAST_READ32(0x5CB000u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x1efba0: 0x0  nop
        // NOP
        // 0x1efba4: 0x0  nop
        // NOP
        // 0x1efba8: 0x46016303  div.s       $f12, $f12, $f1
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, bb_f1);
        // 0x1efbac: 0xc0aa716  jal         func_2A9C58
        SET_GPR_U32(ctx, 31, 0x1EFBB4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
    }
    // 0x1efbb0: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &cHeatSys_SetHeatGage_0x2a9c58, 0x2a9c58u, 0x1efbb4u)) {
        return;
    }
label_1efbb4:
    // 0x1efbb4: 0x86230b80  lh          $v1, 0xB80($s1)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 2944), 0x1efbb4u));
label_1efbb8:
    // 0x1efbb8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1efbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1efbbc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1efbbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1efbc0: 0x26449b70  addiu       $a0, $s2, -0x6490 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
        if (branch_taken_0x1efbbc) {
            ctx->pc = 0x1EFBD4u;
            goto label_1efbd4;
        }
    }
    // 0x1efbc4: 0x92250b80  lbu         $a1, 0xB80($s1)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 2944), 0x1efbc4u));
    // 0x1efbc8: 0xc07eb8a  jal         func_1FAE28
    SET_GPR_U32(ctx, 31, 0x1EFBD0u);
    // 0x1efbcc: 0x26449b70  addiu       $a0, $s2, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_setReelItemNum_0x1fae28, 0x1fae28u, 0x1efbd0u)) {
        return;
    }
label_1efbd0:
    // 0x1efbd0: 0x26449b70  addiu       $a0, $s2, -0x6490
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
label_1efbd4:
    // 0x1efbd4: 0xc07eaca  jal         func_1FAB28
    SET_GPR_U32(ctx, 31, 0x1EFBDCu);
    // 0x1efbd8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_clearGodItem_0x1fab28, 0x1fab28u, 0x1efbdcu)) {
        return;
    }
label_1efbdc:
    // 0x1efbdc: 0x92220b82  lbu         $v0, 0xB82($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 2946), 0x1efbdcu));
    // 0x1efbe0: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1efbe0u;
    {
        const bool branch_taken_0x1efbe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1efbe0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EFBE0u;
            // 0x1efbe4: 0x86250b68  lh          $a1, 0xB68($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 2920), 0x1efbe4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EFC10u;
            goto label_1efc10;
        }
    }
    // 0x1efbe8: 0x26449b70  addiu       $a0, $s2, -0x6490
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
    // 0x1efbec: 0x0  nop
    // NOP
label_1efbf0:
    // 0x1efbf0: 0xc07ead4  jal         func_1FAB50
    SET_GPR_U32(ctx, 31, 0x1EFBF8u);
    // 0x1efbf4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGodItem_0x1fab50, 0x1fab50u, 0x1efbf8u)) {
        return;
    }
    ctx->pc = 0x1EFBF8u;
label_1efbf8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1efbf8: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x1efbfc: 0x92220b82  lbu         $v0, 0xB82($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 2946), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x1EFBFCu))));
        // 0x1efc00: 0x202102a  slt         $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x1efc04: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x1efc04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1efc04) {
            // 0x1efc08: 0x26449b70  addiu       $a0, $s2, -0x6490 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
            ctx->pc = 0x1EFBF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efbf0;
        }
    }
    // 0x1efc0c: 0x86250b68  lh          $a1, 0xB68($s1)
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 2920), 0x1efc0cu));
label_1efc10:
    // 0x1efc10: 0xc07e852  jal         func_1FA148
    SET_GPR_U32(ctx, 31, 0x1EFC18u);
    // 0x1efc14: 0x26449b70  addiu       $a0, $s2, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_setGameLevel_0x1fa148, 0x1fa148u, 0x1efc18u)) {
        return;
    }
label_1efc18:
    // 0x1efc18: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x1efc1c: 0x8c44d6e8  lw          $a0, -0x2918($v0)
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3BD6E8u));
    // 0x1efc20: 0xc050d2a  jal         func_1434A8
    SET_GPR_U32(ctx, 31, 0x1EFC28u);
    // 0x1efc24: 0x24840460  addiu       $a0, $a0, 0x460 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1120));
    if (!runtime->callDirectStatic(rdram, ctx, &cCockPlBar_initData_0x1434a8, 0x1434a8u, 0x1efc28u)) {
        return;
    }
    ctx->pc = 0x1EFC28u;
label_1efc28:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1efc28: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1EFC28u));
        // 0x1efc2c: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1EFC2Cu));
        // 0x1efc30: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1EFC30u));
        // 0x1efc34: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1EFC34u));
        // 0x1efc38: 0xc7b40040  lwc1        $f20, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x1EFC38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x1efc3c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1efc40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EFC3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1efc44: 0x0  nop
    // NOP
    ctx->pc = 0x1efc48u;
}