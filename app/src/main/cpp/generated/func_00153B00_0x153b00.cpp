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

// Function: func_00153B00
// Address: 0x153b00 - 0x154240
void func_00153B00_0x153b00(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00153B00_0x153b00");
#endif

    if (__builtin_expect(ctx->pc != 0x153b00u, 0)) {
        switch (ctx->pc) {
            case 0x153b60u: goto label_153b60;
            case 0x153c30u: goto label_153c30;
            case 0x153c7cu: goto label_153c7c;
            case 0x153cacu: goto label_153cac;
            case 0x153cd0u: goto label_153cd0;
            case 0x153d20u: goto label_153d20;
            case 0x153d70u: goto label_153d70;
            case 0x153da0u: goto label_153da0;
            case 0x1540e0u: goto label_1540e0;
            default: break;
        }
    }

    ctx->pc = 0x153b00u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x153b00: 0x27bdff70  addiu       $sp, $sp, -0x90
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967152)))));
        // 0x153b04: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x153b08: 0x7fb10070  sq          $s1, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x153B08u);
        // 0x153b0c: 0x7fb20060  sq          $s2, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x153B0Cu);
        // 0x153b10: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x153b14: 0x7fb30050  sq          $s3, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x153B14u);
        // 0x153b18: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x153b1c: 0x7fb40040  sq          $s4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x153B1Cu);
        // 0x153b20: 0x7fb00080  sq          $s0, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x153B20u);
        // 0x153b24: 0x245474a0  addiu       $s4, $v0, 0x74A0
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29856));
        // 0x153b28: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x153B28u);
        // 0x153b2c: 0x8e430380  lw          $v1, 0x380($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 896), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x153B2Cu)))));
        // 0x153b30: 0x8e820210  lw          $v0, 0x210($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x7476B0u)))));
        // 0x153b34: 0x30630001  andi        $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x153b38: 0x146001b9  bnez        $v1, . + 4 + (0x1B9 << 2)
    {
        const bool branch_taken_0x153b38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x153b3c: 0x30530001  andi        $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        if (branch_taken_0x153b38) {
            ctx->pc = 0x154220u;
            goto label_154220;
        }
    }
    ctx->pc = 0x153B40u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        // 0x153b40: 0x240200d0  addiu       $v0, $zero, 0xD0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 208)))));
        // 0x153b44: 0x3c05004a  lui         $a1, 0x4A
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)74 << 16)))));
        // 0x153b48: 0x2621018  mult        $v0, $s3, $v0
        { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x153b4c: 0x24a56940  addiu       $a1, $a1, 0x6940
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 26944)))));
        // 0x153b50: 0x24420160  addiu       $v0, $v0, 0x160
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 352)))));
        // 0x153b54: 0x2428021  addu        $s0, $s2, $v0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), static_cast<uint32_t>(bb_r2)));
        // 0x153b58: 0xc0c2952  jal         func_30A548
        SET_GPR_U32(ctx, 31, 0x153B60u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x153b5c: 0x26040090  addiu       $a0, $s0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0CopyMatrix_0x30a548, 0x30a548u, 0x153b60u)) {
        return;
    }
    ctx->pc = 0x153B60u;
