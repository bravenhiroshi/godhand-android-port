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

// Function: func_001BD780
// Address: 0x1bd780 - 0x1bd8c8
void func_001BD780_0x1bd780(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001BD780_0x1bd780");
#endif

    if (__builtin_expect(ctx->pc != 0x1bd780u, 0)) {
        switch (ctx->pc) {
            case 0x1bd808u: goto label_1bd808;
            case 0x1bd850u: goto label_1bd850;
            case 0x1bd874u: goto label_1bd874;
            case 0x1bd890u: goto label_1bd890;
            default: break;
        }
    }

    ctx->pc = 0x1bd780u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1bd780: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1bd784: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1BD784u);
        // 0x1bd788: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1BD788u);
        // 0x1bd78c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1bd790: 0x920302f5  lbu         $v1, 0x2F5($s0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 757), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1BD790u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1bd794: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1bd794 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1bd798: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1bd794) {
            ctx->pc = 0x1BD7ACu;
            goto label_1bd7ac;
        }
    }
    ctx->pc = 0x1BD79Cu;
    // 0x1bd79c: 0x1062003a  beq         $v1, $v0, . + 4 + (0x3A << 2)
    {
        const bool branch_taken_0x1bd79c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bd79c) {
            ctx->pc = 0x1BD888u;
            goto label_1bd888;
        }
    }
    // 0x1bd7a4: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x1bd7a4u;
    {
        const bool branch_taken_0x1bd7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD7A4u;
        // 0x1bd7a8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1bd7a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd7a4) {
            ctx->pc = 0x1BD8B8u;
            goto label_1bd8b8;
        }
    }
label_1bd7ac:
    // 0x1bd7ac: 0x92030774  lbu         $v1, 0x774($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1908), 0x1bd7acu));
    // 0x1bd7b0: 0x50620041  beql        $v1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1bd7b0u;
    {
        const bool branch_taken_0x1bd7b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bd7b0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BD7B0u;
            // 0x1bd7b4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1bd7b4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD8B8u;
            goto label_1bd8b8;
        }
    }
    // 0x1bd7b8: 0x8e020778  lw          $v0, 0x778($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1912), 0x1bd7b8u));
    // 0x1bd7bc: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x1bd7bcu;
    {
        const bool branch_taken_0x1bd7bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bd7bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BD7BCu;
            // 0x1bd7c0: 0xc60d0770  lwc1        $f13, 0x770($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 1904), 0x1bd7c0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD810u;
            goto label_1bd810;
        }
    }
    ctx->pc = 0x1BD7C4u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        // 0x1bd7c4: 0xc6000770  lwc1        $f0, 0x770($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1904), ctx->pc = 0x1BD7C4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1bd7c8: 0x26040610  addiu       $a0, $s0, 0x610
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1552));
        // 0x1bd7cc: 0x3c013e4c  lui         $at, 0x3E4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15948 << 16)))));
        // 0x1bd7d0: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x1bd7d4: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x1bd7d8: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1bd7dc: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1bd7e0: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1bd7e4: 0x2406ffff  addiu       $a2, $zero, -0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1bd7e8: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[12] = bb_f12; ctx->pc = 0x1BD7E8u); }
        // 0x1bd7ec: 0x2407001e  addiu       $a3, $zero, 0x1E
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        // 0x1bd7f0: 0xe7a1000c  swc1        $f1, 0xC($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[12] = bb_f12; ctx->pc = 0x1BD7F0u); }
        // 0x1bd7f4: 0x3a0402d  daddu       $t0, $sp, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1bd7f8: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[12] = bb_f12; ctx->pc = 0x1BD7F8u);
        // 0x1bd7fc: 0x46006346  mov.s       $f13, $f12
        ctx->f[13] = FPU_MOV_S(bb_f12);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
    }
    // 0x1bd800: 0xc071a26  jal         func_1C6898
    SET_GPR_U32(ctx, 31, 0x1BD808u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD800u;
    // 0x1bd804: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x1bd804u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cOmSub_initMove1_pos_0x1c6898, 0x1c6898u, 0x1bd808u)) {
        return;
    }
    ctx->pc = 0x1BD808u;
