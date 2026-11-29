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

// Function: __kernel_tanf
// Address: 0x3a4830 - 0x3a4ac8
void ps2___kernel_tanf_0x3a4830(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___kernel_tanf_0x3a4830");
#endif

    if (__builtin_expect(ctx->pc != 0x3a4830u, 0)) {
        switch (ctx->pc) {
            case 0x3a4888u: goto label_3a4888;
            default: break;
        }
    }

    ctx->pc = 0x3a4830u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a4830: 0x44026000  mfc1        $v0, $f12
        { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x3a4834: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x3a4838: 0x40302d  daddu       $a2, $v0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3a483c: 0x3c037fff  lui         $v1, 0x7FFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32767 << 16)))));
        // 0x3a4840: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x3a4844: 0x3c02317f  lui         $v0, 0x317F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)12671 << 16)))));
        // 0x3a4848: 0xc32824  and         $a1, $a2, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r6 & bb_r3));
        // 0x3a484c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x3a4850: 0x45102a  slt         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r5)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3a4854: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x3a4854u;
    {
        const bool branch_taken_0x3a4854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A4858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4854u;
        // 0x3a4858: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x3a4858u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4854) {
            ctx->pc = 0x3A48D4u;
            goto label_3a48d4;
        }
    }
    ctx->pc = 0x3A485Cu;
    {
        float bb_f0 = 0.0f;
        // 0x3a485c: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&bb_f0, &tmp, sizeof(tmp)); }
        // 0x3a4860: 0x44020000  mfc1        $v0, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
        // 0x3a4864: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x3a4868: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x3a4868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3a486c: 0x3c023f2c  lui         $v0, 0x3F2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16172 << 16));
        if (branch_taken_0x3a4868) {
            ctx->pc = 0x3A48D8u;
            goto label_3a48d8;
        }
    }
    ctx->pc = 0x3A4870u;
    {
        uint64_t bb_r2 = 0;
        // 0x3a4870: 0x24820001  addiu       $v0, $a0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), 1)))));
        // 0x3a4874: 0xa21025  or          $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 5) | bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a4878: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x3a4878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3a487c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x3a4878) {
            ctx->pc = 0x3A48A8u;
            goto label_3a48a8;
        }
    }
    // 0x3a4880: 0xc0e8676  jal         func_3A19D8
    SET_GPR_U32(ctx, 31, 0x3A4888u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A19D8_0x3a19d8, 0x3a19d8u, 0x3a4888u)) {
        return;
    }
    ctx->pc = 0x3A4888u;
label_3a4888:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x3a4888: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x3a488c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x3a4890: 0x0  nop
        // NOP
        // 0x3a4894: 0x0  nop
        // NOP
        // 0x3a4898: 0x46000803  div.s       $f0, $f1, $f0
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x3a489c: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x3a489cu;
    {
        const bool branch_taken_0x3a489c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A48A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A489Cu;
        // 0x3a48a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3a48a0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a489c) {
            ctx->pc = 0x3A4ABCu;
            goto label_3a4abc;
        }
    }
    // 0x3a48a4: 0x0  nop
    // NOP
label_3a48a8:
    // 0x3a48a8: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3a48a8u;
    {
        const bool branch_taken_0x3a48a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3A48ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A48A8u;
        // 0x3a48ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3a48acu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a48a8) {
            ctx->pc = 0x3A48CCu;
            goto label_3a48cc;
        }
    }
    ctx->pc = 0x3A48B0u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x3a48b0: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x3a48b4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x3a48b8: 0x0  nop
        // NOP
        // 0x3a48bc: 0x0  nop
        // NOP
        // 0x3a48c0: 0x460c0003  div.s       $f0, $f0, $f12
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, ctx->f[12]);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x3a48c4: 0x1000007d  b           . + 4 + (0x7D << 2)
    {
        const bool branch_taken_0x3a48c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a48c4) {
            ctx->pc = 0x3A4ABCu;
            goto label_3a4abc;
        }
    }
    ctx->pc = 0x3A48CCu;
