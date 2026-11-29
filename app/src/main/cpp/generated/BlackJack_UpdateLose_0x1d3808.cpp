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

// Function: BlackJack_UpdateLose
// Address: 0x1d3808 - 0x1d3a48
void BlackJack_UpdateLose_0x1d3808(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("BlackJack_UpdateLose_0x1d3808");
#endif

    if (__builtin_expect(ctx->pc != 0x1d3808u, 0)) {
        switch (ctx->pc) {
            case 0x1d3868u: goto label_1d3868;
            case 0x1d3874u: goto label_1d3874;
            case 0x1d38a8u: goto label_1d38a8;
            case 0x1d38b0u: goto label_1d38b0;
            case 0x1d38bcu: goto label_1d38bc;
            case 0x1d38c4u: goto label_1d38c4;
            case 0x1d38dcu: goto label_1d38dc;
            case 0x1d38e4u: goto label_1d38e4;
            case 0x1d38fcu: goto label_1d38fc;
            case 0x1d3908u: goto label_1d3908;
            case 0x1d3910u: goto label_1d3910;
            case 0x1d3920u: goto label_1d3920;
            case 0x1d3930u: goto label_1d3930;
            case 0x1d3940u: goto label_1d3940;
            case 0x1d3950u: goto label_1d3950;
            case 0x1d395cu: goto label_1d395c;
            case 0x1d39b8u: goto label_1d39b8;
            case 0x1d39c4u: goto label_1d39c4;
            case 0x1d39d0u: goto label_1d39d0;
            case 0x1d39f8u: goto label_1d39f8;
            default: break;
        }
    }

    ctx->pc = 0x1d3808u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1d3808: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x1d380c: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D380Cu);
        // 0x1d3810: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D3810u);
        // 0x1d3814: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d3818: 0x8e031808  lw          $v1, 0x1808($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 6152), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D3818u)))));
        // 0x1d381c: 0x2c620008  sltiu       $v0, $v1, 0x8
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1d3820: 0x10400085  beqz        $v0, . + 4 + (0x85 << 2)
    {
        const bool branch_taken_0x1d3820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d3824: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x1d3820) {
            ctx->pc = 0x1D3A38u;
            goto label_1d3a38;
        }
    }
    ctx->pc = 0x1D3828u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1d3828: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x1d382c: 0x2442b070  addiu       $v0, $v0, -0x4F90
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294946928)))));
        // 0x1d3830: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1d3834: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1D3834u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1d3838: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1D3840u: goto label_1d3840;
            case 0x1D3850u: goto label_1d3850;
            case 0x1D3884u: goto label_1d3884;
            case 0x1D396Cu: goto label_1d396c;
            case 0x1D3988u: goto label_1d3988;
            case 0x1D39E0u: goto label_1d39e0;
            case 0x1D3A08u: goto label_1d3a08;
            case 0x1D3A2Cu: goto label_1d3a2c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3838u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_1d3840:
    // 0x1d3840: 0x8e021808  lw          $v0, 0x1808($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6152), 0x1d3840u));
    // 0x1d3844: 0x24030014  addiu       $v1, $zero, 0x14
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1d3848: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x1d3848u;
    {
        const bool branch_taken_0x1d3848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D384Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3848u;
        // 0x1d384c: 0xae03180c  sw          $v1, 0x180C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 6156), GPR_U32(ctx, 3), 0x1d384cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3848) {
            ctx->pc = 0x1D3A18u;
            goto label_1d3a18;
        }
    }
label_1d3850:
    // 0x1d3850: 0x8e02180c  lw          $v0, 0x180C($s0)
    ctx->pc = 0x1d3850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6156), 0x1d3850u));
    // 0x1d3854: 0x14400073  bnez        $v0, . + 4 + (0x73 << 2)
    {
        const bool branch_taken_0x1d3854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1d3858: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1d3854) {
            ctx->pc = 0x1D3A24u;
            goto label_1d3a24;
        }
    }
    // 0x1d385c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3860: 0xc0755d8  jal         func_1D5760
    SET_GPR_U32(ctx, 31, 0x1D3868u);
    // 0x1d3864: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetNumber_1D5760_0x1d5760, 0x1d5760u, 0x1d3868u)) {
        return;
    }
label_1d3868:
    // 0x1d3868: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d386c: 0xc075a9c  jal         func_1D6A70
    SET_GPR_U32(ctx, 31, 0x1D3874u);
    // 0x1d3870: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D6A70_0x1d6a70, 0x1d6a70u, 0x1d3874u)) {
        return;
    }
