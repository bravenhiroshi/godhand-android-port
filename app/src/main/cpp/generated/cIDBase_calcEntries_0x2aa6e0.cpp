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

// Function: cIDBase_calcEntries
// Address: 0x2aa6e0 - 0x2aaa40
void cIDBase_calcEntries_0x2aa6e0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cIDBase_calcEntries_0x2aa6e0");
#endif

    if (__builtin_expect(ctx->pc != 0x2aa6e0u, 0)) {
        switch (ctx->pc) {
            case 0x2aa720u: goto label_2aa720;
            case 0x2aa770u: goto label_2aa770;
            case 0x2aa7d8u: goto label_2aa7d8;
            case 0x2aa80cu: goto label_2aa80c;
            case 0x2aa818u: goto label_2aa818;
            case 0x2aa88cu: goto label_2aa88c;
            case 0x2aa8d0u: goto label_2aa8d0;
            default: break;
        }
    }

    ctx->pc = 0x2aa6e0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2aa6e0: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x2aa6e4: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AA6E4u);
        // 0x2aa6e8: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AA6E8u);
        // 0x2aa6ec: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2aa6f0: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AA6F0u);
        // 0x2aa6f4: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AA6F4u);
        // 0x2aa6f8: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AA6F8u);
        // 0x2aa6fc: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AA6FCu);
        // 0x2aa700: 0xe7b60070  swc1        $f22, 0x70($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AA700u); }
        // 0x2aa704: 0xe7b50068  swc1        $f21, 0x68($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AA704u); }
        // 0x2aa708: 0xe7b40060  swc1        $f20, 0x60($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AA708u); }
        // 0x2aa70c: 0x8e62000c  lw          $v0, 0xC($s3)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 12), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AA70Cu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2aa710: 0x184000bf  blez        $v0, . + 4 + (0xBF << 2)
    {
        const bool branch_taken_0x2aa710 = (GPR_S64(ctx, 2) <= 0);
        // 0x2aa714: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2aa710) {
            ctx->pc = 0x2AAA10u;
            goto label_2aaa10;
        }
    }
    // 0x2aa718: 0x240200ac  addiu       $v0, $zero, 0xAC
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    // 0x2aa71c: 0x0  nop
    ctx->pc = 0x2aa71cu;
    // NOP
label_2aa720:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2aa720: 0x8e630004  lw          $v1, 0x4($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 4), ctx->pc = 0x2AA720u)))));
        // 0x2aa724: 0x821018  mult        $v0, $a0, $v0
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x2aa728: 0x628021  addu        $s0, $v1, $v0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2aa72c: 0x120000b3  beqz        $s0, . + 4 + (0xB3 << 2)
    {
        const bool branch_taken_0x2aa72c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x2aa730: 0x24940001  addiu       $s4, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        if (branch_taken_0x2aa72c) {
            ctx->pc = 0x2AA9FCu;
            goto label_2aa9fc;
        }
    }
    ctx->pc = 0x2AA734u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2aa734: 0xc6000040  lwc1        $f0, 0x40($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 64), ctx->pc = 0x2AA734u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2aa738: 0xc6010044  lwc1        $f1, 0x44($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 68), ctx->f[0] = bb_f0; ctx->pc = 0x2AA738u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2aa73c: 0x82020029  lb          $v0, 0x29($s0)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 41), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2AA73Cu));
        // 0x2aa740: 0x46000546  mov.s       $f21, $f0
        ctx->f[21] = FPU_MOV_S(bb_f0);
        // 0x2aa744: 0x46000d86  mov.s       $f22, $f1
        ctx->f[22] = FPU_MOV_S(bb_f1);
        // 0x2aa748: 0xae000060  sw          $zero, 0x60($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 96), GPR_U32(ctx, 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2AA748u);
        // 0x2aa74c: 0xe6000058  swc1        $f0, 0x58($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 88), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2AA74Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2aa750: 0x4400025  bltz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2aa750u;
    {
        const bool branch_taken_0x2aa750 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x2AA754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA750u;
        // 0x2aa754: 0xe601005c  swc1        $f1, 0x5C($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 92), bits, 0x2aa754u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa750) {
            ctx->pc = 0x2AA7E8u;
            goto label_2aa7e8;
        }
    }
    // 0x2aa758: 0x8e110020  lw          $s1, 0x20($s0)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 32), 0x2aa758u));
    // 0x2aa75c: 0x52200023  beql        $s1, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x2aa75cu;
    {
        const bool branch_taken_0x2aa75c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aa75c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AA75Cu;
            // 0x2aa760: 0xc60c0060  lwc1        $f12, 0x60($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 96), 0x2aa760u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AA7ECu;
            goto label_2aa7ec;
        }
    }
    ctx->pc = 0x2AA764u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2aa764: 0xc6140060  lwc1        $f20, 0x60($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 96), ctx->pc = 0x2AA764u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        // 0x2aa768: 0x3c124000  lui         $s2, 0x4000
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)16384 << 16));
        // 0x2aa76c: 0x8e02002c  lw          $v0, 0x2C($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), ctx->pc = 0x2AA76Cu));
    }
