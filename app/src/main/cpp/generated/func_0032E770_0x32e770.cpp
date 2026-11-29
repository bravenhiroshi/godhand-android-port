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

// Function: func_0032E770
// Address: 0x32e770 - 0x32ebd8
void func_0032E770_0x32e770(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0032E770_0x32e770");
#endif

    if (__builtin_expect(ctx->pc != 0x32e770u, 0)) {
        switch (ctx->pc) {
            case 0x32e7a8u: goto label_32e7a8;
            case 0x32e7c8u: goto label_32e7c8;
            case 0x32e7ecu: goto label_32e7ec;
            case 0x32e7f4u: goto label_32e7f4;
            case 0x32e810u: goto label_32e810;
            case 0x32e818u: goto label_32e818;
            case 0x32e828u: goto label_32e828;
            case 0x32e830u: goto label_32e830;
            case 0x32e844u: goto label_32e844;
            case 0x32e84cu: goto label_32e84c;
            case 0x32e87cu: goto label_32e87c;
            case 0x32e8a8u: goto label_32e8a8;
            case 0x32e8c4u: goto label_32e8c4;
            case 0x32e8e8u: goto label_32e8e8;
            case 0x32e8f4u: goto label_32e8f4;
            case 0x32e91cu: goto label_32e91c;
            case 0x32e928u: goto label_32e928;
            case 0x32e930u: goto label_32e930;
            case 0x32e940u: goto label_32e940;
            case 0x32e94cu: goto label_32e94c;
            case 0x32e970u: goto label_32e970;
            case 0x32e984u: goto label_32e984;
            case 0x32e990u: goto label_32e990;
            case 0x32e9a0u: goto label_32e9a0;
            case 0x32e9c0u: goto label_32e9c0;
            case 0x32e9e8u: goto label_32e9e8;
            case 0x32e9fcu: goto label_32e9fc;
            case 0x32ea30u: goto label_32ea30;
            case 0x32ea38u: goto label_32ea38;
            case 0x32ea50u: goto label_32ea50;
            case 0x32ea60u: goto label_32ea60;
            case 0x32ea80u: goto label_32ea80;
            case 0x32ea90u: goto label_32ea90;
            case 0x32eaa4u: goto label_32eaa4;
            case 0x32eaacu: goto label_32eaac;
            case 0x32eabcu: goto label_32eabc;
            case 0x32eaf8u: goto label_32eaf8;
            case 0x32eb20u: goto label_32eb20;
            case 0x32eb38u: goto label_32eb38;
            case 0x32eb58u: goto label_32eb58;
            case 0x32eb68u: goto label_32eb68;
            case 0x32eb8cu: goto label_32eb8c;
            case 0x32eba0u: goto label_32eba0;
            case 0x32ebb8u: goto label_32ebb8;
            default: break;
        }
    }

    ctx->pc = 0x32e770u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32e770: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x32e774: 0xffb10018  sd          $s1, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32E774u);
        // 0x32e778: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x32e77c: 0xffb40030  sd          $s4, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r20, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32E77Cu);
        // 0x32e780: 0x2634000c  addiu       $s4, $s1, 0xC
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 12)))));
        // 0x32e784: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32E784u);
        // 0x32e788: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32E788u);
        // 0x32e78c: 0xffb30028  sd          $s3, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32E78Cu);
        // 0x32e790: 0xffbf0038  sd          $ra, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32E790u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x32e794: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x32e794u;
    {
        const bool branch_taken_0x32e794 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x32E798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E794u;
        // 0x32e798: 0x8e330004  lw          $s3, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x32e798u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e794) {
            ctx->pc = 0x32E7B0u;
            goto label_32e7b0;
        }
    }
    // 0x32e79c: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x32e7a0: 0xc0cff2c  jal         func_33FCB0
    SET_GPR_U32(ctx, 31, 0x32E7A8u);
    // 0x32e7a4: 0x24842e90  addiu       $a0, $a0, 0x2E90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11920));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33F8_Tramp_0033F130_FCB0_0x33fcb0, 0x33fcb0u, 0x32e7a8u)) {
        return;
    }
label_32e7a8:
    // 0x32e7a8: 0x10000104  b           . + 4 + (0x104 << 2)
    ctx->pc = 0x32e7a8u;
    {
        const bool branch_taken_0x32e7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E7A8u;
        // 0x32e7ac: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x32e7acu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e7a8) {
            ctx->pc = 0x32EBBCu;
            goto label_32ebbc;
        }
    }