label_1d3874:
    // 0x1d3874: 0x8e021808  lw          $v0, 0x1808($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6152), 0x1d3874u));
    // 0x1d3878: 0x2403001e  addiu       $v1, $zero, 0x1E
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1d387c: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x1d387cu;
    {
        const bool branch_taken_0x1d387c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D387Cu;
        // 0x1d3880: 0xae03180c  sw          $v1, 0x180C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 6156), GPR_U32(ctx, 3), 0x1d3880u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d387c) {
            ctx->pc = 0x1D3A18u;
            goto label_1d3a18;
        }
    }
label_1d3884:
    // 0x1d3884: 0x8e02180c  lw          $v0, 0x180C($s0)
    ctx->pc = 0x1d3884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6156), 0x1d3884u));
    // 0x1d3888: 0x14400066  bnez        $v0, . + 4 + (0x66 << 2)
    {
        const bool branch_taken_0x1d3888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1d388c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1d3888) {
            ctx->pc = 0x1D3A24u;
            goto label_1d3a24;
        }
    }
    // 0x1d3890: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x1d3894: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3898: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d389c: 0x24050028  addiu       $a1, $zero, 0x28
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1d38a0: 0xc0b4584  jal         func_2D1610
    SET_GPR_U32(ctx, 31, 0x1D38A8u);
    // 0x1d38a4: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_BgmEventStart_0x2d1610, 0x2d1610u, 0x1d38a8u)) {
        return;
    }
label_1d38a8:
    // 0x1d38a8: 0xc0751c8  jal         func_1D4720
    SET_GPR_U32(ctx, 31, 0x1D38B0u);
    // 0x1d38ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D4720_0x1d4720, 0x1d4720u, 0x1d38b0u)) {
        return;
    }
label_1d38b0:
    // 0x1d38b0: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d38b4: 0xc075a94  jal         func_1D6A50
    SET_GPR_U32(ctx, 31, 0x1D38BCu);
    // 0x1d38b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D6A50_0x1d6a50, 0x1d6a50u, 0x1d38bcu)) {
        return;
    }
label_1d38bc:
    // 0x1d38bc: 0xc0751c8  jal         func_1D4720
    SET_GPR_U32(ctx, 31, 0x1D38C4u);
    // 0x1d38c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D4720_0x1d4720, 0x1d4720u, 0x1d38c4u)) {
        return;
    }
    ctx->pc = 0x1D38C4u;
label_1d38c4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1d38c4: 0x28420016  slti        $v0, $v0, 0x16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)22) ? 1 : 0));
        // 0x1d38c8: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1d38cc: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1d38d0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d38d4: 0xc075278  jal         func_1D49E0
        SET_GPR_U32(ctx, 31, 0x1D38DCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1d38d8: 0x62280b  movn        $a1, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D49E0_0x1d49e0, 0x1d49e0u, 0x1d38dcu)) {
        return;
    }
label_1d38dc:
    // 0x1d38dc: 0xc0751c8  jal         func_1D4720
    SET_GPR_U32(ctx, 31, 0x1D38E4u);
    // 0x1d38e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D4720_0x1d4720, 0x1d4720u, 0x1d38e4u)) {
        return;
    }
    ctx->pc = 0x1D38E4u;
label_1d38e4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1d38e4: 0x28420016  slti        $v0, $v0, 0x16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)22) ? 1 : 0));
        // 0x1d38e8: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1d38ec: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x1d38ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d38ec) {
            // 0x1d38f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x1D3954u;
            goto label_1d3954;
        }
    }
    // 0x1d38f4: 0xc0751fa  jal         func_1D47E8
    SET_GPR_U32(ctx, 31, 0x1D38FCu);
    // 0x1d38f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D47E8_0x1d47e8, 0x1d47e8u, 0x1d38fcu)) {
        return;
    }
label_1d38fc:
    // 0x1d38fc: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3900: 0xc075a8c  jal         func_1D6A30
    SET_GPR_U32(ctx, 31, 0x1D3908u);
    // 0x1d3904: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D6A30_0x1d6a30, 0x1d6a30u, 0x1d3908u)) {
        return;
    }
label_1d3908:
    // 0x1d3908: 0xc07526c  jal         func_1D49B0
    SET_GPR_U32(ctx, 31, 0x1D3910u);
    // 0x1d390c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D49B0_0x1d49b0, 0x1d49b0u, 0x1d3910u)) {
        return;
    }
    ctx->pc = 0x1D3910u;
