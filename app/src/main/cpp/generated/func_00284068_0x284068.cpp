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

// Function: func_00284068
// Address: 0x284068 - 0x284350
void func_00284068_0x284068(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00284068_0x284068");
#endif

    if (__builtin_expect(ctx->pc != 0x284068u, 0)) {
        switch (ctx->pc) {
            case 0x2840c0u: goto label_2840c0;
            case 0x2841a8u: goto label_2841a8;
            case 0x2841f4u: goto label_2841f4;
            case 0x284334u: goto label_284334;
            case 0x28433cu: goto label_28433c;
            default: break;
        }
    }

    ctx->pc = 0x284068u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x284068: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x28406c: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x284070: 0x8c437a78  lw          $v1, 0x7A78($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A78u)))));
        // 0x284074: 0x3c054000  lui         $a1, 0x4000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x284078: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x284078u);
        // 0x28407c: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28407Cu);
        // 0x284080: 0x651824  and         $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r5));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x284084: 0x146000ad  bnez        $v1, . + 4 + (0xAD << 2)
    {
        const bool branch_taken_0x284084 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x284088: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x284084) {
            ctx->pc = 0x28433Cu;
            goto label_28433c;
        }
    }
    // 0x28408c: 0x920302f4  lbu         $v1, 0x2F4($s0)
    ctx->pc = 0x28408cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 756), 0x28408cu));
    // 0x284090: 0x460000b  bltz        $v1, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x284090 = (GPR_S64(ctx, 3) < 0);
        // 0x284094: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        if (branch_taken_0x284090) {
            ctx->pc = 0x2840C0u;
            goto label_2840c0;
        }
    }
    // 0x284098: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x284098u;
    {
        const bool branch_taken_0x284098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x284098) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x284098u;
            // 0x28409c: 0x8e0202f0  lw          $v0, 0x2F0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 752), 0x28409cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2840C4u;
            goto label_2840c4;
        }
    }
    // 0x2840a0: 0x24020004  addiu       $v0, $zero, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2840a4: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2840a4u;
    {
        const bool branch_taken_0x2840a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2840a4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2840A4u;
            // 0x2840a8: 0x8e0202f0  lw          $v0, 0x2F0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 752), 0x2840a8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2840C4u;
            goto label_2840c4;
        }
    }
    ctx->pc = 0x2840ACu;
    {
        uint64_t bb_r2 = 0;
        // 0x2840ac: 0x8e020214  lw          $v0, 0x214($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x2840ACu)))));
        // 0x2840b0: 0x84440058  lh          $a0, 0x58($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 88), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2840B0u));
        // 0x2840b4: 0x8c43005c  lw          $v1, 0x5C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 92), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2840B4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2840b8: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2840C0u);
        // 0x2840bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2840B8u, 0x2840C0u, "JALR")) {
            return;
        }
    }
label_2840c0:
    // 0x2840c0: 0x8e0202f0  lw          $v0, 0x2F0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 752), 0x2840c0u));
label_2840c4:
    // 0x2840c4: 0x30420002  andi        $v0, $v0, 0x2
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x2840c8: 0x5040004b  beql        $v0, $zero, . + 4 + (0x4B << 2)
    ctx->pc = 0x2840c8u;
    {
        const bool branch_taken_0x2840c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2840c8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2840C8u;
            // 0x2840cc: 0x8e0321b0  lw          $v1, 0x21B0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8624), 0x2840ccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2841F8u;
            goto label_2841f8;
        }
    }
    // 0x2840d0: 0x8e0221b0  lw          $v0, 0x21B0($s0)
    ctx->pc = 0x2840d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8624), 0x2840d0u));
    // 0x2840d4: 0x10400095  beqz        $v0, . + 4 + (0x95 << 2)
    {
        const bool branch_taken_0x2840d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2840d4) {
            ctx->pc = 0x28432Cu;
            goto label_28432c;
        }
    }
    // 0x2840dc: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x2840dcu);
    // 0x2840e0: 0x920202b4  lbu         $v0, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x2840e0u));
    // 0x2840e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2840e4u;
    {
        const bool branch_taken_0x2840e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2840E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2840E4u;
        // 0x2840e8: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2), 0x2840e8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2840e4) {
            ctx->pc = 0x2840F8u;
            goto label_2840f8;
        }
    }
    // 0x2840ec: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x2840ecu));
    // 0x2840f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2840f0u;
    {
        const bool branch_taken_0x2840f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2840F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2840F0u;
        // 0x2840f4: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x2840f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2840f0) {
            ctx->pc = 0x2840FCu;
            goto label_2840fc;
        }
    }