label_32e7b0:
    // 0x32e7b0: 0x82300001  lb          $s0, 0x1($s1)
    SET_GPR_S32(ctx, 16, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1), 0x32e7b0u));
    // 0x32e7b4: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32e7b8: 0x160200c8  bne         $s0, $v0, . + 4 + (0xC8 << 2)
    ctx->pc = 0x32e7b8u;
    {
        const bool branch_taken_0x32e7b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x32E7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E7B8u;
        // 0x32e7bc: 0x92230001  lbu         $v1, 0x1($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1), 0x32e7bcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e7b8) {
            ctx->pc = 0x32EADCu;
            goto label_32eadc;
        }
    }
    // 0x32e7c0: 0xc0cbbda  jal         func_32EF68
    SET_GPR_U32(ctx, 31, 0x32E7C8u);
    // 0x32e7c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032EF68_0x32ef68, 0x32ef68u, 0x32e7c8u)) {
        return;
    }
label_32e7c8:
    // 0x32e7c8: 0x8e2201ac  lw          $v0, 0x1AC($s1)
    ctx->pc = 0x32e7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 428), 0x32e7c8u));
    // 0x32e7cc: 0x144000a2  bnez        $v0, . + 4 + (0xA2 << 2)
    {
        const bool branch_taken_0x32e7cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32e7cc) {
            ctx->pc = 0x32EA58u;
            goto label_32ea58;
        }
    }
    ctx->pc = 0x32E7D4u;
    {
        uint64_t bb_r2 = 0;
        // 0x32e7d4: 0x8e2201e0  lw          $v0, 0x1E0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 480), ctx->pc = 0x32E7D4u)))));
        // 0x32e7d8: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x32e7dc: 0x10400076  beqz        $v0, . + 4 + (0x76 << 2)
    {
        const bool branch_taken_0x32e7dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e7dc) {
            ctx->pc = 0x32E9B8u;
            goto label_32e9b8;
        }
    }
    // 0x32e7e4: 0xc0ca026  jal         func_328098
    SET_GPR_U32(ctx, 31, 0x32E7ECu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E7E4u;
    // 0x32e7e8: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x32e7e8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328098_0x328098, 0x328098u, 0x32e7ecu)) {
        return;
    }
label_32e7ec:
    // 0x32e7ec: 0xc0cff1c  jal         func_33FC70
    SET_GPR_U32(ctx, 31, 0x32E7F4u);
    // 0x32e7f0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33F8_Tramp_0033B658_FC70_0x33fc70, 0x33fc70u, 0x32e7f4u)) {
        return;
    }
label_32e7f4:
    // 0x32e7f4: 0x822201b2  lb          $v0, 0x1B2($s1)
    ctx->pc = 0x32e7f4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 434), 0x32e7f4u));
    // 0x32e7f8: 0x14500009  bne         $v0, $s0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x32e7f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        // 0x32e7fc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x32e7f8) {
            ctx->pc = 0x32E820u;
            goto label_32e820;
        }
    }
    ctx->pc = 0x32E800u;
    // 0x32e800: 0x12420007  beq         $s2, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x32e800 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x32e800) {
            ctx->pc = 0x32E820u;
            goto label_32e820;
        }
    }
    // 0x32e808: 0xc0cff22  jal         func_33FC88
    SET_GPR_U32(ctx, 31, 0x32E810u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E808u;
    // 0x32e80c: 0xa22001b2  sb          $zero, 0x1B2($s1) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 434), (uint8_t)GPR_U32(ctx, 0), 0x32e80cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33F8_Tramp_0033B670_FC88_0x33fc88, 0x33fc88u, 0x32e810u)) {
        return;
    }
label_32e810:
    // 0x32e810: 0xc0cb988  jal         func_32E620
    SET_GPR_U32(ctx, 31, 0x32E818u);
    // 0x32e814: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032E620_0x32e620, 0x32e620u, 0x32e818u)) {
        return;
    }
    ctx->pc = 0x32E818u;
label_32e818:
    // 0x32e818: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x32e818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e818) {
            ctx->pc = 0x32E828u;
            goto label_32e828;
        }
    }
label_32e820:
    // 0x32e820: 0xc0cff22  jal         func_33FC88
    SET_GPR_U32(ctx, 31, 0x32E828u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33F8_Tramp_0033B670_FC88_0x33fc88, 0x33fc88u, 0x32e828u)) {
        return;
    }
label_32e828:
    // 0x32e828: 0xc0cbd1a  jal         func_32F468
    SET_GPR_U32(ctx, 31, 0x32E830u);
    // 0x32e82c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032F468_0x32f468, 0x32f468u, 0x32e830u)) {
        return;
    }
