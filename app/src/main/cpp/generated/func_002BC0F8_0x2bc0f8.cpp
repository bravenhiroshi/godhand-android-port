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

// Function: func_002BC0F8
// Address: 0x2bc0f8 - 0x2bc470
void func_002BC0F8_0x2bc0f8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002BC0F8_0x2bc0f8");
#endif

    if (__builtin_expect(ctx->pc != 0x2bc0f8u, 0)) {
        switch (ctx->pc) {
            case 0x2bc270u: goto label_2bc270;
            case 0x2bc298u: goto label_2bc298;
            case 0x2bc2f4u: goto label_2bc2f4;
            case 0x2bc368u: goto label_2bc368;
            case 0x2bc400u: goto label_2bc400;
            case 0x2bc424u: goto label_2bc424;
            default: break;
        }
    }

    ctx->pc = 0x2bc0f8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f13 = ctx->f[13];
        // 0x2bc0f8: 0x27bdff10  addiu       $sp, $sp, -0xF0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967056)))));
        // 0x2bc0fc: 0x460068c6  mov.s       $f3, $f13
        ctx->f[3] = FPU_MOV_S(bb_f13);
        // 0x2bc100: 0x7fb000c0  sq          $s0, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BC100u);
        // 0x2bc104: 0x46007b46  mov.s       $f13, $f15
        bb_f13 = FPU_MOV_S(ctx->f[15]);
        // 0x2bc108: 0x7fb100b0  sq          $s1, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[13] = bb_f13; ctx->pc = 0x2BC108u);
        // 0x2bc10c: 0x7fb200a0  sq          $s2, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[13] = bb_f13; ctx->pc = 0x2BC10Cu);
        // 0x2bc110: 0x7fb30090  sq          $s3, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[13] = bb_f13; ctx->pc = 0x2BC110u);
        // 0x2bc114: 0x7fb40080  sq          $s4, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[13] = bb_f13; ctx->pc = 0x2BC114u);
        // 0x2bc118: 0xffbf0070  sd          $ra, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[13] = bb_f13; ctx->pc = 0x2BC118u);
        // 0x2bc11c: 0xe7b600e0  swc1        $f22, 0xE0($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[13] = bb_f13; ctx->pc = 0x2BC11Cu); }
        // 0x2bc120: 0xe7b500d8  swc1        $f21, 0xD8($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 216), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[13] = bb_f13; ctx->pc = 0x2BC120u); }
        // 0x2bc124: 0xe7b400d0  swc1        $f20, 0xD0($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[13] = bb_f13; ctx->pc = 0x2BC124u); }
        // 0x2bc128: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[13] = bb_f13; ctx->pc = 0x2BC128u);
        // 0x2bc12c: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[13] = bb_f13; ctx->pc = 0x2BC12Cu);
        // 0x2bc130: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[13] = bb_f13; ctx->pc = 0x2BC130u);
        // 0x2bc134: 0xfba00030  sqc2        $vf0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[13] = bb_f13; ctx->pc = 0x2BC134u);
        // 0x2bc138: 0x460c7034  c.lt.s      $f14, $f12
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[14], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2bc13c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[13] = bb_f13;
    }
    // 0x2bc140: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x2bc140 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2bc140) {
            ctx->pc = 0x2BC1D4u;
            goto label_2bc1d4;
        }
    }
    ctx->pc = 0x2BC148u;
    // 0x2bc148: 0x13a40007  beq         $sp, $a0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2bc148 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 4));
        // 0x2bc14c: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x2bc148) {
            ctx->pc = 0x2BC168u;
            goto label_2bc168;
        }
    }
    ctx->pc = 0x2BC150u;
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2bc150: 0xc4800008  lwc1        $f0, 0x8($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), ctx->pc = 0x2BC150u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bc154: 0xc4810000  lwc1        $f1, 0x0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->f[0] = bb_f0; ctx->pc = 0x2BC154u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bc158: 0xc4820004  lwc1        $f2, 0x4($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2BC158u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2bc15c: 0xe7a10000  swc1        $f1, 0x0($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC15Cu); }
        // 0x2bc160: 0xe7a20004  swc1        $f2, 0x4($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC160u); }
        // 0x2bc164: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC164u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_2bc168:
    // 0x2bc168: 0x12050007  beq         $s0, $a1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2bc168 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 5));
        // 0x2bc16c: 0x46006546  mov.s       $f21, $f12 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[12]);
        if (branch_taken_0x2bc168) {
            ctx->pc = 0x2BC188u;
            goto label_2bc188;
        }
    }
    ctx->pc = 0x2BC170u;
    {
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2bc170: 0xc4a00008  lwc1        $f0, 0x8($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), ctx->pc = 0x2BC170u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bc174: 0xc4a10000  lwc1        $f1, 0x0($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), ctx->f[0] = bb_f0; ctx->pc = 0x2BC174u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bc178: 0xc4a20004  lwc1        $f2, 0x4($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2BC178u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2bc17c: 0xe7a10010  swc1        $f1, 0x10($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC17Cu); }
        // 0x2bc180: 0xe7a20014  swc1        $f2, 0x14($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC180u); }
        // 0x2bc184: 0xe7a00018  swc1        $f0, 0x18($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC184u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_2bc188:
    // 0x2bc188: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x2bc188u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2bc18c: 0x12460007  beq         $s2, $a2, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2bc18c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 6));
        // 0x2bc190: 0x46001d86  mov.s       $f22, $f3 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[3]);
        if (branch_taken_0x2bc18c) {
            ctx->pc = 0x2BC1ACu;
            goto label_2bc1ac;
        }
    }
    ctx->pc = 0x2BC194u;
    {
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2bc194: 0xc4c00008  lwc1        $f0, 0x8($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), ctx->pc = 0x2BC194u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bc198: 0xc4c10000  lwc1        $f1, 0x0($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), ctx->f[0] = bb_f0; ctx->pc = 0x2BC198u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bc19c: 0xc4c20004  lwc1        $f2, 0x4($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2BC19Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2bc1a0: 0xe7a10020  swc1        $f1, 0x20($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC1A0u); }
        // 0x2bc1a4: 0xe7a20024  swc1        $f2, 0x24($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC1A4u); }
        // 0x2bc1a8: 0xe7a00028  swc1        $f0, 0x28($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC1A8u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_2bc1ac:
    // 0x2bc1ac: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x2bc1acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2bc1b0: 0x1227002a  beq         $s1, $a3, . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x2bc1b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 7));
        // 0x2bc1b4: 0x46007506  mov.s       $f20, $f14 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[14]);
        if (branch_taken_0x2bc1b0) {
            ctx->pc = 0x2BC25Cu;
            goto label_2bc25c;
        }
    }
    ctx->pc = 0x2BC1B8u;
    {
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2bc1b8: 0xc4e00008  lwc1        $f0, 0x8($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 8), ctx->pc = 0x2BC1B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x2bc1bc: 0xc4e10000  lwc1        $f1, 0x0($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), ctx->pc = 0x2BC1BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bc1c0: 0xc4e20004  lwc1        $f2, 0x4($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), ctx->f[1] = bb_f1; ctx->pc = 0x2BC1C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2bc1c4: 0xe7a10030  swc1        $f1, 0x30($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC1C4u); }
        // 0x2bc1c8: 0xe7a20034  swc1        $f2, 0x34($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC1C8u); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x2bc1cc: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2bc1ccu;
    {
        const bool branch_taken_0x2bc1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC1CCu;
        // 0x2bc1d0: 0xe7a00038  swc1        $f0, 0x38($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 56), bits, 0x2bc1d0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc1cc) {
            ctx->pc = 0x2BC25Cu;
            goto label_2bc25c;
        }
    }
    ctx->pc = 0x2BC1D4u;