label_1d3910:
    // 0x1d3910: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1d3910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d3914: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1d3910) {
            ctx->pc = 0x1D3928u;
            goto label_1d3928;
        }
    }
    // 0x1d3918: 0xc0752aa  jal         func_1D4AA8
    SET_GPR_U32(ctx, 31, 0x1D3920u);
    // 0x1d391c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D4AA8_0x1d4aa8, 0x1d4aa8u, 0x1d3920u)) {
        return;
    }
    ctx->pc = 0x1D3920u;
label_1d3920:
    // 0x1d3920: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1d3920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1d3924: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1d3920) {
            ctx->pc = 0x1D3954u;
            goto label_1d3954;
        }
    }
label_1d3928:
    // 0x1d3928: 0xc075246  jal         func_1D4918
    SET_GPR_U32(ctx, 31, 0x1D3930u);
    // 0x1d392c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D4918_0x1d4918, 0x1d4918u, 0x1d3930u)) {
        return;
    }
    ctx->pc = 0x1D3930u;
label_1d3930:
    // 0x1d3930: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1d3930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d3934: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1d3930) {
            ctx->pc = 0x1D3948u;
            goto label_1d3948;
        }
    }
    // 0x1d3938: 0xc0752aa  jal         func_1D4AA8
    SET_GPR_U32(ctx, 31, 0x1D3940u);
    // 0x1d393c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D4AA8_0x1d4aa8, 0x1d4aa8u, 0x1d3940u)) {
        return;
    }
    ctx->pc = 0x1D3940u;
label_1d3940:
    // 0x1d3940: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1d3940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1d3944: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1d3940) {
            ctx->pc = 0x1D3954u;
            goto label_1d3954;
        }
    }
label_1d3948:
    // 0x1d3948: 0xc0752aa  jal         func_1D4AA8
    SET_GPR_U32(ctx, 31, 0x1D3950u);
    // 0x1d394c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D4AA8_0x1d4aa8, 0x1d4aa8u, 0x1d3950u)) {
        return;
    }
label_1d3950:
    // 0x1d3950: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d3954:
    // 0x1d3954: 0xc075918  jal         func_1D6460
    SET_GPR_U32(ctx, 31, 0x1D395Cu);
    // 0x1d3958: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D6460_0x1d6460, 0x1d6460u, 0x1d395cu)) {
        return;
    }
label_1d395c:
    // 0x1d395c: 0x8e021808  lw          $v0, 0x1808($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6152), 0x1d395cu));
    // 0x1d3960: 0x2403001e  addiu       $v1, $zero, 0x1E
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1d3964: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1d3964u;
    {
        const bool branch_taken_0x1d3964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3964u;
        // 0x1d3968: 0xae03180c  sw          $v1, 0x180C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 6156), GPR_U32(ctx, 3), 0x1d3968u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3964) {
            ctx->pc = 0x1D3A18u;
            goto label_1d3a18;
        }
    }
label_1d396c:
    // 0x1d396c: 0x8e02180c  lw          $v0, 0x180C($s0)
    ctx->pc = 0x1d396cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6156), 0x1d396cu));
    // 0x1d3970: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    {
        const bool branch_taken_0x1d3970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1d3974: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1d3970) {
            ctx->pc = 0x1D3A24u;
            goto label_1d3a24;
        }
    }
    // 0x1d3978: 0x8e021808  lw          $v0, 0x1808($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6152), 0x1d3978u));
    // 0x1d397c: 0x2403012c  addiu       $v1, $zero, 0x12C
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x1d3980: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1d3980u;
    {
        const bool branch_taken_0x1d3980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3980u;
        // 0x1d3984: 0xae03180c  sw          $v1, 0x180C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 6156), GPR_U32(ctx, 3), 0x1d3984u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3980) {
            ctx->pc = 0x1D3A18u;
            goto label_1d3a18;
        }
    }
    ctx->pc = 0x1D3988u;
label_1d3988:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x1d3988: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x1d398c: 0x3c043000  lui         $a0, 0x3000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)12288 << 16)))));
        // 0x1d3990: 0xdc437640  ld          $v1, 0x7640($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(FAST_READ64(0x747640u)));
        // 0x1d3994: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d3998: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1d3998 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x1d399c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1d3998) {
            ctx->pc = 0x1D39B0u;
            goto label_1d39b0;
        }
    }
    // 0x1d39a0: 0x8e02180c  lw          $v0, 0x180C($s0)
    ctx->pc = 0x1d39a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6156), 0x1d39a0u));
    // 0x1d39a4: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x1d39a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1d39a8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1d39a4) {
            ctx->pc = 0x1D3A24u;
            goto label_1d3a24;
        }
    }
    // 0x1d39ac: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d39b0:
    // 0x1d39b0: 0xc075278  jal         func_1D49E0
    SET_GPR_U32(ctx, 31, 0x1D39B8u);
    // 0x1d39b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D49E0_0x1d49e0, 0x1d49e0u, 0x1d39b8u)) {
        return;
    }
