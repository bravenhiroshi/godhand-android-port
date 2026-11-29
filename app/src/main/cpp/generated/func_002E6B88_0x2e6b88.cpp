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

// Function: func_002E6B88
// Address: 0x2e6b88 - 0x2e6ee8
void func_002E6B88_0x2e6b88(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002E6B88_0x2e6b88");
#endif

    if (__builtin_expect(ctx->pc != 0x2e6b88u, 0)) {
        switch (ctx->pc) {
            case 0x2e6bc0u: goto label_2e6bc0;
            case 0x2e6be8u: goto label_2e6be8;
            case 0x2e6d08u: goto label_2e6d08;
            case 0x2e6d98u: goto label_2e6d98;
            case 0x2e6dc8u: goto label_2e6dc8;
            case 0x2e6df0u: goto label_2e6df0;
            case 0x2e6e44u: goto label_2e6e44;
            case 0x2e6e68u: goto label_2e6e68;
            case 0x2e6eccu: goto label_2e6ecc;
            default: break;
        }
    }

    ctx->pc = 0x2e6b88u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        float bb_f20 = ctx->f[20];
        // 0x2e6b88: 0x27bdfef0  addiu       $sp, $sp, -0x110
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967024)))));
        // 0x2e6b8c: 0x7fb000f0  sq          $s0, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E6B8Cu);
        // 0x2e6b90: 0xe7b40100  swc1        $f20, 0x100($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E6B90u); }
        // 0x2e6b94: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e6b98: 0x46006506  mov.s       $f20, $f12
        bb_f20 = FPU_MOV_S(ctx->f[12]);
        // 0x2e6b9c: 0x7fb100e0  sq          $s1, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->pc = 0x2E6B9Cu);
        // 0x2e6ba0: 0x7fb200d0  sq          $s2, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->pc = 0x2E6BA0u);
        // 0x2e6ba4: 0xffbf00c0  sd          $ra, 0xC0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->pc = 0x2E6BA4u);
        // 0x2e6ba8: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->pc = 0x2E6BA8u);
        // 0x2e6bac: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->pc = 0x2E6BACu);
        // 0x2e6bb0: 0x27a40020  addiu       $a0, $sp, 0x20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x2e6bb4: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e6bb8: 0xc0ad858  jal         func_2B6160
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2E6BC0u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
        ctx->f[20] = bb_f20;
    }
    // 0x2e6bbc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &StoreVecFromFieldB0_2B6160_0x2b6160, 0x2b6160u, 0x2e6bc0u)) {
        return;
    }
label_2e6bc0:
    // 0x2e6bc0: 0x13b10006  beq         $sp, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2e6bc0u;
    {
        const bool branch_taken_0x2e6bc0 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 17));
        ctx->pc = 0x2E6BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6BC0u;
        // 0x2e6bc4: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2e6bc4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6bc0) {
            ctx->pc = 0x2E6BDCu;
            goto label_2e6bdc;
        }
    }
    ctx->pc = 0x2E6BC8u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2e6bc8: 0xc7a10024  lwc1        $f1, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->pc = 0x2E6BC8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2e6bcc: 0xc7a20028  lwc1        $f2, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->f[1] = bb_f1; ctx->pc = 0x2E6BCCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2e6bd0: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2E6BD0u); }
        // 0x2e6bd4: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2E6BD4u); }
        // 0x2e6bd8: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2E6BD8u); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_2e6bdc:
    // 0x2e6bdc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e6be0: 0xc0ad8b8  jal         func_2B62E0
    SET_GPR_U32(ctx, 31, 0x2E6BE8u);
    // 0x2e6be4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec16From20_B62E0_0x2b62e0, 0x2b62e0u, 0x2e6be8u)) {
        return;
    }
    ctx->pc = 0x2E6BE8u;
