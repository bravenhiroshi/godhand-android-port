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

// Function: func_0013EE58
// Address: 0x13ee58 - 0x13f070
void func_0013EE58_0x13ee58(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0013EE58_0x13ee58");
#endif

    if (__builtin_expect(ctx->pc != 0x13ee58u, 0)) {
        switch (ctx->pc) {
            case 0x13ee74u: goto label_13ee74;
            case 0x13ee84u: goto label_13ee84;
            case 0x13ee94u: goto label_13ee94;
            case 0x13eea4u: goto label_13eea4;
            case 0x13eee0u: goto label_13eee0;
            case 0x13f058u: goto label_13f058;
            default: break;
        }
    }

    ctx->pc = 0x13ee58u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x13ee58: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x13ee5c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x13ee60: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13EE60u);
        // 0x13ee64: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13EE64u);
        // 0x13ee68: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13EE68u);
        // 0x13ee6c: 0xc0aa904  jal         func_2AA410
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x13EE74u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x13ee70: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_getIDWork_0x2aa410, 0x2aa410u, 0x13ee74u)) {
        return;
    }
label_13ee74:
    // 0x13ee74: 0xafa20000  sw          $v0, 0x0($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x13ee74u);
    // 0x13ee78: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ee7c: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x13EE84u);
    // 0x13ee80: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_getIDWork_0x2aa410, 0x2aa410u, 0x13ee84u)) {
        return;
    }
label_13ee84:
    // 0x13ee84: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ee88: 0xafa20004  sw          $v0, 0x4($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2), 0x13ee88u);
    // 0x13ee8c: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x13EE94u);
    // 0x13ee90: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_getIDWork_0x2aa410, 0x2aa410u, 0x13ee94u)) {
        return;
    }
label_13ee94:
    // 0x13ee94: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ee98: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ee9c: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x13EEA4u);
    // 0x13eea0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_getIDWork_0x2aa410, 0x2aa410u, 0x13eea4u)) {
        return;
    }
    ctx->pc = 0x13EEA4u;
label_13eea4:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x13eea4: 0x3c013cf5  lui         $at, 0x3CF5
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15605 << 16)))));
        // 0x13eea8: 0x3421c28f  ori         $at, $at, 0xC28F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)49807));
        // 0x13eeac: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
        // 0x13eeb0: 0x260d0094  addiu       $t5, $s0, 0x94
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 148));
        // 0x13eeb4: 0x3c014000  lui         $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x13eeb8: 0x44812800  mtc1        $at, $f5
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
        // 0x13eebc: 0x260c0090  addiu       $t4, $s0, 0x90
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 144));
        // 0x13eec0: 0x3c014040  lui         $at, 0x4040
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16448 << 16)))));
        // 0x13eec4: 0x44812000  mtc1        $at, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
        // 0x13eec8: 0x260b0098  addiu       $t3, $s0, 0x98
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 152));
        // 0x13eecc: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x13eed0: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
        // 0x13eed4: 0x260a009c  addiu       $t2, $s0, 0x9C
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 156));
        // 0x13eed8: 0xafa20008  sw          $v0, 0x8($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x13EED8u);
        // 0x13eedc: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_13eee0:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r8 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        const float bb_f2 = ctx->f[2];
        // 0x13eee0: 0x93100  sll         $a2, $t1, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 9), 4)))));
        // 0x13eee4: 0x1a64021  addu        $t0, $t5, $a2
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 13), static_cast<uint32_t>(bb_r6))))));
        // 0x13eee8: 0x1861821  addu        $v1, $t4, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 12), static_cast<uint32_t>(bb_r6))))));
        // 0x13eeec: 0xc5000000  lwc1        $f0, 0x0($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x13EEECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x13eef0: 0x46020000  add.s       $f0, $f0, $f2
        bb_f0 = FPU_ADD_S(bb_f0, bb_f2);
        // 0x13eef4: 0xe5000000  swc1        $f0, 0x0($t0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->f[0] = bb_f0; ctx->pc = 0x13EEF4u); }
        // 0x13eef8: 0xc4610000  lwc1        $f1, 0x0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->f[0] = bb_f0; ctx->pc = 0x13EEF8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x13eefc: 0x46020840  add.s       $f1, $f1, $f2
        bb_f1 = FPU_ADD_S(bb_f1, bb_f2);
        // 0x13ef00: 0xe4610000  swc1        $f1, 0x0($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x13EF00u); }
        // 0x13ef04: 0xc5000000  lwc1        $f0, 0x0($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x13EF04u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x13ef08: 0x46002836  c.le.s      $f5, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x13ef0c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x13ef10: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x13ef10u;
    {
        const bool branch_taken_0x13ef10 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x13ef10) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13EF10u;
            // 0x13ef14: 0xc4600000  lwc1        $f0, 0x0($v1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x13ef14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x13EF28u;
            goto label_13ef28;
        }
    }
    ctx->pc = 0x13EF18u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x13ef18: 0xad000000  sw          $zero, 0x0($t0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0), ctx->pc = 0x13EF18u);
        // 0x13ef1c: 0xae0000b8  sw          $zero, 0xB8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 184), GPR_U32(ctx, 0), ctx->pc = 0x13EF1Cu);
        // 0x13ef20: 0xae0000b0  sw          $zero, 0xB0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 176), GPR_U32(ctx, 0), ctx->pc = 0x13EF20u);
        // 0x13ef24: 0xc4600000  lwc1        $f0, 0x0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), ctx->pc = 0x13EF24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    }