label_1d39b8:
    // 0x1d39b8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d39bc: 0xc0752aa  jal         func_1D4AA8
    SET_GPR_U32(ctx, 31, 0x1D39C4u);
    // 0x1d39c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D4AA8_0x1d4aa8, 0x1d4aa8u, 0x1d39c4u)) {
        return;
    }
label_1d39c4:
    // 0x1d39c4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d39c8: 0xc075918  jal         func_1D6460
    SET_GPR_U32(ctx, 31, 0x1D39D0u);
    // 0x1d39cc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D6460_0x1d6460, 0x1d6460u, 0x1d39d0u)) {
        return;
    }
label_1d39d0:
    // 0x1d39d0: 0x8e021808  lw          $v0, 0x1808($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6152), 0x1d39d0u));
    // 0x1d39d4: 0x2403001e  addiu       $v1, $zero, 0x1E
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1d39d8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1d39d8u;
    {
        const bool branch_taken_0x1d39d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D39DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D39D8u;
        // 0x1d39dc: 0xae03180c  sw          $v1, 0x180C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 6156), GPR_U32(ctx, 3), 0x1d39dcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d39d8) {
            ctx->pc = 0x1D3A18u;
            goto label_1d3a18;
        }
    }
label_1d39e0:
    // 0x1d39e0: 0x8e02180c  lw          $v0, 0x180C($s0)
    ctx->pc = 0x1d39e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6156), 0x1d39e0u));
    // 0x1d39e4: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x1d39e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1d39e8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1d39e4) {
            ctx->pc = 0x1D3A24u;
            goto label_1d3a24;
        }
    }
    // 0x1d39ec: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d39f0: 0xc075a9c  jal         func_1D6A70
    SET_GPR_U32(ctx, 31, 0x1D39F8u);
    // 0x1d39f4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D6A70_0x1d6a70, 0x1d6a70u, 0x1d39f8u)) {
        return;
    }
label_1d39f8:
    // 0x1d39f8: 0x8e021808  lw          $v0, 0x1808($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6152), 0x1d39f8u));
    // 0x1d39fc: 0x24030014  addiu       $v1, $zero, 0x14
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1d3a00: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1d3a00u;
    {
        const bool branch_taken_0x1d3a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3A00u;
        // 0x1d3a04: 0xae03180c  sw          $v1, 0x180C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 6156), GPR_U32(ctx, 3), 0x1d3a04u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3a00) {
            ctx->pc = 0x1D3A18u;
            goto label_1d3a18;
        }
    }
label_1d3a08:
    // 0x1d3a08: 0x8e02180c  lw          $v0, 0x180C($s0)
    ctx->pc = 0x1d3a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6156), 0x1d3a08u));
    // 0x1d3a0c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1d3a0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1d3a10: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1d3a0c) {
            ctx->pc = 0x1D3A24u;
            goto label_1d3a24;
        }
    }
    // 0x1d3a14: 0x8e021808  lw          $v0, 0x1808($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6152), 0x1d3a14u));
label_1d3a18:
    // 0x1d3a18: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d3a1c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1d3a1cu;
    {
        const bool branch_taken_0x1d3a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3A1Cu;
        // 0x1d3a20: 0xae021808  sw          $v0, 0x1808($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 6152), GPR_U32(ctx, 2), 0x1d3a20u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3a1c) {
            ctx->pc = 0x1D3A38u;
            goto label_1d3a38;
        }
    }
label_1d3a24:
    // 0x1d3a24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1d3a24u;
    {
        const bool branch_taken_0x1d3a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3A24u;
        // 0x1d3a28: 0xae02180c  sw          $v0, 0x180C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 6156), GPR_U32(ctx, 2), 0x1d3a28u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3a24) {
            ctx->pc = 0x1D3A38u;
            goto label_1d3a38;
        }
    }
    ctx->pc = 0x1D3A2Cu;
label_1d3a2c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1d3a2c: 0x24020013  addiu       $v0, $zero, 0x13
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 19)))));
        // 0x1d3a30: 0xae001808  sw          $zero, 0x1808($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6152), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D3A30u);
        // 0x1d3a34: 0xae021804  sw          $v0, 0x1804($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6148), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D3A34u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1d3a38:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1d3a38: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1D3A38u));
        // 0x1d3a3c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1D3A3Cu));
    }
    // 0x1d3a40: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1d3a44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3A48u;
}