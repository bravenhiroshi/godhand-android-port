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

// Function: func_0027A320
// Address: 0x27a320 - 0x27a600
void func_0027A320_0x27a320(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0027A320_0x27a320");
#endif

    if (__builtin_expect(ctx->pc != 0x27a320u, 0)) {
        switch (ctx->pc) {
            case 0x27a378u: goto label_27a378;
            case 0x27a460u: goto label_27a460;
            case 0x27a4acu: goto label_27a4ac;
            case 0x27a5e8u: goto label_27a5e8;
            case 0x27a5f0u: goto label_27a5f0;
            default: break;
        }
    }

    ctx->pc = 0x27a320u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x27a320: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x27a324: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x27a328: 0x8c437a78  lw          $v1, 0x7A78($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A78u)))));
        // 0x27a32c: 0x3c054000  lui         $a1, 0x4000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x27a330: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x27A330u);
        // 0x27a334: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x27A334u);
        // 0x27a338: 0x651824  and         $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r5));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x27a33c: 0x146000ac  bnez        $v1, . + 4 + (0xAC << 2)
    {
        const bool branch_taken_0x27a33c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x27a340: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x27a33c) {
            ctx->pc = 0x27A5F0u;
            goto label_27a5f0;
        }
    }
    // 0x27a344: 0x920302f4  lbu         $v1, 0x2F4($s0)
    ctx->pc = 0x27a344u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 756), 0x27a344u));
    // 0x27a348: 0x460000b  bltz        $v1, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x27a348 = (GPR_S64(ctx, 3) < 0);
        // 0x27a34c: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        if (branch_taken_0x27a348) {
            ctx->pc = 0x27A378u;
            goto label_27a378;
        }
    }
    // 0x27a350: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x27a350u;
    {
        const bool branch_taken_0x27a350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27a350) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27A350u;
            // 0x27a354: 0x8e0202f0  lw          $v0, 0x2F0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 752), 0x27a354u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27A37Cu;
            goto label_27a37c;
        }
    }
    // 0x27a358: 0x24020004  addiu       $v0, $zero, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x27a35c: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x27a35cu;
    {
        const bool branch_taken_0x27a35c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x27a35c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27A35Cu;
            // 0x27a360: 0x8e0202f0  lw          $v0, 0x2F0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 752), 0x27a360u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27A37Cu;
            goto label_27a37c;
        }
    }
    ctx->pc = 0x27A364u;
    {
        uint64_t bb_r2 = 0;
        // 0x27a364: 0x8e020214  lw          $v0, 0x214($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x27A364u)))));
        // 0x27a368: 0x84440058  lh          $a0, 0x58($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 88), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27A368u));
        // 0x27a36c: 0x8c43005c  lw          $v1, 0x5C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 92), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27A36Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x27a370: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x27A378u);
        // 0x27a374: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x27A370u, 0x27A378u, "JALR")) {
            return;
        }
    }
label_27a378:
    // 0x27a378: 0x8e0202f0  lw          $v0, 0x2F0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 752), 0x27a378u));
label_27a37c:
    // 0x27a37c: 0x30420002  andi        $v0, $v0, 0x2
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x27a380: 0x5040004b  beql        $v0, $zero, . + 4 + (0x4B << 2)
    ctx->pc = 0x27a380u;
    {
        const bool branch_taken_0x27a380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27a380) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27A380u;
            // 0x27a384: 0x8e0321b0  lw          $v1, 0x21B0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8624), 0x27a384u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27A4B0u;
            goto label_27a4b0;
        }
    }
    // 0x27a388: 0x8e0221b0  lw          $v0, 0x21B0($s0)
    ctx->pc = 0x27a388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8624), 0x27a388u));
    // 0x27a38c: 0x10400094  beqz        $v0, . + 4 + (0x94 << 2)
    {
        const bool branch_taken_0x27a38c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27a38c) {
            ctx->pc = 0x27A5E0u;
            goto label_27a5e0;
        }
    }
    // 0x27a394: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x27a394u);
    // 0x27a398: 0x920202b4  lbu         $v0, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x27a398u));
    // 0x27a39c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27a39cu;
    {
        const bool branch_taken_0x27a39c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A39Cu;
        // 0x27a3a0: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2), 0x27a3a0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a39c) {
            ctx->pc = 0x27A3B0u;
            goto label_27a3b0;
        }
    }
    // 0x27a3a4: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x27a3a4u));
    // 0x27a3a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27a3a8u;
    {
        const bool branch_taken_0x27a3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A3A8u;
        // 0x27a3ac: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x27a3acu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a3a8) {
            ctx->pc = 0x27A3B4u;
            goto label_27a3b4;
        }
    }
