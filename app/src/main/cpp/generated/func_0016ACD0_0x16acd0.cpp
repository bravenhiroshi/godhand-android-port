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

// Function: func_0016ACD0
// Address: 0x16acd0 - 0x16ae38
void func_0016ACD0_0x16acd0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0016ACD0_0x16acd0");
#endif

    if (__builtin_expect(ctx->pc != 0x16acd0u, 0)) {
        switch (ctx->pc) {
            case 0x16ad38u: goto label_16ad38;
            case 0x16ad54u: goto label_16ad54;
            case 0x16ad64u: goto label_16ad64;
            case 0x16ad90u: goto label_16ad90;
            case 0x16adc0u: goto label_16adc0;
            case 0x16add8u: goto label_16add8;
            case 0x16ade0u: goto label_16ade0;
            case 0x16adfcu: goto label_16adfc;
            case 0x16ae04u: goto label_16ae04;
            default: break;
        }
    }

    ctx->pc = 0x16acd0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x16acd0: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x16acd4: 0x24030003  addiu       $v1, $zero, 0x3
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x16acd8: 0x7fb40040  sq          $s4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16ACD8u);
        // 0x16acdc: 0x7fb00080  sq          $s0, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16ACDCu);
        // 0x16ace0: 0x80a02d  daddu       $s4, $a0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16ace4: 0x7fb10070  sq          $s1, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16ACE4u);
        // 0x16ace8: 0x7fb20060  sq          $s2, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16ACE8u);
        // 0x16acec: 0x7fb30050  sq          $s3, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16ACECu);
        // 0x16acf0: 0x7fb50030  sq          $s5, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16ACF0u);
        // 0x16acf4: 0x7fb60020  sq          $s6, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16ACF4u);
        // 0x16acf8: 0x7fb70010  sq          $s7, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16ACF8u);
        // 0x16acfc: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16ACFCu);
        // 0x16ad00: 0xe7b50098  swc1        $f21, 0x98($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16AD00u); }
        // 0x16ad04: 0xe7b40090  swc1        $f20, 0x90($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16AD04u); }
        // 0x16ad08: 0x8282005a  lb          $v0, 0x5A($s4)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 20), 90), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x16AD08u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x16ad0c: 0x14430039  bne         $v0, $v1, . + 4 + (0x39 << 2)
    {
        const bool branch_taken_0x16ad0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x16ad10: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x16ad0c) {
            ctx->pc = 0x16ADF4u;
            goto label_16adf4;
        }
    }
    ctx->pc = 0x16AD14u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x16ad14: 0x3c0141a0  lui         $at, 0x41A0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16800 << 16)))));
        // 0x16ad18: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x16ad1c: 0x3c014380  lui         $at, 0x4380
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17280 << 16)))));
        // 0x16ad20: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x16ad24: 0x26960260  addiu       $s6, $s4, 0x260
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(static_cast<uint32_t>(bb_r20), 608));
        // 0x16ad28: 0x26910210  addiu       $s1, $s4, 0x210
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r20), 528));
        // 0x16ad2c: 0x2417001a  addiu       $s7, $zero, 0x1A
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        // 0x16ad30: 0x2695026c  addiu       $s5, $s4, 0x26C
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r20), 620));
        // 0x16ad34: 0x131040  sll         $v0, $s3, 1
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_16ad38:
    {
        uint64_t bb_r18 = 0;
        // 0x16ad38: 0x2c29021  addu        $s2, $s6, $v0
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2))))));
        // 0x16ad3c: 0x86430000  lh          $v1, 0x0($s2)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x16AD3Cu));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x16ad40: 0x10600028  beqz        $v1, . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x16ad40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x16ad44: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        if (branch_taken_0x16ad40) {
            ctx->pc = 0x16ADE4u;
            goto label_16ade4;
        }
    }
    // 0x16ad48: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ad4c: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x16AD54u);
    // 0x16ad50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_getIDWork_0x2aa410, 0x2aa410u, 0x16ad54u)) {
        return;
    }
label_16ad54:
    // 0x16ad54: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ad58: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ad5c: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x16AD64u);
    // 0x16ad60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_getIDWork_0x2aa410, 0x2aa410u, 0x16ad64u)) {
        return;
    }
    ctx->pc = 0x16AD64u;
label_16ad64:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x16ad64: 0x2773018  mult        $a2, $s3, $s7
        { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x16ad68: 0x8c43001c  lw          $v1, 0x1C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 28), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16AD68u)))));
        // 0x16ad6c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16ad70: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16ad74: 0xc460000c  lwc1        $f0, 0xC($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x16AD74u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x16ad78: 0x44860800  mtc1        $a2, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r6); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x16ad7c: 0x0  nop
        // NOP
        // 0x16ad80: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x16ad84: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, bb_f1);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x16ad88: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x16AD90u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AD88u;
    // 0x16ad8c: 0xe600003c  swc1        $f0, 0x3C($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 60), bits, 0x16ad8cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_getIDWork_0x2aa410, 0x2aa410u, 0x16ad90u)) {
        return;
    }
    ctx->pc = 0x16AD90u;
