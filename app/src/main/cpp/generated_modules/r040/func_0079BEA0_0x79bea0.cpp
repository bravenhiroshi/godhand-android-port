#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r040_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r040
{
// Function: func_0079BEA0
// Address: 0x79bea0 - 0x79c030
void func_0079BEA0_0x79bea0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0079BEA0_0x79bea0");
#endif

    if (__builtin_expect(ctx->pc != 0x79bea0u, 0)) {
        switch (ctx->pc) {
            case 0x79bef0u: goto label_79bef0;
            case 0x79bf00u: goto label_79bf00;
            case 0x79bf3cu: goto label_79bf3c;
            case 0x79bf68u: goto label_79bf68;
            case 0x79bf78u: goto label_79bf78;
            case 0x79bf80u: goto label_79bf80;
            case 0x79bfbcu: goto label_79bfbc;
            case 0x79bfd0u: goto label_79bfd0;
            case 0x79bfe0u: goto label_79bfe0;
            case 0x79bfecu: goto label_79bfec;
            case 0x79bff8u: goto label_79bff8;
            default: break;
        }
    }


    ctx->pc = 0x79bea0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79bea0: 0x27bdff50  addiu       $sp, $sp, -0xB0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967120)))));
        // 0x79bea4: 0x7fb30060  sq          $s3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BEA4u);
        // 0x79bea8: 0x7fb50040  sq          $s5, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BEA8u);
        // 0x79beac: 0xc0982d  daddu       $s3, $a2, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79beb0: 0x7fb00090  sq          $s0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BEB0u);
        // 0x79beb4: 0x80a82d  daddu       $s5, $a0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79beb8: 0x7fb10080  sq          $s1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BEB8u);
        // 0x79bebc: 0x7fb20070  sq          $s2, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BEBCu);
        // 0x79bec0: 0x7fb40050  sq          $s4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BEC0u);
        // 0x79bec4: 0x7fb60030  sq          $s6, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BEC4u);
        // 0x79bec8: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BEC8u);
        // 0x79becc: 0xe7b500a8  swc1        $f21, 0xA8($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 168), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BECCu); }
        // 0x79bed0: 0xe7b400a0  swc1        $f20, 0xA0($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BED0u); }
        // 0x79bed4: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BED4u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79bed8: 0x1a60001b  blez        $s3, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x79bed8 = (GPR_S64(ctx, 19) <= 0);
        // 0x79bedc: 0x3c160058  lui         $s6, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x79bed8) {
            ctx->pc = 0x79BF48u;
            goto label_79bf48;
        }
    }
    // 0x79bee0: 0xa0802d  daddu       $s0, $a1, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79bee4: 0x27b20010  addiu       $s2, $sp, 0x10
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x79bee8: 0x3c140058  lui         $s4, 0x58
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)88 << 16));
    // 0x79beec: 0x260882d  daddu       $s1, $s3, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79bef0:
    // 0x79bef0: 0x8e060000  lw          $a2, 0x0($s0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x79bef0u));
    // 0x79bef4: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79bef8: 0xc0a5544  jal         func_295510
    SET_GPR_U32(ctx, 31, 0x79BF00u);
    // 0x79befc: 0x26856ab0  addiu       $a1, $s4, 0x6AB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 27312));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_getSetDataPos_0x295510, 0x295510u, 0x79BF00u)) {
        return;
    }
label_79bf00:
    // 0x79bf00: 0x13b20006  beq         $sp, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x79bf00u;
    {
        const bool branch_taken_0x79bf00 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 18));
        ctx->pc = 0x79BF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BF00u;
        // 0x79bf04: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x79bf04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bf00) {
            ctx->pc = 0x79BF1Cu;
            goto label_79bf1c;
        }
    }
    ctx->pc = 0x79BF08u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x79bf08: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->pc = 0x79BF08u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79bf0c: 0xc7a20018  lwc1        $f2, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[1] = bb_f1; ctx->pc = 0x79BF0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x79bf10: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79BF10u); }
        // 0x79bf14: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79BF14u); }
        // 0x79bf18: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79BF18u); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_79bf1c:
    {
        uint64_t bb_r1 = 0;
        // 0x79bf1c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x79bf20: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x79bf24: 0x24040001  addiu       $a0, $zero, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x79bf28: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x79bf2c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79bf30: 0x3a0382d  daddu       $a3, $sp, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79bf34: 0xc0c1a0e  jal         func_306838
        SET_GPR_U32(ctx, 31, 0x79BF3Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x79bf38: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &::SetEffectPos_0x306838, 0x306838u, 0x79BF3Cu)) {
        return;
    }
label_79bf3c:
    // 0x79bf3c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x79bf3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x79bf40: 0x1620ffeb  bnez        $s1, . + 4 + (-0x15 << 2)
    {
        const bool branch_taken_0x79bf40 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        // 0x79bf44: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        if (branch_taken_0x79bf40) {
            ctx->pc = 0x79BEF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79bef0;
        }
    }
    ctx->pc = 0x79BF48u;