label_153b60:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = 0.0f;
        float bb_f8 = 0.0f;
        float bb_f9 = 0.0f;
        // 0x153b60: 0x922202b6  lbu         $v0, 0x2B6($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 694), ctx->pc = 0x153B60u))));
        // 0x153b64: 0x3c040080  lui         $a0, 0x80
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)128 << 16)))));
        // 0x153b68: 0x922302b7  lbu         $v1, 0x2B7($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 695), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x153B68u))));
        // 0x153b6c: 0x44822800  mtc1        $v0, $f5
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f5, &bits, sizeof(bits)); }
        // 0x153b70: 0x0  nop
        // NOP
        // 0x153b74: 0x46802960  cvt.s.w     $f5, $f5
        { int32_t tmp; std::memcpy(&tmp, &bb_f5, sizeof(tmp)); bb_f5 = FPU_CVT_S_W(tmp); }
        // 0x153b78: 0x3c01437f  lui         $at, 0x437F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17279 << 16)))));
        // 0x153b7c: 0x44813800  mtc1        $at, $f7
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f7, &bits, sizeof(bits)); }
        // 0x153b80: 0x44834000  mtc1        $v1, $f8
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f8, &bits, sizeof(bits)); }
        // 0x153b84: 0x0  nop
        // NOP
        // 0x153b88: 0x46804220  cvt.s.w     $f8, $f8
        { int32_t tmp; std::memcpy(&tmp, &bb_f8, sizeof(tmp)); bb_f8 = FPU_CVT_S_W(tmp); }
        // 0x153b8c: 0xc64103ac  lwc1        $f1, 0x3AC($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 940), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[5] = bb_f5; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->pc = 0x153B8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x153b90: 0x922202bc  lbu         $v0, 0x2BC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 700), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->f[5] = bb_f5; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->pc = 0x153B90u))));
        // 0x153b94: 0x46072943  div.s       $f5, $f5, $f7
        bb_f5 = ps2FpuDivide(ctx->fcr31, bb_f5, bb_f7);
        // 0x153b98: 0xc620024c  lwc1        $f0, 0x24C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 588), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->f[5] = bb_f5; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->pc = 0x153B98u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x153b9c: 0x44822000  mtc1        $v0, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x153ba0: 0x0  nop
        // NOP
        // 0x153ba4: 0x46802120  cvt.s.w     $f4, $f4
        { int32_t tmp; std::memcpy(&tmp, &bb_f4, sizeof(tmp)); bb_f4 = FPU_CVT_S_W(tmp); }
        // 0x153ba8: 0xc64603a0  lwc1        $f6, 0x3A0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 928), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->pc = 0x153BA8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x153bac: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x153bb0: 0xc6220240  lwc1        $f2, 0x240($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 576), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->pc = 0x153BB0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x153bb4: 0x0  nop
        // NOP
        // 0x153bb8: 0x0  nop
        // NOP
        // 0x153bbc: 0x46074203  div.s       $f8, $f8, $f7
        bb_f8 = ps2FpuDivide(ctx->fcr31, bb_f8, bb_f7);
        // 0x153bc0: 0xc6230244  lwc1        $f3, 0x244($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 580), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->pc = 0x153BC0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x153bc4: 0x0  nop
        // NOP
        // 0x153bc8: 0x0  nop
        // NOP
        // 0x153bcc: 0x46072103  div.s       $f4, $f4, $f7
        bb_f4 = ps2FpuDivide(ctx->fcr31, bb_f4, bb_f7);
        // 0x153bd0: 0xc64903a4  lwc1        $f9, 0x3A4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 932), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->pc = 0x153BD0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f9 = f; }
        // 0x153bd4: 0x46061082  mul.s       $f2, $f2, $f6
        bb_f2 = FPU_MUL_S(bb_f2, bb_f6);
        // 0x153bd8: 0xc6210248  lwc1        $f1, 0x248($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 584), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->pc = 0x153BD8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x153bdc: 0x46050002  mul.s       $f0, $f0, $f5
        bb_f0 = FPU_MUL_S(bb_f0, bb_f5);
        // 0x153be0: 0xc64603a8  lwc1        $f6, 0x3A8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 936), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->pc = 0x153BE0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x153be4: 0x460918c2  mul.s       $f3, $f3, $f9
        bb_f3 = FPU_MUL_S(bb_f3, bb_f9);
        // 0x153be8: 0x8e420380  lw          $v0, 0x380($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 896), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->pc = 0x153BE8u)))));
        // 0x153bec: 0x46060842  mul.s       $f1, $f1, $f6
        bb_f1 = FPU_MUL_S(bb_f1, bb_f6);
        // 0x153bf0: 0xe7a20000  swc1        $f2, 0x0($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->pc = 0x153BF0u); }
        // 0x153bf4: 0x46080002  mul.s       $f0, $f0, $f8
        bb_f0 = FPU_MUL_S(bb_f0, bb_f8);
        // 0x153bf8: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        // 0x153bfc: 0xe7a30004  swc1        $f3, 0x4($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->pc = 0x153BFCu); }
        // 0x153c00: 0xe7a10008  swc1        $f1, 0x8($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->pc = 0x153C00u); }
        // 0x153c04: 0x46040002  mul.s       $f0, $f0, $f4
        bb_f0 = FPU_MUL_S(bb_f0, bb_f4);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
        ctx->f[8] = bb_f8;
        ctx->f[9] = bb_f9;
    }
    // 0x153c08: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x153c08u;
    {
        const bool branch_taken_0x153c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x153C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153C08u;
        // 0x153c0c: 0xe7a0000c  swc1        $f0, 0xC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 12), bits, 0x153c0cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x153c08) {
            ctx->pc = 0x153C20u;
            goto label_153c20;
        }
    }
    ctx->pc = 0x153C10u;
    {
        uint64_t bb_r2 = 0;
        // 0x153c10: 0x8e820598  lw          $v0, 0x598($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 1432), ctx->pc = 0x153C10u)))));
        // 0x153c14: 0x30420800  andi        $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2048));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x153c18: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x153c18u;
    {
        const bool branch_taken_0x153c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x153c18) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153C18u;
            // 0x153c1c: 0x8e220250  lw          $v0, 0x250($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 592), 0x153c1cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x153C50u;
            goto label_153c50;
        }
    }
label_153c20:
    // 0x153c20: 0x26030080  addiu       $v1, $s0, 0x80
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x153c24: 0x24040003  addiu       $a0, $zero, 0x3
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x153c28: 0x3a0102d  daddu       $v0, $sp, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153c2c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x153c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_153c30:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        // 0x153c30: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x153C30u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x153c34: 0x2484ffff  addiu       $a0, $a0, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967295)))));
        // 0x153c38: 0x24420004  addiu       $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x153c3c: 0xe4600000  swc1        $f0, 0x0($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x153C3Cu); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
    }
    // 0x153c40: 0x1485fffb  bne         $a0, $a1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x153c40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        // 0x153c44: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        if (branch_taken_0x153c40) {
            ctx->pc = 0x153C30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153c30;
        }
    }
    // 0x153c48: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x153c48u;
    {
        const bool branch_taken_0x153c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153C48u;
        // 0x153c4c: 0x8e220250  lw          $v0, 0x250($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 592), 0x153c4cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153c48) {
            ctx->pc = 0x153CB0u;
            goto label_153cb0;
        }
    }
label_153c50:
    // 0x153c50: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x153c50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x153c54: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x153c54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x153c58: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x153c54) {
            ctx->pc = 0x153C84u;
            goto label_153c84;
        }
    }
    ctx->pc = 0x153C5Cu;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x153c5c: 0x8e2800f0  lw          $t0, 0xF0($s1)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 240), ctx->pc = 0x153C5Cu));
        // 0x153c60: 0x922a02cc  lbu         $t2, 0x2CC($s1)
        SET_GPR_ZE32(ctx, 10, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 716), ctx->pc = 0x153C60u));
        // 0x153c64: 0x24844700  addiu       $a0, $a0, 0x4700
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 18176)))));
        // 0x153c68: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x153c6c: 0x26060010  addiu       $a2, $s0, 0x10
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 16));
        // 0x153c70: 0x26070050  addiu       $a3, $s0, 0x50
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 80));
        // 0x153c74: 0xc0b5f94  jal         func_2D7E50
        SET_GPR_U32(ctx, 31, 0x153C7Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x153c78: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D7E50_0x2d7e50, 0x2d7e50u, 0x153c7cu)) {
        return;
    }
label_153c7c:
    // 0x153c7c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x153c7cu;
    {
        const bool branch_taken_0x153c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153C7Cu;
        // 0x153c80: 0x8e220250  lw          $v0, 0x250($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 592), 0x153c80u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153c7c) {
            ctx->pc = 0x153CB0u;
            goto label_153cb0;
        }
    }
    ctx->pc = 0x153C84u;
label_153c84:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x153c84: 0x8e2200f0  lw          $v0, 0xF0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 240), ctx->pc = 0x153C84u)))));
        // 0x153c88: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x153C88u));
        // 0x153c8c: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x153C8Cu);
        // 0x153c90: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x153c94: 0x26050010  addiu       $a1, $s0, 0x10
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 16));
        // 0x153c98: 0x24844700  addiu       $a0, $a0, 0x4700
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 18176)))));
        // 0x153c9c: 0x26060050  addiu       $a2, $s0, 0x50
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 80));
        // 0x153ca0: 0x27a70010  addiu       $a3, $sp, 0x10
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x153ca4: 0xc0b6002  jal         func_2D8008
        SET_GPR_U32(ctx, 31, 0x153CACu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x153ca8: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D8008_0x2d8008, 0x2d8008u, 0x153cacu)) {
        return;
    }