label_32e830:
    // 0x32e830: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32e834: 0x544300a9  bnel        $v0, $v1, . + 4 + (0xA9 << 2)
    ctx->pc = 0x32e834u;
    {
        const bool branch_taken_0x32e834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x32e834) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E834u;
            // 0x32e838: 0x92230001  lbu         $v1, 0x1($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1), 0x32e838u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32EADCu;
            goto label_32eadc;
        }
    }
    // 0x32e83c: 0xc0cbd32  jal         func_32F4C8
    SET_GPR_U32(ctx, 31, 0x32E844u);
    // 0x32e840: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032F4C8_0x32f4c8, 0x32f4c8u, 0x32e844u)) {
        return;
    }
label_32e844:
    // 0x32e844: 0xc0cbd5c  jal         func_32F570
    SET_GPR_U32(ctx, 31, 0x32E84Cu);
    // 0x32e848: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032F570_0x32f570, 0x32f570u, 0x32e84cu)) {
        return;
    }
label_32e84c:
    // 0x32e84c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32e84cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e850: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x32e850 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x32e854: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x32e850) {
            ctx->pc = 0x32E868u;
            goto label_32e868;
        }
    }
    // 0x32e858: 0x52020037  beql        $s0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x32e858u;
    {
        const bool branch_taken_0x32e858 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x32e858) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E858u;
            // 0x32e85c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x32e85cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E938u;
            goto label_32e938;
        }
    }
    // 0x32e860: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x32e860u;
    {
        const bool branch_taken_0x32e860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E860u;
        // 0x32e864: 0x92230001  lbu         $v1, 0x1($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1), 0x32e864u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e860) {
            ctx->pc = 0x32E9B0u;
            goto label_32e9b0;
        }
    }
label_32e868:
    // 0x32e868: 0x8e3001c0  lw          $s0, 0x1C0($s1)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 448), 0x32e868u));
    // 0x32e86c: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x32e86cu;
    {
        const bool branch_taken_0x32e86c = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x32E870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E86Cu;
        // 0x32e870: 0xae3001bc  sw          $s0, 0x1BC($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 444), GPR_U32(ctx, 16), 0x32e870u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e86c) {
            ctx->pc = 0x32E888u;
            goto label_32e888;
        }
    }
    // 0x32e874: 0xc0cbd3c  jal         func_32F4F0
    SET_GPR_U32(ctx, 31, 0x32E87Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E874u;
    // 0x32e878: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x32e878u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032F4F0_0x32f4f0, 0x32f4f0u, 0x32e87cu)) {
        return;
    }
label_32e87c:
    // 0x32e87c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x32e87cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x32e880: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x32e880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x32e884: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x32e880) {
            ctx->pc = 0x32E898u;
            goto label_32e898;
        }
    }
label_32e888:
    // 0x32e888: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x32e88c: 0x100000ca  b           . + 4 + (0xCA << 2)
    ctx->pc = 0x32e88cu;
    {
        const bool branch_taken_0x32e88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E88Cu;
        // 0x32e890: 0xa2220001  sb          $v0, 0x1($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2), 0x32e890u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e88c) {
            ctx->pc = 0x32EBB8u;
            goto label_32ebb8;
        }
    }
    // 0x32e894: 0x0  nop
    // NOP
label_32e898:
    // 0x32e898: 0x27a70004  addiu       $a3, $sp, 0x4
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x32e89c: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e8a0: 0xc0cbd3e  jal         func_32F4F8
    SET_GPR_U32(ctx, 31, 0x32E8A8u);
    // 0x32e8a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032F4F8_0x32f4f8, 0x32f4f8u, 0x32e8a8u)) {
        return;
    }
    ctx->pc = 0x32E8A8u;
label_32e8a8:
    {
        uint64_t bb_r2 = 0;
        // 0x32e8a8: 0x8e240008  lw          $a0, 0x8($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), ctx->pc = 0x32E8A8u));
        // 0x32e8ac: 0x8fa50000  lw          $a1, 0x0($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->pc = 0x32E8ACu));
        // 0x32e8b0: 0x24a307ff  addiu       $v1, $a1, 0x7FF
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 2047));
        // 0x32e8b4: 0x28a20000  slti        $v0, $a1, 0x0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x32e8b8: 0x62280b  movn        $a1, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        // 0x32e8bc: 0xc0ca036  jal         func_3280D8
        SET_GPR_U32(ctx, 31, 0x32E8C4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x32e8c0: 0x52ac3  sra         $a1, $a1, 11 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 11));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003280D8_0x3280d8, 0x3280d8u, 0x32e8c4u)) {
        return;
    }
    ctx->pc = 0x32E8C4u;