label_27a3b0:
    // 0x27a3b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x27a3b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_27a3b4:
    {
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x27a3b4: 0x8e0521b0  lw          $a1, 0x21B0($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8624), ctx->pc = 0x27A3B4u)))));
        // 0x27a3b8: 0x102d  daddu       $v0, $zero, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x27a3bc: 0x8e0421b4  lw          $a0, 0x21B4($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8628), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x27A3BCu));
        // 0x27a3c0: 0x90a302b4  lbu         $v1, 0x2B4($a1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 692), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x27A3C0u));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x27a3c4: 0x4800002  bltz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x27a3c4u;
    {
        const bool branch_taken_0x27a3c4 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x27A3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A3C4u;
        // 0x27a3c8: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3), 0x27a3c8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a3c4) {
            ctx->pc = 0x27A3D0u;
            goto label_27a3d0;
        }
    }
    // 0x27a3cc: 0x83102a  slt         $v0, $a0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_27a3d0:
    // 0x27a3d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x27a3d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x27a3d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x27a3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x27a3d8: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x27a3d4) {
            ctx->pc = 0x27A3ECu;
            goto label_27a3ec;
        }
    }
    ctx->pc = 0x27A3DCu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x27a3dc: 0x8ca30278  lw          $v1, 0x278($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 632), ctx->pc = 0x27A3DCu)))));
        // 0x27a3e0: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x27a3e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27a3e4u;
    {
        const bool branch_taken_0x27a3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A3E4u;
        // 0x27a3e8: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x27a3e8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a3e4) {
            ctx->pc = 0x27A3F0u;
            goto label_27a3f0;
        }
    }
