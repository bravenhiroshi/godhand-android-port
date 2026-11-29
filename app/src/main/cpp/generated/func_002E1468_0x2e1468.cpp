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

// Function: func_002E1468
// Address: 0x2e1468 - 0x2e1528
void func_002E1468_0x2e1468(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002E1468_0x2e1468");
#endif

    if (__builtin_expect(ctx->pc != 0x2e1468u, 0)) {
        switch (ctx->pc) {
            case 0x2e14b4u: goto label_2e14b4;
            case 0x2e14d0u: goto label_2e14d0;
            case 0x2e14ecu: goto label_2e14ec;
            default: break;
        }
    }

    ctx->pc = 0x2e1468u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        // 0x2e1468: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x2e146c: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E146Cu);
        // 0x2e1470: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E1470u);
        // 0x2e1474: 0xa0802d  daddu       $s0, $a1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e1478: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E1478u);
        // 0x2e147c: 0xc0882d  daddu       $s1, $a2, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e1480: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E1480u);
        // 0x2e1484: 0xe0902d  daddu       $s2, $a3, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e1488: 0xe7b50058  swc1        $f21, 0x58($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E1488u); }
        // 0x2e148c: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e1490: 0xe7b40050  swc1        $f20, 0x50($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E1490u); }
        // 0x2e1494: 0x46006546  mov.s       $f21, $f12
        bb_f21 = FPU_MOV_S(ctx->f[12]);
        // 0x2e1498: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->pc = 0x2E1498u);
        // 0x2e149c: 0x4480a000  mtc1        $zero, $f20
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x2e14a0: 0xc62d0000  lwc1        $f13, 0x0($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x2E14A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        // 0x2e14a4: 0xc64e0000  lwc1        $f14, 0x0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x2E14A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        // 0x2e14a8: 0x4600a3c6  mov.s       $f15, $f20
        ctx->f[15] = FPU_MOV_S(bb_f20);
        // 0x2e14ac: 0xc0b854a  jal         func_2E1528
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2E14B4u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
    }
    // 0x2e14b0: 0x4600a406  mov.s       $f16, $f20 (Delay Slot)
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &ESLib_ESHermite_0x2e1528, 0x2e1528u, 0x2e14b4u)) {
        return;
    }
    ctx->pc = 0x2E14B4u;
label_2e14b4:
    {
        const float bb_f20 = ctx->f[20];
        // 0x2e14b4: 0xe6000000  swc1        $f0, 0x0($s0)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), bits, ctx->pc = 0x2E14B4u); }
        // 0x2e14b8: 0x4600ab06  mov.s       $f12, $f21
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        // 0x2e14bc: 0x4600a3c6  mov.s       $f15, $f20
        ctx->f[15] = FPU_MOV_S(bb_f20);
        // 0x2e14c0: 0x4600a406  mov.s       $f16, $f20
        ctx->f[16] = FPU_MOV_S(bb_f20);
        // 0x2e14c4: 0xc62d0004  lwc1        $f13, 0x4($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4), ctx->pc = 0x2E14C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    }
    // 0x2e14c8: 0xc0b854a  jal         func_2E1528
    SET_GPR_U32(ctx, 31, 0x2E14D0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E14C8u;
    // 0x2e14cc: 0xc64e0004  lwc1        $f14, 0x4($s2) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x2e14ccu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ESLib_ESHermite_0x2e1528, 0x2e1528u, 0x2e14d0u)) {
        return;
    }
    ctx->pc = 0x2E14D0u;
label_2e14d0:
    {
        float bb_f15 = 0.0f;
        // 0x2e14d0: 0xe6000004  swc1        $f0, 0x4($s0)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), bits, ctx->pc = 0x2E14D0u); }
        // 0x2e14d4: 0x4600a3c6  mov.s       $f15, $f20
        bb_f15 = FPU_MOV_S(ctx->f[20]);
        // 0x2e14d8: 0x4600ab06  mov.s       $f12, $f21
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        // 0x2e14dc: 0x46007c06  mov.s       $f16, $f15
        ctx->f[16] = FPU_MOV_S(bb_f15);
        // 0x2e14e0: 0xc62d0008  lwc1        $f13, 0x8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), ctx->f[15] = bb_f15; ctx->pc = 0x2E14E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->f[15] = bb_f15;
    }
    // 0x2e14e4: 0xc0b854a  jal         func_2E1528
    SET_GPR_U32(ctx, 31, 0x2E14ECu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E14E4u;
    // 0x2e14e8: 0xc64e0008  lwc1        $f14, 0x8($s2) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x2e14e8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ESLib_ESHermite_0x2e1528, 0x2e1528u, 0x2e14ecu)) {
        return;
    }
    ctx->pc = 0x2E14ECu;
label_2e14ec:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x2e14ec: 0xe6000008  swc1        $f0, 0x8($s0)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), bits, ctx->pc = 0x2E14ECu); }
        // 0x2e14f0: 0xda040000  lqc2        $vf4, 0x0($s0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x2E14F0u));
        // 0x2e14f4: 0xfa640000  sqc2        $vf4, 0x0($s3)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 19), 0), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2E14F4u);
        // 0x2e14f8: 0x260102d  daddu       $v0, $s3, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e14fc: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2E14FCu));
        // 0x2e1500: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2E1500u));
        // 0x2e1504: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2E1504u));
        // 0x2e1508: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2E1508u));
        // 0x2e150c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2E150Cu));
        // 0x2e1510: 0xc7b50058  lwc1        $f21, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2E1510u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x2e1514: 0xc7b40050  lwc1        $f20, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2E1514u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x2e1518: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2e151c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E1520u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2e1520: 0x27bd0050  addiu       $sp, $sp, 0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80)))));
        // 0x2e1524: 0x0  nop
        // NOP
        ctx->pc = 0x2e1528u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}