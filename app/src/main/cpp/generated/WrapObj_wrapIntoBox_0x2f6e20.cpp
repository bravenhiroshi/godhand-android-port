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

// Function: WrapObj_wrapIntoBox
// Address: 0x2f6e20 - 0x2f6f48
void WrapObj_wrapIntoBox_0x2f6e20(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("WrapObj_wrapIntoBox_0x2f6e20");
#endif

    if (__builtin_expect(ctx->pc != 0x2f6e20u, 0)) {
        switch (ctx->pc) {
            case 0x2f6e70u: goto label_2f6e70;
            case 0x2f6f2cu: goto label_2f6f2c;
            case 0x2f6f34u: goto label_2f6f34;
            default: break;
        }
    }

    ctx->pc = 0x2f6e20u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2f6e20: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x2f6e24: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F6E24u);
        // 0x2f6e28: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F6E28u);
        // 0x2f6e2c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f6e30: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F6E30u);
        // 0x2f6e34: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F6E34u);
        // 0x2f6e38: 0x3c02005d  lui         $v0, 0x5D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)93 << 16)))));
        // 0x2f6e3c: 0x8c43aff0  lw          $v1, -0x5010($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5CAFF0u)))));
        // 0x2f6e40: 0x24620210  addiu       $v0, $v1, 0x210
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 528)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2f6e44: 0x13a20007  beq         $sp, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2f6e44 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 2));
        // 0x2f6e48: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x2f6e44) {
            ctx->pc = 0x2F6E64u;
            goto label_2f6e64;
        }
    }
    ctx->pc = 0x2F6E4Cu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2f6e4c: 0xc4600210  lwc1        $f0, 0x210($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 528), ctx->pc = 0x2F6E4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f6e50: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2F6E50u); }
        // 0x2f6e54: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x2F6E54u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f6e58: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F6E58u); }
        // 0x2f6e5c: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F6E5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f6e60: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F6E60u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2f6e64:
    // 0x2f6e64: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f6e68: 0xc0ad858  jal         func_2B6160
    SET_GPR_U32(ctx, 31, 0x2F6E70u);
    // 0x2f6e6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &StoreVecFromFieldB0_2B6160_0x2b6160, 0x2b6160u, 0x2f6e70u)) {
        return;
    }
    ctx->pc = 0x2F6E70u;
label_2f6e70:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x2f6e70: 0xc7a10000  lwc1        $f1, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2F6E70u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f6e74: 0xc62002b8  lwc1        $f0, 0x2B8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 696), ctx->f[1] = bb_f1; ctx->pc = 0x2F6E74u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f6e78: 0xc7a20010  lwc1        $f2, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F6E78u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2f6e7c: 0x460008c1  sub.s       $f3, $f1, $f0
        bb_f3 = FPU_SUB_S(bb_f1, bb_f0);
        // 0x2f6e80: 0x46031034  c.lt.s      $f2, $f3
        ctx->fcr31 = (FPU_C_OLT_S(bb_f2, bb_f3)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2f6e84: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x2f6e88: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2f6e88 = (!(ctx->fcr31 & 0x800000));
        // 0x2f6e8c: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x2f6e88) {
            ctx->pc = 0x2F6E98u;
            goto label_2f6e98;
        }
    }
    // 0x2f6e90: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2f6e90u;
    {
        const bool branch_taken_0x2f6e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6E90u;
        // 0x2f6e94: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), bits, 0x2f6e94u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6e90) {
            ctx->pc = 0x2F6EA8u;
            goto label_2f6ea8;
        }
    }
label_2f6e98:
    // 0x2f6e98: 0x46020034  c.lt.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f6e9c: 0x0  nop
    // NOP
    // 0x2f6ea0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2f6ea0u;
    {
        const bool branch_taken_0x2f6ea0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f6ea0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6EA0u;
            // 0x2f6ea4: 0xe7a30010  swc1        $f3, 0x10($sp) (Delay Slot)
            { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), bits, 0x2f6ea4u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6EA8u;
            goto label_2f6ea8;
        }
    }
    ctx->pc = 0x2F6EA8u;
