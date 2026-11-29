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

// Function: func_0034F4C0
// Address: 0x34f4c0 - 0x34f608
void func_0034F4C0_0x34f4c0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0034F4C0_0x34f4c0");
#endif

    if (__builtin_expect(ctx->pc != 0x34f4c0u, 0)) {
        switch (ctx->pc) {
            case 0x34f510u: goto label_34f510;
            case 0x34f538u: goto label_34f538;
            case 0x34f570u: goto label_34f570;
            case 0x34f580u: goto label_34f580;
            case 0x34f5a0u: goto label_34f5a0;
            case 0x34f5d8u: goto label_34f5d8;
            default: break;
        }
    }

    ctx->pc = 0x34f4c0u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34f4c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x34f4c4: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34F4C4u);
        // 0x34f4c8: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r18, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34F4C8u);
        // 0x34f4cc: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34f4d0: 0xffb50038  sd          $s5, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bb_r21, Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34F4D0u);
        // 0x34f4d4: 0xc0a82d  daddu       $s5, $a2, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34f4d8: 0xffb60040  sd          $s6, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r22, Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34F4D8u);
        // 0x34f4dc: 0xe0b02d  daddu       $s6, $a3, $zero
        static_cast<void>(bb_r22 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34f4e0: 0xffb10018  sd          $s1, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34F4E0u);
        // 0x34f4e4: 0x26501f74  addiu       $s0, $s2, 0x1F74
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 8052)))));
        // 0x34f4e8: 0xffb30028  sd          $s3, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34F4E8u);
        // 0x34f4ec: 0x2aa20004  slti        $v0, $s5, 0x4
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r21) < (int64_t)(int32_t)4) ? 1 : 0);
        // 0x34f4f0: 0xffb40030  sd          $s4, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r20, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34F4F0u);
        // 0x34f4f4: 0xa0202d  daddu       $a0, $a1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34f4f8: 0xffbf0048  sd          $ra, 0x48($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34F4F8u);
        // 0x34f4fc: 0x8e140008  lw          $s4, 0x8($s0)
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34F4FCu)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x34f500: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x34f500u;
    {
        const bool branch_taken_0x34f500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34F504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F500u;
        // 0x34f504: 0x8e130010  lw          $s3, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x34f504u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f500) {
            ctx->pc = 0x34F560u;
            goto label_34f560;
        }
    }
    // 0x34f508: 0xc0da28a  jal         func_368A28
    SET_GPR_U32(ctx, 31, 0x34F510u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00368A28_0x368a28, 0x368a28u, 0x34f510u)) {
        return;
    }
    ctx->pc = 0x34F510u;
label_34f510:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x34f510: 0x40882d  daddu       $s1, $v0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x34f514: 0x3c020008  lui         $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8 << 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x34f518: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x34f518 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x34f518) {
            ctx->pc = 0x34F550u;
            goto label_34f550;
        }
    }
    // 0x34f520: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x34f520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 32), 0x34f520u));
    // 0x34f524: 0x4430007  bgezl       $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x34f524 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x34f524) {
            // 0x34f528: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->pc = 0x34F544u;
            goto label_34f544;
        }
    }
    // 0x34f52c: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f530: 0xc0d31f4  jal         func_34C7D0
    SET_GPR_U32(ctx, 31, 0x34F538u);
    // 0x34f534: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034C7D0_0x34c7d0, 0x34c7d0u, 0x34f538u)) {
        return;
    }
    ctx->pc = 0x34F538u;
label_34f538:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x34f538: 0x24420004  addiu       $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x34f53c: 0xae020020  sw          $v0, 0x20($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 32), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x34F53Cu);
        // 0x34f540: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_34f544:
    // 0x34f544: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x34f544u;
    {
        const bool branch_taken_0x34f544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F544u;
        // 0x34f548: 0xae82003c  sw          $v0, 0x3C($s4) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 20), 60), GPR_U32(ctx, 2), 0x34f548u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f544) {
            ctx->pc = 0x34F564u;
            goto label_34f564;
        }
    }
    // 0x34f54c: 0x0  nop
    // NOP
label_34f550:
    // 0x34f550: 0x56200004  bnel        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x34f550u;
    {
        const bool branch_taken_0x34f550 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x34f550) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34F550u;
            // 0x34f554: 0xae80003c  sw          $zero, 0x3C($s4) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 20), 60), GPR_U32(ctx, 0), 0x34f554u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x34F564u;
            goto label_34f564;
        }
    }
    ctx->pc = 0x34F558u;
    // 0x34f558: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x34f558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x34f55c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34f558) {
            ctx->pc = 0x34F568u;
            goto label_34f568;
        }
    }