label_32e8c4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32e8c4: 0x8e240008  lw          $a0, 0x8($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), ctx->pc = 0x32E8C4u));
        // 0x32e8c8: 0x8fa20004  lw          $v0, 0x4($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x32E8C8u)))));
        // 0x32e8cc: 0x8fa50000  lw          $a1, 0x0($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x32E8CCu));
        // 0x32e8d0: 0xa22821  addu        $a1, $a1, $v0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), static_cast<uint32_t>(bb_r2)));
        // 0x32e8d4: 0x24a307ff  addiu       $v1, $a1, 0x7FF
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 2047));
        // 0x32e8d8: 0x28a20000  slti        $v0, $a1, 0x0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x32e8dc: 0x62280b  movn        $a1, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        // 0x32e8e0: 0xc0ca112  jal         func_328448
        SET_GPR_U32(ctx, 31, 0x32E8E8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x32e8e4: 0x52ac3  sra         $a1, $a1, 11 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 11));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328448_0x328448, 0x328448u, 0x32e8e8u)) {
        return;
    }
label_32e8e8:
    // 0x32e8e8: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e8ec: 0xc0cbd2e  jal         func_32F4B8
    SET_GPR_U32(ctx, 31, 0x32E8F4u);
    // 0x32e8f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032F4B8_0x32f4b8, 0x32f4b8u, 0x32e8f4u)) {
        return;
    }
label_32e8f4:
    // 0x32e8f4: 0x822201b0  lb          $v0, 0x1B0($s1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 432), 0x32e8f4u));
    // 0x32e8f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x32e8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32e8fc: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x32e8fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x32e900: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x32e8fc) {
            ctx->pc = 0x32E914u;
            goto label_32e914;
        }
    }
    // 0x32e904: 0x822201b1  lb          $v0, 0x1B1($s1)
    ctx->pc = 0x32e904u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 433), 0x32e904u));
    // 0x32e908: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x32e908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x32e90c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x32e908) {
            ctx->pc = 0x32E920u;
            goto label_32e920;
        }
    }
    // 0x32e910: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_32e914:
    // 0x32e914: 0xc0cbd30  jal         func_32F4C0
    SET_GPR_U32(ctx, 31, 0x32E91Cu);
    // 0x32e918: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032F4C0_0x32f4c0, 0x32f4c0u, 0x32e91cu)) {
        return;
    }
label_32e91c:
    // 0x32e91c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32e920:
    // 0x32e920: 0xc0cbc1a  jal         func_32F068
    SET_GPR_U32(ctx, 31, 0x32E928u);
    // 0x32e924: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032F068_0x32f068, 0x32f068u, 0x32e928u)) {
        return;
    }
label_32e928:
    // 0x32e928: 0xc0cbbfa  jal         func_32EFE8
    SET_GPR_U32(ctx, 31, 0x32E930u);
    // 0x32e92c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032EFE8_0x32efe8, 0x32efe8u, 0x32e930u)) {
        return;
    }
    ctx->pc = 0x32E930u;
label_32e930:
    // 0x32e930: 0x1000001e  b           . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x32e930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x32e934: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x32e930) {
            ctx->pc = 0x32E9ACu;
            goto label_32e9ac;
        }
    }
label_32e938:
    // 0x32e938: 0xc0ca112  jal         func_328448
    SET_GPR_U32(ctx, 31, 0x32E940u);
    // 0x32e93c: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328448_0x328448, 0x328448u, 0x32e940u)) {
        return;
    }
label_32e940:
    // 0x32e940: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e944: 0xc0cbd2e  jal         func_32F4B8
    SET_GPR_U32(ctx, 31, 0x32E94Cu);
    // 0x32e948: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032F4B8_0x32f4b8, 0x32f4b8u, 0x32e94cu)) {
        return;
    }
label_32e94c:
    // 0x32e94c: 0x822201b0  lb          $v0, 0x1B0($s1)
    ctx->pc = 0x32e94cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 432), 0x32e94cu));
    // 0x32e950: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x32e950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        // 0x32e954: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x32e950) {
            ctx->pc = 0x32E968u;
            goto label_32e968;
        }
    }
    // 0x32e958: 0x822201b1  lb          $v0, 0x1B1($s1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 433), 0x32e958u));
    // 0x32e95c: 0x54500005  bnel        $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32e95cu;
    {
        const bool branch_taken_0x32e95c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x32e95c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E95Cu;
            // 0x32e960: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12), 0x32e960u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E974u;
            goto label_32e974;
        }
    }
    // 0x32e964: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_32e968:
    // 0x32e968: 0xc0cbd30  jal         func_32F4C0
    SET_GPR_U32(ctx, 31, 0x32E970u);
    // 0x32e96c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032F4C0_0x32f4c0, 0x32f4c0u, 0x32e970u)) {
        return;
    }