label_2e6be8:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        // 0x2e6be8: 0xc7a30024  lwc1        $f3, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->pc = 0x2E6BE8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2e6bec: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2e6bf0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2e6bf4: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[3] = bb_f3; ctx->pc = 0x2E6BF4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2e6bf8: 0x46001902  mul.s       $f4, $f3, $f0
        bb_f4 = FPU_MUL_S(bb_f3, bb_f0);
        // 0x2e6bfc: 0xc7a20020  lwc1        $f2, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2E6BFCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2e6c00: 0xc7a00028  lwc1        $f0, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2E6C00u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2e6c04: 0xe7a20010  swc1        $f2, 0x10($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2E6C04u); }
        // 0x2e6c08: 0x46040841  sub.s       $f1, $f1, $f4
        bb_f1 = FPU_SUB_S(bb_f1, bb_f4);
        // 0x2e6c0c: 0xe7a00018  swc1        $f0, 0x18($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2E6C0Cu); }
        // 0x2e6c10: 0x46140834  c.lt.s      $f1, $f20
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2e6c14: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
    // 0x2e6c18: 0x450000a9  bc1f        . + 4 + (0xA9 << 2)
    ctx->pc = 0x2e6c18u;
    {
        const bool branch_taken_0x2e6c18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2E6C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6C18u;
        // 0x2e6c1c: 0xe7a30014  swc1        $f3, 0x14($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 20), bits, 0x2e6c1cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6c18) {
            ctx->pc = 0x2E6EC0u;
            goto label_2e6ec0;
        }
    }
    ctx->pc = 0x2E6C20u;
    {
        uint64_t bb_r2 = 0;
        // 0x2e6c20: 0x8e0202d8  lw          $v0, 0x2D8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 728), ctx->pc = 0x2E6C20u)))));
        // 0x2e6c24: 0x4604a000  add.s       $f0, $f20, $f4
        ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[4]);
        // 0x2e6c28: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x2e6c2c: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2e6c30: 0x10400069  beqz        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x2e6c30u;
    {
        const bool branch_taken_0x2e6c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6C30u;
        // 0x2e6c34: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x2e6c34u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6c30) {
            ctx->pc = 0x2E6DD8u;
            goto label_2e6dd8;
        }
    }
    ctx->pc = 0x2E6C38u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2e6c38: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2e6c3c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2e6c40: 0x27a30030  addiu       $v1, $sp, 0x30
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x2e6c44: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6C44u); }
        // 0x2e6c48: 0xe4600004  swc1        $f0, 0x4($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6C48u); }
        // 0x2e6c4c: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6C4Cu); }
        // 0x2e6c50: 0xe460000c  swc1        $f0, 0xC($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6C50u); }
        // 0x2e6c54: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6C54u);
        // 0x2e6c58: 0xfba00050  sqc2        $vf0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6C58u);
        // 0x2e6c5c: 0xe7a00060  swc1        $f0, 0x60($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6C5Cu); }
        // 0x2e6c60: 0x27a20060  addiu       $v0, $sp, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96)))));
        // 0x2e6c64: 0xe440000c  swc1        $f0, 0xC($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6C64u); }
        // 0x2e6c68: 0x2404ffff  addiu       $a0, $zero, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x2e6c6c: 0xe4400004  swc1        $f0, 0x4($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6C6Cu); }
        // 0x2e6c70: 0x240500ff  addiu       $a1, $zero, 0xFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 255)))));
        // 0x2e6c74: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6C74u); }
        // 0x2e6c78: 0xe4600040  swc1        $f0, 0x40($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6C78u); }
        // 0x2e6c7c: 0xafa00074  sw          $zero, 0x74($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6C7Cu);
        // 0x2e6c80: 0xafa00078  sw          $zero, 0x78($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6C80u);
        // 0x2e6c84: 0xa064004c  sb          $a0, 0x4C($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 76), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6C84u);
        // 0x2e6c88: 0xa3a0007d  sb          $zero, 0x7D($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 125), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6C88u);
        // 0x2e6c8c: 0xa3a0007e  sb          $zero, 0x7E($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 126), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6C8Cu);
        // 0x2e6c90: 0xa065004f  sb          $a1, 0x4F($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 79), (uint8_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6C90u);
        // 0x2e6c94: 0xafa00080  sw          $zero, 0x80($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6C94u);
        // 0x2e6c98: 0xfba00090  sqc2        $vf0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6C98u);
        // 0x2e6c9c: 0xa7a000a0  sh          $zero, 0xA0($sp)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6C9Cu);
        // 0x2e6ca0: 0xa7a000a2  sh          $zero, 0xA2($sp)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 162), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6CA0u);
        // 0x2e6ca4: 0xa3a000a4  sb          $zero, 0xA4($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 164), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6CA4u);
        // 0x2e6ca8: 0xafa000a8  sw          $zero, 0xA8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 168), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6CA8u);
        // 0x2e6cac: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6CACu);
        // 0x2e6cb0: 0xfba000b0  sqc2        $vf0, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6CB0u);
        // 0x2e6cb4: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2e6cb8: 0xc6000124  lwc1        $f0, 0x124($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 292), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2E6CB8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2e6cbc: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2e6cc0: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2e6cc4: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x2e6cc4 = (!(ctx->fcr31 & 0x800000));
        // 0x2e6cc8: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2e6cc4) {
            ctx->pc = 0x2E6CF0u;
            goto label_2e6cf0;
        }
    }
    ctx->pc = 0x2E6CCCu;
    {
        float bb_f0 = 0.0f;
        // 0x2e6ccc: 0xc600012c  lwc1        $f0, 0x12C($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 300), ctx->pc = 0x2E6CCCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2e6cd0: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2e6cd4: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x2e6cd8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2e6cd8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e6cd8) {
            ctx->pc = 0x2E6CF0u;
            goto label_2e6cf0;
        }
    }
    ctx->pc = 0x2E6CE0u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        const float bb_f1 = ctx->f[1];
        // 0x2e6ce0: 0xe7a10020  swc1        $f1, 0x20($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, ctx->pc = 0x2E6CE0u); }
        // 0x2e6ce4: 0xe7a10028  swc1        $f1, 0x28($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, ctx->pc = 0x2E6CE4u); }
    }
    // 0x2e6ce8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2e6ce8u;
    {
        const bool branch_taken_0x2e6ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6CE8u;
        // 0x2e6cec: 0xe7a10024  swc1        $f1, 0x24($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 36), bits, 0x2e6cecu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6ce8) {
            ctx->pc = 0x2E6D0Cu;
            goto label_2e6d0c;
        }
    }
    ctx->pc = 0x2E6CF0u;