label_34f560:
    // 0x34f560: 0x882d  daddu       $s1, $zero, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34f564:
    // 0x34f564: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34f568:
    // 0x34f568: 0xc0d3d82  jal         func_34F608
    SET_GPR_U32(ctx, 31, 0x34F570u);
    // 0x34f56c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sfmps_IsEffectiveEndcode_0x34f608, 0x34f608u, 0x34f570u)) {
        return;
    }
    ctx->pc = 0x34F570u;
label_34f570:
    // 0x34f570: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x34f570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x34f574: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34f570) {
            ctx->pc = 0x34F588u;
            goto label_34f588;
        }
    }
    // 0x34f578: 0xc0d3ce4  jal         func_34F390
    SET_GPR_U32(ctx, 31, 0x34F580u);
    // 0x34f57c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034F390_0x34f390, 0x34f390u, 0x34f580u)) {
        return;
    }
    ctx->pc = 0x34F580u;
label_34f580:
    // 0x34f580: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x34f580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x34f584: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34f580) {
            ctx->pc = 0x34F5DCu;
            goto label_34f5dc;
        }
    }
label_34f588:
    // 0x34f588: 0x2ac20004  slti        $v0, $s6, 0x4
    ctx->pc = 0x34f588u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x34f58c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x34f58c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x34f590: 0x2aa30040  slti        $v1, $s5, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)64) ? 1 : 0);
        if (branch_taken_0x34f58c) {
            ctx->pc = 0x34F5B0u;
            goto label_34f5b0;
        }
    }
    // 0x34f594: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f598: 0xc0d3d96  jal         func_34F658
    SET_GPR_U32(ctx, 31, 0x34F5A0u);
    // 0x34f59c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034F658_0x34f658, 0x34f658u, 0x34f5a0u)) {
        return;
    }
label_34f5a0:
    // 0x34f5a0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x34f5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x34f5a0u));
    // 0x34f5a4: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x34f5a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x34f5a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34f5a4) {
            ctx->pc = 0x34F5DCu;
            goto label_34f5dc;
        }
    }
    // 0x34f5ac: 0x2aa30040  slti        $v1, $s5, 0x40
    ctx->pc = 0x34f5acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)64) ? 1 : 0);
label_34f5b0:
    // 0x34f5b0: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x34f5b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x34f5b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x34f5b0) {
            ctx->pc = 0x34F5DCu;
            goto label_34f5dc;
        }
    }
    // 0x34f5b8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x34f5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x34f5bc: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x34f5bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        // 0x34f5c0: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        if (branch_taken_0x34f5bc) {
            ctx->pc = 0x34F5CCu;
            goto label_34f5cc;
        }
    }
    ctx->pc = 0x34F5C4u;
    // 0x34f5c4: 0x16230005  bne         $s1, $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x34f5c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        // 0x34f5c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x34f5c4) {
            ctx->pc = 0x34F5DCu;
            goto label_34f5dc;
        }
    }
label_34f5cc:
    // 0x34f5cc: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f5d0: 0xc0d3d96  jal         func_34F658
    SET_GPR_U32(ctx, 31, 0x34F5D8u);
    // 0x34f5d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034F658_0x34f658, 0x34f658u, 0x34f5d8u)) {
        return;
    }
label_34f5d8:
    // 0x34f5d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x34f5d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34f5dc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34f5dc: 0xdfb00010  ld          $s0, 0x10($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x34F5DCu));
        // 0x34f5e0: 0xdfb10018  ld          $s1, 0x18($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x34F5E0u));
        // 0x34f5e4: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x34F5E4u));
        // 0x34f5e8: 0xdfb30028  ld          $s3, 0x28($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x34F5E8u));
        // 0x34f5ec: 0xdfb40030  ld          $s4, 0x30($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x34F5ECu));
        // 0x34f5f0: 0xdfb50038  ld          $s5, 0x38($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x34F5F0u));
        // 0x34f5f4: 0xdfb60040  ld          $s6, 0x40($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x34F5F4u));
        // 0x34f5f8: 0xdfbf0048  ld          $ra, 0x48($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x34F5F8u));
    }
    // 0x34f5fc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x34f600: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x34f604: 0x0  nop
    // NOP
    ctx->pc = 0x34f608u;
}