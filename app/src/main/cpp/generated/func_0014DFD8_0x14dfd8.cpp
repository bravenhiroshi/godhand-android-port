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

// Function: func_0014DFD8
// Address: 0x14dfd8 - 0x14e4c8
void func_0014DFD8_0x14dfd8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0014DFD8_0x14dfd8");
#endif

    if (__builtin_expect(ctx->pc != 0x14dfd8u, 0)) {
        switch (ctx->pc) {
            case 0x14e0a8u: goto label_14e0a8;
            case 0x14e2b8u: goto label_14e2b8;
            case 0x14e470u: goto label_14e470;
            default: break;
        }
    }

    ctx->pc = 0x14dfd8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f20 = ctx->f[20];
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x14dfd8: 0x27bdfef0  addiu       $sp, $sp, -0x110
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967024)))));
        // 0x14dfdc: 0x3c03003c  lui         $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x14dfe0: 0x7fb000f0  sq          $s0, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14DFE0u);
        // 0x14dfe4: 0x2462d880  addiu       $v0, $v1, -0x2780
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294957184)))));
        // 0x14dfe8: 0x7fb100e0  sq          $s1, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14DFE8u);
        // 0x14dfec: 0xc0802d  daddu       $s0, $a2, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14dff0: 0x7fb200d0  sq          $s2, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14DFF0u);
        // 0x14dff4: 0x100882d  daddu       $s1, $t0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14dff8: 0x7fb400b0  sq          $s4, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14DFF8u);
        // 0x14dffc: 0x120902d  daddu       $s2, $t1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14e000: 0x7fb60090  sq          $s6, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14E000u);
        // 0x14e004: 0xa0a02d  daddu       $s4, $a1, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14e008: 0x7fb70080  sq          $s7, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14E008u);
        // 0x14e00c: 0x80b02d  daddu       $s6, $a0, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14e010: 0x7fbe0070  sq          $fp, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14E010u);
        // 0x14e014: 0xe0b82d  daddu       $s7, $a3, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14e018: 0xe7b40100  swc1        $f20, 0x100($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14E018u); }
        // 0x14e01c: 0x140f02d  daddu       $fp, $t2, $zero
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14e020: 0x7fb300c0  sq          $s3, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14E020u);
        // 0x14e024: 0x46006506  mov.s       $f20, $f12
        bb_f20 = FPU_MOV_S(ctx->f[12]);
        // 0x14e028: 0x7fb500a0  sq          $s5, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->pc = 0x14E028u);
        // 0x14e02c: 0xffbf0060  sd          $ra, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->pc = 0x14E02Cu);
        // 0x14e030: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(FAST_READ128(0x3BD880u));
        // 0x14e034: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x14E034u);
        // 0x14e038: 0x60982d  daddu       $s3, $v1, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14e03c: 0x8e820058  lw          $v0, 0x58($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 88), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x14E03Cu)))));
        // 0x14e040: 0x3c030010  lui         $v1, 0x10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16 << 16)))));
        // 0x14e044: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[20] = bb_f20;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x14e048: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x14e048u;
    {
        const bool branch_taken_0x14e048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e048) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14E048u;
            // 0x14e04c: 0x96830000  lhu         $v1, 0x0($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 20), 0), 0x14e04cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14E0D0u;
            goto label_14e0d0;
        }
    }
    ctx->pc = 0x14E050u;
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x14e050: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14e054: 0xc600000c  lwc1        $f0, 0xC($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 12), ctx->f[1] = bb_f1; ctx->pc = 0x14E054u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14e058: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x14e05c: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x14e060: 0x45030018  bc1tl       . + 4 + (0x18 << 2)
    ctx->pc = 0x14e060u;
    {
        const bool branch_taken_0x14e060 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14e060) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14E060u;
            // 0x14e064: 0xe7a10008  swc1        $f1, 0x8($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x14e064u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x14E0C4u;
            goto label_14e0c4;
        }
    }
    ctx->pc = 0x14E068u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        float bb_f0 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f12 = 0.0f;
        // 0x14e068: 0x92020010  lbu         $v0, 0x10($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 16), ctx->pc = 0x14E068u))));
        // 0x14e06c: 0x3c013b80  lui         $at, 0x3B80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15232 << 16)))));
        // 0x14e070: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x14e074: 0x44826000  mtc1        $v0, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x14e078: 0x0  nop
        // NOP
        // 0x14e07c: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x14e080: 0x3c0140c9  lui         $at, 0x40C9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16585 << 16)))));
        // 0x14e084: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x14e088: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x14e08c: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x14e090: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x14e094: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        // 0x14e098: 0x46026302  mul.s       $f12, $f12, $f2
        bb_f12 = FPU_MUL_S(bb_f12, bb_f2);
        // 0x14e09c: 0x46006302  mul.s       $f12, $f12, $f0
        bb_f12 = FPU_MUL_S(bb_f12, bb_f0);
        // 0x14e0a0: 0xc07dfbc  jal         func_1F7EF0
        SET_GPR_U32(ctx, 31, 0x14E0A8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[2] = bb_f2;
        ctx->f[12] = bb_f12;
    }
    // 0x14e0a4: 0x46016301  sub.s       $f12, $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Sin_0x1f7ef0, 0x1f7ef0u, 0x14e0a8u)) {
        return;
    }
    ctx->pc = 0x14E0A8u;
