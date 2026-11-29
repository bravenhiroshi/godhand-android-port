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

// Function: ESLib_ESHermite
// Address: 0x2e1528 - 0x2e1580
void ESLib_ESHermite_0x2e1528(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ESLib_ESHermite_0x2e1528");
#endif

    ctx->pc = 0x2e1528u;

    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        const float bb_f12 = ctx->f[12];
        const float bb_f13 = ctx->f[13];
        float bb_f14 = ctx->f[14];
        float bb_f15 = ctx->f[15];
        float bb_f16 = ctx->f[16];
        // 0x2e1528: 0x460c6042  mul.s       $f1, $f12, $f12
        bb_f1 = FPU_MUL_S(bb_f12, bb_f12);
        // 0x2e152c: 0x3c014040  lui         $at, 0x4040
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16448 << 16)))));
        // 0x2e1530: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x2e1534: 0x460c0902  mul.s       $f4, $f1, $f12
        bb_f4 = FPU_MUL_S(bb_f1, bb_f12);
        // 0x2e1538: 0x460308c2  mul.s       $f3, $f1, $f3
        bb_f3 = FPU_MUL_S(bb_f1, bb_f3);
        // 0x2e153c: 0x46042000  add.s       $f0, $f4, $f4
        bb_f0 = FPU_ADD_S(bb_f4, bb_f4);
        // 0x2e1540: 0x46012101  sub.s       $f4, $f4, $f1
        bb_f4 = FPU_SUB_S(bb_f4, bb_f1);
        // 0x2e1544: 0x46000087  neg.s       $f2, $f0
        bb_f2 = FPU_NEG_S(bb_f0);
        // 0x2e1548: 0x46030001  sub.s       $f0, $f0, $f3
        bb_f0 = FPU_SUB_S(bb_f0, bb_f3);
        // 0x2e154c: 0x46012041  sub.s       $f1, $f4, $f1
        bb_f1 = FPU_SUB_S(bb_f4, bb_f1);
        // 0x2e1550: 0x46031080  add.s       $f2, $f2, $f3
        bb_f2 = FPU_ADD_S(bb_f2, bb_f3);
        // 0x2e1554: 0x460d0002  mul.s       $f0, $f0, $f13
        bb_f0 = FPU_MUL_S(bb_f0, bb_f13);
        // 0x2e1558: 0x460c0840  add.s       $f1, $f1, $f12
        bb_f1 = FPU_ADD_S(bb_f1, bb_f12);
        // 0x2e155c: 0x46027382  mul.s       $f14, $f14, $f2
        bb_f14 = FPU_MUL_S(bb_f14, bb_f2);
        // 0x2e1560: 0x460d0000  add.s       $f0, $f0, $f13
        bb_f0 = FPU_ADD_S(bb_f0, bb_f13);
        // 0x2e1564: 0x46017bc2  mul.s       $f15, $f15, $f1
        bb_f15 = FPU_MUL_S(bb_f15, bb_f1);
        // 0x2e1568: 0x46048402  mul.s       $f16, $f16, $f4
        bb_f16 = FPU_MUL_S(bb_f16, bb_f4);
        // 0x2e156c: 0x460e0000  add.s       $f0, $f0, $f14
        bb_f0 = FPU_ADD_S(bb_f0, bb_f14);
        // 0x2e1570: 0x460f0000  add.s       $f0, $f0, $f15
        bb_f0 = FPU_ADD_S(bb_f0, bb_f15);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[14] = bb_f14;
        ctx->f[15] = bb_f15;
        ctx->f[16] = bb_f16;
    }
    // 0x2e1574: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2e1578: 0x46100000  add.s       $f0, $f0, $f16 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[16]);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2e157c: 0x0  nop
    // NOP
    ctx->pc = 0x2e1580u;
}