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

// Function: func_0027F3A0
// Address: 0x27f3a0 - 0x27f4c0
void func_0027F3A0_0x27f3a0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0027F3A0_0x27f3a0");
#endif

    if (__builtin_expect(ctx->pc != 0x27f3a0u, 0)) {
        switch (ctx->pc) {
            case 0x27f42cu: goto label_27f42c;
            case 0x27f474u: goto label_27f474;
            default: break;
        }
    }

    ctx->pc = 0x27f3a0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x27f3a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x27f3a4: 0x2403026b  addiu       $v1, $zero, 0x26B
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 619));
        // 0x27f3a8: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x27F3A8u);
        // 0x27f3ac: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x27F3ACu);
        // 0x27f3b0: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x27f3b4: 0x8e020564  lw          $v0, 0x564($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1380), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x27F3B4u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x27f3b8: 0x5043003d  beql        $v0, $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x27f3b8u;
    {
        const bool branch_taken_0x27f3b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x27f3b8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27F3B8u;
            // 0x27f3bc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x27f3bcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27F4B0u;
            goto label_27f4b0;
        }
    }
    // 0x27f3c0: 0x8602054a  lh          $v0, 0x54A($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x27f3c0u));
    // 0x27f3c4: 0x5840003a  blezl       $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x27f3c4u;
    {
        const bool branch_taken_0x27f3c4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x27f3c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27F3C4u;
            // 0x27f3c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x27f3c8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27F4B0u;
            goto label_27f4b0;
        }
    }
    // 0x27f3cc: 0x8e020670  lw          $v0, 0x670($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1648), 0x27f3ccu));
    // 0x27f3d0: 0x50400037  beql        $v0, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x27f3d0u;
    {
        const bool branch_taken_0x27f3d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27f3d0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27F3D0u;
            // 0x27f3d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x27f3d4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27F4B0u;
            goto label_27f4b0;
        }
    }
    ctx->pc = 0x27F3D8u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x27f3d8: 0x9c420060  lwu         $v0, 0x60($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 96), ctx->pc = 0x27F3D8u))));
        // 0x27f3dc: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x27f3e0: 0x50400033  beql        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x27f3e0u;
    {
        const bool branch_taken_0x27f3e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27f3e0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27F3E0u;
            // 0x27f3e4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x27f3e4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27F4B0u;
            goto label_27f4b0;
        }
    }
    ctx->pc = 0x27F3E8u;
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x27f3e8: 0xc601054c  lwc1        $f1, 0x54C($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1356), ctx->pc = 0x27F3E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27f3ec: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x27f3f0: 0x0  nop
        // NOP
        // 0x27f3f4: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x27f3f8: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x27f3fc: 0x4503002c  bc1tl       . + 4 + (0x2C << 2)
    ctx->pc = 0x27f3fcu;
    {
        const bool branch_taken_0x27f3fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x27f3fc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27F3FCu;
            // 0x27f400: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x27f400u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27F4B0u;
            goto label_27f4b0;
        }
    }
    ctx->pc = 0x27F404u;
    {
        uint64_t bb_r4 = 0;
        // 0x27f404: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x27f408: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x27f40c: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x27f410: 0x2406000a  addiu       $a2, $zero, 0xA
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x27f414: 0x200382d  daddu       $a3, $s0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x27f418: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x27f41c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x27f420: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x27f424: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x27F42Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x27f428: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x27f42cu)) {
        return;
    }
    ctx->pc = 0x27F42Cu;
label_27f42c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x27f42c: 0x920302b4  lbu         $v1, 0x2B4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 692), ctx->pc = 0x27F42Cu))));
        // 0x27f430: 0x24020004  addiu       $v0, $zero, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x27f434: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x27f438: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27f438u;
    {
        const bool branch_taken_0x27f438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F438u;
        // 0x27f43c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x27f43cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f438) {
            ctx->pc = 0x27F44Cu;
            goto label_27f44c;
        }
    }
    // 0x27f440: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x27f440u));
    // 0x27f444: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27f444u;
    {
        const bool branch_taken_0x27f444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F444u;
        // 0x27f448: 0x8c420010  lw          $v0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 16), 0x27f448u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f444) {
            ctx->pc = 0x27F450u;
            goto label_27f450;
        }
    }
label_27f44c:
    // 0x27f44c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x27f44cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_27f450:
    // 0x27f450: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x27f450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x27f454: 0x24040058  addiu       $a0, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        if (branch_taken_0x27f450) {
            ctx->pc = 0x27F474u;
            goto label_27f474;
        }
    }
    ctx->pc = 0x27F458u;
    {
        uint64_t bb_r1 = 0;
        // 0x27f458: 0x8c4700f0  lw          $a3, 0xF0($v0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 240), ctx->pc = 0x27F458u));
        // 0x27f45c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x27f460: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x27f464: 0x24050010  addiu       $a1, $zero, 0x10
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        // 0x27f468: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x27f46c: 0xc0c1a0e  jal         func_306838
        SET_GPR_U32(ctx, 31, 0x27F474u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x27f470: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffectPos_0x306838, 0x306838u, 0x27f474u)) {
        return;
    }
    ctx->pc = 0x27F474u;
label_27f474:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x27f474: 0x3c014040  lui         $at, 0x4040
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16448 << 16)))));
        // 0x27f478: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x27f47c: 0x86020548  lh          $v0, 0x548($s0)
        SET_GPR_S32(ctx, 2, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1352), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x27F47Cu));
        // 0x27f480: 0xe600054c  swc1        $f0, 0x54C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1356), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x27F480u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x27f484: 0x1c400003  bgtz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27f484u;
    {
        const bool branch_taken_0x27f484 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x27F488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F484u;
        // 0x27f488: 0x96030548  lhu         $v1, 0x548($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1352), 0x27f488u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f484) {
            ctx->pc = 0x27F494u;
            goto label_27f494;
        }
    }
    // 0x27f48c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27f48cu;
    {
        const bool branch_taken_0x27f48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F48Cu;
        // 0x27f490: 0xa603054a  sh          $v1, 0x54A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 3), 0x27f490u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f48c) {
            ctx->pc = 0x27F498u;
            goto label_27f498;
        }
    }
label_27f494:
    // 0x27f494: 0xa600054a  sh          $zero, 0x54A($s0)
    ctx->pc = 0x27f494u;
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 0), 0x27f494u);
label_27f498:
    {
        uint64_t bb_r2 = 0;
        // 0x27f498: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x27f49c: 0xa20002f7  sb          $zero, 0x2F7($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27F49Cu);
        // 0x27f4a0: 0xa20202f4  sb          $v0, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27F4A0u);
        // 0x27f4a4: 0xa20002f5  sb          $zero, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27F4A4u);
        // 0x27f4a8: 0xa20002f6  sb          $zero, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27F4A8u);
        // 0x27f4ac: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27F4ACu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_27f4b0:
    // 0x27f4b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27f4b0u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x27f4b0u));
    // 0x27f4b4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x27f4b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27F4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x27f4bc: 0x0  nop
    // NOP
    ctx->pc = 0x27f4c0u;
}