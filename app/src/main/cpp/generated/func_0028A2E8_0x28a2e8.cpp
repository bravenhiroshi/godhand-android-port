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

// Function: func_0028A2E8
// Address: 0x28a2e8 - 0x28a4a0
void func_0028A2E8_0x28a2e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0028A2E8_0x28a2e8");
#endif

    if (__builtin_expect(ctx->pc != 0x28a2e8u, 0)) {
        switch (ctx->pc) {
            case 0x28a39cu: goto label_28a39c;
            case 0x28a414u: goto label_28a414;
            case 0x28a45cu: goto label_28a45c;
            default: break;
        }
    }

    ctx->pc = 0x28a2e8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x28a2e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x28a2ec: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28A2ECu);
        // 0x28a2f0: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28A2F0u);
        // 0x28a2f4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28a2f8: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28A2F8u);
        // 0x28a2fc: 0x8602054a  lh          $v0, 0x54A($s0)
        SET_GPR_S32(ctx, 2, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 1354), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28A2FCu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x28a300: 0x58400062  blezl       $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x28a300u;
    {
        const bool branch_taken_0x28a300 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x28a300) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A300u;
            // 0x28a304: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x28a304u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A48Cu;
            goto label_28a48c;
        }
    }
    // 0x28a308: 0x8e030670  lw          $v1, 0x670($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1648), 0x28a308u));
    // 0x28a30c: 0x5060005f  beql        $v1, $zero, . + 4 + (0x5F << 2)
    ctx->pc = 0x28a30cu;
    {
        const bool branch_taken_0x28a30c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28a30c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A30Cu;
            // 0x28a310: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x28a310u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A48Cu;
            goto label_28a48c;
        }
    }
    ctx->pc = 0x28A314u;
    {
        uint64_t bb_r2 = 0;
        // 0x28a314: 0x9c620060  lwu         $v0, 0x60($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 96), ctx->pc = 0x28A314u))));
        // 0x28a318: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x28a31c: 0x5040005b  beql        $v0, $zero, . + 4 + (0x5B << 2)
    ctx->pc = 0x28a31cu;
    {
        const bool branch_taken_0x28a31c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28a31c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A31Cu;
            // 0x28a320: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x28a320u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A48Cu;
            goto label_28a48c;
        }
    }
    ctx->pc = 0x28A324u;
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x28a324: 0xc601054c  lwc1        $f1, 0x54C($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1356), ctx->pc = 0x28A324u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x28a328: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x28a32c: 0x0  nop
        // NOP
        // 0x28a330: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x28a334: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x28a338: 0x45030054  bc1tl       . + 4 + (0x54 << 2)
    ctx->pc = 0x28a338u;
    {
        const bool branch_taken_0x28a338 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28a338) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A338u;
            // 0x28a33c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x28a33cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A48Cu;
            goto label_28a48c;
        }
    }
    // 0x28a340: 0x8c620034  lw          $v0, 0x34($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 52), 0x28a340u));
    // 0x28a344: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x28a344u;
    {
        const bool branch_taken_0x28a344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28a344) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A344u;
            // 0x28a348: 0x8e020670  lw          $v0, 0x670($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1648), 0x28a348u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A3B4u;
            goto label_28a3b4;
        }
    }
    ctx->pc = 0x28A34Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x28a34c: 0x944302fe  lhu         $v1, 0x2FE($v0)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 766), ctx->pc = 0x28A34Cu));
        // 0x28a350: 0x24020100  addiu       $v0, $zero, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 256)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x28a354: 0x54620017  bnel        $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28a354u;
    {
        const bool branch_taken_0x28a354 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x28a354) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A354u;
            // 0x28a358: 0x8e020670  lw          $v0, 0x670($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1648), 0x28a358u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A3B4u;
            goto label_28a3b4;
        }
    }
    ctx->pc = 0x28A35Cu;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x28a35c: 0x8e0200f0  lw          $v0, 0xF0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 240), ctx->pc = 0x28A35Cu)))));
        // 0x28a360: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28A360u));
        // 0x28a364: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x28A364u);
        // 0x28a368: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x28a36c: 0xc60c0104  lwc1        $f12, 0x104($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 260), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x28A36Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x28a370: 0x3c014120  lui         $at, 0x4120
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16672 << 16)))));
        // 0x28a374: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x28a378: 0x248464f0  addiu       $a0, $a0, 0x64F0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 25840)))));
        // 0x28a37c: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x28a380: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x28a384: 0x44817000  mtc1        $at, $f14
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
        // 0x28a388: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28a38c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28a390: 0x24070001  addiu       $a3, $zero, 0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x28a394: 0xc0a4404  jal         func_291010
        SET_GPR_U32(ctx, 31, 0x28A39Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x28a398: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00291010_0x291010, 0x291010u, 0x28a39cu)) {
        return;
    }