label_2e6cf0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x2e6cf0: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2e6cf4: 0xc60c0124  lwc1        $f12, 0x124($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 292), ctx->f[0] = bb_f0; ctx->pc = 0x2E6CF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x2e6cf8: 0xc60d012c  lwc1        $f13, 0x12C($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 300), ctx->f[0] = bb_f0; ctx->pc = 0x2E6CF8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        // 0x2e6cfc: 0xe7a00020  swc1        $f0, 0x20($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 32), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2E6CFCu); }
        ctx->f[0] = bb_f0;
    }
    // 0x2e6d00: 0xc07e060  jal         func_1F8180
    SET_GPR_U32(ctx, 31, 0x2E6D08u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6D00u;
    // 0x2e6d04: 0xe7a00028  swc1        $f0, 0x28($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 40), bits, 0x2e6d04u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x2e6d08u)) {
        return;
    }
label_2e6d08:
    // 0x2e6d08: 0xe7a00024  swc1        $f0, 0x24($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 36), bits, 0x2e6d08u); }
label_2e6d0c:
    // 0x2e6d0c: 0x27a200b0  addiu       $v0, $sp, 0xB0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2e6d10: 0x105d0006  beq         $v0, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x2e6d10u;
    {
        const bool branch_taken_0x2e6d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x2E6D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6D10u;
        // 0x2e6d14: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2e6d14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6d10) {
            ctx->pc = 0x2E6D2Cu;
            goto label_2e6d2c;
        }
    }
    ctx->pc = 0x2E6D18u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2e6d18: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x2E6D18u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2e6d1c: 0xc7a20008  lwc1        $f2, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[1] = bb_f1; ctx->pc = 0x2E6D1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2e6d20: 0xe7a000b0  swc1        $f0, 0xB0($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2E6D20u); }
        // 0x2e6d24: 0xe7a100b4  swc1        $f1, 0xB4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 180), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2E6D24u); }
        // 0x2e6d28: 0xe7a200b8  swc1        $f2, 0xB8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2E6D28u); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_2e6d2c:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        // 0x2e6d2c: 0x3c013f26  lui         $at, 0x3F26
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16166 << 16)))));
        // 0x2e6d30: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x2e6d34: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2e6d38: 0x2402ffff  addiu       $v0, $zero, -0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x2e6d3c: 0xc7a100b0  lwc1        $f1, 0xB0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6D3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2e6d40: 0x4600a000  add.s       $f0, $f20, $f0
        bb_f0 = FPU_ADD_S(ctx->f[20], bb_f0);
        // 0x2e6d44: 0xc7a200b8  lwc1        $f2, 0xB8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2E6D44u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2e6d48: 0xc7a30020  lwc1        $f3, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2E6D48u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2e6d4c: 0xc7a40024  lwc1        $f4, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2E6D4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x2e6d50: 0xc7a50028  lwc1        $f5, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2E6D50u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x2e6d54: 0x820402d0  lb          $a0, 0x2D0($s0)
        SET_GPR_S32(ctx, 4, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 720), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2E6D54u));
        // 0x2e6d58: 0xe7a10050  swc1        $f1, 0x50($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2E6D58u); }
        // 0x2e6d5c: 0xe7a00054  swc1        $f0, 0x54($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2E6D5Cu); }
        // 0x2e6d60: 0xe7a20058  swc1        $f2, 0x58($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2E6D60u); }
        // 0x2e6d64: 0xe7a30040  swc1        $f3, 0x40($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2E6D64u); }
        // 0x2e6d68: 0xe7a40044  swc1        $f4, 0x44($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2E6D68u); }
        // 0x2e6d6c: 0xe7a50048  swc1        $f5, 0x48($sp)
        { float f = bb_f5; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2E6D6Cu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
    }
    // 0x2e6d70: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2e6d70u;
    {
        const bool branch_taken_0x2e6d70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E6D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6D70u;
        // 0x2e6d74: 0xe7a000b4  swc1        $f0, 0xB4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 180), bits, 0x2e6d74u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6d70) {
            ctx->pc = 0x2E6DA0u;
            goto label_2e6da0;
        }
    }
    ctx->pc = 0x2E6D78u;
    {
        uint64_t bb_r5 = 0;
        // 0x2e6d78: 0x920502d1  lbu         $a1, 0x2D1($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 721), ctx->pc = 0x2E6D78u))));
        // 0x2e6d7c: 0x3c09ffff  lui         $t1, 0xFFFF
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
        // 0x2e6d80: 0x240382d  daddu       $a3, $s2, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e6d84: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e6d88: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x2e6d8c: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x2e6d90: 0xc0c194a  jal         func_306528
        SET_GPR_U32(ctx, 31, 0x2E6D98u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2e6d94: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x2e6d98u)) {
        return;
    }
