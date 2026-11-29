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

// Function: func_002DB008
// Address: 0x2db008 - 0x2db0d0
void func_002DB008_0x2db008(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002DB008_0x2db008");
#endif

    ctx->pc = 0x2db008u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f13 = ctx->f[13];
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x2db008: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x2db00c: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DB00Cu);
        // 0x2db010: 0xd8840000  lqc2        $vf4, 0x0($a0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 4), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DB010u));
        // 0x2db014: 0xd8a50000  lqc2        $vf5, 0x0($a1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 5), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2DB014u));
        // 0x2db018: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2db01c: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2DB01Cu);
        // 0x2db020: 0x27a20010  addiu       $v0, $sp, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x2db024: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2DB024u));
        // 0x2db028: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2DB028u);
        // 0x2db02c: 0x460e6b40  add.s       $f13, $f13, $f14
        bb_f13 = FPU_ADD_S(bb_f13, ctx->f[14]);
        // 0x2db030: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[13] = bb_f13; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2DB030u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2db034: 0x46006807  neg.s       $f0, $f13
        bb_f0 = FPU_NEG_S(bb_f13);
        // 0x2db038: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2db03c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[13] = bb_f13;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x2db040: 0x4503001e  bc1tl       . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x2db040 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2db040) {
            // 0x2db044: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x2DB0BCu;
            goto label_2db0bc;
        }
    }
    // 0x2db048: 0x46016834  c.lt.s      $f13, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2db04c: 0x0  nop
    ctx->pc = 0x2db04cu;
    // NOP
    // 0x2db050: 0x4503001a  bc1tl       . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x2db050 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2db050) {
            // 0x2db054: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x2DB0BCu;
            goto label_2db0bc;
        }
    }
    ctx->pc = 0x2DB058u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2db058: 0xc7a00000  lwc1        $f0, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2DB058u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2db05c: 0xc7a10008  lwc1        $f1, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[0] = bb_f0; ctx->pc = 0x2DB05Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2db060: 0x46000002  mul.s       $f0, $f0, $f0
        bb_f0 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x2db064: 0x46010842  mul.s       $f1, $f1, $f1
        bb_f1 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x2db068: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x2db06c: 0x0  nop
        // NOP
        // 0x2db070: 0x0  nop
        // NOP
        // 0x2db074: 0x46000004  c1          0x4
        bb_f0 = ps2FpuSqrt(ctx->fcr31, bb_f0);
        // 0x2db078: 0x460e6040  add.s       $f1, $f12, $f14
        bb_f1 = FPU_ADD_S(ctx->f[12], ctx->f[14]);
        // 0x2db07c: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2db080: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2db084: 0x4502000d  bc1fl       . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x2db084 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2db084) {
            // 0x2db088: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x2DB0BCu;
            goto label_2db0bc;
        }
    }
    // 0x2db08c: 0x54c00001  bnel        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2db08cu;
    {
        const bool branch_taken_0x2db08c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2db08c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB08Cu;
            // 0x2db090: 0xe4c00000  swc1        $f0, 0x0($a2) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 6), 0), bits, 0x2db090u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB094u;
            goto label_2db094;
        }
    }
    ctx->pc = 0x2DB094u;
label_2db094:
    // 0x2db094: 0x10e00009  beqz        $a3, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2db094 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        // 0x2db098: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2db094) {
            ctx->pc = 0x2DB0BCu;
            goto label_2db0bc;
        }
    }
    ctx->pc = 0x2DB09Cu;
    // 0x2db09c: 0x10e40007  beq         $a3, $a0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2db09c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x2db09c) {
            ctx->pc = 0x2DB0BCu;
            goto label_2db0bc;
        }
    }
    ctx->pc = 0x2DB0A4u;
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2db0a4: 0xc4800000  lwc1        $f0, 0x0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x2DB0A4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2db0a8: 0xe4e00000  swc1        $f0, 0x0($a3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2DB0A8u); }
        // 0x2db0ac: 0xc4810004  lwc1        $f1, 0x4($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->f[0] = bb_f0; ctx->pc = 0x2DB0ACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2db0b0: 0xe4e10004  swc1        $f1, 0x4($a3)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2DB0B0u); }
        // 0x2db0b4: 0xc4800008  lwc1        $f0, 0x8($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2DB0B4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2db0b8: 0xe4e00008  swc1        $f0, 0x8($a3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2DB0B8u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2db0bc:
    // 0x2db0bc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2db0c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB0BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2db0c4: 0x0  nop
    // NOP
    // 0x2db0c8: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2db0cc: 0x0  nop
    // NOP
    ctx->pc = 0x2db0d0u;
}