label_32e970:
    // 0x32e970: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x32e970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12), 0x32e970u));
label_32e974:
    // 0x32e974: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x32e974 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e974) {
            // 0x32e978: 0x3c040045  lui         $a0, 0x45 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
            ctx->pc = 0x32E998u;
            goto label_32e998;
        }
    }
    // 0x32e97c: 0xc0cad98  jal         func_32B660
    SET_GPR_U32(ctx, 31, 0x32E984u);
    // 0x32e980: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032B660_0x32b660, 0x32b660u, 0x32e984u)) {
        return;
    }
label_32e984:
    // 0x32e984: 0x8e840000  lw          $a0, 0x0($s4)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 0), 0x32e984u));
    // 0x32e988: 0xc0ca74e  jal         func_329D38
    SET_GPR_U32(ctx, 31, 0x32E990u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E988u;
    // 0x32e98c: 0x8e250094  lw          $a1, 0x94($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 148), 0x32e98cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00329D38_0x329d38, 0x329d38u, 0x32e990u)) {
        return;
    }
    ctx->pc = 0x32E990u;
label_32e990:
    // 0x32e990: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x32e990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x32e994: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x32e990) {
            ctx->pc = 0x32E9ACu;
            goto label_32e9ac;
        }
    }
label_32e998:
    // 0x32e998: 0xc0cff2c  jal         func_33FCB0
    SET_GPR_U32(ctx, 31, 0x32E9A0u);
    // 0x32e99c: 0x24842eb8  addiu       $a0, $a0, 0x2EB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11960));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33F8_Tramp_0033F130_FCB0_0x33fcb0, 0x33fcb0u, 0x32e9a0u)) {
        return;
    }
    ctx->pc = 0x32E9A0u;
label_32e9a0:
    {
        uint64_t bb_r2 = 0;
        // 0x32e9a0: 0x24020004  addiu       $v0, $zero, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x32e9a4: 0xa2220001  sb          $v0, 0x1($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x32E9A4u);
        // 0x32e9a8: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_32e9ac:
    // 0x32e9ac: 0x92230001  lbu         $v1, 0x1($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1), 0x32e9acu));
label_32e9b0:
    // 0x32e9b0: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x32e9b0u;
    {
        const bool branch_taken_0x32e9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E9B0u;
        // 0x32e9b4: 0xae2201ac  sw          $v0, 0x1AC($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 428), GPR_U32(ctx, 2), 0x32e9b4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e9b0) {
            ctx->pc = 0x32EADCu;
            goto label_32eadc;
        }
    }
label_32e9b8:
    // 0x32e9b8: 0xc0cbd1a  jal         func_32F468
    SET_GPR_U32(ctx, 31, 0x32E9C0u);
    // 0x32e9bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032F468_0x32f468, 0x32f468u, 0x32e9c0u)) {
        return;
    }
label_32e9c0:
    // 0x32e9c0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x32e9c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e9c4: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x32e9c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x32e9c8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x32e9c4) {
            ctx->pc = 0x32EA40u;
            goto label_32ea40;
        }
    }
    ctx->pc = 0x32E9CCu;
    {
        uint64_t bb_r2 = 0;
        // 0x32e9cc: 0x82220003  lb          $v0, 0x3($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 3), ctx->pc = 0x32E9CCu)))));
        // 0x32e9d0: 0x62102a  slt         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x32e9d4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x32e9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x32e9d8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x32e9d4) {
            ctx->pc = 0x32EA0Cu;
            goto label_32ea0c;
        }
    }
    ctx->pc = 0x32E9DCu;
    {
        uint64_t bb_r16 = 0;
        // 0x32e9dc: 0x26300094  addiu       $s0, $s1, 0x94
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 148)))));
        // 0x32e9e0: 0x8e040000  lw          $a0, 0x0($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x32E9E0u));
        // 0x32e9e4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_32e9e8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x32e9e8: 0x26100004  addiu       $s0, $s0, 0x4
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4)))));
        // 0x32e9ec: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x32E9ECu)))));
        // 0x32e9f0: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x32E9F0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x32e9f4: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32E9FCu);
        // 0x32e9f8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x32E9F4u, 0x32E9FCu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32E9FCu;
label_32e9fc:
    {
        uint64_t bb_r2 = 0;
        // 0x32e9fc: 0x82220003  lb          $v0, 0x3($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 3), ctx->pc = 0x32E9FCu)))));
        // 0x32ea00: 0x242102a  slt         $v0, $s2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 18) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x32ea04: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x32ea04u;
    {
        const bool branch_taken_0x32ea04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32ea04) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32EA04u;
            // 0x32ea08: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x32ea08u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E9E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32e9e8;
        }
    }