label_2e6d98:
    // 0x2e6d98: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2e6d98u;
    {
        const bool branch_taken_0x2e6d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6D98u;
        // 0x2e6d9c: 0x8e0302d8  lw          $v1, 0x2D8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 728), 0x2e6d9cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6d98) {
            ctx->pc = 0x2E6DCCu;
            goto label_2e6dcc;
        }
    }
    ctx->pc = 0x2E6DA0u;
label_2e6da0:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2e6da0: 0x920202e6  lbu         $v0, 0x2E6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 742), ctx->pc = 0x2E6DA0u))));
        // 0x2e6da4: 0x3c09ffff  lui         $t1, 0xFFFF
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
        // 0x2e6da8: 0x8604023a  lh          $a0, 0x23A($s0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 570), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2E6DA8u));
        // 0x2e6dac: 0x240382d  daddu       $a3, $s2, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e6db0: 0x9605023c  lhu         $a1, 0x23C($s0)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 572), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2E6DB0u));
        // 0x2e6db4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e6db8: 0xa3a200a4  sb          $v0, 0xA4($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 164), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2E6DB8u);
        // 0x2e6dbc: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x2e6dc0: 0xc0c194a  jal         func_306528
        SET_GPR_U32(ctx, 31, 0x2E6DC8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2e6dc4: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x2e6dc8u)) {
        return;
    }
