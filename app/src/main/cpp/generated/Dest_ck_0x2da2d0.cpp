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

// Function: Dest_ck
// Address: 0x2da2d0 - 0x2da468
void Dest_ck_0x2da2d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Dest_ck_0x2da2d0");
#endif

    if (__builtin_expect(ctx->pc != 0x2da2d0u, 0)) {
        switch (ctx->pc) {
            case 0x2da32cu: goto label_2da32c;
            default: break;
        }
    }

    ctx->pc = 0x2da2d0u;

    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        float bb_f22 = ctx->f[22];
        float bb_f23 = ctx->f[23];
        // 0x2da2d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2da2d4: 0xc4a10000  lwc1        $f1, 0x0($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DA2D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        // 0x2da2d8: 0xe7b70028  swc1        $f23, 0x28($sp)
        { float f = bb_f23; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DA2D8u); }
        // 0x2da2dc: 0xe7b60020  swc1        $f22, 0x20($sp)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DA2DCu); }
        // 0x2da2e0: 0x460065c6  mov.s       $f23, $f12
        bb_f23 = FPU_MOV_S(ctx->f[12]);
        // 0x2da2e4: 0xe7b50018  swc1        $f21, 0x18($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->pc = 0x2DA2E4u); }
        // 0x2da2e8: 0x46006d86  mov.s       $f22, $f13
        bb_f22 = FPU_MOV_S(ctx->f[13]);
        // 0x2da2ec: 0xe7b40010  swc1        $f20, 0x10($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2DA2ECu); }
        // 0x2da2f0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2DA2F0u);
        // 0x2da2f4: 0x4480a800  mtc1        $zero, $f21
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f21, &bits, sizeof(bits)); }
        // 0x2da2f8: 0xc4800008  lwc1        $f0, 0x8($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2DA2F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2da2fc: 0xc4a20008  lwc1        $f2, 0x8($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2DA2FCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2da300: 0x46001501  sub.s       $f20, $f2, $f0
        bb_f20 = FPU_SUB_S(bb_f2, bb_f0);
        // 0x2da304: 0xc4800000  lwc1        $f0, 0x0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x2DA304u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2da308: 0x4615a032  c.eq.s      $f20, $f21
        ctx->fcr31 = (FPU_C_EQ_S(bb_f20, bb_f21)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2da30c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
        ctx->f[2] = bb_f2;
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
        ctx->f[22] = bb_f22;
        ctx->f[23] = bb_f23;
    }
    // 0x2da310: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x2da310 = ((ctx->fcr31 & 0x800000));
        // 0x2da314: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x2da310) {
            ctx->pc = 0x2DA350u;
            goto label_2da350;
        }
    }
    // 0x2da318: 0x0  nop
    // NOP
    // 0x2da31c: 0x0  nop
    // NOP
    // 0x2da320: 0x46140b03  div.s       $f12, $f1, $f20
    ctx->f[12] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[20]);
    // 0x2da324: 0xc0e8592  jal         func_3A1648
    SET_GPR_U32(ctx, 31, 0x2DA32Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &atanf_0x3a1648, 0x3a1648u, 0x2da32cu)) {
        return;
    }
label_2da32c:
    // 0x2da32c: 0x4615a034  c.lt.s      $f20, $f21
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2da330: 0x0  nop
    ctx->pc = 0x2da330u;
    // NOP
    // 0x2da334: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x2da334 = (!(ctx->fcr31 & 0x800000));
        // 0x2da338: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x2da334) {
            ctx->pc = 0x2DA374u;
            goto label_2da374;
        }
    }
    ctx->pc = 0x2DA33Cu;
    {
        uint64_t bb_r1 = 0;
        // 0x2da33c: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x2da340: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da344: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2da348: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x2da348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2da34c: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x2da348) {
            ctx->pc = 0x2DA374u;
            goto label_2da374;
        }
    }
    ctx->pc = 0x2DA350u;
label_2da350:
    {
        uint64_t bb_r1 = 0;
        float bb_f1 = ctx->f[1];
        // 0x2da350: 0x4601a834  c.lt.s      $f21, $f1
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2da354: 0x3c01bfc9  lui         $at, 0xBFC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49097 << 16)))));
        // 0x2da358: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da35c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
    }
    // 0x2da360: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2da360 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da360) {
            // 0x2da364: 0x46170b01  sub.s       $f12, $f1, $f23 (Delay Slot)
            ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[23]);
            ctx->pc = 0x2DA37Cu;
            goto label_2da37c;
        }
    }
    ctx->pc = 0x2DA368u;
    {
        uint64_t bb_r1 = 0;
        // 0x2da368: 0x3c013fc9  lui         $at, 0x3FC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16329 << 16)))));
        // 0x2da36c: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da370: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_2da374:
    // 0x2da374: 0x0  nop
    // NOP
    // 0x2da378: 0x46170b01  sub.s       $f12, $f1, $f23
    ctx->pc = 0x2da378u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[23]);