label_2aa770:
    // 0x2aa770: 0x521024  and         $v0, $v0, $s2
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x2aa774: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2aa774u;
    {
        const bool branch_taken_0x2aa774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aa774) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AA774u;
            // 0x2aa778: 0xc6200040  lwc1        $f0, 0x40($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 64), 0x2aa778u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AA7A0u;
            goto label_2aa7a0;
        }
    }
    ctx->pc = 0x2AA77Cu;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2aa77c: 0xc6210040  lwc1        $f1, 0x40($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 64), ctx->pc = 0x2AA77Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2aa780: 0xc6000058  lwc1        $f0, 0x58($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 88), ctx->f[1] = bb_f1; ctx->pc = 0x2AA780u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2aa784: 0xc602005c  lwc1        $f2, 0x5C($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 92), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2AA784u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2aa788: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x2aa78c: 0xe6000058  swc1        $f0, 0x58($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 88), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2AA78Cu); }
        // 0x2aa790: 0xc6210044  lwc1        $f1, 0x44($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 68), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2AA790u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2aa794: 0x46011082  mul.s       $f2, $f2, $f1
        bb_f2 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x2aa798: 0xe602005c  swc1        $f2, 0x5C($s0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 92), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2AA798u); }
        // 0x2aa79c: 0xc6200040  lwc1        $f0, 0x40($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 64), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2AA79Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_2aa7a0:
    {
        uint64_t bb_r2 = 0;
        float bb_f21 = ctx->f[21];
        // 0x2aa7a0: 0xc6210044  lwc1        $f1, 0x44($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 68), ctx->pc = 0x2AA7A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        // 0x2aa7a4: 0x9202002c  lbu         $v0, 0x2C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 44), ctx->pc = 0x2AA7A4u))));
        // 0x2aa7a8: 0x4600ad42  mul.s       $f21, $f21, $f0
        bb_f21 = FPU_MUL_S(bb_f21, ctx->f[0]);
        // 0x2aa7ac: 0x211fa  dsrl        $v0, $v0, 7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 7));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[21] = bb_f21;
    }
    // 0x2aa7b0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x2aa7b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2aa7b4: 0x4601b582  mul.s       $f22, $f22, $f1 (Delay Slot)
        ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[1]);
        if (branch_taken_0x2aa7b0) {
            ctx->pc = 0x2AA7DCu;
            goto label_2aa7dc;
        }
    }
    ctx->pc = 0x2AA7B8u;
    {
        float bb_f0 = 0.0f;
        // 0x2aa7b8: 0xc6200048  lwc1        $f0, 0x48($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 72), ctx->pc = 0x2AA7B8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2aa7bc: 0x46140032  c.eq.s      $f0, $f20
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2aa7c0: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x2aa7c4: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x2aa7c4u;
    {
        const bool branch_taken_0x2aa7c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2aa7c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AA7C4u;
            // 0x2aa7c8: 0x8e310020  lw          $s1, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 32), 0x2aa7c8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AA7E0u;
            goto label_2aa7e0;
        }
    }
    // 0x2aa7cc: 0xc60c0060  lwc1        $f12, 0x60($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 96), 0x2aa7ccu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2aa7d0: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x2AA7D8u);
    // 0x2aa7d4: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x2aa7d8u)) {
        return;
    }
label_2aa7d8:
    // 0x2aa7d8: 0xe6000060  swc1        $f0, 0x60($s0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 96), bits, 0x2aa7d8u); }
label_2aa7dc:
    // 0x2aa7dc: 0x8e310020  lw          $s1, 0x20($s1)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 32), 0x2aa7dcu));