label_3a48cc:
    // 0x3a48cc: 0x1000007a  b           . + 4 + (0x7A << 2)
    {
        const bool branch_taken_0x3a48cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a48d0: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        if (branch_taken_0x3a48cc) {
            ctx->pc = 0x3A4AB8u;
            goto label_3a4ab8;
        }
    }
label_3a48d4:
    // 0x3a48d4: 0x3c023f2c  lui         $v0, 0x3F2C
    ctx->pc = 0x3a48d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16172 << 16));
label_3a48d8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3a48d8: 0x3442a13f  ori         $v0, $v0, 0xA13F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)41279));
        // 0x3a48dc: 0x45102a  slt         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a48e0: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x3a48e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a48e0) {
            // 0x3a48e4: 0x460c6382  mul.s       $f14, $f12, $f12 (Delay Slot)
            ctx->f[14] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
            ctx->pc = 0x3A4924u;
            goto label_3a4924;
        }
    }
    ctx->pc = 0x3A48E8u;
    // 0x3a48e8: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3a48e8 = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x3a48e8) {
            ctx->pc = 0x3A48F8u;
            goto label_3a48f8;
        }
    }
    ctx->pc = 0x3A48F0u;
    {
        float bb_f12 = ctx->f[12];
        float bb_f13 = ctx->f[13];
        // 0x3a48f0: 0x46006307  neg.s       $f12, $f12
        bb_f12 = FPU_NEG_S(bb_f12);
        // 0x3a48f4: 0x46006b47  neg.s       $f13, $f13
        bb_f13 = FPU_NEG_S(bb_f13);
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
label_3a48f8:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f11 = 0.0f;
        float bb_f12 = ctx->f[12];
        float bb_f13 = ctx->f[13];
        float bb_f14 = 0.0f;
        // 0x3a48f8: 0x3c013f49  lui         $at, 0x3F49
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16201 << 16)))));
        // 0x3a48fc: 0x34210fda  ori         $at, $at, 0xFDA
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4058));
        // 0x3a4900: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x3a4904: 0x3c013322  lui         $at, 0x3322
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)13090 << 16)))));
        // 0x3a4908: 0x34212168  ori         $at, $at, 0x2168
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)8552));
        // 0x3a490c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x3a4910: 0x460c0381  sub.s       $f14, $f0, $f12
        bb_f14 = FPU_SUB_S(bb_f0, bb_f12);
        // 0x3a4914: 0x460d0ac1  sub.s       $f11, $f1, $f13
        bb_f11 = FPU_SUB_S(bb_f1, bb_f13);
        // 0x3a4918: 0x44806800  mtc1        $zero, $f13
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x3a491c: 0x460b7300  add.s       $f12, $f14, $f11
        bb_f12 = FPU_ADD_S(bb_f14, bb_f11);
        // 0x3a4920: 0x460c6382  mul.s       $f14, $f12, $f12
        bb_f14 = FPU_MUL_S(bb_f12, bb_f12);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[11] = bb_f11;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
        ctx->f[14] = bb_f14;
    }