label_27a3ec:
    // 0x27a3ec: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_27a3f0:
    // 0x27a3f0: 0x50c0002f  beql        $a2, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x27a3f0u;
    {
        const bool branch_taken_0x27a3f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x27a3f0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27A3F0u;
            // 0x27a3f4: 0x8e0321b0  lw          $v1, 0x21B0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8624), 0x27a3f4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27A4B0u;
            goto label_27a4b0;
        }
    }
    ctx->pc = 0x27A3F8u;
    // 0x27a3f8: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    {
        const bool branch_taken_0x27a3f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x27a3fc: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        if (branch_taken_0x27a3f8) {
            ctx->pc = 0x27A4ACu;
            goto label_27a4ac;
        }
    }
    ctx->pc = 0x27A400u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x27a400: 0x8c4400f0  lw          $a0, 0xF0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 240), ctx->pc = 0x27A400u)))));
        // 0x27a404: 0x8cc300f0  lw          $v1, 0xF0($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 240), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x27A404u)))));
        // 0x27a408: 0xfba00030  sqc2        $vf0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x27A408u);
        // 0x27a40c: 0xd8840000  lqc2        $vf4, 0x0($a0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x27A40Cu));
        // 0x27a410: 0xd8650000  lqc2        $vf5, 0x0($v1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x27A410u));
        // 0x27a414: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x27a418: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27A418u);
        // 0x27a41c: 0x27a20030  addiu       $v0, $sp, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x27a420: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27A420u));
        // 0x27a424: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27A424u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x27a428: 0x13a50006  beq         $sp, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x27a428u;
    {
        const bool branch_taken_0x27a428 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 5));
        ctx->pc = 0x27A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A428u;
        // 0x27a42c: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x27a42cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a428) {
            ctx->pc = 0x27A444u;
            goto label_27a444;
        }
    }
    ctx->pc = 0x27A430u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x27a430: 0xc7a10024  lwc1        $f1, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->pc = 0x27A430u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27a434: 0xc7a20028  lwc1        $f2, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->f[1] = bb_f1; ctx->pc = 0x27A434u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x27a438: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x27A438u); }
        // 0x27a43c: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x27A43Cu); }
        // 0x27a440: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x27A440u); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_27a444:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x27a444: 0x920202b4  lbu         $v0, 0x2B4($s0)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 692), ctx->pc = 0x27A444u));
        // 0x27a448: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x27a44c: 0x8e030144  lw          $v1, 0x144($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 324), ctx->pc = 0x27A44Cu));
        // 0x27a450: 0x26052130  addiu       $a1, $s0, 0x2130
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 8496));
    }
    // 0x27a454: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x27a454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x27a458: 0x260605b0  addiu       $a2, $s0, 0x5B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1456));
        if (branch_taken_0x27a454) {
            ctx->pc = 0x27A4A4u;
            goto label_27a4a4;
        }
    }
    // 0x27a45c: 0x0  nop
    ctx->pc = 0x27a45cu;
    // NOP
label_27a460:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x27a460: 0xc7a00000  lwc1        $f0, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x27A460u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27a464: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x27a468: 0xc46100b0  lwc1        $f1, 0xB0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 176), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x27A468u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27a46c: 0xc46200b4  lwc1        $f2, 0xB4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 180), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27A46Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x27a470: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x27a474: 0xc46300b8  lwc1        $f3, 0xB8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 184), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x27A474u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x27a478: 0xe46100b0  swc1        $f1, 0xB0($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 176), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x27A478u); }
        // 0x27a47c: 0xc7a00004  lwc1        $f0, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x27A47Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27a480: 0x46001080  add.s       $f2, $f2, $f0
        bb_f2 = FPU_ADD_S(bb_f2, bb_f0);
        // 0x27a484: 0xe46200b4  swc1        $f2, 0xB4($v1)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 180), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x27A484u); }
        // 0x27a488: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x27A488u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27a48c: 0x460018c0  add.s       $f3, $f3, $f0
        bb_f3 = FPU_ADD_S(bb_f3, bb_f0);
        // 0x27a490: 0xe46300b8  swc1        $f3, 0xB8($v1)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 184), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x27A490u); }
        // 0x27a494: 0x920202b4  lbu         $v0, 0x2B4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 692), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x27A494u))));
        // 0x27a498: 0x82102a  slt         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x27a49c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x27a49cu;
    {
        const bool branch_taken_0x27a49c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27A4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A49Cu;
        // 0x27a4a0: 0x8c630144  lw          $v1, 0x144($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 324), 0x27a4a0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a49c) {
            ctx->pc = 0x27A460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27a460;
        }
    }
label_27a4a4:
    // 0x27a4a4: 0xc041f1a  jal         func_107C68
    SET_GPR_U32(ctx, 31, 0x27A4ACu);
    // 0x27a4a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00107C68_0x107c68, 0x107c68u, 0x27a4acu)) {
        return;
    }
label_27a4ac:
    // 0x27a4ac: 0x8e0321b0  lw          $v1, 0x21B0($s0)
    ctx->pc = 0x27a4acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8624), 0x27a4acu));