label_13ef28:
    // 0x13ef28: 0x46002036  c.le.s      $f4, $f0
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13ef2c: 0x0  nop
    // NOP
    // 0x13ef30: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x13ef30u;
    {
        const bool branch_taken_0x13ef30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x13ef30) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13EF30u;
            // 0x13ef34: 0xe4630000  swc1        $f3, 0x0($v1) (Delay Slot)
            { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), bits, 0x13ef34u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x13EF38u;
            goto label_13ef38;
        }
    }
    ctx->pc = 0x13EF38u;
label_13ef38:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = 0;
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x13ef38: 0x91080  sll         $v0, $t1, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r9), 2)))));
        // 0x13ef3c: 0xc4600000  lwc1        $f0, 0x0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x13EF3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x13ef40: 0x3a22021  addu        $a0, $sp, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), static_cast<uint32_t>(bb_r2))))));
        // 0x13ef44: 0x1662821  addu        $a1, $t3, $a2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 11), static_cast<uint32_t>(bb_r6))))));
        // 0x13ef48: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x13EF48u)))));
        // 0x13ef4c: 0x25220001  addiu       $v0, $t1, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 1)))));
        // 0x13ef50: 0x3049ffff  andi        $t1, $v0, 0xFFFF
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65535));
        // 0x13ef54: 0x1463821  addu        $a3, $t2, $a2
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 10), static_cast<uint32_t>(bb_r6))))));
        // 0x13ef58: 0xe4600070  swc1        $f0, 0x70($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 112), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->pc = 0x13EF58u); }
        // 0x13ef5c: 0x2d260002  sltiu       $a2, $t1, 0x2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(((uint64_t)bb_r9 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        // 0x13ef60: 0xc5000000  lwc1        $f0, 0x0($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->pc = 0x13EF60u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x13ef64: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->pc = 0x13EF64u)))));
        // 0x13ef68: 0xe4400078  swc1        $f0, 0x78($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 120), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->pc = 0x13EF68u); }
        // 0x13ef6c: 0xc4a10000  lwc1        $f1, 0x0($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->pc = 0x13EF6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x13ef70: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x13EF70u)))));
        // 0x13ef74: 0xe4410074  swc1        $f1, 0x74($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 116), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x13EF74u); }
        // 0x13ef78: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x13EF78u)))));
        // 0x13ef7c: 0xc4e00000  lwc1        $f0, 0x0($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x13EF7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x13ef80: 0x14c0ffd7  bnez        $a2, . + 4 + (-0x29 << 2)
    ctx->pc = 0x13ef80u;
    {
        const bool branch_taken_0x13ef80 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x13EF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EF80u;
        // 0x13ef84: 0xe460007c  swc1        $f0, 0x7C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 124), bits, 0x13ef84u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ef80) {
            ctx->pc = 0x13EEE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13eee0;
        }
    }
    ctx->pc = 0x13EF88u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x13ef88: 0xc6010094  lwc1        $f1, 0x94($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 148), ctx->pc = 0x13EF88u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x13ef8c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x13ef90: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x13ef94: 0x0  nop
        // NOP
        // 0x13ef98: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x13ef9c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x13efa0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x13efa0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x13efa0) {
            ctx->pc = 0x13EFC0u;
            goto label_13efc0;
        }
    }
    ctx->pc = 0x13EFA8u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x13efa8: 0x3c014380  lui         $at, 0x4380
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17280 << 16)))));
        // 0x13efac: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x13efb0: 0x0  nop
        // NOP
        // 0x13efb4: 0x46000802  mul.s       $f0, $f1, $f0
        bb_f0 = FPU_MUL_S(ctx->f[1], bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x13efb8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x13efb8u;
    {
        const bool branch_taken_0x13efb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EFB8u;
        // 0x13efbc: 0xe60000b8  swc1        $f0, 0xB8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 184), bits, 0x13efbcu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x13efb8) {
            ctx->pc = 0x13EFE8u;
            goto label_13efe8;
        }
    }
