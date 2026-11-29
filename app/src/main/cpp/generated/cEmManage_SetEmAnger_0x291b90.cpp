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

// Function: cEmManage_SetEmAnger
// Address: 0x291b90 - 0x291d48
void cEmManage_SetEmAnger_0x291b90(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cEmManage_SetEmAnger_0x291b90");
#endif

    if (__builtin_expect(ctx->pc != 0x291b90u, 0)) {
        switch (ctx->pc) {
            case 0x291bf0u: goto label_291bf0;
            case 0x291c74u: goto label_291c74;
            case 0x291ca8u: goto label_291ca8;
            case 0x291ce0u: goto label_291ce0;
            default: break;
        }
    }

    ctx->pc = 0x291b90u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f22 = ctx->f[22];
        float bb_f24 = ctx->f[24];
        float bb_f25 = ctx->f[25];
        // 0x291b90: 0x27bdff70  addiu       $sp, $sp, -0x90
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967152)))));
        // 0x291b94: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x291B94u);
        // 0x291b98: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x291B98u);
        // 0x291b9c: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x291ba0: 0xe7b90078  swc1        $f25, 0x78($sp)
        { float f = bb_f25; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x291BA0u); }
        // 0x291ba4: 0x982d  daddu       $s3, $zero, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x291ba8: 0xe7b80070  swc1        $f24, 0x70($sp)
        { float f = bb_f24; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x291BA8u); }
        // 0x291bac: 0x46006646  mov.s       $f25, $f12
        bb_f25 = FPU_MOV_S(ctx->f[12]);
        // 0x291bb0: 0xe7b70068  swc1        $f23, 0x68($sp)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[25] = bb_f25; ctx->pc = 0x291BB0u); }
        // 0x291bb4: 0x46007606  mov.s       $f24, $f14
        bb_f24 = FPU_MOV_S(ctx->f[14]);
        // 0x291bb8: 0xe7b60060  swc1        $f22, 0x60($sp)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[24] = bb_f24; ctx->f[25] = bb_f25; ctx->pc = 0x291BB8u); }
        // 0x291bbc: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[24] = bb_f24; ctx->f[25] = bb_f25; ctx->pc = 0x291BBCu);
        // 0x291bc0: 0x46006d86  mov.s       $f22, $f13
        bb_f22 = FPU_MOV_S(ctx->f[13]);
        // 0x291bc4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->f[25] = bb_f25; ctx->pc = 0x291BC4u);
        // 0x291bc8: 0xe7ba0080  swc1        $f26, 0x80($sp)
        { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->f[25] = bb_f25; ctx->pc = 0x291BC8u); }
        // 0x291bcc: 0xe7b50058  swc1        $f21, 0x58($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->f[25] = bb_f25; ctx->pc = 0x291BCCu); }
        // 0x291bd0: 0xe7b40050  swc1        $f20, 0x50($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->f[25] = bb_f25; ctx->pc = 0x291BD0u); }
        // 0x291bd4: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->f[25] = bb_f25; ctx->pc = 0x291BD4u);
        // 0x291bd8: 0x8c910500  lw          $s1, 0x500($a0)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 1280), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[24] = bb_f24; ctx->f[25] = bb_f25; ctx->pc = 0x291BD8u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[22] = bb_f22;
        ctx->f[24] = bb_f24;
        ctx->f[25] = bb_f25;
    }
    // 0x291bdc: 0x1220004b  beqz        $s1, . + 4 + (0x4B << 2)
    {
        const bool branch_taken_0x291bdc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x291be0: 0x4616b5c2  mul.s       $f23, $f22, $f22 (Delay Slot)
        ctx->f[23] = FPU_MUL_S(ctx->f[22], ctx->f[22]);
        if (branch_taken_0x291bdc) {
            ctx->pc = 0x291D0Cu;
            goto label_291d0c;
        }
    }
    ctx->pc = 0x291BE4u;
    {
        uint64_t bb_r1 = 0;
        // 0x291be4: 0x3c014000  lui         $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x291be8: 0x4481d000  mtc1        $at, $f26
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
        // 0x291bec: 0x8e300008  lw          $s0, 0x8($s1)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x291BECu));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_291bf0:
    // 0x291bf0: 0x52000044  beql        $s0, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x291bf0u;
    {
        const bool branch_taken_0x291bf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x291bf0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291BF0u;
            // 0x291bf4: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x291bf4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x291D04u;
            goto label_291d04;
        }
    }
    ctx->pc = 0x291BF8u;
    {
        uint64_t bb_r3 = 0;
        // 0x291bf8: 0x960302fe  lhu         $v1, 0x2FE($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 766), ctx->pc = 0x291BF8u))));
        // 0x291bfc: 0x28620200  slti        $v0, $v1, 0x200
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)512) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x291c00: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x291c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x291c04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x291c00) {
            ctx->pc = 0x291C10u;
            goto label_291c10;
        }
    }
    ctx->pc = 0x291C08u;
    {
        uint64_t bb_r2 = 0;
        // 0x291c08: 0x28620300  slti        $v0, $v1, 0x300
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)768) ? 1 : 0));
        // 0x291c0c: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_291c10:
    // 0x291c10: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x291c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x291c14: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    {
        const bool branch_taken_0x291c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x291c18: 0x28620280  slti        $v0, $v1, 0x280 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)640) ? 1 : 0);
        if (branch_taken_0x291c14) {
            ctx->pc = 0x291D00u;
            goto label_291d00;
        }
    }
    // 0x291c1c: 0x38420001  xori        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x291c20: 0x54400038  bnel        $v0, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x291c20u;
    {
        const bool branch_taken_0x291c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x291c20) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291C20u;
            // 0x291c24: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x291c24u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x291D04u;
            goto label_291d04;
        }
    }
    // 0x291c28: 0x8602054a  lh          $v0, 0x54A($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x291c28u));
    // 0x291c2c: 0x58400035  blezl       $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x291c2cu;
    {
        const bool branch_taken_0x291c2c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x291c2c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291C2Cu;
            // 0x291c30: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x291c30u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x291D04u;
            goto label_291d04;
        }
    }
    ctx->pc = 0x291C34u;
    {
        uint64_t bb_r5 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f21 = 0.0f;
        // 0x291c34: 0x8e0500f0  lw          $a1, 0xF0($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 240), ctx->pc = 0x291C34u)))));
        // 0x291c38: 0xc6410004  lwc1        $f1, 0x4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x291C38u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x291c3c: 0xc4a00004  lwc1        $f0, 0x4($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[1] = bb_f1; ctx->pc = 0x291C3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x291c40: 0x4480a800  mtc1        $zero, $f21
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f21, &bits, sizeof(bits)); }
        // 0x291c44: 0x46000841  sub.s       $f1, $f1, $f0
        bb_f1 = FPU_SUB_S(bb_f1, bb_f0);
        // 0x291c48: 0x46150834  c.lt.s      $f1, $f21
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f21)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x291c4c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[21] = bb_f21;
    }
    // 0x291c50: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x291c50 = (!(ctx->fcr31 & 0x800000));
        // 0x291c54: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        if (branch_taken_0x291c50) {
            ctx->pc = 0x291C5Cu;
            goto label_291c5c;
        }
    }
    // 0x291c58: 0x46000807  neg.s       $f0, $f1
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
label_291c5c:
    // 0x291c5c: 0x4600d034  c.lt.s      $f26, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[26], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291c60: 0x0  nop
    // NOP
    // 0x291c64: 0x45030027  bc1tl       . + 4 + (0x27 << 2)
    ctx->pc = 0x291c64u;
    {
        const bool branch_taken_0x291c64 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x291c64) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291C64u;
            // 0x291c68: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x291c68u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x291D04u;
            goto label_291d04;
        }
    }
    // 0x291c6c: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x291C74u);
    // 0x291c70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x291c74u)) {
        return;
    }
    ctx->pc = 0x291C74u;