label_2f6ea8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x2f6ea8: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x2F6EA8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f6eac: 0xc62002b8  lwc1        $f0, 0x2B8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 696), ctx->f[1] = bb_f1; ctx->pc = 0x2F6EACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f6eb0: 0xc7a20014  lwc1        $f2, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F6EB0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2f6eb4: 0x460008c1  sub.s       $f3, $f1, $f0
        bb_f3 = FPU_SUB_S(bb_f1, bb_f0);
        // 0x2f6eb8: 0x46031034  c.lt.s      $f2, $f3
        ctx->fcr31 = (FPU_C_OLT_S(bb_f2, bb_f3)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2f6ebc: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x2f6ec0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2f6ec0 = (!(ctx->fcr31 & 0x800000));
        // 0x2f6ec4: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x2f6ec0) {
            ctx->pc = 0x2F6ED0u;
            goto label_2f6ed0;
        }
    }
    // 0x2f6ec8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2f6ec8u;
    {
        const bool branch_taken_0x2f6ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6EC8u;
        // 0x2f6ecc: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 20), bits, 0x2f6eccu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6ec8) {
            ctx->pc = 0x2F6EE0u;
            goto label_2f6ee0;
        }
    }
label_2f6ed0:
    // 0x2f6ed0: 0x46020034  c.lt.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f6ed4: 0x0  nop
    // NOP
    // 0x2f6ed8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2f6ed8u;
    {
        const bool branch_taken_0x2f6ed8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f6ed8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6ED8u;
            // 0x2f6edc: 0xe7a30014  swc1        $f3, 0x14($sp) (Delay Slot)
            { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 20), bits, 0x2f6edcu); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6EE0u;
            goto label_2f6ee0;
        }
    }
    ctx->pc = 0x2F6EE0u;
label_2f6ee0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x2f6ee0: 0xc7a10008  lwc1        $f1, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x2F6EE0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f6ee4: 0xc62002b8  lwc1        $f0, 0x2B8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 696), ctx->f[1] = bb_f1; ctx->pc = 0x2F6EE4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f6ee8: 0xc7a20018  lwc1        $f2, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F6EE8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2f6eec: 0x460008c1  sub.s       $f3, $f1, $f0
        bb_f3 = FPU_SUB_S(bb_f1, bb_f0);
        // 0x2f6ef0: 0x46031034  c.lt.s      $f2, $f3
        ctx->fcr31 = (FPU_C_OLT_S(bb_f2, bb_f3)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2f6ef4: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x2f6ef8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2f6ef8 = (!(ctx->fcr31 & 0x800000));
        // 0x2f6efc: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x2f6ef8) {
            ctx->pc = 0x2F6F08u;
            goto label_2f6f08;
        }
    }
    // 0x2f6f00: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2f6f00u;
    {
        const bool branch_taken_0x2f6f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6F00u;
        // 0x2f6f04: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), bits, 0x2f6f04u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6f00) {
            ctx->pc = 0x2F6F18u;
            goto label_2f6f18;
        }
    }
label_2f6f08:
    // 0x2f6f08: 0x46020034  c.lt.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f6f0c: 0x0  nop
    // NOP
    // 0x2f6f10: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2f6f10u;
    {
        const bool branch_taken_0x2f6f10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f6f10) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6F10u;
            // 0x2f6f14: 0xe7a30018  swc1        $f3, 0x18($sp) (Delay Slot)
            { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), bits, 0x2f6f14u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6F18u;
            goto label_2f6f18;
        }
    }
    ctx->pc = 0x2F6F18u;
label_2f6f18:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x2f6f18: 0x27a50020  addiu       $a1, $sp, 0x20
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x2f6f1c: 0xda040000  lqc2        $vf4, 0x0($s0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x2F6F1Cu));
        // 0x2f6f20: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2F6F20u);
        // 0x2f6f24: 0xc0ad7f2  jal         func_2B5FC8
        SET_GPR_U32(ctx, 31, 0x2F6F2Cu);
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x2f6f28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cNode_setTranslationFromWorld_0x2b5fc8, 0x2b5fc8u, 0x2f6f2cu)) {
        return;
    }
label_2f6f2c:
    // 0x2f6f2c: 0xc0befb4  jal         func_2FBED0
    SET_GPR_U32(ctx, 31, 0x2F6F34u);
    // 0x2f6f30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002FBED0_0x2fbed0, 0x2fbed0u, 0x2f6f34u)) {
        return;
    }
    ctx->pc = 0x2F6F34u;
label_2f6f34:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2f6f34: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2F6F34u));
        // 0x2f6f38: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2F6F38u));
        // 0x2f6f3c: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2F6F3Cu));
    }
    // 0x2f6f40: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2f6f44: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F6F48u;
}