label_153cac:
    // 0x153cac: 0x8e220250  lw          $v0, 0x250($s1)
    ctx->pc = 0x153cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 592), 0x153cacu));
label_153cb0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x153cb0: 0x3c030008  lui         $v1, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8 << 16)))));
        // 0x153cb4: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x153cb8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x153cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x153cbc: 0x26030080  addiu       $v1, $s0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
        if (branch_taken_0x153cb8) {
            ctx->pc = 0x153CE8u;
            goto label_153ce8;
        }
    }
    // 0x153cc0: 0x24040003  addiu       $a0, $zero, 0x3
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x153cc4: 0x3a0102d  daddu       $v0, $sp, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153cc8: 0x2405ffff  addiu       $a1, $zero, -0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x153ccc: 0x0  nop
    ctx->pc = 0x153cccu;
    // NOP
label_153cd0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        // 0x153cd0: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x153CD0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x153cd4: 0x2484ffff  addiu       $a0, $a0, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967295)))));
        // 0x153cd8: 0x24420004  addiu       $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x153cdc: 0xe4600000  swc1        $f0, 0x0($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x153CDCu); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
    }
    // 0x153ce0: 0x1485fffb  bne         $a0, $a1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x153ce0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        // 0x153ce4: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        if (branch_taken_0x153ce0) {
            ctx->pc = 0x153CD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153cd0;
        }
    }
    ctx->pc = 0x153CE8u;
label_153ce8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x153ce8: 0x8e420414  lw          $v0, 0x414($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 1044), ctx->pc = 0x153CE8u)))));
        // 0x153cec: 0x3c040020  lui         $a0, 0x20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32 << 16)))));
        // 0x153cf0: 0x8c430034  lw          $v1, 0x34($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x153CF0u)))));
        // 0x153cf4: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x153cf8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x153cf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x153cfc: 0x3c02005d  lui         $v0, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
        if (branch_taken_0x153cf8) {
            ctx->pc = 0x153D20u;
            goto label_153d20;
        }
    }
    ctx->pc = 0x153D00u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r6 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x153d00: 0x26040010  addiu       $a0, $s0, 0x10
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 16));
        // 0x153d04: 0x8c46aff0  lw          $a2, -0x5010($v0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4294946800), ctx->pc = 0x153D04u)))));
        // 0x153d08: 0x26250080  addiu       $a1, $s1, 0x80
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
        // 0x153d0c: 0xdcc20210  ld          $v0, 0x210($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 528), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x153D0Cu)));
        // 0x153d10: 0xfe020050  sd          $v0, 0x50($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 80), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x153D10u);
        // 0x153d14: 0x8cc30218  lw          $v1, 0x218($a2)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 536), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x153D14u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x153d18: 0xc0c2952  jal         func_30A548
    SET_GPR_U32(ctx, 31, 0x153D20u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153D18u;
    // 0x153d1c: 0xae030058  sw          $v1, 0x58($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3), 0x153d1cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0CopyMatrix_0x30a548, 0x30a548u, 0x153d20u)) {
        return;
    }
label_153d20:
    // 0x153d20: 0x922302be  lbu         $v1, 0x2BE($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 702), 0x153d20u));
    // 0x153d24: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x153d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x153d28: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x153d28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x153d2c: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        if (branch_taken_0x153d28) {
            ctx->pc = 0x153D88u;
            goto label_153d88;
        }
    }
    ctx->pc = 0x153D30u;
    // 0x153d30: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x153d30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x153d34: 0x27a30010  addiu       $v1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x153d30) {
            ctx->pc = 0x153D88u;
            goto label_153d88;
        }
    }
    ctx->pc = 0x153D38u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x153d38: 0xc640038c  lwc1        $f0, 0x38C($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 908), ctx->pc = 0x153D38u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x153d3c: 0x26040070  addiu       $a0, $s0, 0x70
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        // 0x153d40: 0xc6410390  lwc1        $f1, 0x390($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 912), ctx->f[0] = bb_f0; ctx->pc = 0x153D40u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x153d44: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x153d48: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x153d4c: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x153d50: 0xe7a00020  swc1        $f0, 0x20($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x153D50u); }
        // 0x153d54: 0x2406ffff  addiu       $a2, $zero, -0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x153d58: 0xe7a10024  swc1        $f1, 0x24($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x153D58u); }
        // 0x153d5c: 0xe7a2002c  swc1        $f2, 0x2C($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 44), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x153D5Cu); }
        // 0x153d60: 0xafa00028  sw          $zero, 0x28($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x153D60u);
        // 0x153d64: 0x7ba20020  lq          $v0, 0x20($sp)
        SET_GPR_VEC(ctx, 2, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x153D64u));
        // 0x153d68: 0x7fa20010  sq          $v0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x153D68u);
        // 0x153d6c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_153d70:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        float bb_f0 = 0.0f;
        // 0x153d70: 0xc4600000  lwc1        $f0, 0x0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x153D70u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x153d74: 0x24a5ffff  addiu       $a1, $a1, -0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294967295)))));
        // 0x153d78: 0x24630004  addiu       $v1, $v1, 0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4)))));
        // 0x153d7c: 0xe4800000  swc1        $f0, 0x0($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x153D7Cu); }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
    }
    // 0x153d80: 0x14a6fffb  bne         $a1, $a2, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x153d80 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        // 0x153d84: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        if (branch_taken_0x153d80) {
            ctx->pc = 0x153D70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153d70;
        }
    }
    ctx->pc = 0x153D88u;
label_153d88:
    {
        uint64_t bb_r2 = 0;
        // 0x153d88: 0x8e420380  lw          $v0, 0x380($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 896), ctx->pc = 0x153D88u)))));
        // 0x153d8c: 0x30428000  andi        $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)32768));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x153d90: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x153d90u;
    {
        const bool branch_taken_0x153d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x153d90) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153D90u;
            // 0x153d94: 0x922302bd  lbu         $v1, 0x2BD($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 701), 0x153d94u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x153DA4u;
            goto label_153da4;
        }
    }
    // 0x153d98: 0xc0c2968  jal         func_30A5A0
    SET_GPR_U32(ctx, 31, 0x153DA0u);
    // 0x153d9c: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0UnitMatrix_0x30a5a0, 0x30a5a0u, 0x153da0u)) {
        return;
    }