label_27a4b0:
    // 0x27a4b0: 0x1060004b  beqz        $v1, . + 4 + (0x4B << 2)
    {
        const bool branch_taken_0x27a4b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x27a4b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x27a4b0) {
            ctx->pc = 0x27A5E0u;
            goto label_27a5e0;
        }
    }
    // 0x27a4b8: 0x906502b4  lbu         $a1, 0x2B4($v1)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 692), 0x27a4b8u));
    // 0x27a4bc: 0x8e0421b4  lw          $a0, 0x21B4($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8628), 0x27a4bcu));
    // 0x27a4c0: 0x4800002  bltz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x27a4c0u;
    {
        const bool branch_taken_0x27a4c0 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x27A4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A4C0u;
        // 0x27a4c4: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5), 0x27a4c4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a4c0) {
            ctx->pc = 0x27A4CCu;
            goto label_27a4cc;
        }
    }
    // 0x27a4c8: 0x85102a  slt         $v0, $a0, $a1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_27a4cc:
    // 0x27a4cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x27a4ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x27a4d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x27a4d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x27a4d4: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x27a4d0) {
            ctx->pc = 0x27A4E8u;
            goto label_27a4e8;
        }
    }
    ctx->pc = 0x27A4D8u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x27a4d8: 0x8c630278  lw          $v1, 0x278($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 632), ctx->pc = 0x27A4D8u)))));
        // 0x27a4dc: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x27a4e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27a4e0u;
    {
        const bool branch_taken_0x27a4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A4E0u;
        // 0x27a4e4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x27a4e4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a4e0) {
            ctx->pc = 0x27A4ECu;
            goto label_27a4ec;
        }
    }
label_27a4e8:
    // 0x27a4e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27a4e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_27a4ec:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x27a4ec: 0x8e0221b0  lw          $v0, 0x21B0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8624), ctx->pc = 0x27A4ECu)))));
        // 0x27a4f0: 0x8e0300f0  lw          $v1, 0xF0($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 240), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27A4F0u));
        // 0x27a4f4: 0x8c4200f0  lw          $v0, 0xF0($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 240), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27A4F4u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x27a4f8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x27a4f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x27a4f8) {
            ctx->pc = 0x27A518u;
            goto label_27a518;
        }
    }
    ctx->pc = 0x27A500u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x27a500: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x27A500u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27a504: 0xe4600000  swc1        $f0, 0x0($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x27A504u); }
        // 0x27a508: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x27A508u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27a50c: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27A50Cu); }
        // 0x27a510: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27A510u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27a514: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27A514u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_27a518:
    // 0x27a518: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x27a518 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x27a51c: 0x26030100  addiu       $v1, $s0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
        if (branch_taken_0x27a518) {
            ctx->pc = 0x27A568u;
            goto label_27a568;
        }
    }
    // 0x27a520: 0x920202b4  lbu         $v0, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x27a520u));
    // 0x27a524: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27a524u;
    {
        const bool branch_taken_0x27a524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A524u;
        // 0x27a528: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x27a528u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a524) {
            ctx->pc = 0x27A538u;
            goto label_27a538;
        }
    }
    // 0x27a52c: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x27a52cu));
    // 0x27a530: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27a530u;
    {
        const bool branch_taken_0x27a530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A530u;
        // 0x27a534: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x27a534u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a530) {
            ctx->pc = 0x27A53Cu;
            goto label_27a53c;
        }
    }