label_1bd808:
    // 0x1bd808: 0x10000012  b           . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x1bd808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1bd80c: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1bd808) {
            ctx->pc = 0x1BD854u;
            goto label_1bd854;
        }
    }
    ctx->pc = 0x1BD810u;
label_1bd810:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f13 = ctx->f[13];
        // 0x1bd810: 0x26040610  addiu       $a0, $s0, 0x610
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1552));
        // 0x1bd814: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), ctx->pc = 0x1BD814u);
        // 0x1bd818: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1bd81c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1bd820: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1bd824: 0x46006b47  neg.s       $f13, $f13
        bb_f13 = FPU_NEG_S(bb_f13);
        // 0x1bd828: 0x3c01bca3  lui         $at, 0xBCA3
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48291 << 16)))));
        // 0x1bd82c: 0x3421d70a  ori         $at, $at, 0xD70A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)55050));
        // 0x1bd830: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x1bd834: 0x2406ffff  addiu       $a2, $zero, -0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1bd838: 0xc7ae0000  lwc1        $f14, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[13] = bb_f13; ctx->pc = 0x1BD838u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        // 0x1bd83c: 0x3a0382d  daddu       $a3, $sp, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1bd840: 0xe7a0000c  swc1        $f0, 0xC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[13] = bb_f13; ctx->pc = 0x1BD840u); }
        // 0x1bd844: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[13] = bb_f13; ctx->pc = 0x1BD844u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[13] = bb_f13;
    }
    // 0x1bd848: 0xc071ada  jal         func_1C6B68
    SET_GPR_U32(ctx, 31, 0x1BD850u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD848u;
    // 0x1bd84c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x1bd84cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cOmSub_initMove3_y_0x1c6b68, 0x1c6b68u, 0x1bd850u)) {
        return;
    }
label_1bd850:
    // 0x1bd850: 0x3c040060  lui         $a0, 0x60
    ctx->pc = 0x1bd850u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
label_1bd854:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1bd854: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1bd858: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1bd85c: 0x240600ba  addiu       $a2, $zero, 0xBA
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 186));
        // 0x1bd860: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1bd864: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1bd868: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1bd86c: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x1BD874u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1bd870: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2cb8a0u, 0x1bd874u)) {
        return;
    }
    ctx->pc = 0x1BD874u;
label_1bd874:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1bd874: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1bd878: 0xa20002f6  sb          $zero, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1BD878u);
        // 0x1bd87c: 0xa20302f5  sb          $v1, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1BD87Cu);
        // 0x1bd880: 0xa2030775  sb          $v1, 0x775($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1909), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1BD880u);
        // 0x1bd884: 0xa20002f7  sb          $zero, 0x2F7($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1BD884u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1bd888:
    // 0x1bd888: 0xc070fce  jal         func_1C3F38
    SET_GPR_U32(ctx, 31, 0x1BD890u);
    // 0x1bd88c: 0x26040610  addiu       $a0, $s0, 0x610 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1552));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmSub_move_0x1c3f38, 0x1c3f38u, 0x1bd890u)) {
        return;
    }
label_1bd890:
    // 0x1bd890: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1bd890u;
    {
        const bool branch_taken_0x1bd890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bd890) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BD890u;
            // 0x1bd894: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1bd894u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD8B8u;
            goto label_1bd8b8;
        }
    }
    ctx->pc = 0x1BD898u;
    {
        uint64_t bb_r2 = 0;
        // 0x1bd898: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1bd89c: 0xa20002f7  sb          $zero, 0x2F7($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1BD89Cu);
        // 0x1bd8a0: 0xa2020774  sb          $v0, 0x774($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 1908), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1BD8A0u);
        // 0x1bd8a4: 0xa2000775  sb          $zero, 0x775($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 1909), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1BD8A4u);
        // 0x1bd8a8: 0xa20002f4  sb          $zero, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1BD8A8u);
        // 0x1bd8ac: 0xa20002f5  sb          $zero, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1BD8ACu);
        // 0x1bd8b0: 0xa20002f6  sb          $zero, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1BD8B0u);
        // 0x1bd8b4: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1BD8B4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1bd8b8:
    // 0x1bd8b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bd8b8u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1bd8b8u));
    // 0x1bd8bc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1bd8c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD8BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1bd8c4: 0x0  nop
    // NOP
    ctx->pc = 0x1bd8c8u;
}