label_153da0:
    // 0x153da0: 0x922302bd  lbu         $v1, 0x2BD($s1)
    ctx->pc = 0x153da0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 701), 0x153da0u));
label_153da4:
    // 0x153da4: 0x146000d0  bnez        $v1, . + 4 + (0xD0 << 2)
    {
        const bool branch_taken_0x153da4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x153da8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x153da4) {
            ctx->pc = 0x1540E8u;
            goto label_1540e8;
        }
    }
    ctx->pc = 0x153DACu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        // 0x153dac: 0x8e450380  lw          $a1, 0x380($s2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 896), ctx->pc = 0x153DACu)))));
        // 0x153db0: 0x3c020020  lui         $v0, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32 << 16)))));
        // 0x153db4: 0xa21024  and         $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r5 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x153db8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x153db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x153dbc: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x153db8) {
            ctx->pc = 0x153DD0u;
            goto label_153dd0;
        }
    }
    ctx->pc = 0x153DC0u;
    {
        uint64_t bb_r2 = 0;
        // 0x153dc0: 0x8c627a2c  lw          $v0, 0x7A2C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 31276), ctx->pc = 0x153DC0u)))));
        // 0x153dc4: 0x30421000  andi        $v0, $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4096));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x153dc8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x153dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x153dcc: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        if (branch_taken_0x153dc8) {
            ctx->pc = 0x153DF4u;
            goto label_153df4;
        }
    }
    ctx->pc = 0x153DD0u;
label_153dd0:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x153dd0: 0x3c01c43f  lui         $at, 0xC43F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50239 << 16)))));
        // 0x153dd4: 0x34213fff  ori         $at, $at, 0x3FFF
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)16383));
        // 0x153dd8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x153ddc: 0x3c014f36  lui         $at, 0x4F36
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)20278 << 16)))));
        // 0x153de0: 0x342163e6  ori         $at, $at, 0x63E6
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)25574));
        // 0x153de4: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        // 0x153de8: 0xe600001c  swc1        $f0, 0x1C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 28), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x153DE8u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x153dec: 0x1000010c  b           . + 4 + (0x10C << 2)
    ctx->pc = 0x153decu;
    {
        const bool branch_taken_0x153dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153DECu;
        // 0x153df0: 0xe601002c  swc1        $f1, 0x2C($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 44), bits, 0x153df0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x153dec) {
            ctx->pc = 0x154220u;
            goto label_154220;
        }
    }
label_153df4:
    // 0x153df4: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x153df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x153df8: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x153df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x153dfc: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        if (branch_taken_0x153df8) {
            ctx->pc = 0x153E9Cu;
            goto label_153e9c;
        }
    }
    ctx->pc = 0x153E00u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        // 0x153e00: 0x3c050060  lui         $a1, 0x60
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x153e04: 0x3c01c37f  lui         $at, 0xC37F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50047 << 16)))));
        // 0x153e08: 0x44812800  mtc1        $at, $f5
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f5, &bits, sizeof(bits)); }
        // 0x153e0c: 0x24a54700  addiu       $a1, $a1, 0x4700
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 18176)))));
        // 0x153e10: 0x3c01437f  lui         $at, 0x437F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17279 << 16)))));
        // 0x153e14: 0x44812000  mtc1        $at, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x153e18: 0xc4a30064  lwc1        $f3, 0x64($a1)
        { uint32_t bits = FAST_READ32(0x604764u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x153e1c: 0xc4a10068  lwc1        $f1, 0x68($a1)
        { uint32_t bits = FAST_READ32(0x604768u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x153e20: 0x26260220  addiu       $a2, $s1, 0x220
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 544)))));
        // 0x153e24: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x153e28: 0x44813000  mtc1        $at, $f6
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f6, &bits, sizeof(bits)); }
        // 0x153e2c: 0xc23021  addu        $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), GPR_U32(ctx, 2))))));
        // 0x153e30: 0x46030800  add.s       $f0, $f1, $f3
        bb_f0 = FPU_ADD_S(bb_f1, bb_f3);
        // 0x153e34: 0x46030881  sub.s       $f2, $f1, $f3
        bb_f2 = FPU_SUB_S(bb_f1, bb_f3);
        // 0x153e38: 0x46030842  mul.s       $f1, $f1, $f3
        bb_f1 = FPU_MUL_S(bb_f1, bb_f3);
        // 0x153e3c: 0x46050002  mul.s       $f0, $f0, $f5
        bb_f0 = FPU_MUL_S(bb_f0, bb_f5);
        // 0x153e40: 0x0  nop
        // NOP
        // 0x153e44: 0x0  nop
        // NOP
        // 0x153e48: 0x460218c3  div.s       $f3, $f3, $f2
        bb_f3 = ps2FpuDivide(ctx->fcr31, bb_f3, bb_f2);
        // 0x153e4c: 0x46040842  mul.s       $f1, $f1, $f4
        bb_f1 = FPU_MUL_S(bb_f1, bb_f4);
        // 0x153e50: 0x0  nop
        // NOP
        // 0x153e54: 0x0  nop
        // NOP
        // 0x153e58: 0x46020003  div.s       $f0, $f0, $f2
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f2);
        // 0x153e5c: 0x0  nop
        // NOP
        // 0x153e60: 0x0  nop
        // NOP
        // 0x153e64: 0x46022943  div.s       $f5, $f5, $f2
        bb_f5 = ps2FpuDivide(ctx->fcr31, bb_f5, bb_f2);
        // 0x153e68: 0x0  nop
        // NOP
        // 0x153e6c: 0x0  nop
        // NOP
        // 0x153e70: 0x46020843  div.s       $f1, $f1, $f2
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f2);
        // 0x153e74: 0x460418c2  mul.s       $f3, $f3, $f4
        bb_f3 = FPU_MUL_S(bb_f3, bb_f4);
        // 0x153e78: 0x46040000  add.s       $f0, $f0, $f4
        bb_f0 = FPU_ADD_S(bb_f0, bb_f4);
        // 0x153e7c: 0x460418c0  add.s       $f3, $f3, $f4
        bb_f3 = FPU_ADD_S(bb_f3, bb_f4);
        // 0x153e80: 0xe601002c  swc1        $f1, 0x2C($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x153E80u); }
        // 0x153e84: 0x46060002  mul.s       $f0, $f0, $f6
        bb_f0 = FPU_MUL_S(bb_f0, bb_f6);
        // 0x153e88: 0xe600001c  swc1        $f0, 0x1C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x153E88u); }
        // 0x153e8c: 0x90a30061  lbu         $v1, 0x61($a1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x604761u));
        // 0x153e90: 0x90a40062  lbu         $a0, 0x62($a1)
        SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x604762u));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
    }
    // 0x153e94: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x153e94u;
    {
        const bool branch_taken_0x153e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153E94u;
        // 0x153e98: 0x90a20060  lbu         $v0, 0x60($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 96), 0x153e98u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153e94) {
            ctx->pc = 0x154098u;
            goto label_154098;
        }
    }