label_14e0a8:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x14e0a8: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x14e0ac: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14e0b0: 0xc602000c  lwc1        $f2, 0xC($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 12), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x14E0B0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x14e0b4: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x14e0b8: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x14e0bc: 0x46020042  mul.s       $f1, $f0, $f2
        bb_f1 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x14e0c0: 0xe7a10008  swc1        $f1, 0x8($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x14E0C0u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_14e0c4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        const float bb_f1 = ctx->f[1];
        // 0x14e0c4: 0xe7a10000  swc1        $f1, 0x0($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->pc = 0x14E0C4u); }
        // 0x14e0c8: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->pc = 0x14E0C8u); }
        // 0x14e0cc: 0x96830000  lhu         $v1, 0x0($s4)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 20), 0), ctx->pc = 0x14E0CCu));
    }
label_14e0d0:
    // 0x14e0d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14e0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e0d4: 0x10620039  beq         $v1, $v0, . + 4 + (0x39 << 2)
    {
        const bool branch_taken_0x14e0d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x14e0d8: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x14e0d4) {
            ctx->pc = 0x14E1BCu;
            goto label_14e1bc;
        }
    }
    ctx->pc = 0x14E0DCu;
    // 0x14e0dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x14e0dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x14e0e0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x14e0dc) {
            ctx->pc = 0x14E0F4u;
            goto label_14e0f4;
        }
    }
    // 0x14e0e4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x14e0e4u;
    {
        const bool branch_taken_0x14e0e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E0E4u;
        // 0x14e0e8: 0xc661d880  lwc1        $f1, -0x2780($s3) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 4294957184), 0x14e0e8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e0e4) {
            ctx->pc = 0x14E104u;
            goto label_14e104;
        }
    }
    ctx->pc = 0x14E0ECu;
    // 0x14e0ec: 0x100000cd  b           . + 4 + (0xCD << 2)
    {
        const bool branch_taken_0x14e0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x14e0f0: 0x2662d880  addiu       $v0, $s3, -0x2780 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294957184));
        if (branch_taken_0x14e0ec) {
            ctx->pc = 0x14E424u;
            goto label_14e424;
        }
    }
