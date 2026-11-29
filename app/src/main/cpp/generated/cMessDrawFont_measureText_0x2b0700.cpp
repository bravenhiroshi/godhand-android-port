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

// Function: cMessDrawFont_measureText
// Address: 0x2b0700 - 0x2b0830
void cMessDrawFont_measureText_0x2b0700(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cMessDrawFont_measureText_0x2b0700");
#endif

    if (__builtin_expect(ctx->pc != 0x2b0700u, 0)) {
        switch (ctx->pc) {
            case 0x2b0748u: goto label_2b0748;
            case 0x2b0760u: goto label_2b0760;
            case 0x2b0770u: goto label_2b0770;
            case 0x2b0784u: goto label_2b0784;
            case 0x2b07bcu: goto label_2b07bc;
            case 0x2b07e0u: goto label_2b07e0;
            case 0x2b07e8u: goto label_2b07e8;
            default: break;
        }
    }

    ctx->pc = 0x2b0700u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b0700: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x2b0704: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B0704u);
        // 0x2b0708: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B0708u);
        // 0x2b070c: 0xe0902d  daddu       $s2, $a3, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b0710: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B0710u);
        // 0x2b0714: 0xa0802d  daddu       $s0, $a1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b0718: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B0718u);
        // 0x2b071c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b0720: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B0720u);
        // 0x2b0724: 0xc0982d  daddu       $s3, $a2, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b0728: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B0728u);
        // 0x2b072c: 0x100a02d  daddu       $s4, $t0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b0730: 0xe7b50068  swc1        $f21, 0x68($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B0730u); }
        // 0x2b0734: 0xe7b40060  swc1        $f20, 0x60($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B0734u); }
        // 0x2b0738: 0xae400000  sw          $zero, 0x0($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B0738u);
        // 0x2b073c: 0xae800000  sw          $zero, 0x0($s4)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B073Cu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2b0740: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2b0740u;
    {
        const bool branch_taken_0x2b0740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0740u;
        // 0x2b0744: 0xc6950000  lwc1        $f21, 0x0($s4) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 20), 0), 0x2b0744u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0740) {
            ctx->pc = 0x2B07C4u;
            goto label_2b07c4;
        }
    }
    ctx->pc = 0x2B0748u;
label_2b0748:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2b0748: 0xc620002c  lwc1        $f0, 0x2C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 44), ctx->pc = 0x2B0748u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b074c: 0xc6220044  lwc1        $f2, 0x44($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 68), ctx->f[0] = bb_f0; ctx->pc = 0x2B074Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b0750: 0xc6410000  lwc1        $f1, 0x0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x2B0750u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b0754: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x2b0758: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x2b075c: 0xe6410000  swc1        $f1, 0x0($s2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B075Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_2b0760:
    // 0x2b0760: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0764: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0768: 0xc0ac242  jal         func_2B0908
    SET_GPR_U32(ctx, 31, 0x2B0770u);
    // 0x2b076c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B0908_0x2b0908, 0x2b0908u, 0x2b0770u)) {
        return;
    }
label_2b0770:
    // 0x2b0770: 0x46000506  mov.s       $f20, $f0
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x2b0774: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0778: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b077c: 0xc0ac296  jal         func_2B0A58
    SET_GPR_U32(ctx, 31, 0x2B0784u);
    // 0x2b0780: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B0A58_0x2b0a58, 0x2b0a58u, 0x2b0784u)) {
        return;
    }
label_2b0784:
    // 0x2b0784: 0x4615a032  c.eq.s      $f20, $f21
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2b0788: 0x0  nop
    ctx->pc = 0x2b0788u;
    // NOP
    // 0x2b078c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2b078c = ((ctx->fcr31 & 0x800000));
        // 0x2b0790: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x2b078c) {
            ctx->pc = 0x2B07A0u;
            goto label_2b07a0;
        }
    }
    ctx->pc = 0x2B0794u;
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = 0.0f;
        // 0x2b0794: 0xc6400000  lwc1        $f0, 0x0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), ctx->pc = 0x2B0794u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b0798: 0x46140000  add.s       $f0, $f0, $f20
        bb_f0 = FPU_ADD_S(bb_f0, ctx->f[20]);
        // 0x2b079c: 0xe6400000  swc1        $f0, 0x0($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2B079Cu); }
        ctx->f[0] = bb_f0;
    }