label_2bc1d4:
    // 0x2bc1d4: 0x13a60007  beq         $sp, $a2, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2bc1d4 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 6));
        // 0x2bc1d8: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x2bc1d4) {
            ctx->pc = 0x2BC1F4u;
            goto label_2bc1f4;
        }
    }
    ctx->pc = 0x2BC1DCu;
    {
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2bc1dc: 0xc4c00008  lwc1        $f0, 0x8($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), ctx->pc = 0x2BC1DCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bc1e0: 0xc4c10000  lwc1        $f1, 0x0($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), ctx->f[0] = bb_f0; ctx->pc = 0x2BC1E0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bc1e4: 0xc4c20004  lwc1        $f2, 0x4($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2BC1E4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2bc1e8: 0xe7a10000  swc1        $f1, 0x0($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC1E8u); }
        // 0x2bc1ec: 0xe7a20004  swc1        $f2, 0x4($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC1ECu); }
        // 0x2bc1f0: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC1F0u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_2bc1f4:
    // 0x2bc1f4: 0x12070007  beq         $s0, $a3, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2bc1f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 7));
        // 0x2bc1f8: 0x46007546  mov.s       $f21, $f14 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[14]);
        if (branch_taken_0x2bc1f4) {
            ctx->pc = 0x2BC214u;
            goto label_2bc214;
        }
    }
    ctx->pc = 0x2BC1FCu;
    {
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2bc1fc: 0xc4e00008  lwc1        $f0, 0x8($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 8), ctx->pc = 0x2BC1FCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bc200: 0xc4e10000  lwc1        $f1, 0x0($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), ctx->f[0] = bb_f0; ctx->pc = 0x2BC200u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bc204: 0xc4e20004  lwc1        $f2, 0x4($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2BC204u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2bc208: 0xe7a10010  swc1        $f1, 0x10($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC208u); }
        // 0x2bc20c: 0xe7a20014  swc1        $f2, 0x14($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC20Cu); }
        // 0x2bc210: 0xe7a00018  swc1        $f0, 0x18($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC210u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_2bc214:
    // 0x2bc214: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x2bc214u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2bc218: 0x12440007  beq         $s2, $a0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2bc218 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 4));
        // 0x2bc21c: 0x46006d86  mov.s       $f22, $f13 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[13]);
        if (branch_taken_0x2bc218) {
            ctx->pc = 0x2BC238u;
            goto label_2bc238;
        }
    }
    ctx->pc = 0x2BC220u;
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2bc220: 0xc4800008  lwc1        $f0, 0x8($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), ctx->pc = 0x2BC220u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bc224: 0xc4810000  lwc1        $f1, 0x0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->f[0] = bb_f0; ctx->pc = 0x2BC224u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bc228: 0xc4820004  lwc1        $f2, 0x4($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2BC228u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2bc22c: 0xe7a10020  swc1        $f1, 0x20($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC22Cu); }
        // 0x2bc230: 0xe7a20024  swc1        $f2, 0x24($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC230u); }
        // 0x2bc234: 0xe7a00028  swc1        $f0, 0x28($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC234u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_2bc238:
    // 0x2bc238: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x2bc238u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2bc23c: 0x12250007  beq         $s1, $a1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2bc23c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        // 0x2bc240: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        if (branch_taken_0x2bc23c) {
            ctx->pc = 0x2BC25Cu;
            goto label_2bc25c;
        }
    }
    ctx->pc = 0x2BC244u;
    {
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2bc244: 0xc4a00008  lwc1        $f0, 0x8($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), ctx->pc = 0x2BC244u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bc248: 0xc4a10000  lwc1        $f1, 0x0($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), ctx->f[0] = bb_f0; ctx->pc = 0x2BC248u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bc24c: 0xc4a20004  lwc1        $f2, 0x4($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2BC24Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2bc250: 0xe7a10030  swc1        $f1, 0x30($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC250u); }
        // 0x2bc254: 0xe7a20034  swc1        $f2, 0x34($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC254u); }
        // 0x2bc258: 0xe7a00038  swc1        $f0, 0x38($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2BC258u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_2bc25c:
    // 0x2bc25c: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc260: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc264: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc268: 0xc0559b0  jal         func_1566C0
    SET_GPR_U32(ctx, 31, 0x2BC270u);
    // 0x2bc26c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &LengthPositionToGivenLine_0x1566c0, 0x1566c0u, 0x2bc270u)) {
        return;
    }
    ctx->pc = 0x2BC270u;
