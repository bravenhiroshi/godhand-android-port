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

// Function: MtxGetScaleVec
// Address: 0x148160 - 0x148200
void MtxGetScaleVec_0x148160(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("MtxGetScaleVec_0x148160");
#endif

    if (__builtin_expect(ctx->pc != 0x148160u, 0)) {
        switch (ctx->pc) {
            case 0x1481f4u: goto label_1481f4;
            default: break;
        }
    }

    ctx->pc = 0x148160u;

    {
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        float bb_f14 = 0.0f;
        // 0x148160: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x148164: 0xc4ac0000  lwc1        $f12, 0x0($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x148164u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x148168: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[12] = bb_f12; ctx->pc = 0x148168u);
        // 0x14816c: 0x460c6302  mul.s       $f12, $f12, $f12
        bb_f12 = FPU_MUL_S(bb_f12, bb_f12);
        // 0x148170: 0xc4a10004  lwc1        $f1, 0x4($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[12] = bb_f12; ctx->pc = 0x148170u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x148174: 0xc4a00008  lwc1        $f0, 0x8($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[1] = bb_f1; ctx->f[12] = bb_f12; ctx->pc = 0x148174u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x148178: 0x46010842  mul.s       $f1, $f1, $f1
        bb_f1 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x14817c: 0x46000002  mul.s       $f0, $f0, $f0
        bb_f0 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x148180: 0x46016300  add.s       $f12, $f12, $f1
        bb_f12 = FPU_ADD_S(bb_f12, bb_f1);
        // 0x148184: 0x46006300  add.s       $f12, $f12, $f0
        bb_f12 = FPU_ADD_S(bb_f12, bb_f0);
        // 0x148188: 0x0  nop
        // NOP
        // 0x14818c: 0x0  nop
        // NOP
        // 0x148190: 0x460c0304  c1          0xC0304
        bb_f12 = ps2FpuSqrt(ctx->fcr31, bb_f12);
        // 0x148194: 0xc4ad0010  lwc1        $f13, 0x10($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[12] = bb_f12; ctx->pc = 0x148194u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f13 = f; }
        // 0x148198: 0xc4a10014  lwc1        $f1, 0x14($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->pc = 0x148198u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x14819c: 0x460d6b42  mul.s       $f13, $f13, $f13
        bb_f13 = FPU_MUL_S(bb_f13, bb_f13);
        // 0x1481a0: 0xc4a00018  lwc1        $f0, 0x18($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 24), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->pc = 0x1481A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1481a4: 0x46010842  mul.s       $f1, $f1, $f1
        bb_f1 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x1481a8: 0x46000002  mul.s       $f0, $f0, $f0
        bb_f0 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x1481ac: 0x46016b40  add.s       $f13, $f13, $f1
        bb_f13 = FPU_ADD_S(bb_f13, bb_f1);
        // 0x1481b0: 0x46006b40  add.s       $f13, $f13, $f0
        bb_f13 = FPU_ADD_S(bb_f13, bb_f0);
        // 0x1481b4: 0x0  nop
        // NOP
        // 0x1481b8: 0x0  nop
        // NOP
        // 0x1481bc: 0x460d0344  c1          0xD0344
        bb_f13 = ps2FpuSqrt(ctx->fcr31, bb_f13);
        // 0x1481c0: 0xc4ae0020  lwc1        $f14, 0x20($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 32), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->pc = 0x1481C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f14 = f; }
        // 0x1481c4: 0xc4a10024  lwc1        $f1, 0x24($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 36), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[14] = bb_f14; ctx->pc = 0x1481C4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1481c8: 0x460e7382  mul.s       $f14, $f14, $f14
        bb_f14 = FPU_MUL_S(bb_f14, bb_f14);
        // 0x1481cc: 0xc4a00028  lwc1        $f0, 0x28($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 40), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[14] = bb_f14; ctx->pc = 0x1481CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1481d0: 0x46010842  mul.s       $f1, $f1, $f1
        bb_f1 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x1481d4: 0x46000002  mul.s       $f0, $f0, $f0
        bb_f0 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x1481d8: 0x46017380  add.s       $f14, $f14, $f1
        bb_f14 = FPU_ADD_S(bb_f14, bb_f1);
        // 0x1481dc: 0x46007380  add.s       $f14, $f14, $f0
        bb_f14 = FPU_ADD_S(bb_f14, bb_f0);
        // 0x1481e0: 0x0  nop
        // NOP
        // 0x1481e4: 0x0  nop
        // NOP
        // 0x1481e8: 0x460e0384  c1          0xE0384
        bb_f14 = ps2FpuSqrt(ctx->fcr31, bb_f14);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
        ctx->f[14] = bb_f14;
    }
    // 0x1481ec: 0xc0541c4  jal         func_150710
    SET_GPR_U32(ctx, 31, 0x1481F4u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00150710_0x150710, 0x150710u, 0x1481f4u)) {
        return;
    }
label_1481f4:
    // 0x1481f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1481f4u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1481f4u));
    // 0x1481f8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1481fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1481F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148200u;
}