label_14e0f4:
    // 0x14e0f4: 0x106200b0  beq         $v1, $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x14e0f4u;
    {
        const bool branch_taken_0x14e0f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x14E0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E0F4u;
        // 0x14e0f8: 0xc661d880  lwc1        $f1, -0x2780($s3) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 19), 4294957184), 0x14e0f8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e0f4) {
            ctx->pc = 0x14E3B8u;
            goto label_14e3b8;
        }
    }
    ctx->pc = 0x14E0FCu;
    // 0x14e0fc: 0x100000c9  b           . + 4 + (0xC9 << 2)
    {
        const bool branch_taken_0x14e0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x14e100: 0x2662d880  addiu       $v0, $s3, -0x2780 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294957184));
        if (branch_taken_0x14e0fc) {
            ctx->pc = 0x14E424u;
            goto label_14e424;
        }
    }
label_14e104:
    // 0x14e104: 0x26820020  addiu       $v0, $s4, 0x20
    ctx->pc = 0x14e104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
    // 0x14e108: 0x52220008  beql        $s1, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x14e108 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x14e108) {
            // 0x14e10c: 0x26820030  addiu       $v0, $s4, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
            ctx->pc = 0x14E12Cu;
            goto label_14e12c;
        }
    }
    ctx->pc = 0x14E110u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x14e110: 0xc6800020  lwc1        $f0, 0x20($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 32), ctx->pc = 0x14E110u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14e114: 0xe6200000  swc1        $f0, 0x0($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x14E114u); }
        // 0x14e118: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x14E118u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x14e11c: 0xe6210004  swc1        $f1, 0x4($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x14E11Cu); }
        // 0x14e120: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x14E120u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14e124: 0xe6200008  swc1        $f0, 0x8($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x14E124u); }
        // 0x14e128: 0x26820030  addiu       $v0, $s4, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 48)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_14e12c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f2 = 0.0f;
        const float bb_f20 = ctx->f[20];
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x14e12c: 0xfba00030  sqc2        $vf0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x14E12Cu);
        // 0x14e130: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->pc = 0x14E130u));
        // 0x14e134: 0xdba50000  lqc2        $vf5, 0x0($sp)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x14E134u));
        // 0x14e138: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x14e13c: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14E13Cu);
        // 0x14e140: 0x27a30030  addiu       $v1, $sp, 0x30
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x14e144: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14E144u));
        // 0x14e148: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14E148u);
        // 0x14e14c: 0x44801000  mtc1        $zero, $f2
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x14e150: 0x4600a006  mov.s       $f0, $f20
        ctx->f[0] = FPU_MOV_S(bb_f20);
        // 0x14e154: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x14e158: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        // 0x14e15c: 0x4602a034  c.lt.s      $f20, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f20, bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x14e160: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x14e164: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x14e164u;
    {
        const bool branch_taken_0x14e164 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x14E168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E164u;
        // 0x14e168: 0xe7a10050  swc1        $f1, 0x50($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 80), bits, 0x14e168u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e164) {
            ctx->pc = 0x14E170u;
            goto label_14e170;
        }
    }
    // 0x14e16c: 0x46001006  mov.s       $f0, $f2
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_14e170:
    // 0x14e170: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14e174: 0x0  nop
    ctx->pc = 0x14e174u;
    // NOP
    // 0x14e178: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x14e178 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14e178) {
            // 0x14e17c: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->pc = 0x14E180u;
            goto label_14e180;
        }
    }
    ctx->pc = 0x14E180u;
label_14e180:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x14e180: 0x27a20020  addiu       $v0, $sp, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x14e184: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x14E184u));
        // 0x14e188: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x14E188u);
        // 0x14e18c: 0xdba40030  lqc2        $vf4, 0x30($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x14E18Cu));
        // 0x14e190: 0x44080800  mfc1        $t0, $f1
        { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x14e194: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x14e198: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x14e19c: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14E19Cu);
        // 0x14e1a0: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14E1A0u));
        // 0x14e1a4: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14E1A4u);
        // 0x14e1a8: 0x27a20010  addiu       $v0, $sp, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x14e1ac: 0x124200a8  beq         $s2, $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x14e1acu;
    {
        const bool branch_taken_0x14e1ac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x14E1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E1ACu;
        // 0x14e1b0: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x14e1b0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e1ac) {
            ctx->pc = 0x14E450u;
            goto label_14e450;
        }
    }
    // 0x14e1b4: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x14e1b4u;
    {
        const bool branch_taken_0x14e1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E1B4u;
        // 0x14e1b8: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x14e1b8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e1b4) {
            ctx->pc = 0x14E410u;
            goto label_14e410;
        }
    }
    ctx->pc = 0x14E1BCu;