label_2bc270:
    {
        float bb_f1 = 0.0f;
        // 0x2bc270: 0x4615a040  add.s       $f1, $f20, $f21
        bb_f1 = FPU_ADD_S(ctx->f[20], ctx->f[21]);
        // 0x2bc274: 0x46010036  c.le.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2bc278: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x2bc27c: 0x4501001d  bc1t        . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x2bc27c = ((ctx->fcr31 & 0x800000));
        // 0x2bc280: 0x46000d06  mov.s       $f20, $f1 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[1]);
        if (branch_taken_0x2bc27c) {
            ctx->pc = 0x2BC2F4u;
            goto label_2bc2f4;
        }
    }
    // 0x2bc284: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc288: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc28c: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc290: 0xc0559b0  jal         func_1566C0
    SET_GPR_U32(ctx, 31, 0x2BC298u);
    // 0x2bc294: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &LengthPositionToGivenLine_0x1566c0, 0x1566c0u, 0x2bc298u)) {
        return;
    }
label_2bc298:
    // 0x2bc298: 0x46140036  c.le.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2bc29c: 0x0  nop
    ctx->pc = 0x2bc29cu;
    // NOP
    // 0x2bc2a0: 0x45010068  bc1t        . + 4 + (0x68 << 2)
    {
        const bool branch_taken_0x2bc2a0 = ((ctx->fcr31 & 0x800000));
        // 0x2bc2a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2bc2a0) {
            ctx->pc = 0x2BC444u;
            goto label_2bc444;
        }
    }
    ctx->pc = 0x2BC2A8u;
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2bc2a8: 0x0  nop
        // NOP
        // 0x2bc2ac: 0x0  nop
        // NOP
        // 0x2bc2b0: 0x4615b043  div.s       $f1, $f22, $f21
        bb_f1 = ps2FpuDivide(ctx->fcr31, ctx->f[22], ctx->f[21]);
        // 0x2bc2b4: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2bc2b8: 0x0  nop
        // NOP
        // 0x2bc2bc: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2bc2c0: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2bc2c4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2bc2c4 = ((ctx->fcr31 & 0x800000));
        // 0x2bc2c8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2bc2c4) {
            ctx->pc = 0x2BC2D4u;
            goto label_2bc2d4;
        }
    }
    ctx->pc = 0x2BC2CCu;
    {
        float bb_f1 = ctx->f[1];
        // 0x2bc2cc: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f1); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x2bc2d0: 0x44140800  mfc1        $s4, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); SET_GPR_U32(ctx, 20, bits); }
        ctx->f[1] = bb_f1;
    }