label_16ad90:
    {
        uint64_t bb_r3 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x16ad90: 0x86430000  lh          $v1, 0x0($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x16AD90u)))));
        // 0x16ad94: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16ad98: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16ad9c: 0x44830000  mtc1        $v1, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x16ada0: 0x0  nop
        // NOP
        // 0x16ada4: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x16ada8: 0x46150003  div.s       $f0, $f0, $f21
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, ctx->f[21]);
        // 0x16adac: 0x46140002  mul.s       $f0, $f0, $f20
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[20]);
        // 0x16adb0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x16adb4: 0x44030800  mfc1        $v1, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x16adb8: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x16ADC0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ADB8u;
    // 0x16adbc: 0xa043004f  sb          $v1, 0x4F($v0) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 2), 79), (uint8_t)GPR_U32(ctx, 3), 0x16adbcu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_getIDWork_0x2aa410, 0x2aa410u, 0x16adc0u)) {
        return;
    }
    ctx->pc = 0x16ADC0u;
label_16adc0:
    {
        uint64_t bb_r3 = 0;
        // 0x16adc0: 0x131880  sll         $v1, $s3, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 19), 2)))));
        // 0x16adc4: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x16adc8: 0x2a31821  addu        $v1, $s5, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 21), static_cast<uint32_t>(bb_r3))))));
        // 0x16adcc: 0x8c650000  lw          $a1, 0x0($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x16ADCCu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x16add0: 0xc0aaa90  jal         func_2AAA40
    SET_GPR_U32(ctx, 31, 0x16ADD8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ADD0u;
    // 0x16add4: 0xac450084  sw          $a1, 0x84($v0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 132), GPR_U32(ctx, 5), 0x16add4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_move_0x2aaa40, 0x2aaa40u, 0x16add8u)) {
        return;
    }
label_16add8:
    // 0x16add8: 0xc0aab0a  jal         func_2AAC28
    SET_GPR_U32(ctx, 31, 0x16ADE0u);
    // 0x16addc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_trans_0x2aac28, 0x2aac28u, 0x16ade0u)) {
        return;
    }
label_16ade0:
    // 0x16ade0: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x16ade0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_16ade4:
    {
        uint64_t bb_r19 = 0;
        // 0x16ade4: 0x3053ffff  andi        $s3, $v0, 0xFFFF
        static_cast<void>(bb_r19 = static_cast<uint64_t>(GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535));
        // 0x16ade8: 0x2e630005  sltiu       $v1, $s3, 0x5
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r19 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x16adec: 0x1460ffd2  bnez        $v1, . + 4 + (-0x2E << 2)
    {
        const bool branch_taken_0x16adec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x16adf0: 0x131040  sll         $v0, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
        if (branch_taken_0x16adec) {
            ctx->pc = 0x16AD38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ad38;
        }
    }
label_16adf4:
    // 0x16adf4: 0xc0aab0a  jal         func_2AAC28
    SET_GPR_U32(ctx, 31, 0x16ADFCu);
    // 0x16adf8: 0x268400d0  addiu       $a0, $s4, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 208));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_trans_0x2aac28, 0x2aac28u, 0x16adfcu)) {
        return;
    }
label_16adfc:
    // 0x16adfc: 0xc0aab0a  jal         func_2AAC28
    SET_GPR_U32(ctx, 31, 0x16AE04u);
    // 0x16ae00: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_trans_0x2aac28, 0x2aac28u, 0x16ae04u)) {
        return;
    }
    ctx->pc = 0x16AE04u;
label_16ae04:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x16ae04: 0x7bb00080  lq          $s0, 0x80($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x16AE04u));
        // 0x16ae08: 0x7bb10070  lq          $s1, 0x70($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x16AE08u));
        // 0x16ae0c: 0x7bb20060  lq          $s2, 0x60($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x16AE0Cu));
        // 0x16ae10: 0x7bb30050  lq          $s3, 0x50($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x16AE10u));
        // 0x16ae14: 0x7bb40040  lq          $s4, 0x40($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x16AE14u));
        // 0x16ae18: 0x7bb50030  lq          $s5, 0x30($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x16AE18u));
        // 0x16ae1c: 0x7bb60020  lq          $s6, 0x20($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x16AE1Cu));
        // 0x16ae20: 0x7bb70010  lq          $s7, 0x10($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x16AE20u));
        // 0x16ae24: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x16AE24u));
        // 0x16ae28: 0xc7b50098  lwc1        $f21, 0x98($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), ctx->pc = 0x16AE28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x16ae2c: 0xc7b40090  lwc1        $f20, 0x90($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x16AE2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x16ae30: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x16ae34: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AE38u;
}