#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r700_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r700
{
// Function: func_0079B378
// Address: 0x79b378 - 0x79b460
void func_0079B378_0x79b378(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0079B378_0x79b378");
#endif

    if (__builtin_expect(ctx->pc != 0x79b378u, 0)) {
        switch (ctx->pc) {
            case 0x79b3b4u: goto label_79b3b4;
            case 0x79b3e0u: goto label_79b3e0;
            case 0x79b408u: goto label_79b408;
            case 0x79b428u: goto label_79b428;
            case 0x79b448u: goto label_79b448;
            default: break;
        }
    }


    ctx->pc = 0x79b378u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x79b378: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x79b37c: 0x3c02007a  lui         $v0, 0x7A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x79b380: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B380u);
        // 0x79b384: 0x2442c300  addiu       $v0, $v0, -0x3D00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294951680)))));
        // 0x79b388: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b38c: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B38Cu);
        // 0x79b390: 0x121900  sll         $v1, $s2, 4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 18), 4)))));
        // 0x79b394: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B394u);
        // 0x79b398: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x79b39c: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B39Cu);
        // 0x79b3a0: 0xa3a00000  sb          $zero, 0x0($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B3A0u);
        // 0x79b3a4: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B3A4u));
        // 0x79b3a8: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79B3A8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x79b3ac: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x79B3B4u);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x79B3B4u)) {
        return;
    }
    ctx->pc = 0x79B3B4u;
label_79b3b4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x79b3b4: 0x8c4300f0  lw          $v1, 0xF0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 240), ctx->pc = 0x79B3B4u));
        // 0x79b3b8: 0x27a20010  addiu       $v0, $sp, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79b3bc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x79b3bcu;
    {
        const bool branch_taken_0x79b3bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x79B3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B3BCu;
        // 0x79b3c0: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x79b3c0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b3bc) {
            ctx->pc = 0x79B3D8u;
            goto label_79b3d8;
        }
    }
    ctx->pc = 0x79B3C4u;
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x79b3c4: 0xe4600000  swc1        $f0, 0x0($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bits, ctx->pc = 0x79B3C4u); }
        // 0x79b3c8: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->pc = 0x79B3C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79b3cc: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x79B3CCu); }
        // 0x79b3d0: 0xc7a00018  lwc1        $f0, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[1] = bb_f1; ctx->pc = 0x79B3D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79b3d4: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79B3D4u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_79b3d8:
    // 0x79b3d8: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x79B3E0u);
    // 0x79b3dc: 0x3c107fff  lui         $s0, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)32767 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x79B3E0u)) {
        return;
    }
    ctx->pc = 0x79B3E0u;
label_79b3e0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x79b3e0: 0xac400104  sw          $zero, 0x104($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 260), GPR_U32(ctx, 0), ctx->pc = 0x79B3E0u);
        // 0x79b3e4: 0x3610ffff  ori         $s0, $s0, 0xFFFF
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 | (uint64_t)(uint16_t)65535));
        // 0x79b3e8: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x79b3ec: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b3f0: 0x8c43d6e8  lw          $v1, -0x2918($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3BD6E8u)))));
        // 0x79b3f4: 0x3c110074  lui         $s1, 0x74
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)116 << 16));
        // 0x79b3f8: 0x8c621f20  lw          $v0, 0x1F20($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 7968), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x79B3F8u)))));
        // 0x79b3fc: 0x501024  and         $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x79b400: 0xc0a56ce  jal         func_295B38
    SET_GPR_U32(ctx, 31, 0x79B408u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B400u;
    // 0x79b404: 0xac621f20  sw          $v0, 0x1F20($v1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 7968), GPR_U32(ctx, 2), 0x79b404u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_release_0x295b38, 0x295B38u, 0x79B408u)) {
        return;
    }
    ctx->pc = 0x79B408u;
label_79b408:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x79b408: 0x8e237a8c  lw          $v1, 0x7A8C($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 31372), ctx->pc = 0x79B408u)))));
        // 0x79b40c: 0x3c02bfff  lui         $v0, 0xBFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49151 << 16)))));
        // 0x79b410: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x79b414: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b418: 0x701824  and         $v1, $v1, $s0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & GPR_U64(ctx, 16)));
        // 0x79b41c: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b420: 0xc1e6b64  jal         func_79AD90
    SET_GPR_U32(ctx, 31, 0x79B428u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B420u;
    // 0x79b424: 0xae237a8c  sw          $v1, 0x7A8C($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 31372), GPR_U32(ctx, 3), 0x79b424u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0079AD90_0x79ad90, 0x79AD90u, 0x79B428u)) {
        return;
    }
    ctx->pc = 0x79B428u;
label_79b428:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x79b428: 0x8e227a8c  lw          $v0, 0x7A8C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 31372), ctx->pc = 0x79B428u)))));
        // 0x79b42c: 0x3c032000  lui         $v1, 0x2000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x79b430: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x79b434: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b438: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x79b43c: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79b440: 0xc0b42ae  jal         func_2D0AB8
    SET_GPR_U32(ctx, 31, 0x79B448u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B440u;
    // 0x79b444: 0xae227a8c  sw          $v0, 0x7A8C($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 31372), GPR_U32(ctx, 2), 0x79b444u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SetBgmState_0x2d0ab8, 0x2D0AB8u, 0x79B448u)) {
        return;
    }
    ctx->pc = 0x79B448u;
label_79b448:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79b448: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x79B448u));
        // 0x79b44c: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x79B44Cu));
        // 0x79b450: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x79B450u));
        // 0x79b454: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x79B454u));
    }
    // 0x79b458: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79b45c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B460u;
}
} // namespace gh_r700
