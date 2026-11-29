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

// Function: func_001F55C0
// Address: 0x1f55c0 - 0x1f5650
void func_001F55C0_0x1f55c0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001F55C0_0x1f55c0");
#endif

    if (__builtin_expect(ctx->pc != 0x1f55c0u, 0)) {
        switch (ctx->pc) {
            case 0x1f55ecu: goto label_1f55ec;
            case 0x1f55fcu: goto label_1f55fc;
            case 0x1f5638u: goto label_1f5638;
            default: break;
        }
    }

    ctx->pc = 0x1f55c0u;

    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x1f55c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x1f55c4: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F55C4u);
        // 0x1f55c8: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F55C8u);
        // 0x1f55cc: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1f55d0: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F55D0u);
        // 0x1f55d4: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1f55d8: 0xe0902d  daddu       $s2, $a3, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1f55dc: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F55DCu);
        // 0x1f55e0: 0x3a0282d  daddu       $a1, $sp, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1f55e4: 0xc0b5974  jal         func_2D65D0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x1F55ECu))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x1f55e8: 0x260430d0  addiu       $a0, $s0, 0x30D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12496));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D65D0_0x2d65d0, 0x2d65d0u, 0x1f55ecu)) {
        return;
    }
    ctx->pc = 0x1F55ECu;
label_1f55ec:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1f55ec: 0x261031c8  addiu       $s0, $s0, 0x31C8
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 12744)))));
        // 0x1f55f0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1f55f4: 0xc0b5974  jal         func_2D65D0
        SET_GPR_U32(ctx, 31, 0x1F55FCu);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x1f55f8: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D65D0_0x2d65d0, 0x2d65d0u, 0x1f55fcu)) {
        return;
    }
    ctx->pc = 0x1F55FCu;
label_1f55fc:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x1f55fc: 0x44911000  mtc1        $s1, $f2
        { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x1f5600: 0x0  nop
        // NOP
        // 0x1f5604: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x1f5608: 0xc7a00000  lwc1        $f0, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->f[2] = bb_f2; ctx->pc = 0x1F5608u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1f560c: 0x44920800  mtc1        $s2, $f1
        { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1f5610: 0x0  nop
        // NOP
        // 0x1f5614: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x1f5618: 0x0  nop
        // NOP
        // 0x1f561c: 0x0  nop
        // NOP
        // 0x1f5620: 0x46020003  div.s       $f0, $f0, $f2
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f2);
        // 0x1f5624: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x1f5628: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x1f562c: 0x44050800  mfc1        $a1, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
        // 0x1f5630: 0xc0b59be  jal         func_2D66F8
        SET_GPR_U32(ctx, 31, 0x1F5638u);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x1f5634: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetOffsetPosY_0x2d66f8, 0x2d66f8u, 0x1f5638u)) {
        return;
    }
    ctx->pc = 0x1F5638u;
label_1f5638:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1f5638: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x1F5638u));
        // 0x1f563c: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1F563Cu));
        // 0x1f5640: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1F5640u));
        // 0x1f5644: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1F5644u));
    }
    // 0x1f5648: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1f564c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F5648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F5650u;
}