label_153e9c:
    // 0x153e9c: 0x30a20002  andi        $v0, $a1, 0x2
    ctx->pc = 0x153e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x153ea0: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x153ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x153ea4: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        if (branch_taken_0x153ea0) {
            ctx->pc = 0x153F44u;
            goto label_153f44;
        }
    }
    ctx->pc = 0x153EA8u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        // 0x153ea8: 0x3c050060  lui         $a1, 0x60
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x153eac: 0x3c01c37f  lui         $at, 0xC37F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50047 << 16)))));
        // 0x153eb0: 0x44812800  mtc1        $at, $f5
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f5, &bits, sizeof(bits)); }
        // 0x153eb4: 0x24a54700  addiu       $a1, $a1, 0x4700
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 18176)))));
        // 0x153eb8: 0x3c01437f  lui         $at, 0x437F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17279 << 16)))));
        // 0x153ebc: 0x44812000  mtc1        $at, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x153ec0: 0xc4a30018  lwc1        $f3, 0x18($a1)
        { uint32_t bits = FAST_READ32(0x604718u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x153ec4: 0xc4a1001c  lwc1        $f1, 0x1C($a1)
        { uint32_t bits = FAST_READ32(0x60471Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x153ec8: 0x26260220  addiu       $a2, $s1, 0x220
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 544)))));
        // 0x153ecc: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x153ed0: 0x44813000  mtc1        $at, $f6
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f6, &bits, sizeof(bits)); }
        // 0x153ed4: 0xc23021  addu        $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), GPR_U32(ctx, 2))))));
        // 0x153ed8: 0x46030800  add.s       $f0, $f1, $f3
        bb_f0 = FPU_ADD_S(bb_f1, bb_f3);
        // 0x153edc: 0x46030881  sub.s       $f2, $f1, $f3
        bb_f2 = FPU_SUB_S(bb_f1, bb_f3);
        // 0x153ee0: 0x46030842  mul.s       $f1, $f1, $f3
        bb_f1 = FPU_MUL_S(bb_f1, bb_f3);
        // 0x153ee4: 0x46050002  mul.s       $f0, $f0, $f5
        bb_f0 = FPU_MUL_S(bb_f0, bb_f5);
        // 0x153ee8: 0x0  nop
        // NOP
        // 0x153eec: 0x0  nop
        // NOP
        // 0x153ef0: 0x460218c3  div.s       $f3, $f3, $f2
        bb_f3 = ps2FpuDivide(ctx->fcr31, bb_f3, bb_f2);
        // 0x153ef4: 0x46040842  mul.s       $f1, $f1, $f4
        bb_f1 = FPU_MUL_S(bb_f1, bb_f4);
        // 0x153ef8: 0x0  nop
        // NOP
        // 0x153efc: 0x0  nop
        // NOP
        // 0x153f00: 0x46020003  div.s       $f0, $f0, $f2
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f2);
        // 0x153f04: 0x0  nop
        // NOP
        // 0x153f08: 0x0  nop
        // NOP
        // 0x153f0c: 0x46022943  div.s       $f5, $f5, $f2
        bb_f5 = ps2FpuDivide(ctx->fcr31, bb_f5, bb_f2);
        // 0x153f10: 0x0  nop
        // NOP
        // 0x153f14: 0x0  nop
        // NOP
        // 0x153f18: 0x46020843  div.s       $f1, $f1, $f2
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f2);
        // 0x153f1c: 0x460418c2  mul.s       $f3, $f3, $f4
        bb_f3 = FPU_MUL_S(bb_f3, bb_f4);
        // 0x153f20: 0x46040000  add.s       $f0, $f0, $f4
        bb_f0 = FPU_ADD_S(bb_f0, bb_f4);
        // 0x153f24: 0x460418c0  add.s       $f3, $f3, $f4
        bb_f3 = FPU_ADD_S(bb_f3, bb_f4);
        // 0x153f28: 0xe601002c  swc1        $f1, 0x2C($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x153F28u); }
        // 0x153f2c: 0x46060002  mul.s       $f0, $f0, $f6
        bb_f0 = FPU_MUL_S(bb_f0, bb_f6);
        // 0x153f30: 0xe600001c  swc1        $f0, 0x1C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x153F30u); }
        // 0x153f34: 0x90a30009  lbu         $v1, 0x9($a1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x604709u));
        // 0x153f38: 0x90a4000a  lbu         $a0, 0xA($a1)
        SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x60470Au));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
    }
    // 0x153f3c: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x153f3cu;
    {
        const bool branch_taken_0x153f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153F3Cu;
        // 0x153f40: 0x90a20008  lbu         $v0, 0x8($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 8), 0x153f40u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153f3c) {
            ctx->pc = 0x154098u;
            goto label_154098;
        }
    }
    ctx->pc = 0x153F44u;