label_27a538:
    // 0x27a538: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x27a538u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_27a53c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x27a53c: 0x8c4200f0  lw          $v0, 0xF0($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 240), ctx->pc = 0x27A53Cu)))));
        // 0x27a540: 0x8c8300f0  lw          $v1, 0xF0($a0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 240), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27A540u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x27a544: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x27a544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x27a544) {
            // 0x27a548: 0x26030100  addiu       $v1, $s0, 0x100 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
            ctx->pc = 0x27A568u;
            goto label_27a568;
        }
    }
    ctx->pc = 0x27A54Cu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x27a54c: 0xc4600000  lwc1        $f0, 0x0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x27A54Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27a550: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x27A550u); }
        // 0x27a554: 0xc4610004  lwc1        $f1, 0x4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), ctx->f[0] = bb_f0; ctx->pc = 0x27A554u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27a558: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27A558u); }
        // 0x27a55c: 0xc4600008  lwc1        $f0, 0x8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27A55Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27a560: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27A560u); }
        // 0x27a564: 0x26030100  addiu       $v1, $s0, 0x100
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 256)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_27a568:
    // 0x27a568: 0x24820100  addiu       $v0, $a0, 0x100
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
    // 0x27a56c: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27a56cu;
    {
        const bool branch_taken_0x27a56c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x27a56c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27A56Cu;
            // 0x27a570: 0x8e0421b0  lw          $a0, 0x21B0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8624), 0x27a570u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27A590u;
            goto label_27a590;
        }
    }
    ctx->pc = 0x27A574u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x27a574: 0xc4800100  lwc1        $f0, 0x100($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 256), ctx->pc = 0x27A574u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27a578: 0xe6000100  swc1        $f0, 0x100($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 256), bits, ctx->f[0] = bb_f0; ctx->pc = 0x27A578u); }
        // 0x27a57c: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x27A57Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27a580: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27A580u); }
        // 0x27a584: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27A584u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27a588: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27A588u); }
        // 0x27a58c: 0x8e0421b0  lw          $a0, 0x21B0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8624), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27A58Cu)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_27a590:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x27a590: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x27a594: 0x8e030250  lw          $v1, 0x250($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27A594u)))));
        // 0x27a598: 0x3442ffef  ori         $v0, $v0, 0xFFEF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65519));
        // 0x27a59c: 0xc480024c  lwc1        $f0, 0x24C($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 588), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x27A59Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27a5a0: 0x3c050001  lui         $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x27a5a4: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x27a5a8: 0xae030250  sw          $v1, 0x250($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x27A5A8u);
        // 0x27a5ac: 0xe600024c  swc1        $f0, 0x24C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 588), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x27A5ACu); }
        // 0x27a5b0: 0x8c820250  lw          $v0, 0x250($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 592), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x27A5B0u)))));
        // 0x27a5b4: 0x30420010  andi        $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)16));
        // 0x27a5b8: 0x621825  or          $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r2));
        // 0x27a5bc: 0xae030250  sw          $v1, 0x250($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x27A5BCu);
        // 0x27a5c0: 0x8c820250  lw          $v0, 0x250($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 592), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x27A5C0u)))));
        // 0x27a5c4: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r5));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
    }
    // 0x27a5c8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x27a5c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x27a5cc: 0x651025  or          $v0, $v1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
        if (branch_taken_0x27a5c8) {
            ctx->pc = 0x27A5DCu;
            goto label_27a5dc;
        }
    }
    ctx->pc = 0x27A5D0u;
    {
        uint64_t bb_r2 = 0;
        // 0x27a5d0: 0x3c02fffe  lui         $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65534 << 16)))));
        // 0x27a5d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x27a5d8: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_27a5dc:
    // 0x27a5dc: 0xae020250  sw          $v0, 0x250($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 592), GPR_U32(ctx, 2), 0x27a5dcu);
label_27a5e0:
    // 0x27a5e0: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x27A5E8u);
    // 0x27a5e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x27a5e8u)) {
        return;
    }
label_27a5e8:
    // 0x27a5e8: 0xc09e9d2  jal         func_27A748
    SET_GPR_U32(ctx, 31, 0x27A5F0u);
    // 0x27a5ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0027A748_0x27a748, 0x27a748u, 0x27a5f0u)) {
        return;
    }
    ctx->pc = 0x27A5F0u;
label_27a5f0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x27a5f0: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x27A5F0u));
        // 0x27a5f4: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x27A5F4u));
    }
    // 0x27a5f8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x27a5fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27A5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27A600u;
}