label_32ea0c:
    // 0x32ea0c: 0x822201b0  lb          $v0, 0x1B0($s1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 432), 0x32ea0cu));
    // 0x32ea10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x32ea10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32ea14: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x32ea14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x32ea18: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x32ea14) {
            ctx->pc = 0x32EA28u;
            goto label_32ea28;
        }
    }
    // 0x32ea1c: 0x822201b1  lb          $v0, 0x1B1($s1)
    ctx->pc = 0x32ea1cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 433), 0x32ea1cu));
    // 0x32ea20: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x32ea20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x32ea20) {
            ctx->pc = 0x32EA30u;
            goto label_32ea30;
        }
    }
label_32ea28:
    // 0x32ea28: 0xc0cbd30  jal         func_32F4C0
    SET_GPR_U32(ctx, 31, 0x32EA30u);
    // 0x32ea2c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032F4C0_0x32f4c0, 0x32f4c0u, 0x32ea30u)) {
        return;
    }
label_32ea30:
    // 0x32ea30: 0xc0cbd1c  jal         func_32F470
    SET_GPR_U32(ctx, 31, 0x32EA38u);
    // 0x32ea34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032F470_0x32f470, 0x32f470u, 0x32ea38u)) {
        return;
    }
label_32ea38:
    // 0x32ea38: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x32ea38u;
    {
        const bool branch_taken_0x32ea38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EA38u;
        // 0x32ea3c: 0x92230001  lbu         $v1, 0x1($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1), 0x32ea3cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ea38) {
            ctx->pc = 0x32EADCu;
            goto label_32eadc;
        }
    }
label_32ea40:
    // 0x32ea40: 0x54620026  bnel        $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x32ea40u;
    {
        const bool branch_taken_0x32ea40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32ea40) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32EA40u;
            // 0x32ea44: 0x92230001  lbu         $v1, 0x1($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1), 0x32ea44u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32EADCu;
            goto label_32eadc;
        }
    }
    // 0x32ea48: 0xc0cbbfa  jal         func_32EFE8
    SET_GPR_U32(ctx, 31, 0x32EA50u);
    // 0x32ea4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032EFE8_0x32efe8, 0x32efe8u, 0x32ea50u)) {
        return;
    }
label_32ea50:
    // 0x32ea50: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x32ea50u;
    {
        const bool branch_taken_0x32ea50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EA50u;
        // 0x32ea54: 0xae3001ac  sw          $s0, 0x1AC($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 428), GPR_U32(ctx, 16), 0x32ea54u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ea50) {
            ctx->pc = 0x32EAD8u;
            goto label_32ead8;
        }
    }
label_32ea58:
    // 0x32ea58: 0xc0cbd5c  jal         func_32F570
    SET_GPR_U32(ctx, 31, 0x32EA60u);
    // 0x32ea5c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032F570_0x32f570, 0x32f570u, 0x32ea60u)) {
        return;
    }
    ctx->pc = 0x32EA60u;
label_32ea60:
    // 0x32ea60: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x32ea60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ea60) {
            ctx->pc = 0x32EA78u;
            goto label_32ea78;
        }
    }
    ctx->pc = 0x32EA68u;
    // 0x32ea68: 0x10500017  beq         $v0, $s0, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x32ea68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        // 0x32ea6c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x32ea68) {
            ctx->pc = 0x32EAC8u;
            goto label_32eac8;
        }
    }
    // 0x32ea70: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x32ea70u;
    {
        const bool branch_taken_0x32ea70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EA70u;
        // 0x32ea74: 0x92230001  lbu         $v1, 0x1($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1), 0x32ea74u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ea70) {
            ctx->pc = 0x32EADCu;
            goto label_32eadc;
        }
    }
label_32ea78:
    // 0x32ea78: 0xc0cbc34  jal         func_32F0D0
    SET_GPR_U32(ctx, 31, 0x32EA80u);
    // 0x32ea7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032F0D0_0x32f0d0, 0x32f0d0u, 0x32ea80u)) {
        return;
    }
label_32ea80:
    // 0x32ea80: 0x54500016  bnel        $v0, $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x32ea80u;
    {
        const bool branch_taken_0x32ea80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x32ea80) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32EA80u;
            // 0x32ea84: 0x92230001  lbu         $v1, 0x1($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1), 0x32ea84u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32EADCu;
            goto label_32eadc;
        }
    }
    // 0x32ea88: 0xc0cff1c  jal         func_33FC70
    SET_GPR_U32(ctx, 31, 0x32EA90u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33F8_Tramp_0033B658_FC70_0x33fc70, 0x33fc70u, 0x32ea90u)) {
        return;
    }