label_153f44:
    {
        uint64_t bb_r2 = 0;
        // 0x153f44: 0x3c020004  lui         $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4 << 16)))));
        // 0x153f48: 0xa21024  and         $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 5) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x153f4c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x153f4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x153f50: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        if (branch_taken_0x153f4c) {
            ctx->pc = 0x153FF0u;
            goto label_153ff0;
        }
    }
    ctx->pc = 0x153F54u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        // 0x153f54: 0x3c050060  lui         $a1, 0x60
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x153f58: 0x3c01c37f  lui         $at, 0xC37F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50047 << 16)))));
        // 0x153f5c: 0x44812800  mtc1        $at, $f5
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f5, &bits, sizeof(bits)); }
        // 0x153f60: 0x24a54700  addiu       $a1, $a1, 0x4700
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 18176)))));
        // 0x153f64: 0x3c01437f  lui         $at, 0x437F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17279 << 16)))));
        // 0x153f68: 0x44812000  mtc1        $at, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x153f6c: 0xc4a30020  lwc1        $f3, 0x20($a1)
        { uint32_t bits = FAST_READ32(0x604720u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x153f70: 0xc4a10024  lwc1        $f1, 0x24($a1)
        { uint32_t bits = FAST_READ32(0x604724u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x153f74: 0x26260220  addiu       $a2, $s1, 0x220
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 544)))));
        // 0x153f78: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x153f7c: 0x44813000  mtc1        $at, $f6
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f6, &bits, sizeof(bits)); }
        // 0x153f80: 0xc23021  addu        $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), GPR_U32(ctx, 2))))));
        // 0x153f84: 0x46030800  add.s       $f0, $f1, $f3
        bb_f0 = FPU_ADD_S(bb_f1, bb_f3);
        // 0x153f88: 0x46030881  sub.s       $f2, $f1, $f3
        bb_f2 = FPU_SUB_S(bb_f1, bb_f3);
        // 0x153f8c: 0x46030842  mul.s       $f1, $f1, $f3
        bb_f1 = FPU_MUL_S(bb_f1, bb_f3);
        // 0x153f90: 0x46050002  mul.s       $f0, $f0, $f5
        bb_f0 = FPU_MUL_S(bb_f0, bb_f5);
        // 0x153f94: 0x0  nop
        // NOP
        // 0x153f98: 0x0  nop
        // NOP
        // 0x153f9c: 0x460218c3  div.s       $f3, $f3, $f2
        bb_f3 = ps2FpuDivide(ctx->fcr31, bb_f3, bb_f2);
        // 0x153fa0: 0x46040842  mul.s       $f1, $f1, $f4
        bb_f1 = FPU_MUL_S(bb_f1, bb_f4);
        // 0x153fa4: 0x0  nop
        // NOP
        // 0x153fa8: 0x0  nop
        // NOP
        // 0x153fac: 0x46020003  div.s       $f0, $f0, $f2
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f2);
        // 0x153fb0: 0x0  nop
        // NOP
        // 0x153fb4: 0x0  nop
        // NOP
        // 0x153fb8: 0x46022943  div.s       $f5, $f5, $f2
        bb_f5 = ps2FpuDivide(ctx->fcr31, bb_f5, bb_f2);
        // 0x153fbc: 0x0  nop
        // NOP
        // 0x153fc0: 0x0  nop
        // NOP
        // 0x153fc4: 0x46020843  div.s       $f1, $f1, $f2
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f2);
        // 0x153fc8: 0x460418c2  mul.s       $f3, $f3, $f4
        bb_f3 = FPU_MUL_S(bb_f3, bb_f4);
        // 0x153fcc: 0x46040000  add.s       $f0, $f0, $f4
        bb_f0 = FPU_ADD_S(bb_f0, bb_f4);
        // 0x153fd0: 0x460418c0  add.s       $f3, $f3, $f4
        bb_f3 = FPU_ADD_S(bb_f3, bb_f4);
        // 0x153fd4: 0xe601002c  swc1        $f1, 0x2C($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x153FD4u); }
        // 0x153fd8: 0x46060002  mul.s       $f0, $f0, $f6
        bb_f0 = FPU_MUL_S(bb_f0, bb_f6);
        // 0x153fdc: 0xe600001c  swc1        $f0, 0x1C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x153FDCu); }
        // 0x153fe0: 0x90a3000d  lbu         $v1, 0xD($a1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x60470Du));
        // 0x153fe4: 0x90a4000e  lbu         $a0, 0xE($a1)
        SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x60470Eu));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
    }
    // 0x153fe8: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x153fe8u;
    {
        const bool branch_taken_0x153fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153FE8u;
        // 0x153fec: 0x90a2000c  lbu         $v0, 0xC($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 12), 0x153fecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153fe8) {
            ctx->pc = 0x154098u;
            goto label_154098;
        }
    }
    ctx->pc = 0x153FF0u;