label_2aa7e0:
    // 0x2aa7e0: 0x5620ffe3  bnel        $s1, $zero, . + 4 + (-0x1D << 2)
    ctx->pc = 0x2aa7e0u;
    {
        const bool branch_taken_0x2aa7e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aa7e0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AA7E0u;
            // 0x2aa7e4: 0x8e02002c  lw          $v0, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 44), 0x2aa7e4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AA770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aa770;
        }
    }
label_2aa7e8:
    // 0x2aa7e8: 0xc60c0060  lwc1        $f12, 0x60($s0)
    ctx->pc = 0x2aa7e8u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 96), 0x2aa7e8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_2aa7ec:
    {
        float bb_f0 = 0.0f;
        // 0x2aa7ec: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2aa7f0: 0x0  nop
        // NOP
        // 0x2aa7f4: 0x46006032  c.eq.s      $f12, $f0
        ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2aa7f8: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x2aa7fc: 0x45030011  bc1tl       . + 4 + (0x11 << 2)
    ctx->pc = 0x2aa7fcu;
    {
        const bool branch_taken_0x2aa7fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2aa7fc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AA7FCu;
            // 0x2aa800: 0xc6000038  lwc1        $f0, 0x38($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 56), 0x2aa800u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AA844u;
            goto label_2aa844;
        }
    }
    // 0x2aa804: 0xc07dfbc  jal         func_1F7EF0
    SET_GPR_U32(ctx, 31, 0x2AA80Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Sin_0x1f7ef0, 0x1f7ef0u, 0x2aa80cu)) {
        return;
    }
label_2aa80c:
    // 0x2aa80c: 0xc60c0060  lwc1        $f12, 0x60($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 96), 0x2aa80cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2aa810: 0xc07dfee  jal         func_1F7FB8
    SET_GPR_U32(ctx, 31, 0x2AA818u);
    // 0x2aa814: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Cos_0x1f7fb8, 0x1f7fb8u, 0x2aa818u)) {
        return;
    }
    ctx->pc = 0x2AA818u;
label_2aa818:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f20 = ctx->f[20];
        // 0x2aa818: 0xc6040038  lwc1        $f4, 0x38($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 56), ctx->pc = 0x2AA818u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x2aa81c: 0xc602003c  lwc1        $f2, 0x3C($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 60), ctx->f[4] = bb_f4; ctx->pc = 0x2AA81Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2aa820: 0x4604a042  mul.s       $f1, $f20, $f4
        bb_f1 = FPU_MUL_S(bb_f20, bb_f4);
        // 0x2aa824: 0x460200c2  mul.s       $f3, $f0, $f2
        bb_f3 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x2aa828: 0x46040002  mul.s       $f0, $f0, $f4
        bb_f0 = FPU_MUL_S(bb_f0, bb_f4);
        // 0x2aa82c: 0x4602a502  mul.s       $f20, $f20, $f2
        bb_f20 = FPU_MUL_S(bb_f20, bb_f2);
        // 0x2aa830: 0x46030840  add.s       $f1, $f1, $f3
        bb_f1 = FPU_ADD_S(bb_f1, bb_f3);
        // 0x2aa834: 0x46140001  sub.s       $f0, $f0, $f20
        bb_f0 = FPU_SUB_S(bb_f0, bb_f20);
        // 0x2aa838: 0xe6010098  swc1        $f1, 0x98($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 152), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[20] = bb_f20; ctx->pc = 0x2AA838u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[20] = bb_f20;
    }
    // 0x2aa83c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2aa83cu;
    {
        const bool branch_taken_0x2aa83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA83Cu;
        // 0x2aa840: 0xe6000094  swc1        $f0, 0x94($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 148), bits, 0x2aa840u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa83c) {
            ctx->pc = 0x2AA850u;
            goto label_2aa850;
        }
    }
    ctx->pc = 0x2AA844u;
label_2aa844:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f1 = 0.0f;
        // 0x2aa844: 0xc601003c  lwc1        $f1, 0x3C($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 60), ctx->pc = 0x2AA844u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2aa848: 0xe6000094  swc1        $f0, 0x94($s0)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 148), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2AA848u); }
        // 0x2aa84c: 0xe6010098  swc1        $f1, 0x98($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 152), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2AA84Cu); }
        ctx->f[1] = bb_f1;
    }