label_291c74:
    {
        float bb_f0 = ctx->f[0];
        float bb_f20 = 0.0f;
        const float bb_f22 = ctx->f[22];
        // 0x291c74: 0x46000506  mov.s       $f20, $f0
        bb_f20 = FPU_MOV_S(bb_f0);
        // 0x291c78: 0x4616b002  mul.s       $f0, $f22, $f22
        bb_f0 = FPU_MUL_S(bb_f22, bb_f22);
        // 0x291c7c: 0x46140034  c.lt.s      $f0, $f20
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f20)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x291c80: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[20] = bb_f20;
    }
    // 0x291c84: 0x4503001f  bc1tl       . + 4 + (0x1F << 2)
    ctx->pc = 0x291c84u;
    {
        const bool branch_taken_0x291c84 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x291c84) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291C84u;
            // 0x291c88: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x291c88u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x291D04u;
            goto label_291d04;
        }
    }
    ctx->pc = 0x291C8Cu;
    {
        uint64_t bb_r1 = 0;
        // 0x291c8c: 0x8e0500f0  lw          $a1, 0xF0($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 240), ctx->pc = 0x291C8Cu));
        // 0x291c90: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x291c94: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x291c98: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x291c9c: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x291ca0: 0xc0b680e  jal         func_2DA038
        SET_GPR_U32(ctx, 31, 0x291CA8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x291ca4: 0x4600cb06  mov.s       $f12, $f25 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x291ca8u)) {
        return;
    }