label_32ea90:
    // 0x32ea90: 0x8e2201a8  lw          $v0, 0x1A8($s1)
    ctx->pc = 0x32ea90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 424), 0x32ea90u));
    // 0x32ea94: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x32ea94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x32ea98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x32ea94) {
            ctx->pc = 0x32EAA4u;
            goto label_32eaa4;
        }
    }
    // 0x32ea9c: 0xc0cbbda  jal         func_32EF68
    SET_GPR_U32(ctx, 31, 0x32EAA4u);
    // 0x32eaa0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032EF68_0x32ef68, 0x32ef68u, 0x32eaa4u)) {
        return;
    }
label_32eaa4:
    // 0x32eaa4: 0xc0cb75c  jal         func_32DD70
    SET_GPR_U32(ctx, 31, 0x32EAACu);
    // 0x32eaa8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032DD70_0x32dd70, 0x32dd70u, 0x32eaacu)) {
        return;
    }
    ctx->pc = 0x32EAACu;
label_32eaac:
    {
        uint64_t bb_r2 = 0;
        // 0x32eaac: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x32eab0: 0xa2220001  sb          $v0, 0x1($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x32EAB0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x32eab4: 0xc0cff22  jal         func_33FC88
    SET_GPR_U32(ctx, 31, 0x32EABCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EAB4u;
    // 0x32eab8: 0xae2001ac  sw          $zero, 0x1AC($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 428), GPR_U32(ctx, 0), 0x32eab8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33F8_Tramp_0033B670_FC88_0x33fc88, 0x33fc88u, 0x32eabcu)) {
        return;
    }
label_32eabc:
    // 0x32eabc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x32eabcu;
    {
        const bool branch_taken_0x32eabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EABCu;
        // 0x32eac0: 0x92230001  lbu         $v1, 0x1($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1), 0x32eac0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32eabc) {
            ctx->pc = 0x32EADCu;
            goto label_32eadc;
        }
    }
    // 0x32eac4: 0x0  nop
    // NOP
label_32eac8:
    // 0x32eac8: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32eacc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x32eaccu;
    {
        const bool branch_taken_0x32eacc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EACCu;
        // 0x32ead0: 0xa2220001  sb          $v0, 0x1($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2), 0x32ead0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32eacc) {
            ctx->pc = 0x32EADCu;
            goto label_32eadc;
        }
    }
    // 0x32ead4: 0x0  nop
    // NOP
label_32ead8:
    // 0x32ead8: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x32ead8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1), 0x32ead8u));
label_32eadc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x32eadc: 0x31600  sll         $v0, $v1, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 24)))));
        // 0x32eae0: 0x24030002  addiu       $v1, $zero, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x32eae4: 0x28603  sra         $s0, $v0, 24
        SET_GPR_S32(ctx, 16, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 24));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x32eae8: 0x16030026  bne         $s0, $v1, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x32eae8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x32eae8) {
            ctx->pc = 0x32EB84u;
            goto label_32eb84;
        }
    }
    // 0x32eaf0: 0xc0cbd5c  jal         func_32F570
    SET_GPR_U32(ctx, 31, 0x32EAF8u);
    // 0x32eaf4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032F570_0x32f570, 0x32f570u, 0x32eaf8u)) {
        return;
    }
label_32eaf8:
    // 0x32eaf8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x32eaf8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32eafc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x32eafc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x32eb00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x32eafc) {
            ctx->pc = 0x32EB18u;
            goto label_32eb18;
        }
    }
    ctx->pc = 0x32EB04u;
    // 0x32eb04: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x32eb04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32eb04) {
            ctx->pc = 0x32EB50u;
            goto label_32eb50;
        }
    }
    ctx->pc = 0x32EB0Cu;
    // 0x32eb0c: 0x1000001d  b           . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x32eb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32eb0c) {
            ctx->pc = 0x32EB84u;
            goto label_32eb84;
        }
    }
    // 0x32eb14: 0x0  nop
    // NOP
label_32eb18:
    // 0x32eb18: 0xc0cbd1a  jal         func_32F468
    SET_GPR_U32(ctx, 31, 0x32EB20u);
    // 0x32eb1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032F468_0x32f468, 0x32f468u, 0x32eb20u)) {
        return;
    }
    ctx->pc = 0x32EB20u;
label_32eb20:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x32eb20: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x32eb24: 0x24020003  addiu       $v0, $zero, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x32eb28: 0x16020016  bne         $s0, $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x32eb28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x32eb28) {
            ctx->pc = 0x32EB84u;
            goto label_32eb84;
        }
    }
    // 0x32eb30: 0xc0cbc5e  jal         func_32F178
    SET_GPR_U32(ctx, 31, 0x32EB38u);
    // 0x32eb34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032F178_0x32f178, 0x32f178u, 0x32eb38u)) {
        return;
    }