label_153ff0:
    {
        uint64_t bb_r2 = 0;
        // 0x153ff0: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x153ff4: 0xa21024  and         $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 5) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x153ff8: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    {
        const bool branch_taken_0x153ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x153ffc: 0x3c050060  lui         $a1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x153ff8) {
            ctx->pc = 0x1540BCu;
            goto label_1540bc;
        }
    }
    ctx->pc = 0x154000u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        // 0x154000: 0x3c01c37f  lui         $at, 0xC37F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50047 << 16)))));
        // 0x154004: 0x44812800  mtc1        $at, $f5
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f5, &bits, sizeof(bits)); }
        // 0x154008: 0x24a54700  addiu       $a1, $a1, 0x4700
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 18176)))));
        // 0x15400c: 0x3c01437f  lui         $at, 0x437F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17279 << 16)))));
        // 0x154010: 0x44812000  mtc1        $at, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x154014: 0xc4a30070  lwc1        $f3, 0x70($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 112), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x154014u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x154018: 0x131080  sll         $v0, $s3, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 19), 2)))));
        // 0x15401c: 0xc4a10074  lwc1        $f1, 0x74($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 116), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x15401Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x154020: 0x26260220  addiu       $a2, $s1, 0x220
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 544)))));
        // 0x154024: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x154028: 0x44813000  mtc1        $at, $f6
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f6, &bits, sizeof(bits)); }
        // 0x15402c: 0xc23021  addu        $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r2))))));
        // 0x154030: 0x46030800  add.s       $f0, $f1, $f3
        bb_f0 = FPU_ADD_S(bb_f1, bb_f3);
        // 0x154034: 0x46030881  sub.s       $f2, $f1, $f3
        bb_f2 = FPU_SUB_S(bb_f1, bb_f3);
        // 0x154038: 0x46030842  mul.s       $f1, $f1, $f3
        bb_f1 = FPU_MUL_S(bb_f1, bb_f3);
        // 0x15403c: 0x46050002  mul.s       $f0, $f0, $f5
        bb_f0 = FPU_MUL_S(bb_f0, bb_f5);
        // 0x154040: 0x0  nop
        // NOP
        // 0x154044: 0x0  nop
        // NOP
        // 0x154048: 0x460218c3  div.s       $f3, $f3, $f2
        bb_f3 = ps2FpuDivide(ctx->fcr31, bb_f3, bb_f2);
        // 0x15404c: 0x46040842  mul.s       $f1, $f1, $f4
        bb_f1 = FPU_MUL_S(bb_f1, bb_f4);
        // 0x154050: 0x0  nop
        // NOP
        // 0x154054: 0x0  nop
        // NOP
        // 0x154058: 0x46020003  div.s       $f0, $f0, $f2
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f2);
        // 0x15405c: 0x0  nop
        // NOP
        // 0x154060: 0x0  nop
        // NOP
        // 0x154064: 0x46022943  div.s       $f5, $f5, $f2
        bb_f5 = ps2FpuDivide(ctx->fcr31, bb_f5, bb_f2);
        // 0x154068: 0x0  nop
        // NOP
        // 0x15406c: 0x0  nop
        // NOP
        // 0x154070: 0x46020843  div.s       $f1, $f1, $f2
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f2);
        // 0x154074: 0x460418c2  mul.s       $f3, $f3, $f4
        bb_f3 = FPU_MUL_S(bb_f3, bb_f4);
        // 0x154078: 0x46040000  add.s       $f0, $f0, $f4
        bb_f0 = FPU_ADD_S(bb_f0, bb_f4);
        // 0x15407c: 0x460418c0  add.s       $f3, $f3, $f4
        bb_f3 = FPU_ADD_S(bb_f3, bb_f4);
        // 0x154080: 0xe601002c  swc1        $f1, 0x2C($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x154080u); }
        // 0x154084: 0x46060002  mul.s       $f0, $f0, $f6
        bb_f0 = FPU_MUL_S(bb_f0, bb_f6);
        // 0x154088: 0xe600001c  swc1        $f0, 0x1C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x154088u); }
        // 0x15408c: 0x90a3006d  lbu         $v1, 0x6D($a1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 109), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x15408Cu));
        // 0x154090: 0x90a4006e  lbu         $a0, 0x6E($a1)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 110), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x154090u));
        // 0x154094: 0x90a2006c  lbu         $v0, 0x6C($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 108), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->pc = 0x154094u))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
    }
label_154098:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        // 0x154098: 0x31a38  dsll        $v1, $v1, 8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 8));
        // 0x15409c: 0x8cc50000  lw          $a1, 0x0($a2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x15409Cu)))));
        // 0x1540a0: 0x42438  dsll        $a0, $a0, 16
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 16));
        // 0x1540a4: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x1540a8: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x1540ac: 0xfca20030  sd          $v0, 0x30($a1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 48), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1540ACu);
        // 0x1540b0: 0xe605002c  swc1        $f5, 0x2C($s0)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 44), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1540B0u); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1540b4: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x1540b4u;
    {
        const bool branch_taken_0x1540b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1540B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1540B4u;
        // 0x1540b8: 0xe603001c  swc1        $f3, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 28), bits, 0x1540b8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1540b4) {
            ctx->pc = 0x154220u;
            goto label_154220;
        }
    }
    ctx->pc = 0x1540BCu;
label_1540bc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x1540bc: 0x131880  sll         $v1, $s3, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 19), 2)))));
        // 0x1540c0: 0x26220220  addiu       $v0, $s1, 0x220
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 544)))));
        // 0x1540c4: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x1540c8: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1540cc: 0x8c460000  lw          $a2, 0x0($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1540CCu));
        // 0x1540d0: 0x24844700  addiu       $a0, $a0, 0x4700
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 18176)))));
        // 0x1540d4: 0x26050010  addiu       $a1, $s0, 0x10
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        // 0x1540d8: 0xc0b6068  jal         func_2D81A0
        SET_GPR_U32(ctx, 31, 0x1540E0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1540dc: 0x24c60030  addiu       $a2, $a2, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D81A0_0x2d81a0, 0x2d81a0u, 0x1540e0u)) {
        return;
    }
label_1540e0:
    // 0x1540e0: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x1540e0u;
    {
        const bool branch_taken_0x1540e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1540E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1540E0u;
        // 0x1540e4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1540e4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1540e0) {
            ctx->pc = 0x154224u;
            goto label_154224;
        }
    }
