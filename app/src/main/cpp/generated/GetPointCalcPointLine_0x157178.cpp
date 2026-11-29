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

// Function: GetPointCalcPointLine
// Address: 0x157178 - 0x157220
void GetPointCalcPointLine_0x157178(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("GetPointCalcPointLine_0x157178");
#endif

    ctx->pc = 0x157178u;

    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        float bb_f7 = 0.0f;
        float bb_f8 = 0.0f;
        float bb_f9 = 0.0f;
        // 0x157178: 0xc4880000  lwc1        $f8, 0x0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x157178u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f8 = f; }
        // 0x15717c: 0xc4840004  lwc1        $f4, 0x4($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->f[8] = bb_f8; ctx->pc = 0x15717Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x157180: 0xc4a10000  lwc1        $f1, 0x0($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), ctx->f[4] = bb_f4; ctx->f[8] = bb_f8; ctx->pc = 0x157180u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x157184: 0xc4a50004  lwc1        $f5, 0x4($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), ctx->f[1] = bb_f1; ctx->f[4] = bb_f4; ctx->f[8] = bb_f8; ctx->pc = 0x157184u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f5 = f; }
        // 0x157188: 0xc4c20000  lwc1        $f2, 0x0($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), ctx->f[1] = bb_f1; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[8] = bb_f8; ctx->pc = 0x157188u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x15718c: 0x46080841  sub.s       $f1, $f1, $f8
        bb_f1 = FPU_SUB_S(bb_f1, bb_f8);
        // 0x157190: 0xc4c00004  lwc1        $f0, 0x4($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 4), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[8] = bb_f8; ctx->pc = 0x157190u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x157194: 0x46042941  sub.s       $f5, $f5, $f4
        bb_f5 = FPU_SUB_S(bb_f5, bb_f4);
        // 0x157198: 0x46081081  sub.s       $f2, $f2, $f8
        bb_f2 = FPU_SUB_S(bb_f2, bb_f8);
        // 0x15719c: 0xc4870008  lwc1        $f7, 0x8($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[8] = bb_f8; ctx->pc = 0x15719Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f7 = f; }
        // 0x1571a0: 0x46040001  sub.s       $f0, $f0, $f4
        bb_f0 = FPU_SUB_S(bb_f0, bb_f4);
        // 0x1571a4: 0xc4a60008  lwc1        $f6, 0x8($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->pc = 0x1571A4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x1571a8: 0xc4c30008  lwc1        $f3, 0x8($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->pc = 0x1571A8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x1571ac: 0x46010902  mul.s       $f4, $f1, $f1
        bb_f4 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x1571b0: 0x46073181  sub.s       $f6, $f6, $f7
        bb_f6 = FPU_SUB_S(bb_f6, bb_f7);
        // 0x1571b4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1571b8: 0x44814800  mtc1        $at, $f9
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f9, &bits, sizeof(bits)); }
        // 0x1571bc: 0x46002802  mul.s       $f0, $f5, $f0
        bb_f0 = FPU_MUL_S(bb_f5, bb_f0);
        // 0x1571c0: 0x46020882  mul.s       $f2, $f1, $f2
        bb_f2 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x1571c4: 0x460718c1  sub.s       $f3, $f3, $f7
        bb_f3 = FPU_SUB_S(bb_f3, bb_f7);
        // 0x1571c8: 0x460529c2  mul.s       $f7, $f5, $f5
        bb_f7 = FPU_MUL_S(bb_f5, bb_f5);
        // 0x1571cc: 0x46001080  add.s       $f2, $f2, $f0
        bb_f2 = FPU_ADD_S(bb_f2, bb_f0);
        // 0x1571d0: 0x46063002  mul.s       $f0, $f6, $f6
        bb_f0 = FPU_MUL_S(bb_f6, bb_f6);
        // 0x1571d4: 0x460330c2  mul.s       $f3, $f6, $f3
        bb_f3 = FPU_MUL_S(bb_f6, bb_f3);
        // 0x1571d8: 0x46072100  add.s       $f4, $f4, $f7
        bb_f4 = FPU_ADD_S(bb_f4, bb_f7);
        // 0x1571dc: 0x46031080  add.s       $f2, $f2, $f3
        bb_f2 = FPU_ADD_S(bb_f2, bb_f3);
        // 0x1571e0: 0x46002100  add.s       $f4, $f4, $f0
        bb_f4 = FPU_ADD_S(bb_f4, bb_f0);
        // 0x1571e4: 0x46041083  div.s       $f2, $f2, $f4
        bb_f2 = ps2FpuDivide(ctx->fcr31, bb_f2, bb_f4);
        // 0x1571e8: 0x46011042  mul.s       $f1, $f2, $f1
        bb_f1 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x1571ec: 0x46051142  mul.s       $f5, $f2, $f5
        bb_f5 = FPU_MUL_S(bb_f2, bb_f5);
        // 0x1571f0: 0x46061082  mul.s       $f2, $f2, $f6
        bb_f2 = FPU_MUL_S(bb_f2, bb_f6);
        // 0x1571f4: 0x46014200  add.s       $f8, $f8, $f1
        bb_f8 = FPU_ADD_S(bb_f8, bb_f1);
        // 0x1571f8: 0xe4e80000  swc1        $f8, 0x0($a3)
        { float f = bb_f8; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->pc = 0x1571F8u); }
        // 0x1571fc: 0xc4800004  lwc1        $f0, 0x4($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->pc = 0x1571FCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x157200: 0x46050000  add.s       $f0, $f0, $f5
        bb_f0 = FPU_ADD_S(bb_f0, bb_f5);
        // 0x157204: 0xe4e00004  swc1        $f0, 0x4($a3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->pc = 0x157204u); }
        // 0x157208: 0xc4810008  lwc1        $f1, 0x8($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->pc = 0x157208u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x15720c: 0xe4e9000c  swc1        $f9, 0xC($a3)
        { float f = bb_f9; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->f[7] = bb_f7; ctx->f[8] = bb_f8; ctx->f[9] = bb_f9; ctx->pc = 0x15720Cu); }
        // 0x157210: 0x46020840  add.s       $f1, $f1, $f2
        bb_f1 = FPU_ADD_S(bb_f1, bb_f2);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->f[7] = bb_f7;
        ctx->f[8] = bb_f8;
        ctx->f[9] = bb_f9;
    }
    // 0x157214: 0x3e00008  jr          $ra
    ctx->pc = 0x157214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x157218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157214u;
        // 0x157218: 0xe4e10008  swc1        $f1, 0x8($a3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 7), 8), bits, 0x157218u); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x15721c: 0x0  nop
    // NOP
    ctx->pc = 0x157220u;
}