label_2bc2d4:
    // 0x2bc2d4: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x2bc2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2bc2d8: 0x4400008  bltz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2bc2d8 = (GPR_S64(ctx, 2) < 0);
        // 0x2bc2dc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        if (branch_taken_0x2bc2d8) {
            ctx->pc = 0x2BC2FCu;
            goto label_2bc2fc;
        }
    }
    ctx->pc = 0x2BC2E0u;
    {
        float bb_f13 = 0.0f;
        // 0x2bc2e0: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x2bc2e4: 0x0  nop
        // NOP
        // 0x2bc2e8: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        ctx->f[13] = bb_f13;
    }
    // 0x2bc2ec: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2bc2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc2ec) {
            ctx->pc = 0x2BC314u;
            goto label_2bc314;
        }
    }
    ctx->pc = 0x2BC2F4u;
label_2bc2f4:
    // 0x2bc2f4: 0x10000053  b           . + 4 + (0x53 << 2)
    {
        const bool branch_taken_0x2bc2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2bc2f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2bc2f4) {
            ctx->pc = 0x2BC444u;
            goto label_2bc444;
        }
    }
    ctx->pc = 0x2BC2FCu;
label_2bc2fc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        float bb_f13 = 0.0f;
        // 0x2bc2fc: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        // 0x2bc300: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x2bc304: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x2bc308: 0x0  nop
        // NOP
        // 0x2bc30c: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x2bc310: 0x460d6b40  add.s       $f13, $f13, $f13
        bb_f13 = FPU_ADD_S(bb_f13, bb_f13);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[13] = bb_f13;
    }