label_2840f8:
    // 0x2840f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2840f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2840fc:
    {
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2840fc: 0x8e0521b0  lw          $a1, 0x21B0($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8624), ctx->pc = 0x2840FCu)))));
        // 0x284100: 0x102d  daddu       $v0, $zero, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x284104: 0x8e0421b4  lw          $a0, 0x21B4($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8628), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x284104u));
        // 0x284108: 0x90a302b4  lbu         $v1, 0x2B4($a1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 692), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x284108u));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x28410c: 0x4800002  bltz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x28410cu;
    {
        const bool branch_taken_0x28410c = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x284110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28410Cu;
        // 0x284110: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3), 0x284110u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28410c) {
            ctx->pc = 0x284118u;
            goto label_284118;
        }
    }
    // 0x284114: 0x83102a  slt         $v0, $a0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_284118:
    // 0x284118: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x284118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x28411c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x28411c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x284120: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x28411c) {
            ctx->pc = 0x284134u;
            goto label_284134;
        }
    }
    ctx->pc = 0x284124u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x284124: 0x8ca30278  lw          $v1, 0x278($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 632), ctx->pc = 0x284124u)))));
        // 0x284128: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x28412c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x28412cu;
    {
        const bool branch_taken_0x28412c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28412Cu;
        // 0x284130: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x284130u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28412c) {
            ctx->pc = 0x284138u;
            goto label_284138;
        }
    }
label_284134:
    // 0x284134: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_284138:
    // 0x284138: 0x50c0002f  beql        $a2, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x284138u;
    {
        const bool branch_taken_0x284138 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x284138) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x284138u;
            // 0x28413c: 0x8e0321b0  lw          $v1, 0x21B0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8624), 0x28413cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2841F8u;
            goto label_2841f8;
        }
    }
    ctx->pc = 0x284140u;
    // 0x284140: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    {
        const bool branch_taken_0x284140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x284144: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        if (branch_taken_0x284140) {
            ctx->pc = 0x2841F4u;
            goto label_2841f4;
        }
    }
    ctx->pc = 0x284148u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x284148: 0x8c4400f0  lw          $a0, 0xF0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 240), ctx->pc = 0x284148u)))));
        // 0x28414c: 0x8cc300f0  lw          $v1, 0xF0($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 240), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x28414Cu)))));
        // 0x284150: 0xfba00030  sqc2        $vf0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x284150u);
        // 0x284154: 0xd8840000  lqc2        $vf4, 0x0($a0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x284154u));
        // 0x284158: 0xd8650000  lqc2        $vf5, 0x0($v1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x284158u));
        // 0x28415c: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x284160: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x284160u);
        // 0x284164: 0x27a20030  addiu       $v0, $sp, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x284168: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x284168u));
        // 0x28416c: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x28416Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x284170: 0x13a50006  beq         $sp, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x284170u;
    {
        const bool branch_taken_0x284170 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 5));
        ctx->pc = 0x284174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284170u;
        // 0x284174: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x284174u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x284170) {
            ctx->pc = 0x28418Cu;
            goto label_28418c;
        }
    }
    ctx->pc = 0x284178u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x284178: 0xc7a10024  lwc1        $f1, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->pc = 0x284178u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x28417c: 0xc7a20028  lwc1        $f2, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->f[1] = bb_f1; ctx->pc = 0x28417Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x284180: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x284180u); }
        // 0x284184: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x284184u); }
        // 0x284188: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x284188u); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_28418c:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28418c: 0x920202b4  lbu         $v0, 0x2B4($s0)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 692), ctx->pc = 0x28418Cu));
        // 0x284190: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x284194: 0x8e030144  lw          $v1, 0x144($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 324), ctx->pc = 0x284194u));
        // 0x284198: 0x26052130  addiu       $a1, $s0, 0x2130
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 8496));
    }
    // 0x28419c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x28419c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2841a0: 0x260605b0  addiu       $a2, $s0, 0x5B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1456));
        if (branch_taken_0x28419c) {
            ctx->pc = 0x2841ECu;
            goto label_2841ec;
        }
    }
    // 0x2841a4: 0x0  nop
    ctx->pc = 0x2841a4u;
    // NOP