label_14e1bc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x14e1bc: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x14E1BCu);
        // 0x14e1c0: 0x8e820058  lw          $v0, 0x58($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 88), ctx->pc = 0x14E1C0u)))));
        // 0x14e1c4: 0x3c030100  lui         $v1, 0x100
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)256 << 16)))));
        // 0x14e1c8: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x14e1cc: 0x50400025  beql        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x14e1ccu;
    {
        const bool branch_taken_0x14e1cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e1cc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14E1CCu;
            // 0x14e1d0: 0x8ec200f0  lw          $v0, 0xF0($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 240), 0x14e1d0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14E264u;
            goto label_14e264;
        }
    }
    // 0x14e1d4: 0x92c202b4  lbu         $v0, 0x2B4($s6)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 22), 692), 0x14e1d4u));
    // 0x14e1d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14e1d8u;
    {
        const bool branch_taken_0x14e1d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E1D8u;
        // 0x14e1dc: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2), 0x14e1dcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e1d8) {
            ctx->pc = 0x14E1ECu;
            goto label_14e1ec;
        }
    }
    // 0x14e1e0: 0x8ec20278  lw          $v0, 0x278($s6)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 632), 0x14e1e0u));
    // 0x14e1e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14e1e4u;
    {
        const bool branch_taken_0x14e1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E1E4u;
        // 0x14e1e8: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x14e1e8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e1e4) {
            ctx->pc = 0x14E1F0u;
            goto label_14e1f0;
        }
    }
label_14e1ec:
    // 0x14e1ec: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14e1f0:
    // 0x14e1f0: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x14e1f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14e1f4: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x14e1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x14e1f8: 0x27a30010  addiu       $v1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x14e1f4) {
            ctx->pc = 0x14E288u;
            goto label_14e288;
        }
    }
    // 0x14e1fc: 0x92c202b4  lbu         $v0, 0x2B4($s6)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 22), 692), 0x14e1fcu));
    // 0x14e200: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14e200u;
    {
        const bool branch_taken_0x14e200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E200u;
        // 0x14e204: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2), 0x14e204u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e200) {
            ctx->pc = 0x14E214u;
            goto label_14e214;
        }
    }
    // 0x14e208: 0x8ec20278  lw          $v0, 0x278($s6)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 632), 0x14e208u));
    // 0x14e20c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14e20cu;
    {
        const bool branch_taken_0x14e20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E20Cu;
        // 0x14e210: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x14e210u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e20c) {
            ctx->pc = 0x14E218u;
            goto label_14e218;
        }
    }
label_14e214:
    // 0x14e214: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x14e214u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14e218:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x14e218: 0xc46200b0  lwc1        $f2, 0xB0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 176), ctx->pc = 0x14E218u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x14e21c: 0x27a20020  addiu       $v0, $sp, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x14e220: 0xc46000b4  lwc1        $f0, 0xB4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 180), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[2] = bb_f2; ctx->pc = 0x14E220u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14e224: 0x40982d  daddu       $s3, $v0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14e228: 0xc46300b8  lwc1        $f3, 0xB8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 184), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x14E228u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x14e22c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x14e230: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14e234: 0x27a30010  addiu       $v1, $sp, 0x10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x14e238: 0xe7a20020  swc1        $f2, 0x20($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14E238u); }
        // 0x14e23c: 0xe7a00024  swc1        $f0, 0x24($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14E23Cu); }
        // 0x14e240: 0xe7a30028  swc1        $f3, 0x28($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14E240u); }
        // 0x14e244: 0xe441000c  swc1        $f1, 0xC($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14E244u); }
        // 0x14e248: 0xc7a00020  lwc1        $f0, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14E248u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14e24c: 0xc7a10024  lwc1        $f1, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14E24Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x14e250: 0xc7a20028  lwc1        $f2, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14E250u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x14e254: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14E254u); }
        // 0x14e258: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14E258u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x14e25c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x14e25cu;
    {
        const bool branch_taken_0x14e25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E25Cu;
        // 0x14e260: 0xe7a20018  swc1        $f2, 0x18($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), bits, 0x14e260u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e25c) {
            ctx->pc = 0x14E288u;
            goto label_14e288;
        }
    }
