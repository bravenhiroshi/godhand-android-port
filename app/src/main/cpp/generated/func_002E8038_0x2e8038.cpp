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

// Function: func_002E8038
// Address: 0x2e8038 - 0x2e8168
void func_002E8038_0x2e8038(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002E8038_0x2e8038");
#endif

    if (__builtin_expect(ctx->pc != 0x2e8038u, 0)) {
        switch (ctx->pc) {
            case 0x2e8080u: goto label_2e8080;
            case 0x2e80d0u: goto label_2e80d0;
            case 0x2e8118u: goto label_2e8118;
            default: break;
        }
    }

    ctx->pc = 0x2e8038u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f20 = ctx->f[20];
        // 0x2e8038: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x2e803c: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E803Cu);
        // 0x2e8040: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E8040u);
        // 0x2e8044: 0x802d  daddu       $s0, $zero, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e8048: 0xe7b50048  swc1        $f21, 0x48($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E8048u); }
        // 0x2e804c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e8050: 0xe7b40040  swc1        $f20, 0x40($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E8050u); }
        // 0x2e8054: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E8054u);
        // 0x2e8058: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E8058u);
        // 0x2e805c: 0xe7b60050  swc1        $f22, 0x50($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E805Cu); }
        // 0x2e8060: 0x4480a000  mtc1        $zero, $f20
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x2e8064: 0x8e2202bc  lw          $v0, 0x2BC($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 700), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->pc = 0x2E8064u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[20] = bb_f20;
    }
    // 0x2e8068: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x2e8068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2e806c: 0x46006546  mov.s       $f21, $f12 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[12]);
        if (branch_taken_0x2e8068) {
            ctx->pc = 0x2E8104u;
            goto label_2e8104;
        }
    }
    ctx->pc = 0x2E8070u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        // 0x2e8070: 0x3c020062  lui         $v0, 0x62
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)98 << 16)))));
        // 0x2e8074: 0x3c01bf00  lui         $at, 0xBF00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48896 << 16)))));
        // 0x2e8078: 0x4481b000  mtc1        $at, $f22
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
        // 0x2e807c: 0x2452b5c0  addiu       $s2, $v0, -0x4A40
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294948288));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2e8080:
    // 0x2e8080: 0x2101018  mult        $v0, $s0, $s0
    ctx->pc = 0x2e8080u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2e8084: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2e8084 = (GPR_S64(ctx, 2) < 0);
        // 0x2e8088: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        if (branch_taken_0x2e8084) {
            ctx->pc = 0x2E80A0u;
            goto label_2e80a0;
        }
    }
    ctx->pc = 0x2E808Cu;
    {
        float bb_f12 = 0.0f;
        // 0x2e808c: 0x44826000  mtc1        $v0, $f12
        { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x2e8090: 0x0  nop
        // NOP
        // 0x2e8094: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        ctx->f[12] = bb_f12;
    }
    // 0x2e8098: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2e8098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2e809c: 0x46166302  mul.s       $f12, $f12, $f22 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[22]);
        if (branch_taken_0x2e8098) {
            ctx->pc = 0x2E80BCu;
            goto label_2e80bc;
        }
    }
    ctx->pc = 0x2E80A0u;
label_2e80a0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        float bb_f12 = 0.0f;
        // 0x2e80a0: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        // 0x2e80a4: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x2e80a8: 0x44826000  mtc1        $v0, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x2e80ac: 0x0  nop
        // NOP
        // 0x2e80b0: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x2e80b4: 0x460c6300  add.s       $f12, $f12, $f12
        bb_f12 = FPU_ADD_S(bb_f12, bb_f12);
        // 0x2e80b8: 0x46166302  mul.s       $f12, $f12, $f22
        bb_f12 = FPU_MUL_S(bb_f12, ctx->f[22]);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[12] = bb_f12;
    }