label_2aa850:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2aa850: 0x8e02002c  lw          $v0, 0x2C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 44), ctx->pc = 0x2AA850u)))));
        // 0x2aa854: 0x3c030400  lui         $v1, 0x400
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1024 << 16)))));
        // 0x2aa858: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2aa85c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2aa85cu;
    {
        const bool branch_taken_0x2aa85c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aa85c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AA85Cu;
            // 0x2aa860: 0xc6000060  lwc1        $f0, 0x60($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 96), 0x2aa860u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AA880u;
            goto label_2aa880;
        }
    }
    ctx->pc = 0x2AA864u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2aa864: 0xc6000094  lwc1        $f0, 0x94($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 148), ctx->pc = 0x2AA864u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2aa868: 0xc6010098  lwc1        $f1, 0x98($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 152), ctx->f[0] = bb_f0; ctx->pc = 0x2AA868u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2aa86c: 0x46150002  mul.s       $f0, $f0, $f21
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[21]);
        // 0x2aa870: 0x46160842  mul.s       $f1, $f1, $f22
        bb_f1 = FPU_MUL_S(bb_f1, ctx->f[22]);
        // 0x2aa874: 0xe6000094  swc1        $f0, 0x94($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 148), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2AA874u); }
        // 0x2aa878: 0xe6010098  swc1        $f1, 0x98($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 152), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2AA878u); }
        // 0x2aa87c: 0xc6000060  lwc1        $f0, 0x60($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 96), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2AA87Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2aa880:
    // 0x2aa880: 0xc60c0048  lwc1        $f12, 0x48($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 72), 0x2aa880u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2aa884: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x2AA88Cu);
    // 0x2aa888: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x2aa88cu)) {
        return;
    }
    ctx->pc = 0x2AA88Cu;