label_14e264:
    // 0x14e264: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x14e264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x14e268: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x14e268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x14e26c: 0x27b30020  addiu       $s3, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        if (branch_taken_0x14e268) {
            ctx->pc = 0x14E288u;
            goto label_14e288;
        }
    }
    ctx->pc = 0x14E270u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x14e270: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x14E270u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14e274: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->pc = 0x14E274u); }
        // 0x14e278: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x14E278u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x14e27c: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x14E27Cu); }
        // 0x14e280: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x14E280u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14e284: 0xe7a00018  swc1        $f0, 0x18($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x14E284u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_14e288:
    {
        uint64_t bb_r21 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x14e288: 0x27b50040  addiu       $s5, $sp, 0x40
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x14e28c: 0x27b00030  addiu       $s0, $sp, 0x30
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x14e290: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x14E290u);
        // 0x14e294: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 3), 0), Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x14E294u));
        // 0x14e298: 0xdae50000  lqc2        $vf5, 0x0($s7)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 23), 0), Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x14E298u));
        // 0x14e29c: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x14e2a0: 0xfba40040  sqc2        $vf4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14E2A0u);
        // 0x14e2a4: 0xdaa40000  lqc2        $vf4, 0x0($s5)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 0), Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14E2A4u));
        // 0x14e2a8: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14E2A8u);
        // 0x14e2ac: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14E2ACu);
        // 0x14e2b0: 0xc04078a  jal         func_101E28
        SET_GPR_U32(ctx, 31, 0x14E2B8u);
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x14e2b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x14e2b8u)) {
        return;
    }
    ctx->pc = 0x14E2B8u;
label_14e2b8:
    {
        float bb_f5 = 0.0f;
        // 0x14e2b8: 0x44802800  mtc1        $zero, $f5
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f5, &bits, sizeof(bits)); }
        // 0x14e2bc: 0x2a0202d  daddu       $a0, $s5, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14e2c0: 0x46002834  c.lt.s      $f5, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f5, ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x14e2c4: 0x0  nop
        // NOP
        ctx->f[5] = bb_f5;
    }
    // 0x14e2c8: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x14e2c8 = (!(ctx->fcr31 & 0x800000));
        // 0x14e2cc: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x14e2c8) {
            ctx->pc = 0x14E310u;
            goto label_14e310;
        }
    }
    ctx->pc = 0x14E2D0u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        // 0x14e2d0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x14e2d4: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14e2d8: 0xc7a40030  lwc1        $f4, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x14E2D8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x14e2dc: 0x0  nop
        // NOP
        // 0x14e2e0: 0x0  nop
        // NOP
        // 0x14e2e4: 0x46000843  div.s       $f1, $f1, $f0
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f0);
        // 0x14e2e8: 0xc7a30034  lwc1        $f3, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[4] = bb_f4; ctx->pc = 0x14E2E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x14e2ec: 0xc7a20038  lwc1        $f2, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x14E2ECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x14e2f0: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 60), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x14E2F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14e2f4: 0xe7a0004c  swc1        $f0, 0x4C($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 76), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x14E2F4u); }
        // 0x14e2f8: 0x46011082  mul.s       $f2, $f2, $f1
        bb_f2 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x14e2fc: 0x46012102  mul.s       $f4, $f4, $f1
        bb_f4 = FPU_MUL_S(bb_f4, bb_f1);
        // 0x14e300: 0x460118c2  mul.s       $f3, $f3, $f1
        bb_f3 = FPU_MUL_S(bb_f3, bb_f1);
        // 0x14e304: 0xe7a20048  swc1        $f2, 0x48($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x14E304u); }
        // 0x14e308: 0xe7a40040  swc1        $f4, 0x40($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x14E308u); }
        // 0x14e30c: 0xe7a30044  swc1        $f3, 0x44($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x14E30Cu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