label_1540e8:
    // 0x1540e8: 0x54620026  bnel        $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1540e8u;
    {
        const bool branch_taken_0x1540e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1540e8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1540E8u;
            // 0x1540ec: 0x922302bd  lbu         $v1, 0x2BD($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 701), 0x1540ecu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x154184u;
            goto label_154184;
        }
    }
    ctx->pc = 0x1540F0u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        // 0x1540f0: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x1540f4: 0x133880  sll         $a3, $s3, 2
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 19), 2)))));
        // 0x1540f8: 0x24463d28  addiu       $a2, $v0, 0x3D28
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 15656)))));
        // 0x1540fc: 0x90453d28  lbu         $a1, 0x3D28($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 15656), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1540FCu))));
        // 0x154100: 0x90c30001  lbu         $v1, 0x1($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 1), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x154100u))));
        // 0x154104: 0x26220220  addiu       $v0, $s1, 0x220
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 544)))));
        // 0x154108: 0x90c40002  lbu         $a0, 0x2($a2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x154108u))));
        // 0x15410c: 0x471021  addu        $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7))))));
        // 0x154110: 0x31a38  dsll        $v1, $v1, 8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 8));
        // 0x154114: 0x8c460000  lw          $a2, 0x0($v0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x154114u)))));
        // 0x154118: 0xa32825  or          $a1, $a1, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | bb_r3));
        // 0x15411c: 0x42438  dsll        $a0, $a0, 16
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 16));
        // 0x154120: 0xa42825  or          $a1, $a1, $a0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | bb_r4));
        // 0x154124: 0x3c03003c  lui         $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x154128: 0xfcc50030  sd          $a1, 0x30($a2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 48), bb_r5, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x154128u);
        // 0x15412c: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x154130: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x154134: 0x44812000  mtc1        $at, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x154138: 0xc4603d20  lwc1        $f0, 0x3D20($v1)
        { uint32_t bits = FAST_READ32(0x3C3D20u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x15413c: 0xc4413d24  lwc1        $f1, 0x3D24($v0)
        { uint32_t bits = FAST_READ32(0x3C3D24u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x154140: 0x3c01437f  lui         $at, 0x437F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17279 << 16)))));
        // 0x154144: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x154148: 0x46000841  sub.s       $f1, $f1, $f0
        bb_f1 = FPU_SUB_S(bb_f1, bb_f0);
        // 0x15414c: 0x3c01c37f  lui         $at, 0xC37F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50047 << 16)))));
        // 0x154150: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x154154: 0x0  nop
        // NOP
        // 0x154158: 0x0  nop
        // NOP
        // 0x15415c: 0x46010003  div.s       $f0, $f0, $f1
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f1);
        // 0x154160: 0x46040000  add.s       $f0, $f0, $f4
        bb_f0 = FPU_ADD_S(bb_f0, bb_f4);
        // 0x154164: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x154168: 0xe600001c  swc1        $f0, 0x1C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x154168u); }
        // 0x15416c: 0xc4413d24  lwc1        $f1, 0x3D24($v0)
        { uint32_t bits = FAST_READ32(0x3C3D24u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x154170: 0xc4603d20  lwc1        $f0, 0x3D20($v1)
        { uint32_t bits = FAST_READ32(0x3C3D20u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x154174: 0x46000841  sub.s       $f1, $f1, $f0
        bb_f1 = FPU_SUB_S(bb_f1, bb_f0);
        // 0x154178: 0x46011083  div.s       $f2, $f2, $f1
        bb_f2 = ps2FpuDivide(ctx->fcr31, bb_f2, bb_f1);
        // 0x15417c: 0xe602002c  swc1        $f2, 0x2C($s0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x15417Cu); }
        // 0x154180: 0x922302bd  lbu         $v1, 0x2BD($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 701), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x154180u))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
label_154184:
    // 0x154184: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x154188: 0x54620026  bnel        $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x154188u;
    {
        const bool branch_taken_0x154188 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x154188) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x154188u;
            // 0x15418c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x15418cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x154224u;
            goto label_154224;
        }
    }
    ctx->pc = 0x154190u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        // 0x154190: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x154194: 0x133880  sll         $a3, $s3, 2
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 19), 2)))));
        // 0x154198: 0x24463d30  addiu       $a2, $v0, 0x3D30
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 15664)))));
        // 0x15419c: 0x90453d30  lbu         $a1, 0x3D30($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 15664), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x15419Cu))));
        // 0x1541a0: 0x90c30001  lbu         $v1, 0x1($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 1), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1541A0u))));
        // 0x1541a4: 0x26220220  addiu       $v0, $s1, 0x220
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 544)))));
        // 0x1541a8: 0x90c40002  lbu         $a0, 0x2($a2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1541A8u))));
        // 0x1541ac: 0x471021  addu        $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7))))));
        // 0x1541b0: 0x31a38  dsll        $v1, $v1, 8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 8));
        // 0x1541b4: 0x8c460000  lw          $a2, 0x0($v0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1541B4u)))));
        // 0x1541b8: 0xa32825  or          $a1, $a1, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | bb_r3));
        // 0x1541bc: 0x42438  dsll        $a0, $a0, 16
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 16));
        // 0x1541c0: 0xa42825  or          $a1, $a1, $a0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | bb_r4));
        // 0x1541c4: 0x3c03003c  lui         $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x1541c8: 0xfcc50030  sd          $a1, 0x30($a2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 48), bb_r5, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x1541C8u);
        // 0x1541cc: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x1541d0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1541d4: 0x44812000  mtc1        $at, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x1541d8: 0xc4603d20  lwc1        $f0, 0x3D20($v1)
        { uint32_t bits = FAST_READ32(0x3C3D20u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1541dc: 0xc4413d24  lwc1        $f1, 0x3D24($v0)
        { uint32_t bits = FAST_READ32(0x3C3D24u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1541e0: 0x3c01437f  lui         $at, 0x437F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17279 << 16)))));
        // 0x1541e4: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x1541e8: 0x46000841  sub.s       $f1, $f1, $f0
        bb_f1 = FPU_SUB_S(bb_f1, bb_f0);
        // 0x1541ec: 0x3c01c37f  lui         $at, 0xC37F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50047 << 16)))));
        // 0x1541f0: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x1541f4: 0x0  nop
        // NOP
        // 0x1541f8: 0x0  nop
        // NOP
        // 0x1541fc: 0x46010003  div.s       $f0, $f0, $f1
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f1);
        // 0x154200: 0x46040000  add.s       $f0, $f0, $f4
        bb_f0 = FPU_ADD_S(bb_f0, bb_f4);
        // 0x154204: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x154208: 0xe600001c  swc1        $f0, 0x1C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x154208u); }
        // 0x15420c: 0xc4413d24  lwc1        $f1, 0x3D24($v0)
        { uint32_t bits = FAST_READ32(0x3C3D24u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x154210: 0xc4603d20  lwc1        $f0, 0x3D20($v1)
        { uint32_t bits = FAST_READ32(0x3C3D20u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x154214: 0x46000841  sub.s       $f1, $f1, $f0
        bb_f1 = FPU_SUB_S(bb_f1, bb_f0);
        // 0x154218: 0x46011083  div.s       $f2, $f2, $f1
        bb_f2 = ps2FpuDivide(ctx->fcr31, bb_f2, bb_f1);
        // 0x15421c: 0xe602002c  swc1        $f2, 0x2C($s0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x15421Cu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
label_154220:
    // 0x154220: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x154220u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x154220u));
label_154224:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x154224: 0x7bb10070  lq          $s1, 0x70($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x154224u));
        // 0x154228: 0x7bb20060  lq          $s2, 0x60($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x154228u));
        // 0x15422c: 0x7bb30050  lq          $s3, 0x50($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x15422Cu));
        // 0x154230: 0x7bb40040  lq          $s4, 0x40($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x154230u));
        // 0x154234: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x154234u));
    }
    // 0x154238: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x15423c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x154240u;
}