label_2aa88c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2aa88c: 0xc6010094  lwc1        $f1, 0x94($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 148), ctx->pc = 0x2AA88Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2aa890: 0xc6020098  lwc1        $f2, 0x98($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 152), ctx->f[1] = bb_f1; ctx->pc = 0x2AA890u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2aa894: 0x8e02004c  lw          $v0, 0x4C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 76), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2AA894u)))));
        // 0x2aa898: 0x82030029  lb          $v1, 0x29($s0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 41), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2AA898u));
        // 0x2aa89c: 0xe6000060  swc1        $f0, 0x60($s0)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 96), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2AA89Cu); }
        // 0x2aa8a0: 0xe6010050  swc1        $f1, 0x50($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 80), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2AA8A0u); }
        // 0x2aa8a4: 0xe6020054  swc1        $f2, 0x54($s0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 84), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2AA8A4u); }
        // 0x2aa8a8: 0xae020064  sw          $v0, 0x64($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 100), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2AA8A8u);
        // 0x2aa8ac: 0xc6040030  lwc1        $f4, 0x30($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2AA8ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x2aa8b0: 0x460004c  bltz        $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x2aa8b0u;
    {
        const bool branch_taken_0x2aa8b0 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x2AA8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA8B0u;
        // 0x2aa8b4: 0xc6030034  lwc1        $f3, 0x34($s0) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 52), 0x2aa8b4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa8b0) {
            ctx->pc = 0x2AA9E4u;
            goto label_2aa9e4;
        }
    }
    // 0x2aa8b8: 0x8e070020  lw          $a3, 0x20($s0)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 32), 0x2aa8b8u));
    // 0x2aa8bc: 0x50e0004a  beql        $a3, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x2aa8bcu;
    {
        const bool branch_taken_0x2aa8bc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aa8bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AA8BCu;
            // 0x2aa8c0: 0xc6000050  lwc1        $f0, 0x50($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 80), 0x2aa8c0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AA9E8u;
            goto label_2aa9e8;
        }
    }
    ctx->pc = 0x2AA8C4u;
    {
        uint64_t bb_r1 = 0;
        // 0x2aa8c4: 0x3c013c00  lui         $at, 0x3C00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15360 << 16)))));
        // 0x2aa8c8: 0x44812800  mtc1        $at, $f5
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
        // 0x2aa8cc: 0x8ce2002c  lw          $v0, 0x2C($a3)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 7), 44), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x2AA8CCu));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_2aa8d0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2aa8d0: 0x2113a  dsrl        $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 4));
        // 0x2aa8d4: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2aa8d8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2aa8d8u;
    {
        const bool branch_taken_0x2aa8d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aa8d8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AA8D8u;
            // 0x2aa8dc: 0xc4e10094  lwc1        $f1, 0x94($a3) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 7), 148), 0x2aa8dcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AA8ECu;
            goto label_2aa8ec;
        }
    }
    ctx->pc = 0x2AA8E0u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x2aa8e0: 0x90e20088  lbu         $v0, 0x88($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 136), ctx->pc = 0x2AA8E0u))));
        // 0x2aa8e4: 0xa2020088  sb          $v0, 0x88($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 136), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2AA8E4u);
        // 0x2aa8e8: 0xc4e10094  lwc1        $f1, 0x94($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 148), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2AA8E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2aa8ec:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = ctx->f[1];
        float bb_f2 = 0.0f;
        float bb_f4 = ctx->f[4];
        // 0x2aa8ec: 0x3c031000  lui         $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x2aa8f0: 0xc6000050  lwc1        $f0, 0x50($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 80), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2AA8F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2aa8f4: 0xc6020054  lwc1        $f2, 0x54($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 84), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2AA8F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2aa8f8: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x2aa8fc: 0xe6000050  swc1        $f0, 0x50($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 80), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x2AA8FCu); }
        // 0x2aa900: 0xc4e10098  lwc1        $f1, 0x98($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 152), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x2AA900u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2aa904: 0x46011080  add.s       $f2, $f2, $f1
        bb_f2 = FPU_ADD_S(bb_f2, bb_f1);
        // 0x2aa908: 0xe6020054  swc1        $f2, 0x54($s0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 84), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2AA908u); }
        // 0x2aa90c: 0xc4e00030  lwc1        $f0, 0x30($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 48), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2AA90Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2aa910: 0xc4e10034  lwc1        $f1, 0x34($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 52), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2AA910u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2aa914: 0x8ce2002c  lw          $v0, 0x2C($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 44), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2AA914u)))));
        // 0x2aa918: 0x46002100  add.s       $f4, $f4, $f0
        bb_f4 = FPU_ADD_S(bb_f4, bb_f0);
        // 0x2aa91c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[4] = bb_f4;
    }
    // 0x2aa920: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x2aa920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2aa924: 0x460118c0  add.s       $f3, $f3, $f1 (Delay Slot)
        ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
        if (branch_taken_0x2aa920) {
            ctx->pc = 0x2AA9D8u;
            goto label_2aa9d8;
        }
    }
    ctx->pc = 0x2AA928u;
    {
        uint64_t bb_r2 = 0;
        // 0x2aa928: 0x8e02002c  lw          $v0, 0x2C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 44), ctx->pc = 0x2AA928u)))));
        // 0x2aa92c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2aa930: 0x5440002a  bnel        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x2aa930u;
    {
        const bool branch_taken_0x2aa930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aa930) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AA930u;
            // 0x2aa934: 0x8ce70020  lw          $a3, 0x20($a3) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 7), 32), 0x2aa934u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AA9DCu;
            goto label_2aa9dc;
        }
    }
    ctx->pc = 0x2AA938u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        const float bb_f5 = ctx->f[5];
        // 0x2aa938: 0x90e3004c  lbu         $v1, 0x4C($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 76), ctx->pc = 0x2AA938u))));
        // 0x2aa93c: 0x92020064  lbu         $v0, 0x64($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 100), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2AA93Cu))));
        // 0x2aa940: 0x92040065  lbu         $a0, 0x65($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 101), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2AA940u))));
        // 0x2aa944: 0x431018  mult        $v0, $v0, $v1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x2aa948: 0x92050066  lbu         $a1, 0x66($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 102), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2AA948u))));
        // 0x2aa94c: 0x92060067  lbu         $a2, 0x67($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 103), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2AA94Cu))));
        // 0x2aa950: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2aa954: 0x0  nop
        // NOP
        // 0x2aa958: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x2aa95c: 0x46050002  mul.s       $f0, $f0, $f5
        bb_f0 = FPU_MUL_S(bb_f0, bb_f5);
        // 0x2aa960: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x2aa964: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x2aa968: 0xa2020064  sb          $v0, 0x64($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 100), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2AA968u);
        // 0x2aa96c: 0x90e3004d  lbu         $v1, 0x4D($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 77), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2AA96Cu))));
        // 0x2aa970: 0x832018  mult        $a0, $a0, $v1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x2aa974: 0x44840000  mtc1        $a0, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r4); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2aa978: 0x0  nop
        // NOP
        // 0x2aa97c: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x2aa980: 0x46050002  mul.s       $f0, $f0, $f5
        bb_f0 = FPU_MUL_S(bb_f0, bb_f5);
        // 0x2aa984: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x2aa988: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x2aa98c: 0xa2020065  sb          $v0, 0x65($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 101), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2AA98Cu);
        // 0x2aa990: 0x90e3004e  lbu         $v1, 0x4E($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 78), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2AA990u))));
        // 0x2aa994: 0xa32818  mult        $a1, $a1, $v1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r5)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x2aa998: 0x44850000  mtc1        $a1, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r5); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2aa99c: 0x0  nop
        // NOP
        // 0x2aa9a0: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x2aa9a4: 0x46050002  mul.s       $f0, $f0, $f5
        bb_f0 = FPU_MUL_S(bb_f0, bb_f5);
        // 0x2aa9a8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x2aa9ac: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x2aa9b0: 0xa2020066  sb          $v0, 0x66($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 102), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2AA9B0u);
        // 0x2aa9b4: 0x90e3004f  lbu         $v1, 0x4F($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 79), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2AA9B4u))));
        // 0x2aa9b8: 0xc33018  mult        $a2, $a2, $v1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x2aa9bc: 0x44860000  mtc1        $a2, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r6); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2aa9c0: 0x0  nop
        // NOP
        // 0x2aa9c4: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x2aa9c8: 0x46050002  mul.s       $f0, $f0, $f5
        bb_f0 = FPU_MUL_S(bb_f0, bb_f5);
        // 0x2aa9cc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x2aa9d0: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x2aa9d4: 0xa2020067  sb          $v0, 0x67($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 103), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2AA9D4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2aa9d8:
    // 0x2aa9d8: 0x8ce70020  lw          $a3, 0x20($a3)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 7), 32), 0x2aa9d8u));