label_14e310:
    {
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x14e310: 0xd8840000  lqc2        $vf4, 0x0($a0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x14E310u));
        // 0x14e314: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x14E314u);
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x14e318: 0x12330006  beq         $s1, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x14e318u;
    {
        const bool branch_taken_0x14e318 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        ctx->pc = 0x14E31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E318u;
        // 0x14e31c: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x14e31cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e318) {
            ctx->pc = 0x14E334u;
            goto label_14e334;
        }
    }
    ctx->pc = 0x14E320u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x14e320: 0xc7a20024  lwc1        $f2, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->pc = 0x14E320u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x14e324: 0xc7a10028  lwc1        $f1, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->f[2] = bb_f2; ctx->pc = 0x14E324u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x14e328: 0xe6200000  swc1        $f0, 0x0($s1)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x14E328u); }
        // 0x14e32c: 0xe6210008  swc1        $f1, 0x8($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x14E32Cu); }
        // 0x14e330: 0xe6220004  swc1        $f2, 0x4($s1)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x14E330u); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_14e334:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        const float bb_f20 = ctx->f[20];
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x14e334: 0x26820030  addiu       $v0, $s4, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), 48)))));
        // 0x14e338: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x14E338u);
        // 0x14e33c: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x14E33Cu));
        // 0x14e340: 0xdba50000  lqc2        $vf5, 0x0($sp)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x14E340u));
        // 0x14e344: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x14e348: 0xfba40040  sqc2        $vf4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14E348u);
        // 0x14e34c: 0xd8840000  lqc2        $vf4, 0x0($a0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14E34Cu));
        // 0x14e350: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14E350u);
        // 0x14e354: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x14e358: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x14e35c: 0x4605a034  c.lt.s      $f20, $f5
        ctx->fcr31 = (FPU_C_OLT_S(bb_f20, ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x14e360: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(bb_f20);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x14e364: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x14e364u;
    {
        const bool branch_taken_0x14e364 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x14E368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E364u;
        // 0x14e368: 0xe7a00054  swc1        $f0, 0x54($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 84), bits, 0x14e368u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e364) {
            ctx->pc = 0x14E370u;
            goto label_14e370;
        }
    }
    // 0x14e36c: 0x46002b06  mov.s       $f12, $f5
    ctx->f[12] = FPU_MOV_S(ctx->f[5]);
label_14e370:
    // 0x14e370: 0x46006034  c.lt.s      $f12, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14e374: 0x0  nop
    ctx->pc = 0x14e374u;
    // NOP
    // 0x14e378: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x14e378 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14e378) {
            // 0x14e37c: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[12]);
            ctx->pc = 0x14E380u;
            goto label_14e380;
        }
    }
    ctx->pc = 0x14E380u;
label_14e380:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x14e380: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 3), 0), ctx->pc = 0x14E380u));
        // 0x14e384: 0xfba40040  sqc2        $vf4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x14E384u);
        // 0x14e388: 0xdba40040  lqc2        $vf4, 0x40($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x14E388u));
        // 0x14e38c: 0x44080000  mfc1        $t0, $f0
        { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x14e390: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x14e394: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x14e398: 0xfba40040  sqc2        $vf4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14E398u);
        // 0x14e39c: 0xdaa40000  lqc2        $vf4, 0x0($s5)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 21), 0), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14E39Cu));
        // 0x14e3a0: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14E3A0u);
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x14e3a4: 0x1253002a  beq         $s2, $s3, . + 4 + (0x2A << 2)
    ctx->pc = 0x14e3a4u;
    {
        const bool branch_taken_0x14e3a4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 19));
        ctx->pc = 0x14E3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E3A4u;
        // 0x14e3a8: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x14e3a8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e3a4) {
            ctx->pc = 0x14E450u;
            goto label_14e450;
        }
    }
    // 0x14e3ac: 0xc7a10024  lwc1        $f1, 0x24($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 36), 0x14e3acu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14e3b0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x14e3b0u;
    {
        const bool branch_taken_0x14e3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E3B0u;
        // 0x14e3b4: 0xc7a20028  lwc1        $f2, 0x28($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 40), 0x14e3b4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e3b0) {
            ctx->pc = 0x14E414u;
            goto label_14e414;
        }
    }