label_3a4924:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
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
        float bb_f10 = 0.0f;
        float bb_f11 = 0.0f;
        const float bb_f13 = ctx->f[13];
        const float bb_f14 = ctx->f[14];
        float bb_f15 = 0.0f;
        // 0x3a4924: 0x3c030046  lui         $v1, 0x46
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3a4928: 0x2462eff0  addiu       $v0, $v1, -0x1010
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294963184)))));
        // 0x3a492c: 0xc469eff0  lwc1        $f9, -0x1010($v1)
        { uint32_t bits = FAST_READ32(0x45EFF0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f9 = f; }
        // 0x3a4930: 0xc4440030  lwc1        $f4, 0x30($v0)
        { uint32_t bits = FAST_READ32(0x45F020u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x3a4934: 0x3c033f2c  lui         $v1, 0x3F2C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16172 << 16)))));
        // 0x3a4938: 0x460e72c2  mul.s       $f11, $f14, $f14
        bb_f11 = FPU_MUL_S(bb_f14, bb_f14);
        // 0x3a493c: 0xc445002c  lwc1        $f5, 0x2C($v0)
        { uint32_t bits = FAST_READ32(0x45F01Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x3a4940: 0xc4460028  lwc1        $f6, 0x28($v0)
        { uint32_t bits = FAST_READ32(0x45F018u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x3a4944: 0x460c73c2  mul.s       $f15, $f14, $f12
        bb_f15 = FPU_MUL_S(bb_f14, ctx->f[12]);
        // 0x3a4948: 0xc4420024  lwc1        $f2, 0x24($v0)
        { uint32_t bits = FAST_READ32(0x45F014u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x3a494c: 0x3463a13f  ori         $v1, $v1, 0xA13F
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)41279));
        // 0x3a4950: 0x46045902  mul.s       $f4, $f11, $f4
        bb_f4 = FPU_MUL_S(bb_f11, bb_f4);
        // 0x3a4954: 0xc4430020  lwc1        $f3, 0x20($v0)
        { uint32_t bits = FAST_READ32(0x45F010u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x3a4958: 0x46055942  mul.s       $f5, $f11, $f5
        bb_f5 = FPU_MUL_S(bb_f11, bb_f5);
        // 0x3a495c: 0xc440001c  lwc1        $f0, 0x1C($v0)
        { uint32_t bits = FAST_READ32(0x45F00Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x3a4960: 0xc4470018  lwc1        $f7, 0x18($v0)
        { uint32_t bits = FAST_READ32(0x45F008u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f7 = f; }
        // 0x3a4964: 0x460f4a42  mul.s       $f9, $f9, $f15
        bb_f9 = FPU_MUL_S(bb_f9, bb_f15);
        // 0x3a4968: 0x46043180  add.s       $f6, $f6, $f4
        bb_f6 = FPU_ADD_S(bb_f6, bb_f4);
        // 0x3a496c: 0xc4410014  lwc1        $f1, 0x14($v0)
        { uint32_t bits = FAST_READ32(0x45F004u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x3a4970: 0x46051080  add.s       $f2, $f2, $f5
        bb_f2 = FPU_ADD_S(bb_f2, bb_f5);
        // 0x3a4974: 0xc4440010  lwc1        $f4, 0x10($v0)
        { uint32_t bits = FAST_READ32(0x45F000u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x3a4978: 0xc445000c  lwc1        $f5, 0xC($v0)
        { uint32_t bits = FAST_READ32(0x45EFFCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x3a497c: 0x65182a  slt         $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0));
        // 0x3a4980: 0x46065982  mul.s       $f6, $f11, $f6
        bb_f6 = FPU_MUL_S(bb_f11, bb_f6);
        // 0x3a4984: 0xc4480008  lwc1        $f8, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[9] = bb_f9; ctx->f[11] = bb_f11; ctx->f[15] = bb_f15; ctx->pc = 0x3A4984u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f8 = f; }
        // 0x3a4988: 0x46025882  mul.s       $f2, $f11, $f2
        bb_f2 = FPU_MUL_S(bb_f11, bb_f2);
        // 0x3a498c: 0xc44a0004  lwc1        $f10, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->f[11] = bb_f11; ctx->f[15] = bb_f15; ctx->pc = 0x3A498Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f10 = f; }
        // 0x3a4990: 0x460618c0  add.s       $f3, $f3, $f6
        bb_f3 = FPU_ADD_S(bb_f3, bb_f6);
        // 0x3a4994: 0x46020000  add.s       $f0, $f0, $f2
        bb_f0 = FPU_ADD_S(bb_f0, bb_f2);
        // 0x3a4998: 0x460358c2  mul.s       $f3, $f11, $f3
        bb_f3 = FPU_MUL_S(bb_f11, bb_f3);
        // 0x3a499c: 0x46005802  mul.s       $f0, $f11, $f0
        bb_f0 = FPU_MUL_S(bb_f11, bb_f0);
        // 0x3a49a0: 0x460339c0  add.s       $f7, $f7, $f3
        bb_f7 = FPU_ADD_S(bb_f7, bb_f3);
        // 0x3a49a4: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x3a49a8: 0x460759c2  mul.s       $f7, $f11, $f7
        bb_f7 = FPU_MUL_S(bb_f11, bb_f7);
        // 0x3a49ac: 0x46015842  mul.s       $f1, $f11, $f1
        bb_f1 = FPU_MUL_S(bb_f11, bb_f1);
        // 0x3a49b0: 0x46072100  add.s       $f4, $f4, $f7
        bb_f4 = FPU_ADD_S(bb_f4, bb_f7);
        // 0x3a49b4: 0x46012940  add.s       $f5, $f5, $f1
        bb_f5 = FPU_ADD_S(bb_f5, bb_f1);
        // 0x3a49b8: 0x46045902  mul.s       $f4, $f11, $f4
        bb_f4 = FPU_MUL_S(bb_f11, bb_f4);
        // 0x3a49bc: 0x46055942  mul.s       $f5, $f11, $f5
        bb_f5 = FPU_MUL_S(bb_f11, bb_f5);
        // 0x3a49c0: 0x46044200  add.s       $f8, $f8, $f4
        bb_f8 = FPU_ADD_S(bb_f8, bb_f4);
        // 0x3a49c4: 0x460550c0  add.s       $f3, $f10, $f5
        bb_f3 = FPU_ADD_S(bb_f10, bb_f5);
        // 0x3a49c8: 0x46087102  mul.s       $f4, $f14, $f8
        bb_f4 = FPU_MUL_S(bb_f14, bb_f8);
        // 0x3a49cc: 0x46041800  add.s       $f0, $f3, $f4
        bb_f0 = FPU_ADD_S(bb_f3, bb_f4);
        // 0x3a49d0: 0x46007802  mul.s       $f0, $f15, $f0
        bb_f0 = FPU_MUL_S(bb_f15, bb_f0);
        // 0x3a49d4: 0x460d0000  add.s       $f0, $f0, $f13
        bb_f0 = FPU_ADD_S(bb_f0, bb_f13);
        // 0x3a49d8: 0x46007002  mul.s       $f0, $f14, $f0
        bb_f0 = FPU_MUL_S(bb_f14, bb_f0);
        // 0x3a49dc: 0x460068c0  add.s       $f3, $f13, $f0
        bb_f3 = FPU_ADD_S(bb_f13, bb_f0);
        // 0x3a49e0: 0x460918c0  add.s       $f3, $f3, $f9
        bb_f3 = FPU_ADD_S(bb_f3, bb_f9);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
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
        ctx->f[10] = bb_f10;
        ctx->f[11] = bb_f11;
        ctx->f[15] = bb_f15;
    }
    // 0x3a49e4: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x3a49e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x3a49e8: 0x460362c0  add.s       $f11, $f12, $f3 (Delay Slot)
        ctx->f[11] = FPU_ADD_S(ctx->f[12], ctx->f[3]);
        if (branch_taken_0x3a49e4) {
            ctx->pc = 0x3A4A38u;
            goto label_3a4a38;
        }
    }
    ctx->pc = 0x3A49ECu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f4 = 0.0f;
        const float bb_f11 = ctx->f[11];
        // 0x3a49ec: 0x44842000  mtc1        $a0, $f4
        { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x3a49f0: 0x46802120  cvt.s.w     $f4, $f4
        { int32_t tmp; std::memcpy(&tmp, &bb_f4, sizeof(tmp)); bb_f4 = FPU_CVT_S_W(tmp); }
        // 0x3a49f4: 0x61f83  sra         $v1, $a2, 30
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(GPR_S32(ctx, 6), 30)))));
        // 0x3a49f8: 0x460b5802  mul.s       $f0, $f11, $f11
        bb_f0 = FPU_MUL_S(bb_f11, bb_f11);
        // 0x3a49fc: 0x30630002  andi        $v1, $v1, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)2));
        // 0x3a4a00: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3a4a04: 0x46045840  add.s       $f1, $f11, $f4
        bb_f1 = FPU_ADD_S(bb_f11, bb_f4);
        // 0x3a4a08: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x3a4a0c: 0x44821000  mtc1        $v0, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x3a4a10: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x3a4a14: 0x0  nop
        // NOP
        // 0x3a4a18: 0x0  nop
        // NOP
        // 0x3a4a1c: 0x46010003  div.s       $f0, $f0, $f1
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f1);
        // 0x3a4a20: 0x46030001  sub.s       $f0, $f0, $f3
        bb_f0 = FPU_SUB_S(bb_f0, ctx->f[3]);
        // 0x3a4a24: 0x46006001  sub.s       $f0, $f12, $f0
        bb_f0 = FPU_SUB_S(ctx->f[12], bb_f0);
        // 0x3a4a28: 0x46000000  add.s       $f0, $f0, $f0
        bb_f0 = FPU_ADD_S(bb_f0, bb_f0);
        // 0x3a4a2c: 0x46002001  sub.s       $f0, $f4, $f0
        bb_f0 = FPU_SUB_S(bb_f4, bb_f0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[4] = bb_f4;
    }
    // 0x3a4a30: 0x10000021  b           . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x3a4a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a4a34: 0x46001002  mul.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        if (branch_taken_0x3a4a30) {
            ctx->pc = 0x3A4AB8u;
            goto label_3a4ab8;
        }
    }
label_3a4a38:
    // 0x3a4a38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3a4a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3a4a3c: 0x1082001e  beq         $a0, $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x3a4a3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x3a4a40: 0x46005806  mov.s       $f0, $f11 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[11]);
        if (branch_taken_0x3a4a3c) {
            ctx->pc = 0x3A4AB8u;
            goto label_3a4ab8;
        }
    }
    ctx->pc = 0x3A4A44u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f4 = 0.0f;
        const float bb_f11 = ctx->f[11];
        float bb_f14 = 0.0f;
        float bb_f15 = 0.0f;
        // 0x3a4a44: 0x44025800  mfc1        $v0, $f11
        { uint32_t bits; std::memcpy(&bits, &bb_f11, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x3a4a48: 0x40182d  daddu       $v1, $v0, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3a4a4c: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x3a4a50: 0x3442f000  ori         $v0, $v0, 0xF000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)61440));
        // 0x3a4a54: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x3a4a58: 0x44837000  mtc1        $v1, $f14
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f14, &bits, sizeof(bits)); }
        // 0x3a4a5c: 0x460c7041  sub.s       $f1, $f14, $f12
        bb_f1 = FPU_SUB_S(bb_f14, ctx->f[12]);
        // 0x3a4a60: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x3a4a64: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x3a4a68: 0x0  nop
        // NOP
        // 0x3a4a6c: 0x0  nop
        // NOP
        // 0x3a4a70: 0x460b0003  div.s       $f0, $f0, $f11
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f11);
        // 0x3a4a74: 0x46011901  sub.s       $f4, $f3, $f1
        bb_f4 = FPU_SUB_S(ctx->f[3], bb_f1);
        // 0x3a4a78: 0x44040000  mfc1        $a0, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x3a4a7c: 0x80182d  daddu       $v1, $a0, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3a4a80: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x3a4a84: 0x44830000  mtc1        $v1, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x3a4a88: 0x460e0042  mul.s       $f1, $f0, $f14
        bb_f1 = FPU_MUL_S(bb_f0, bb_f14);
        // 0x3a4a8c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x3a4a90: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x3a4a94: 0x46000bc0  add.s       $f15, $f1, $f0
        bb_f15 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x3a4a98: 0x44830800  mtc1        $v1, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x3a4a9c: 0x46040802  mul.s       $f0, $f1, $f4
        bb_f0 = FPU_MUL_S(bb_f1, bb_f4);
        // 0x3a4aa0: 0x44840800  mtc1        $a0, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r4); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x3a4aa4: 0x46007800  add.s       $f0, $f15, $f0
        bb_f0 = FPU_ADD_S(bb_f15, bb_f0);
        // 0x3a4aa8: 0x46000802  mul.s       $f0, $f1, $f0
        bb_f0 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x3a4aac: 0x44830800  mtc1        $v1, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x3a4ab0: 0x46000800  add.s       $f0, $f1, $f0
        bb_f0 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x3a4ab4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[4] = bb_f4;
        ctx->f[14] = bb_f14;
        ctx->f[15] = bb_f15;
    }
label_3a4ab8:
    // 0x3a4ab8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4ab8u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3a4ab8u));
label_3a4abc:
    // 0x3a4abc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3a4ac0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3a4ac4: 0x0  nop
    // NOP
    ctx->pc = 0x3a4ac8u;
}