label_2bc314:
    {
        uint64_t bb_r19 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x2bc314: 0x0  nop
        // NOP
        // 0x2bc318: 0x0  nop
        // NOP
        // 0x2bc31c: 0x460db543  div.s       $f21, $f22, $f13
        ctx->f[21] = ps2FpuDivide(ctx->fcr31, ctx->f[22], ctx->f[13]);
        // 0x2bc320: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2BC320u);
        // 0x2bc324: 0x27b30060  addiu       $s3, $sp, 0x60
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96)))));
        // 0x2bc328: 0xfba00060  sqc2        $vf0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x2BC328u);
        // 0x2bc32c: 0xda040000  lqc2        $vf4, 0x0($s0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x2BC32Cu));
        // 0x2bc330: 0xdba50000  lqc2        $vf5, 0x0($sp)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC330u));
        // 0x2bc334: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2bc338: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC338u);
        // 0x2bc33c: 0xda640000  lqc2        $vf4, 0x0($s3)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC33Cu));
        // 0x2bc340: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC340u);
        // 0x2bc344: 0xc7a00050  lwc1        $f0, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC344u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bc348: 0xc7a10054  lwc1        $f1, 0x54($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC348u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bc34c: 0xc7a20058  lwc1        $f2, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC34Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2bc350: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC350u); }
        // 0x2bc354: 0xe7a10044  swc1        $f1, 0x44($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC354u); }
        // 0x2bc358: 0xe7a20048  swc1        $f2, 0x48($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC358u); }
        // 0x2bc35c: 0xfba00060  sqc2        $vf0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC35Cu);
        // 0x2bc360: 0xc04078a  jal         func_101E28
        SET_GPR_U32(ctx, 31, 0x2BC368u);
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x2bc364: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x2bc368u)) {
        return;
    }
    ctx->pc = 0x2BC368u;
label_2bc368:
    {
        float bb_f0 = ctx->f[0];
        float bb_f2 = 0.0f;
        // 0x2bc368: 0x46000086  mov.s       $f2, $f0
        bb_f2 = FPU_MOV_S(bb_f0);
        // 0x2bc36c: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2bc370: 0x0  nop
        // NOP
        // 0x2bc374: 0x46020034  c.lt.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2bc378: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[2] = bb_f2;
    }
    // 0x2bc37c: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x2bc37cu;
    {
        const bool branch_taken_0x2bc37c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2BC380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC37Cu;
        // 0x2bc380: 0xc7a40040  lwc1        $f4, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 64), 0x2bc380u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc37c) {
            ctx->pc = 0x2BC3C0u;
            goto label_2bc3c0;
        }
    }
    ctx->pc = 0x2BC384u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = ctx->f[2];
        float bb_f3 = 0.0f;
        float bb_f4 = ctx->f[4];
        // 0x2bc384: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2bc388: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2bc38c: 0x0  nop
        // NOP
        // 0x2bc390: 0x0  nop
        // NOP
        // 0x2bc394: 0x46020843  div.s       $f1, $f1, $f2
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f2);
        // 0x2bc398: 0xc7a30044  lwc1        $f3, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x2BC398u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2bc39c: 0xc7a20048  lwc1        $f2, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x2BC39Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2bc3a0: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 76), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2BC3A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bc3a4: 0xe7a0006c  swc1        $f0, 0x6C($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 108), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2BC3A4u); }
        // 0x2bc3a8: 0x46011082  mul.s       $f2, $f2, $f1
        bb_f2 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x2bc3ac: 0x46012102  mul.s       $f4, $f4, $f1
        bb_f4 = FPU_MUL_S(bb_f4, bb_f1);
        // 0x2bc3b0: 0x460118c2  mul.s       $f3, $f3, $f1
        bb_f3 = FPU_MUL_S(bb_f3, bb_f1);
        // 0x2bc3b4: 0xe7a20068  swc1        $f2, 0x68($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2BC3B4u); }
        // 0x2bc3b8: 0xe7a40060  swc1        $f4, 0x60($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2BC3B8u); }
        // 0x2bc3bc: 0xe7a30064  swc1        $f3, 0x64($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2BC3BCu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