label_14e3b8:
    // 0x14e3b8: 0x26820020  addiu       $v0, $s4, 0x20
    ctx->pc = 0x14e3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
    // 0x14e3bc: 0x52220008  beql        $s1, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x14e3bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x14e3bc) {
            // 0x14e3c0: 0x26820030  addiu       $v0, $s4, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
            ctx->pc = 0x14E3E0u;
            goto label_14e3e0;
        }
    }
    ctx->pc = 0x14E3C4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x14e3c4: 0xc6800020  lwc1        $f0, 0x20($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 32), ctx->pc = 0x14E3C4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14e3c8: 0xe6200000  swc1        $f0, 0x0($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x14E3C8u); }
        // 0x14e3cc: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x14E3CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x14e3d0: 0xe6210004  swc1        $f1, 0x4($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x14E3D0u); }
        // 0x14e3d4: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x14E3D4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14e3d8: 0xe6200008  swc1        $f0, 0x8($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x14E3D8u); }
        // 0x14e3dc: 0x26820030  addiu       $v0, $s4, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 48)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_14e3e0:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x14e3e0: 0x27a40010  addiu       $a0, $sp, 0x10
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x14e3e4: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x14E3E4u);
        // 0x14e3e8: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->pc = 0x14E3E8u));
        // 0x14e3ec: 0xdba50000  lqc2        $vf5, 0x0($sp)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x14E3ECu));
        // 0x14e3f0: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x14e3f4: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14E3F4u);
        // 0x14e3f8: 0x27a30020  addiu       $v1, $sp, 0x20
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x14e3fc: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14E3FCu));
        // 0x14e400: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x14E400u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x14e404: 0x12440012  beq         $s2, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x14e404u;
    {
        const bool branch_taken_0x14e404 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 4));
        ctx->pc = 0x14E408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E404u;
        // 0x14e408: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x14e408u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e404) {
            ctx->pc = 0x14E450u;
            goto label_14e450;
        }
    }
    // 0x14e40c: 0xc7a10014  lwc1        $f1, 0x14($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x14e40cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_14e410:
    // 0x14e410: 0xc7a20018  lwc1        $f2, 0x18($sp)
    ctx->pc = 0x14e410u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x14e410u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_14e414:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x14e414: 0xe6400000  swc1        $f0, 0x0($s2)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), bits, ctx->pc = 0x14E414u); }
        // 0x14e418: 0xe6410004  swc1        $f1, 0x4($s2)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), bits, ctx->pc = 0x14E418u); }
    }
    // 0x14e41c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x14e41cu;
    {
        const bool branch_taken_0x14e41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E41Cu;
        // 0x14e420: 0xe6420008  swc1        $f2, 0x8($s2) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 8), bits, 0x14e420u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e41c) {
            ctx->pc = 0x14E450u;
            goto label_14e450;
        }
    }
    ctx->pc = 0x14E424u;