label_2b07a0:
    {
        float bb_f0 = 0.0f;
        // 0x2b07a0: 0xc6800000  lwc1        $f0, 0x0($s4)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 0), ctx->pc = 0x2B07A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b07a4: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2b07a8: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x2b07ac: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2b07acu;
    {
        const bool branch_taken_0x2b07ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2b07ac) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B07ACu;
            // 0x2b07b0: 0xe6810000  swc1        $f1, 0x0($s4) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 0), bits, 0x2b07b0u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B07B4u;
            goto label_2b07b4;
        }
    }
label_2b07b4:
    // 0x2b07b4: 0xc0abc7e  jal         func_2AF1F8
    SET_GPR_U32(ctx, 31, 0x2B07BCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B07B4u;
    // 0x2b07b8: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 0), 0x2b07b8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cMessCommon_getCodeSize_0x2af1f8, 0x2af1f8u, 0x2b07bcu)) {
        return;
    }
    ctx->pc = 0x2B07BCu;
label_2b07bc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2b07bc: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x2b07c0: 0x2028021  addu        $s0, $s0, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_2b07c4:
    {
        uint64_t bb_r2 = 0;
        // 0x2b07c4: 0x96020000  lhu         $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x2B07C4u))));
        // 0x2b07c8: 0x213c2  srl         $v0, $v0, 15
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 15)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b07cc: 0x1040ffde  beqz        $v0, . + 4 + (-0x22 << 2)
    {
        const bool branch_taken_0x2b07cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2b07d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b07cc) {
            ctx->pc = 0x2B0748u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b0748;
        }
    }
    // 0x2b07d4: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b07d8: 0xc0ac130  jal         func_2B04C0
    SET_GPR_U32(ctx, 31, 0x2B07E0u);
    // 0x2b07dc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B04C0_0x2b04c0, 0x2b04c0u, 0x2b07e0u)) {
        return;
    }
label_2b07e0:
    // 0x2b07e0: 0xc0abc1a  jal         func_2AF068
    SET_GPR_U32(ctx, 31, 0x2B07E8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B07E0u;
    // 0x2b07e4: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 0), 0x2b07e4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AF068_0x2af068, 0x2af068u, 0x2b07e8u)) {
        return;
    }
    ctx->pc = 0x2B07E8u;
label_2b07e8:
    // 0x2b07e8: 0x1040ffdd  beqz        $v0, . + 4 + (-0x23 << 2)
    {
        const bool branch_taken_0x2b07e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2b07ec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b07e8) {
            ctx->pc = 0x2B0760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b0760;
        }
    }
    ctx->pc = 0x2B07F0u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2b07f0: 0xc6200044  lwc1        $f0, 0x44($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 68), ctx->pc = 0x2B07F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b07f4: 0xc621002c  lwc1        $f1, 0x2C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 44), ctx->f[0] = bb_f0; ctx->pc = 0x2B07F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b07f8: 0xc6420000  lwc1        $f2, 0x0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2B07F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b07fc: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x2b0800: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B0800u));
        // 0x2b0804: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B0804u));
        // 0x2b0808: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B0808u));
        // 0x2b080c: 0x46011081  sub.s       $f2, $f2, $f1
        bb_f2 = FPU_SUB_S(bb_f2, bb_f1);
        // 0x2b0810: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B0810u));
        // 0x2b0814: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B0814u));
        // 0x2b0818: 0xc7b50068  lwc1        $f21, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B0818u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x2b081c: 0xe6420000  swc1        $f2, 0x0($s2)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B081Cu); }
        // 0x2b0820: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B0820u));
        // 0x2b0824: 0xc7b40060  lwc1        $f20, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B0824u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x2b0828: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2b082c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0830u;
}