label_2bc3c0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x2bc3c0: 0xda640000  lqc2        $vf4, 0x0($s3)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 19), 0), ctx->pc = 0x2BC3C0u));
        // 0x2bc3c4: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC3C4u);
        // 0x2bc3c8: 0xc7a00050  lwc1        $f0, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC3C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2bc3cc: 0xc7a10054  lwc1        $f1, 0x54($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC3CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2bc3d0: 0xc7a20058  lwc1        $f2, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC3D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2bc3d4: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC3D4u); }
        // 0x2bc3d8: 0xe7a10044  swc1        $f1, 0x44($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC3D8u); }
        // 0x2bc3dc: 0xe7a20048  swc1        $f2, 0x48($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC3DCu); }
        // 0x2bc3e0: 0xdba40040  lqc2        $vf4, 0x40($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC3E0u));
        // 0x2bc3e4: 0x4408a800  mfc1        $t0, $f21
        { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x2bc3e8: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x2bc3ec: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2bc3f0: 0xfba40040  sqc2        $vf4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(bb_vf4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC3F0u);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x2bc3f4: 0x12800012  beqz        $s4, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x2bc3f4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        // 0x2bc3f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2bc3f4) {
            ctx->pc = 0x2BC440u;
            goto label_2bc440;
        }
    }
    // 0x2bc3fc: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x2bc3fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_2bc400:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x2bc400: 0xdba40000  lqc2        $vf4, 0x0($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2BC400u));
        // 0x2bc404: 0xda650000  lqc2        $vf5, 0x0($s3)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 19), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2BC404u));
        // 0x2bc408: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VADD(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2bc40c: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2BC40Cu);
        // 0x2bc410: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bc414: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bc418: 0x220302d  daddu       $a2, $s1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bc41c: 0xc0559b0  jal         func_1566C0
        SET_GPR_U32(ctx, 31, 0x2BC424u);
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x2bc420: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &LengthPositionToGivenLine_0x1566c0, 0x1566c0u, 0x2bc424u)) {
        return;
    }
label_2bc424:
    // 0x2bc424: 0x46140036  c.le.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2bc428: 0x0  nop
    ctx->pc = 0x2bc428u;
    // NOP
    // 0x2bc42c: 0x4501ffb1  bc1t        . + 4 + (-0x4F << 2)
    {
        const bool branch_taken_0x2bc42c = ((ctx->fcr31 & 0x800000));
        // 0x2bc430: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        if (branch_taken_0x2bc42c) {
            ctx->pc = 0x2BC2F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc2f4;
        }
    }
    // 0x2bc434: 0x214102b  sltu        $v0, $s0, $s4
    ctx->pc = 0x2bc434u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x2bc438: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    {
        const bool branch_taken_0x2bc438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bc438) {
            ctx->pc = 0x2BC400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2bc400;
        }
    }
label_2bc440:
    // 0x2bc440: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2bc440u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2bc444:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2bc444: 0x7bb000c0  lq          $s0, 0xC0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x2BC444u));
        // 0x2bc448: 0x7bb100b0  lq          $s1, 0xB0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x2BC448u));
        // 0x2bc44c: 0x7bb200a0  lq          $s2, 0xA0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x2BC44Cu));
        // 0x2bc450: 0x7bb30090  lq          $s3, 0x90($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x2BC450u));
        // 0x2bc454: 0x7bb40080  lq          $s4, 0x80($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x2BC454u));
        // 0x2bc458: 0xdfbf0070  ld          $ra, 0x70($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x2BC458u));
        // 0x2bc45c: 0xc7b600e0  lwc1        $f22, 0xE0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x2BC45Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x2bc460: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 216), ctx->pc = 0x2BC460u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x2bc464: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x2BC464u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2bc468: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2bc46c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BC468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BC470u;
}