label_2aa9dc:
    // 0x2aa9dc: 0x54e0ffbc  bnel        $a3, $zero, . + 4 + (-0x44 << 2)
    ctx->pc = 0x2aa9dcu;
    {
        const bool branch_taken_0x2aa9dc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aa9dc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AA9DCu;
            // 0x2aa9e0: 0x8ce2002c  lw          $v0, 0x2C($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 7), 44), 0x2aa9e0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AA8D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aa8d0;
        }
    }
label_2aa9e4:
    // 0x2aa9e4: 0xc6000050  lwc1        $f0, 0x50($s0)
    ctx->pc = 0x2aa9e4u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 80), 0x2aa9e4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2aa9e8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x2aa9e8: 0xc6010054  lwc1        $f1, 0x54($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 84), ctx->pc = 0x2AA9E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2aa9ec: 0x46040000  add.s       $f0, $f0, $f4
        bb_f0 = FPU_ADD_S(bb_f0, ctx->f[4]);
        // 0x2aa9f0: 0x46030840  add.s       $f1, $f1, $f3
        bb_f1 = FPU_ADD_S(bb_f1, ctx->f[3]);
        // 0x2aa9f4: 0xe6000050  swc1        $f0, 0x50($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 80), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2AA9F4u); }
        // 0x2aa9f8: 0xe6010054  swc1        $f1, 0x54($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 84), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2AA9F8u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2aa9fc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x2aa9fc: 0x8e62000c  lw          $v0, 0xC($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 12), ctx->pc = 0x2AA9FCu)))));
        // 0x2aaa00: 0x280202d  daddu       $a0, $s4, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2aaa04: 0x82102a  slt         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2aaa08: 0x1440ff45  bnez        $v0, . + 4 + (-0xBB << 2)
    {
        const bool branch_taken_0x2aaa08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2aaa0c: 0x240200ac  addiu       $v0, $zero, 0xAC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
        if (branch_taken_0x2aaa08) {
            ctx->pc = 0x2AA720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aa720;
        }
    }
    ctx->pc = 0x2AAA10u;
label_2aaa10:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2aaa10: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2AAA10u));
        // 0x2aaa14: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2AAA14u));
        // 0x2aaa18: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2AAA18u));
        // 0x2aaa1c: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2AAA1Cu));
        // 0x2aaa20: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2AAA20u));
        // 0x2aaa24: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2AAA24u));
        // 0x2aaa28: 0xc7b60070  lwc1        $f22, 0x70($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x2AAA28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x2aaa2c: 0xc7b50068  lwc1        $f21, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->pc = 0x2AAA2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x2aaa30: 0xc7b40060  lwc1        $f20, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2AAA30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2aaa34: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2aaa38: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AAA34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2aaa3c: 0x0  nop
    // NOP
    ctx->pc = 0x2aaa40u;
}