label_2e80bc:
    {
        float bb_f12 = ctx->f[12];
        // 0x2e80bc: 0x0  nop
        // NOP
        // 0x2e80c0: 0x0  nop
        // NOP
        // 0x2e80c4: 0x46156303  div.s       $f12, $f12, $f21
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, ctx->f[21]);
        ctx->f[12] = bb_f12;
    }
    // 0x2e80c8: 0xc0e871e  jal         func_3A1C78
    SET_GPR_U32(ctx, 31, 0x2E80D0u);
    if (!runtime->callDirectStatic(rdram, ctx, &expf_0x3a1c78, 0x3a1c78u, 0x2e80d0u)) {
        return;
    }
label_2e80d0:
    // 0x2e80d0: 0x3c020062  lui         $v0, 0x62
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)98 << 16));
    // 0x2e80d4: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2e80d4u;
    {
        const bool branch_taken_0x2e80d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E80D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E80D4u;
        // 0x2e80d8: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 0), bits, 0x2e80d8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e80d4) {
            ctx->pc = 0x2E80E4u;
            goto label_2e80e4;
        }
    }
    // 0x2e80dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2e80dcu;
    {
        const bool branch_taken_0x2e80dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E80E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E80DCu;
        // 0x2e80e0: 0xc440b5c0  lwc1        $f0, -0x4A40($v0) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4294948288), 0x2e80e0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e80dc) {
            ctx->pc = 0x2E80E8u;
            goto label_2e80e8;
        }
    }
label_2e80e4:
    // 0x2e80e4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2e80e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2e80e8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f20 = ctx->f[20];
        // 0x2e80e8: 0x4600a500  add.s       $f20, $f20, $f0
        bb_f20 = FPU_ADD_S(bb_f20, ctx->f[0]);
        // 0x2e80ec: 0x8e2202bc  lw          $v0, 0x2BC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 700), ctx->f[20] = bb_f20; ctx->pc = 0x2E80ECu)))));
        // 0x2e80f0: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x2e80f4: 0x202102b  sltu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r16 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[20] = bb_f20;
    }
    // 0x2e80f8: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    {
        const bool branch_taken_0x2e80f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2e80fc: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        if (branch_taken_0x2e80f8) {
            ctx->pc = 0x2E8080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e8080;
        }
    }
    // 0x2e8100: 0x8e2202bc  lw          $v0, 0x2BC($s1)
    ctx->pc = 0x2e8100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 700), 0x2e8100u));
label_2e8104:
    // 0x2e8104: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x2e8104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2e8108: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2e8104) {
            ctx->pc = 0x2E8140u;
            goto label_2e8140;
        }
    }
    ctx->pc = 0x2E810Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x2e810c: 0x3c020062  lui         $v0, 0x62
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)98 << 16)))));
        // 0x2e8110: 0x2443b5c0  addiu       $v1, $v0, -0x4A40
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294948288));
        // 0x2e8114: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2e8118:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x2e8118: 0xc4600000  lwc1        $f0, 0x0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x2E8118u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2e811c: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x2e8120: 0x0  nop
        // NOP
        // 0x2e8124: 0x0  nop
        // NOP
        // 0x2e8128: 0x46140003  div.s       $f0, $f0, $f20
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, ctx->f[20]);
        // 0x2e812c: 0xe4600000  swc1        $f0, 0x0($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bits, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->pc = 0x2E812Cu); }
        // 0x2e8130: 0x8e2202bc  lw          $v0, 0x2BC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 700), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->pc = 0x2E8130u)))));
        // 0x2e8134: 0x202102b  sltu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r16 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[0] = bb_f0;
    }
    // 0x2e8138: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x2e8138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2e813c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        if (branch_taken_0x2e8138) {
            ctx->pc = 0x2E8118u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e8118;
        }
    }
    ctx->pc = 0x2E8140u;
label_2e8140:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2e8140: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2E8140u));
        // 0x2e8144: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2E8144u));
        // 0x2e8148: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2E8148u));
        // 0x2e814c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2E814Cu));
        // 0x2e8150: 0xc7b60050  lwc1        $f22, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2E8150u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x2e8154: 0xc7b50048  lwc1        $f21, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x2E8154u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x2e8158: 0xc7b40040  lwc1        $f20, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2E8158u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2e815c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2e8160: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E815Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2e8164: 0x0  nop
    // NOP
    ctx->pc = 0x2e8168u;
}