label_28a39c:
    // 0x28a39c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x28a39cu;
    {
        const bool branch_taken_0x28a39c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28a39c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A39Cu;
            // 0x28a3a0: 0x8e020670  lw          $v0, 0x670($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1648), 0x28a3a0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A3B4u;
            goto label_28a3b4;
        }
    }
    ctx->pc = 0x28A3A4u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28a3a4: 0x8e0215a0  lw          $v0, 0x15A0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5536), ctx->pc = 0x28A3A4u)))));
        // 0x28a3a8: 0x34420040  ori         $v0, $v0, 0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)64));
        // 0x28a3ac: 0xae0215a0  sw          $v0, 0x15A0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5536), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28A3ACu);
        // 0x28a3b0: 0x8e020670  lw          $v0, 0x670($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1648), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28A3B0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_28a3b4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28a3b4: 0x8611054a  lh          $s1, 0x54A($s0)
        SET_GPR_S32(ctx, 17, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1354), ctx->pc = 0x28A3B4u));
        // 0x28a3b8: 0x8c43004c  lw          $v1, 0x4C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 76), ctx->pc = 0x28A3B8u)))));
        // 0x28a3bc: 0x86040548  lh          $a0, 0x548($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1352), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28A3BCu)))));
        // 0x28a3c0: 0x31080  sll         $v0, $v1, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x28a3c4: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x28a3c8: 0x2228823  subu        $s1, $s1, $v0
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r2)));
        // 0x28a3cc: 0x11182a  slt         $v1, $zero, $s1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0));
        // 0x28a3d0: 0x3880a  movz        $s1, $zero, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        // 0x28a3d4: 0x224202a  slt         $a0, $s1, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 17) < (int64_t)static_cast<int64_t>(bb_r4)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x28a3d8: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28a3d8u;
    {
        const bool branch_taken_0x28a3d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x28A3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A3D8u;
        // 0x28a3dc: 0x96050548  lhu         $a1, 0x548($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1352), 0x28a3dcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a3d8) {
            ctx->pc = 0x28A3E8u;
            goto label_28a3e8;
        }
    }
    // 0x28a3e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x28a3e0u;
    {
        const bool branch_taken_0x28a3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A3E0u;
        // 0x28a3e4: 0xa605054a  sh          $a1, 0x54A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 5), 0x28a3e4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a3e0) {
            ctx->pc = 0x28A3ECu;
            goto label_28a3ec;
        }
    }
label_28a3e8:
    // 0x28a3e8: 0xa611054a  sh          $s1, 0x54A($s0)
    ctx->pc = 0x28a3e8u;
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 17), 0x28a3e8u);
label_28a3ec:
    {
        uint64_t bb_r4 = 0;
        // 0x28a3ec: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x28a3f0: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28a3f4: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x28a3f8: 0x2406000a  addiu       $a2, $zero, 0xA
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x28a3fc: 0x200382d  daddu       $a3, $s0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28a400: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28a404: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28a408: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28a40c: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x28A414u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x28a410: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x28a414u)) {
        return;
    }
    ctx->pc = 0x28A414u;
label_28a414:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x28a414: 0x920302b4  lbu         $v1, 0x2B4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 692), ctx->pc = 0x28A414u))));
        // 0x28a418: 0x24020004  addiu       $v0, $zero, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x28a41c: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28a420: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28a420u;
    {
        const bool branch_taken_0x28a420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A420u;
        // 0x28a424: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x28a424u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a420) {
            ctx->pc = 0x28A434u;
            goto label_28a434;
        }
    }
    // 0x28a428: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x28a428u));
    // 0x28a42c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x28a42cu;
    {
        const bool branch_taken_0x28a42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A42Cu;
        // 0x28a430: 0x8c420010  lw          $v0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 16), 0x28a430u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a42c) {
            ctx->pc = 0x28A438u;
            goto label_28a438;
        }
    }
label_28a434:
    // 0x28a434: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x28a434u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28a438:
    // 0x28a438: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x28a438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x28a43c: 0x24040058  addiu       $a0, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        if (branch_taken_0x28a438) {
            ctx->pc = 0x28A45Cu;
            goto label_28a45c;
        }
    }
    ctx->pc = 0x28A440u;
    {
        uint64_t bb_r1 = 0;
        // 0x28a440: 0x8c4700f0  lw          $a3, 0xF0($v0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 240), ctx->pc = 0x28A440u));
        // 0x28a444: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x28a448: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x28a44c: 0x24050010  addiu       $a1, $zero, 0x10
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        // 0x28a450: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28a454: 0xc0c1a0e  jal         func_306838
        SET_GPR_U32(ctx, 31, 0x28A45Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x28a458: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffectPos_0x306838, 0x306838u, 0x28a45cu)) {
        return;
    }
    ctx->pc = 0x28A45Cu;
label_28a45c:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x28a45c: 0x3c014040  lui         $at, 0x4040
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16448 << 16)))));
        // 0x28a460: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x28a464: 0x0  nop
        // NOP
        // 0x28a468: 0xe600054c  swc1        $f0, 0x54C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1356), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x28A468u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x28a46c: 0x1e200002  bgtz        $s1, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x28a46c = (GPR_S64(ctx, 17) > 0);
        // 0x28a470: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x28a46c) {
            ctx->pc = 0x28A478u;
            goto label_28a478;
        }
    }
    // 0x28a474: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_28a478:
    // 0x28a478: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x28a478u);
    // 0x28a47c: 0xa20202f4  sb          $v0, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 2), 0x28a47cu);
    // 0x28a480: 0xa20002f5  sb          $zero, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 0), 0x28a480u);
    // 0x28a484: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x28a484u);
    // 0x28a488: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x28a488u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x28a488u));
label_28a48c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x28a48c: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x28A48Cu));
        // 0x28a490: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x28A490u));
    }
    // 0x28a494: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x28a498: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x28a49c: 0x0  nop
    // NOP
    ctx->pc = 0x28a4a0u;
}