label_2841a8:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x2841a8: 0xc7a00000  lwc1        $f0, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2841A8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2841ac: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x2841b0: 0xc46100b0  lwc1        $f1, 0xB0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 176), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x2841B0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2841b4: 0xc46200b4  lwc1        $f2, 0xB4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 180), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2841B4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2841b8: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x2841bc: 0xc46300b8  lwc1        $f3, 0xB8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 184), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2841BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2841c0: 0xe46100b0  swc1        $f1, 0xB0($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 176), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2841C0u); }
        // 0x2841c4: 0xc7a00004  lwc1        $f0, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2841C4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2841c8: 0x46001080  add.s       $f2, $f2, $f0
        bb_f2 = FPU_ADD_S(bb_f2, bb_f0);
        // 0x2841cc: 0xe46200b4  swc1        $f2, 0xB4($v1)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 180), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2841CCu); }
        // 0x2841d0: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2841D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2841d4: 0x460018c0  add.s       $f3, $f3, $f0
        bb_f3 = FPU_ADD_S(bb_f3, bb_f0);
        // 0x2841d8: 0xe46300b8  swc1        $f3, 0xB8($v1)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 184), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2841D8u); }
        // 0x2841dc: 0x920202b4  lbu         $v0, 0x2B4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 692), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2841DCu))));
        // 0x2841e0: 0x82102a  slt         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x2841e4: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2841e4u;
    {
        const bool branch_taken_0x2841e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2841E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2841E4u;
        // 0x2841e8: 0x8c630144  lw          $v1, 0x144($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 324), 0x2841e8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2841e4) {
            ctx->pc = 0x2841A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2841a8;
        }
    }
label_2841ec:
    // 0x2841ec: 0xc041f1a  jal         func_107C68
    SET_GPR_U32(ctx, 31, 0x2841F4u);
    // 0x2841f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00107C68_0x107c68, 0x107c68u, 0x2841f4u)) {
        return;
    }
label_2841f4:
    // 0x2841f4: 0x8e0321b0  lw          $v1, 0x21B0($s0)
    ctx->pc = 0x2841f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8624), 0x2841f4u));
label_2841f8:
    // 0x2841f8: 0x1060004c  beqz        $v1, . + 4 + (0x4C << 2)
    {
        const bool branch_taken_0x2841f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2841fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2841f8) {
            ctx->pc = 0x28432Cu;
            goto label_28432c;
        }
    }
    // 0x284200: 0x906502b4  lbu         $a1, 0x2B4($v1)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 692), 0x284200u));
    // 0x284204: 0x8e0421b4  lw          $a0, 0x21B4($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8628), 0x284204u));
    // 0x284208: 0x4800002  bltz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x284208u;
    {
        const bool branch_taken_0x284208 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x28420Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284208u;
        // 0x28420c: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5), 0x28420cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x284208) {
            ctx->pc = 0x284214u;
            goto label_284214;
        }
    }
    // 0x284210: 0x85102a  slt         $v0, $a0, $a1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_284214:
    // 0x284214: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x284214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x284218: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x284218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x28421c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x284218) {
            ctx->pc = 0x284230u;
            goto label_284230;
        }
    }
    ctx->pc = 0x284220u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x284220: 0x8c630278  lw          $v1, 0x278($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 632), ctx->pc = 0x284220u)))));
        // 0x284224: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x284228: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x284228u;
    {
        const bool branch_taken_0x284228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284228u;
        // 0x28422c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x28422cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284228) {
            ctx->pc = 0x284234u;
            goto label_284234;
        }
    }
label_284230:
    // 0x284230: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_284234:
    // 0x284234: 0x5080001e  beql        $a0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x284234u;
    {
        const bool branch_taken_0x284234 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x284234) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x284234u;
            // 0x284238: 0x8e0421b0  lw          $a0, 0x21B0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8624), 0x284238u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2842B0u;
            goto label_2842b0;
        }
    }
    ctx->pc = 0x28423Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28423c: 0x8e0221b0  lw          $v0, 0x21B0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8624), ctx->pc = 0x28423Cu)))));
        // 0x284240: 0x8e0300f0  lw          $v1, 0xF0($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 240), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x284240u));
        // 0x284244: 0x8c4200f0  lw          $v0, 0xF0($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 240), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x284244u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x284248: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x284248u;
    {
        const bool branch_taken_0x284248 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x284248) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x284248u;
            // 0x28424c: 0x920202b4  lbu         $v0, 0x2B4($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x28424cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28426Cu;
            goto label_28426c;
        }
    }
    ctx->pc = 0x284250u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x284250: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x284250u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x284254: 0xe4600000  swc1        $f0, 0x0($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x284254u); }
        // 0x284258: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x284258u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x28425c: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x28425Cu); }
        // 0x284260: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x284260u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x284264: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x284264u); }
        // 0x284268: 0x920202b4  lbu         $v0, 0x2B4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 692), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x284268u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_28426c:
    // 0x28426c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28426cu;
    {
        const bool branch_taken_0x28426c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x284270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28426Cu;
        // 0x284270: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x284270u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28426c) {
            ctx->pc = 0x284280u;
            goto label_284280;
        }
    }
    // 0x284274: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x284274u));
    // 0x284278: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x284278u;
    {
        const bool branch_taken_0x284278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284278u;
        // 0x28427c: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x28427cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284278) {
            ctx->pc = 0x284284u;
            goto label_284284;
        }
    }