label_79bf48:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        // 0x79bf48: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x79bf4c: 0x4480a000  mtc1        $zero, $f20
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x79bf50: 0x3c0141f0  lui         $at, 0x41F0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16880 << 16)))));
        // 0x79bf54: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x79bf58: 0x245174a0  addiu       $s1, $v0, 0x74A0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29856));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79bf5c: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x79bf5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79bf60: 0x3c10003c  lui         $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x79bf5c) {
            ctx->pc = 0x79BF78u;
            goto label_79bf78;
        }
    }
    // 0x79bf64: 0x0  nop
    // NOP
label_79bf68:
    // 0x79bf68: 0x8e022f84  lw          $v0, 0x2F84($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x79bf68u));
    // 0x79bf6c: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79bf70: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79BF78u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79BF70u;
    // 0x79bf74: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79bf74u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79BF78u)) {
        return;
    }
label_79bf78:
    // 0x79bf78: 0xc0a4bd4  jal         func_292F50
    SET_GPR_U32(ctx, 31, 0x79BF80u);
    // 0x79bf7c: 0x26c464f0  addiu       $a0, $s6, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetSpeedRate_0x292f50, 0x292F50u, 0x79BF80u)) {
        return;
    }
    ctx->pc = 0x79BF80u;
label_79bf80:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f20 = ctx->f[20];
        // 0x79bf80: 0xc6210574  lwc1        $f1, 0x574($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1396), ctx->pc = 0x79BF80u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79bf84: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x79bf88: 0x4600a500  add.s       $f20, $f20, $f0
        bb_f20 = FPU_ADD_S(bb_f20, bb_f0);
        // 0x79bf8c: 0x4614a836  c.le.s      $f21, $f20
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], bb_f20)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x79bf90: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[20] = bb_f20;
    }
    // 0x79bf94: 0x4500fff4  bc1f        . + 4 + (-0xC << 2)
    {
        const bool branch_taken_0x79bf94 = (!(ctx->fcr31 & 0x800000));
        // 0x79bf98: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x79bf94) {
            ctx->pc = 0x79BF68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79bf68;
        }
    }
    ctx->pc = 0x79BF9Cu;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x79bf9c: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x79bfa0: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x79bfa4: 0x24060104  addiu       $a2, $zero, 0x104
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
        // 0x79bfa8: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79bfac: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79bfb0: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79bfb4: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x79BFBCu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79bfb8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x79BFBCu)) {
        return;
    }
    ctx->pc = 0x79BFBCu;
label_79bfbc:
    // 0x79bfbc: 0x1a600010  blez        $s3, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x79bfbc = (GPR_S64(ctx, 19) <= 0);
        // 0x79bfc0: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79bfbc) {
            ctx->pc = 0x79C000u;
            goto label_79c000;
        }
    }
    // 0x79bfc4: 0x260882d  daddu       $s1, $s3, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79bfc8: 0x3c120058  lui         $s2, 0x58
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)88 << 16));
    // 0x79bfcc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x79bfccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x79bfccu));
label_79bfd0:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x79bfd0: 0x26446ab0  addiu       $a0, $s2, 0x6AB0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 27312));
        // 0x79bfd4: 0x2631ffff  addiu       $s1, $s1, -0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294967295)))));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x79bfd8: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x79BFE0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79BFD8u;
    // 0x79bfdc: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 0), 0x79bfdcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x79BFE0u)) {
        return;
    }
label_79bfe0:
    // 0x79bfe0: 0x8e040000  lw          $a0, 0x0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x79bfe0u));
    // 0x79bfe4: 0xc0a588c  jal         func_296230
    SET_GPR_U32(ctx, 31, 0x79BFECu);
    // 0x79bfe8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setAlphaMode_0x296230, 0x296230u, 0x79BFECu)) {
        return;
    }
label_79bfec:
    // 0x79bfec: 0x8e040000  lw          $a0, 0x0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x79bfecu));
    // 0x79bff0: 0xc0a573a  jal         func_295CE8
    SET_GPR_U32(ctx, 31, 0x79BFF8u);
    // 0x79bff4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_StartAction_0x295ce8, 0x295CE8u, 0x79BFF8u)) {
        return;
    }
label_79bff8:
    // 0x79bff8: 0x5620fff5  bnel        $s1, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x79bff8u;
    {
        const bool branch_taken_0x79bff8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x79bff8) {
            ctx->pc = 0x79BFFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79BFF8u;
            // 0x79bffc: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x79bffcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79BFD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79bfd0;
        }
    }
    ctx->pc = 0x79C000u;
label_79c000:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79c000: 0x7bb00090  lq          $s0, 0x90($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x79C000u));
        // 0x79c004: 0x7bb10080  lq          $s1, 0x80($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x79C004u));
        // 0x79c008: 0x7bb20070  lq          $s2, 0x70($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x79C008u));
        // 0x79c00c: 0x7bb30060  lq          $s3, 0x60($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x79C00Cu));
        // 0x79c010: 0x7bb40050  lq          $s4, 0x50($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x79C010u));
        // 0x79c014: 0x7bb50040  lq          $s5, 0x40($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x79C014u));
        // 0x79c018: 0x7bb60030  lq          $s6, 0x30($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x79C018u));
        // 0x79c01c: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x79C01Cu));
        // 0x79c020: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 168), ctx->pc = 0x79C020u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x79c024: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x79C024u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x79c028: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79c02c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79C030u;
}
} // namespace gh_r040