label_2da37c:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2da37c: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x2da380: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da384: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2da388: 0x0  nop
        // NOP
        // 0x2da38c: 0x460c0034  c.lt.s      $f0, $f12
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2da390: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2da394: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2da394 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da394) {
            ctx->pc = 0x2DA3B0u;
            goto label_2da3b0;
        }
    }
    ctx->pc = 0x2DA39Cu;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f12 = ctx->f[12];
        // 0x2da39c: 0x3c0140c9  lui         $at, 0x40C9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16585 << 16)))));
        // 0x2da3a0: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da3a4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2da3a8: 0x0  nop
        // NOP
        // 0x2da3ac: 0x46006301  sub.s       $f12, $f12, $f0
        bb_f12 = FPU_SUB_S(bb_f12, bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[12] = bb_f12;
    }
label_2da3b0:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2da3b0: 0x3c01c049  lui         $at, 0xC049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49225 << 16)))));
        // 0x2da3b4: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da3b8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2da3bc: 0x0  nop
        // NOP
        // 0x2da3c0: 0x46006034  c.lt.s      $f12, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2da3c4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2da3c8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2da3c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da3c8) {
            ctx->pc = 0x2DA3E4u;
            goto label_2da3e4;
        }
    }
    ctx->pc = 0x2DA3D0u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f12 = ctx->f[12];
        // 0x2da3d0: 0x3c0140c9  lui         $at, 0x40C9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16585 << 16)))));
        // 0x2da3d4: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2da3d8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2da3dc: 0x0  nop
        // NOP
        // 0x2da3e0: 0x46006300  add.s       $f12, $f12, $f0
        bb_f12 = FPU_ADD_S(bb_f12, bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[12] = bb_f12;
    }
label_2da3e4:
    {
        float bb_f0 = 0.0f;
        // 0x2da3e4: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2da3e8: 0x0  nop
        // NOP
        // 0x2da3ec: 0x460c0034  c.lt.s      $f0, $f12
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2da3f0: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x2da3f4: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2da3f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da3f4) {
            // 0x2da3f8: 0x46006007  neg.s       $f0, $f12 (Delay Slot)
            ctx->f[0] = FPU_NEG_S(ctx->f[12]);
            ctx->pc = 0x2DA408u;
            goto label_2da408;
        }
    }
    // 0x2da3fc: 0x460cb034  c.lt.s      $f22, $f12
    ctx->pc = 0x2da3fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2da400: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2da400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2da400) {
            ctx->pc = 0x2DA40Cu;
            goto label_2da40c;
        }
    }
label_2da408:
    // 0x2da408: 0x4600b034  c.lt.s      $f22, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2da40c:
    // 0x2da40c: 0x0  nop
    ctx->pc = 0x2da40cu;
    // NOP
    // 0x2da410: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2da410 = ((ctx->fcr31 & 0x800000));
        // 0x2da414: 0x4600b046  mov.s       $f1, $f22 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[22]);
        if (branch_taken_0x2da410) {
            ctx->pc = 0x2DA434u;
            goto label_2da434;
        }
    }
    ctx->pc = 0x2DA418u;
    {
        float bb_f0 = 0.0f;
        // 0x2da418: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2da41c: 0x0  nop
        // NOP
        // 0x2da420: 0x460c0034  c.lt.s      $f0, $f12
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2da424: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x2da428: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2da428 = ((ctx->fcr31 & 0x800000));
        // 0x2da42c: 0x46006046  mov.s       $f1, $f12 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[12]);
        if (branch_taken_0x2da428) {
            ctx->pc = 0x2DA434u;
            goto label_2da434;
        }
    }
    // 0x2da430: 0x46006047  neg.s       $f1, $f12
    ctx->f[1] = FPU_NEG_S(ctx->f[12]);
label_2da434:
    // 0x2da434: 0x46160832  c.eq.s      $f1, $f22
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2da438: 0x0  nop
    ctx->pc = 0x2da438u;
    // NOP
    // 0x2da43c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2da43c = (!(ctx->fcr31 & 0x800000));
        // 0x2da440: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2da43c) {
            ctx->pc = 0x2DA448u;
            goto label_2da448;
        }
    }
    // 0x2da444: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2da444u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2da448:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2da448: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2DA448u));
        // 0x2da44c: 0xc7b70028  lwc1        $f23, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x2DA44Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x2da450: 0xc7b60020  lwc1        $f22, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2DA450u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x2da454: 0xc7b50018  lwc1        $f21, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x2DA454u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x2da458: 0xc7b40010  lwc1        $f20, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2DA458u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2da45c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2da460: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA45Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2da464: 0x0  nop
    // NOP
    ctx->pc = 0x2da468u;
}