label_284280:
    // 0x284280: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x284280u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_284284:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x284284: 0x8c4300f0  lw          $v1, 0xF0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 240), ctx->pc = 0x284284u));
        // 0x284288: 0x8c8200f0  lw          $v0, 0xF0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 240), ctx->pc = 0x284288u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x28428c: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x28428cu;
    {
        const bool branch_taken_0x28428c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28428c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28428Cu;
            // 0x284290: 0x8e0421b0  lw          $a0, 0x21B0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8624), 0x284290u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2842B0u;
            goto label_2842b0;
        }
    }
    ctx->pc = 0x284294u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x284294: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x284294u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x284298: 0xe4600000  swc1        $f0, 0x0($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x284298u); }
        // 0x28429c: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x28429Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2842a0: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2842A0u); }
        // 0x2842a4: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2842A4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2842a8: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2842A8u); }
        // 0x2842ac: 0x8e0421b0  lw          $a0, 0x21B0($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8624), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2842ACu));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2842b0:
    // 0x2842b0: 0x26030100  addiu       $v1, $s0, 0x100
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x2842b4: 0x24820100  addiu       $v0, $a0, 0x100
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
    // 0x2842b8: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2842b8u;
    {
        const bool branch_taken_0x2842b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2842b8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2842B8u;
            // 0x2842bc: 0x8e0421b0  lw          $a0, 0x21B0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8624), 0x2842bcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2842DCu;
            goto label_2842dc;
        }
    }
    ctx->pc = 0x2842C0u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2842c0: 0xc4800100  lwc1        $f0, 0x100($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 256), ctx->pc = 0x2842C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2842c4: 0xe6000100  swc1        $f0, 0x100($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 256), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2842C4u); }
        // 0x2842c8: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x2842C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2842cc: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2842CCu); }
        // 0x2842d0: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2842D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2842d4: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2842D4u); }
        // 0x2842d8: 0x8e0421b0  lw          $a0, 0x21B0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8624), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2842D8u)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2842dc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x2842dc: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x2842e0: 0x8e030250  lw          $v1, 0x250($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2842E0u)))));
        // 0x2842e4: 0x3442ffef  ori         $v0, $v0, 0xFFEF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65519));
        // 0x2842e8: 0xc480024c  lwc1        $f0, 0x24C($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 588), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2842E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2842ec: 0x3c050001  lui         $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x2842f0: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x2842f4: 0xae030250  sw          $v1, 0x250($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2842F4u);
        // 0x2842f8: 0xe600024c  swc1        $f0, 0x24C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 588), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2842F8u); }
        // 0x2842fc: 0x8c820250  lw          $v0, 0x250($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 592), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2842FCu)))));
        // 0x284300: 0x30420010  andi        $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)16));
        // 0x284304: 0x621825  or          $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r2));
        // 0x284308: 0xae030250  sw          $v1, 0x250($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x284308u);
        // 0x28430c: 0x8c820250  lw          $v0, 0x250($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 592), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x28430Cu)))));
        // 0x284310: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r5));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
    }
    // 0x284314: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x284314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x284318: 0x651025  or          $v0, $v1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
        if (branch_taken_0x284314) {
            ctx->pc = 0x284328u;
            goto label_284328;
        }
    }
    ctx->pc = 0x28431Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x28431c: 0x3c02fffe  lui         $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65534 << 16)))));
        // 0x284320: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x284324: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_284328:
    // 0x284328: 0xae020250  sw          $v0, 0x250($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 592), GPR_U32(ctx, 2), 0x284328u);
label_28432c:
    // 0x28432c: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x284334u);
    // 0x284330: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x284334u)) {
        return;
    }
label_284334:
    // 0x284334: 0xc0a1128  jal         func_2844A0
    SET_GPR_U32(ctx, 31, 0x28433Cu);
    // 0x284338: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002844A0_0x2844a0, 0x2844a0u, 0x28433cu)) {
        return;
    }
    ctx->pc = 0x28433Cu;
label_28433c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x28433c: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x28433Cu));
        // 0x284340: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x284340u));
    }
    // 0x284344: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x284348: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x28434c: 0x0  nop
    // NOP
    ctx->pc = 0x284350u;
}