label_2e6dc8:
    // 0x2e6dc8: 0x8e0302d8  lw          $v1, 0x2D8($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 728), 0x2e6dc8u));
label_2e6dcc:
    // 0x2e6dcc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2e6dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e6dd0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2e6dd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e6dd0) {
            ctx->pc = 0x2E6DE8u;
            goto label_2e6de8;
        }
    }
label_2e6dd8:
    // 0x2e6dd8: 0x8e0302d8  lw          $v1, 0x2D8($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 728), 0x2e6dd8u));
    // 0x2e6ddc: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e6de0: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2e6de0u;
    {
        const bool branch_taken_0x2e6de0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e6de0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6DE0u;
            // 0x2e6de4: 0xc60002c4  lwc1        $f0, 0x2C4($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 708), 0x2e6de4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6DF8u;
            goto label_2e6df8;
        }
    }
label_2e6de8:
    // 0x2e6de8: 0xc0bef94  jal         func_2FBE50
    SET_GPR_U32(ctx, 31, 0x2E6DF0u);
    // 0x2e6dec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &UpdateObjByIndexedOp_2FBE50_0x2fbe50, 0x2fbe50u, 0x2e6df0u)) {
        return;
    }
label_2e6df0:
    // 0x2e6df0: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x2e6df0u;
    {
        const bool branch_taken_0x2e6df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6DF0u;
        // 0x2e6df4: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 240), 0x2e6df4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6df0) {
            ctx->pc = 0x2E6ED0u;
            goto label_2e6ed0;
        }
    }
    ctx->pc = 0x2E6DF8u;
label_2e6df8:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        // 0x2e6df8: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e6dfc: 0xc6030124  lwc1        $f3, 0x124($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 292), ctx->pc = 0x2E6DFCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2e6e00: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        // 0x2e6e04: 0xc60402c0  lwc1        $f4, 0x2C0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 704), ctx->f[0] = bb_f0; ctx->f[3] = bb_f3; ctx->pc = 0x2E6E04u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x2e6e08: 0xc6010128  lwc1        $f1, 0x128($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 296), ctx->f[0] = bb_f0; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2E6E08u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2e6e0c: 0xc602012c  lwc1        $f2, 0x12C($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 300), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2E6E0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2e6e10: 0x460418c2  mul.s       $f3, $f3, $f4
        bb_f3 = FPU_MUL_S(bb_f3, bb_f4);
        // 0x2e6e14: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x2e6e18: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2e6e1c: 0x44812800  mtc1        $at, $f5
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f5, &bits, sizeof(bits)); }
        // 0x2e6e20: 0x46041082  mul.s       $f2, $f2, $f4
        bb_f2 = FPU_MUL_S(bb_f2, bb_f4);
        // 0x2e6e24: 0xe7a30020  swc1        $f3, 0x20($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2E6E24u); }
        // 0x2e6e28: 0xe7a10024  swc1        $f1, 0x24($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2E6E28u); }
        // 0x2e6e2c: 0xe7a20028  swc1        $f2, 0x28($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2E6E2Cu); }
        // 0x2e6e30: 0xe625000c  swc1        $f5, 0xC($s1)
        { float f = bb_f5; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2E6E30u); }
        // 0x2e6e34: 0xe6010128  swc1        $f1, 0x128($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 296), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2E6E34u); }
        // 0x2e6e38: 0xe6030124  swc1        $f3, 0x124($s0)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 292), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x2E6E38u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
    }
    // 0x2e6e3c: 0xc07df8a  jal         func_1F7E28
    SET_GPR_U32(ctx, 31, 0x2E6E44u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6E3Cu;
    // 0x2e6e40: 0xe602012c  swc1        $f2, 0x12C($s0) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 300), bits, 0x2e6e40u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0LengthSq_0x1f7e28, 0x1f7e28u, 0x2e6e44u)) {
        return;
    }
    ctx->pc = 0x2E6E44u;