label_32eb38:
    // 0x32eb38: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32eb3c: 0x50430011  beql        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x32eb3cu;
    {
        const bool branch_taken_0x32eb3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x32eb3c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32EB3Cu;
            // 0x32eb40: 0xa2300001  sb          $s0, 0x1($s1) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 16), 0x32eb40u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x32EB84u;
            goto label_32eb84;
        }
    }
    ctx->pc = 0x32EB44u;
    // 0x32eb44: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x32eb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32eb44) {
            ctx->pc = 0x32EB84u;
            goto label_32eb84;
        }
    }
    // 0x32eb4c: 0x0  nop
    // NOP
label_32eb50:
    // 0x32eb50: 0xc0ca026  jal         func_328098
    SET_GPR_U32(ctx, 31, 0x32EB58u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EB50u;
    // 0x32eb54: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x32eb54u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328098_0x328098, 0x328098u, 0x32eb58u)) {
        return;
    }
    ctx->pc = 0x32EB58u;
label_32eb58:
    // 0x32eb58: 0x1050000a  beq         $v0, $s0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x32eb58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x32eb58) {
            ctx->pc = 0x32EB84u;
            goto label_32eb84;
        }
    }
    // 0x32eb60: 0xc0ca7e6  jal         func_329F98
    SET_GPR_U32(ctx, 31, 0x32EB68u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EB60u;
    // 0x32eb64: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12), 0x32eb64u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &GuardedCall_00329FD0_329F98_0x329f98, 0x329f98u, 0x32eb68u)) {
        return;
    }
    ctx->pc = 0x32EB68u;
label_32eb68:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x32eb68: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x32eb6c: 0x24020005  addiu       $v0, $zero, 0x5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 5)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x32eb70: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x32eb70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x32eb74: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x32eb70) {
            ctx->pc = 0x32EB80u;
            goto label_32eb80;
        }
    }
    ctx->pc = 0x32EB78u;
    // 0x32eb78: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x32eb78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x32eb78) {
            ctx->pc = 0x32EB84u;
            goto label_32eb84;
        }
    }
label_32eb80:
    // 0x32eb80: 0xa2220001  sb          $v0, 0x1($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2), 0x32eb80u);
label_32eb84:
    // 0x32eb84: 0xc0cff1c  jal         func_33FC70
    SET_GPR_U32(ctx, 31, 0x32EB8Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33F8_Tramp_0033B658_FC70_0x33fc70, 0x33fc70u, 0x32eb8cu)) {
        return;
    }
label_32eb8c:
    // 0x32eb8c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x32eb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x32eb8cu));
    // 0x32eb90: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x32eb90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32eb90) {
            ctx->pc = 0x32EBB0u;
            goto label_32ebb0;
        }
    }
    // 0x32eb98: 0xc0ca026  jal         func_328098
    SET_GPR_U32(ctx, 31, 0x32EBA0u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328098_0x328098, 0x328098u, 0x32eba0u)) {
        return;
    }
    ctx->pc = 0x32EBA0u;
label_32eba0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x32eba0: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x32eba4: 0x24020004  addiu       $v0, $zero, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x32eba8: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x32eba8u;
    {
        const bool branch_taken_0x32eba8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32eba8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32EBA8u;
            // 0x32ebac: 0xa2230001  sb          $v1, 0x1($s1) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 3), 0x32ebacu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x32EBB0u;
            goto label_32ebb0;
        }
    }
label_32ebb0:
    // 0x32ebb0: 0xc0cff22  jal         func_33FC88
    SET_GPR_U32(ctx, 31, 0x32EBB8u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33F8_Tramp_0033B670_FC88_0x33fc88, 0x33fc88u, 0x32ebb8u)) {
        return;
    }
label_32ebb8:
    // 0x32ebb8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x32ebb8u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x32ebb8u));
label_32ebbc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32ebbc: 0xdfb10018  ld          $s1, 0x18($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x32EBBCu));
        // 0x32ebc0: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x32EBC0u));
        // 0x32ebc4: 0xdfb30028  ld          $s3, 0x28($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x32EBC4u));
        // 0x32ebc8: 0xdfb40030  ld          $s4, 0x30($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x32EBC8u));
        // 0x32ebcc: 0xdfbf0038  ld          $ra, 0x38($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x32EBCCu));
    }
    // 0x32ebd0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x32ebd4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32EBD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32EBD8u;
}