label_291ca8:
    // 0x291ca8: 0x46150034  c.lt.s      $f0, $f21
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291cac: 0x0  nop
    ctx->pc = 0x291cacu;
    // NOP
    // 0x291cb0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x291cb0 = (!(ctx->fcr31 & 0x800000));
        // 0x291cb4: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x291cb0) {
            ctx->pc = 0x291CBCu;
            goto label_291cbc;
        }
    }
    // 0x291cb8: 0x46000047  neg.s       $f1, $f0
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
label_291cbc:
    // 0x291cbc: 0x4601c034  c.lt.s      $f24, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291cc0: 0x0  nop
    // NOP
    // 0x291cc4: 0x4503000f  bc1tl       . + 4 + (0xF << 2)
    ctx->pc = 0x291cc4u;
    {
        const bool branch_taken_0x291cc4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x291cc4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291CC4u;
            // 0x291cc8: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x291cc8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x291D04u;
            goto label_291d04;
        }
    }
    ctx->pc = 0x291CCCu;
    {
        uint64_t bb_r3 = 0;
        // 0x291ccc: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x291CCCu)))));
        // 0x291cd0: 0x846400c0  lh          $a0, 0xC0($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 192), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x291CD0u));
        // 0x291cd4: 0x8c6200c4  lw          $v0, 0xC4($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 196), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x291CD4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x291cd8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x291CE0u);
        // 0x291cdc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x291CD8u, 0x291CE0u, "JALR")) {
            return;
        }
    }
label_291ce0:
    // 0x291ce0: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x291ce0u;
    {
        const bool branch_taken_0x291ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x291ce0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291CE0u;
            // 0x291ce4: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x291ce4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x291D04u;
            goto label_291d04;
        }
    }
    // 0x291ce8: 0x4617a036  c.le.s      $f20, $f23
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291cec: 0x0  nop
    // NOP
    // 0x291cf0: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x291cf0u;
    {
        const bool branch_taken_0x291cf0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x291cf0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291CF0u;
            // 0x291cf4: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x291cf4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x291D04u;
            goto label_291d04;
        }
    }
    // 0x291cf8: 0x4600a5c6  mov.s       $f23, $f20
    ctx->f[23] = FPU_MOV_S(ctx->f[20]);
    // 0x291cfc: 0x200982d  daddu       $s3, $s0, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_291d00:
    // 0x291d00: 0x8e310004  lw          $s1, 0x4($s1)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x291d00u));
label_291d04:
    // 0x291d04: 0x5620ffba  bnel        $s1, $zero, . + 4 + (-0x46 << 2)
    ctx->pc = 0x291d04u;
    {
        const bool branch_taken_0x291d04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x291d04) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291D04u;
            // 0x291d08: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x291d08u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x291BF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_291bf0;
        }
    }
    ctx->pc = 0x291D0Cu;
label_291d0c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x291d0c: 0x260102d  daddu       $v0, $s3, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x291d10: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x291D10u));
        // 0x291d14: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x291D14u));
        // 0x291d18: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x291D18u));
        // 0x291d1c: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x291D1Cu));
        // 0x291d20: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x291D20u));
        // 0x291d24: 0xc7ba0080  lwc1        $f26, 0x80($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x291D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
        // 0x291d28: 0xc7b90078  lwc1        $f25, 0x78($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), ctx->pc = 0x291D28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
        // 0x291d2c: 0xc7b80070  lwc1        $f24, 0x70($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x291D2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
        // 0x291d30: 0xc7b70068  lwc1        $f23, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->pc = 0x291D30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x291d34: 0xc7b60060  lwc1        $f22, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x291D34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x291d38: 0xc7b50058  lwc1        $f21, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x291D38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x291d3c: 0xc7b40050  lwc1        $f20, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x291D3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x291d40: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x291d44: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x291D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x291D48u;
}