label_2e6e44:
    {
        float bb_f1 = 0.0f;
        // 0x2e6e44: 0x0  nop
        // NOP
        // 0x2e6e48: 0x0  nop
        // NOP
        // 0x2e6e4c: 0x46000044  c1          0x44
        bb_f1 = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
        // 0x2e6e50: 0x46010832  c.eq.s      $f1, $f1
        ctx->fcr31 = (FPU_C_EQ_S(bb_f1, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2e6e54: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x2e6e58: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2e6e58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e6e58) {
            ctx->pc = 0x2E6E6Cu;
            goto label_2e6e6c;
        }
    }
    // 0x2e6e60: 0xc0e8910  jal         func_3A2440
    SET_GPR_U32(ctx, 31, 0x2E6E68u);
    // 0x2e6e64: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &sqrtf_0x3a2440, 0x3a2440u, 0x2e6e68u)) {
        return;
    }
label_2e6e68:
    // 0x2e6e68: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x2e6e68u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_2e6e6c:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2e6e6c: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x2e6e70: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x2e6e74: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2e6e78: 0x0  nop
        // NOP
        // 0x2e6e7c: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2e6e80: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2e6e84: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x2e6e84 = (!(ctx->fcr31 & 0x800000));
        // 0x2e6e88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2e6e84) {
            ctx->pc = 0x2E6EC4u;
            goto label_2e6ec4;
        }
    }
    ctx->pc = 0x2E6E8Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x2e6e8c: 0x8e0202dc  lw          $v0, 0x2DC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 732), ctx->pc = 0x2E6E8Cu)))));
        // 0x2e6e90: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2e6e94: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x2e6e98: 0xae0202dc  sw          $v0, 0x2DC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 732), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6E98u);
        // 0x2e6e9c: 0xe6000178  swc1        $f0, 0x178($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 376), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6E9Cu); }
        // 0x2e6ea0: 0xe600012c  swc1        $f0, 0x12C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 300), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6EA0u); }
        // 0x2e6ea4: 0xe6000128  swc1        $f0, 0x128($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 296), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6EA4u); }
        // 0x2e6ea8: 0xe6000124  swc1        $f0, 0x124($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 292), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6EA8u); }
        // 0x2e6eac: 0xe600013c  swc1        $f0, 0x13C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 316), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6EACu); }
        // 0x2e6eb0: 0xe6000138  swc1        $f0, 0x138($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 312), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6EB0u); }
        // 0x2e6eb4: 0xe6000134  swc1        $f0, 0x134($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 308), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6EB4u); }
        // 0x2e6eb8: 0xe6000180  swc1        $f0, 0x180($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 384), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6EB8u); }
        // 0x2e6ebc: 0xe600017c  swc1        $f0, 0x17C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 380), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2E6EBCu); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
label_2e6ec0:
    // 0x2e6ec0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e6ec4:
    // 0x2e6ec4: 0xc0ad7f2  jal         func_2B5FC8
    SET_GPR_U32(ctx, 31, 0x2E6ECCu);
    // 0x2e6ec8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cNode_setTranslationFromWorld_0x2b5fc8, 0x2b5fc8u, 0x2e6eccu)) {
        return;
    }
label_2e6ecc:
    // 0x2e6ecc: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x2e6eccu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 240), 0x2e6eccu));
label_2e6ed0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2e6ed0: 0x7bb100e0  lq          $s1, 0xE0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x2E6ED0u));
        // 0x2e6ed4: 0x7bb200d0  lq          $s2, 0xD0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x2E6ED4u));
        // 0x2e6ed8: 0xdfbf00c0  ld          $ra, 0xC0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x2E6ED8u));
        // 0x2e6edc: 0xc7b40100  lwc1        $f20, 0x100($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x2E6EDCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2e6ee0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2e6ee4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E6EE8u;
}