label_13efc0:
    // 0x13efc0: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13efc4: 0x0  nop
    // NOP
    // 0x13efc8: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x13efc8u;
    {
        const bool branch_taken_0x13efc8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x13efc8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13EFC8u;
            // 0x13efcc: 0xc60100b0  lwc1        $f1, 0xB0($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 176), 0x13efccu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x13EFECu;
            goto label_13efec;
        }
    }
    ctx->pc = 0x13EFD0u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = ctx->f[1];
        // 0x13efd0: 0x46000801  sub.s       $f0, $f1, $f0
        bb_f0 = FPU_SUB_S(bb_f1, bb_f0);
        // 0x13efd4: 0x3c014380  lui         $at, 0x4380
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17280 << 16)))));
        // 0x13efd8: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x13efdc: 0x0  nop
        // NOP
        // 0x13efe0: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x13efe4: 0xe60000b0  swc1        $f0, 0xB0($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 176), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x13EFE4u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_13efe8:
    // 0x13efe8: 0xc60100b0  lwc1        $f1, 0xB0($s0)
    ctx->pc = 0x13efe8u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 176), 0x13efe8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_13efec:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = ctx->f[1];
        // 0x13efec: 0x2403ffff  addiu       $v1, $zero, -0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x13eff0: 0xc60000b4  lwc1        $f0, 0xB4($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 180), ctx->pc = 0x13EFF0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x13eff4: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x13eff8: 0xe6200038  swc1        $f0, 0x38($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 56), bits, ctx->f[0] = bb_f0; ctx->pc = 0x13EFF8u); }
        // 0x13effc: 0xc60100b8  lwc1        $f1, 0xB8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 184), ctx->f[0] = bb_f0; ctx->pc = 0x13EFFCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x13f000: 0xe6210068  swc1        $f1, 0x68($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 104), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x13F000u); }
        // 0x13f004: 0x860200be  lh          $v0, 0xBE($s0)
        SET_GPR_S32(ctx, 2, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 190), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x13F004u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x13f008: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x13f008u;
    {
        const bool branch_taken_0x13f008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13F00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F008u;
        // 0x13f00c: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x13f00cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f008) {
            ctx->pc = 0x13F034u;
            goto label_13f034;
        }
    }
    ctx->pc = 0x13F010u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x13f010: 0x3c03f7ff  lui         $v1, 0xF7FF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63487 << 16)))));
        // 0x13f014: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x13f018: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x13F018u)))));
        // 0x13f01c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x13f020: 0xac82002c  sw          $v0, 0x2C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x13F020u);
        // 0x13f024: 0x8fa30008  lw          $v1, 0x8($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x13F024u)))));
        // 0x13f028: 0x960200be  lhu         $v0, 0xBE($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 190), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x13F028u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x13f02c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x13f02cu;
    {
        const bool branch_taken_0x13f02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F02Cu;
        // 0x13f030: 0xa4620090  sh          $v0, 0x90($v1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 3), 144), (uint16_t)GPR_U32(ctx, 2), 0x13f030u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f02c) {
            ctx->pc = 0x13F050u;
            goto label_13f050;
        }
    }
    ctx->pc = 0x13F034u;
label_13f034:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        // 0x13f034: 0x3c030800  lui         $v1, 0x800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x13f038: 0x3405ffff  ori         $a1, $zero, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x13f03c: 0x8c82002c  lw          $v0, 0x2C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x13F03Cu)))));
        // 0x13f040: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x13f044: 0xac82002c  sw          $v0, 0x2C($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x13F044u);
        // 0x13f048: 0x8fa30008  lw          $v1, 0x8($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x13F048u)))));
        // 0x13f04c: 0xa4650090  sh          $a1, 0x90($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 144), (uint16_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x13F04Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_13f050:
    // 0x13f050: 0xc0aaa90  jal         func_2AAA40
    SET_GPR_U32(ctx, 31, 0x13F058u);
    // 0x13f054: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_move_0x2aaa40, 0x2aaa40u, 0x13f058u)) {
        return;
    }
    ctx->pc = 0x13F058u;
label_13f058:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x13f058: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x13F058u));
        // 0x13f05c: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x13F05Cu));
        // 0x13f060: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x13F060u));
    }
    // 0x13f064: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x13f068: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x13f06c: 0x0  nop
    // NOP
    ctx->pc = 0x13f070u;
}