label_14e424:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        float bb_f1 = ctx->f[1];
        // 0x14e424: 0xe6210000  swc1        $f1, 0x0($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), bits, ctx->pc = 0x14E424u); }
        // 0x14e428: 0xc4400004  lwc1        $f0, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->pc = 0x14E428u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14e42c: 0xe6200004  swc1        $f0, 0x4($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), bits, ctx->f[0] = bb_f0; ctx->pc = 0x14E42Cu); }
        // 0x14e430: 0xc4410008  lwc1        $f1, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->pc = 0x14E430u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x14e434: 0xe6210008  swc1        $f1, 0x8($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x14E434u); }
        // 0x14e438: 0xc660d880  lwc1        $f0, -0x2780($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 4294957184), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x14E438u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14e43c: 0xe6400000  swc1        $f0, 0x0($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x14E43Cu); }
        // 0x14e440: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x14E440u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x14e444: 0xe6410004  swc1        $f1, 0x4($s2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x14E444u); }
        // 0x14e448: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x14E448u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14e44c: 0xe6400008  swc1        $f0, 0x8($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x14E44Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_14e450:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x14e450: 0x8e820058  lw          $v0, 0x58($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 88), ctx->pc = 0x14E450u)))));
        // 0x14e454: 0x3c030200  lui         $v1, 0x200
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)512 << 16)))));
        // 0x14e458: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x14e45c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x14e45cu;
    {
        const bool branch_taken_0x14e45c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E45Cu;
        // 0x14e460: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 240), 0x14e460u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e45c) {
            ctx->pc = 0x14E498u;
            goto label_14e498;
        }
    }
    // 0x14e464: 0x92c502cc  lbu         $a1, 0x2CC($s6)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 22), 716), 0x14e464u));
    // 0x14e468: 0xc0b64d8  jal         func_2D9360
    SET_GPR_U32(ctx, 31, 0x14E470u);
    // 0x14e46c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cWorldLight_getTblValue_0x2d9360, 0x2d9360u, 0x14e470u)) {
        return;
    }
    ctx->pc = 0x14E470u;
label_14e470:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x14e470: 0xc6430000  lwc1        $f3, 0x0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), ctx->pc = 0x14E470u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x14e474: 0xc6410004  lwc1        $f1, 0x4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), ctx->f[3] = bb_f3; ctx->pc = 0x14E474u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x14e478: 0xc6420008  lwc1        $f2, 0x8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8), ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x14E478u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x14e47c: 0x460018c2  mul.s       $f3, $f3, $f0
        bb_f3 = FPU_MUL_S(bb_f3, bb_f0);
        // 0x14e480: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x14e484: 0x46001082  mul.s       $f2, $f2, $f0
        bb_f2 = FPU_MUL_S(bb_f2, bb_f0);
        // 0x14e488: 0xe6430000  swc1        $f3, 0x0($s2)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14E488u); }
        // 0x14e48c: 0xe6410004  swc1        $f1, 0x4($s2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14E48Cu); }
        // 0x14e490: 0xe6420008  swc1        $f2, 0x8($s2)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14E490u); }
        // 0x14e494: 0x7bb000f0  lq          $s0, 0xF0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 240), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x14E494u));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
label_14e498:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14e498: 0x7bb100e0  lq          $s1, 0xE0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x14E498u));
        // 0x14e49c: 0x7bb200d0  lq          $s2, 0xD0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x14E49Cu));
        // 0x14e4a0: 0x7bb300c0  lq          $s3, 0xC0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x14E4A0u));
        // 0x14e4a4: 0x7bb400b0  lq          $s4, 0xB0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x14E4A4u));
        // 0x14e4a8: 0x7bb500a0  lq          $s5, 0xA0($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x14E4A8u));
        // 0x14e4ac: 0x7bb60090  lq          $s6, 0x90($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x14E4ACu));
        // 0x14e4b0: 0x7bb70080  lq          $s7, 0x80($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x14E4B0u));
        // 0x14e4b4: 0x7bbe0070  lq          $fp, 0x70($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x14E4B4u));
        // 0x14e4b8: 0xdfbf0060  ld          $ra, 0x60($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x14E4B8u));
        // 0x14e4bc: 0xc7b40100  lwc1        $f20, 0x100($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x14E4BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x14e4c0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x14e4c4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E4C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E4C8u;
}