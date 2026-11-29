#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r600_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r600
{
// Function: func_0079A708
// Address: 0x79a708 - 0x79a908
void func_0079A708_0x79a708(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0079A708_0x79a708");
#endif

    if (__builtin_expect(ctx->pc != 0x79a708u, 0)) {
        switch (ctx->pc) {
            case 0x79a730u: goto label_79a730;
            case 0x79a73cu: goto label_79a73c;
            case 0x79a750u: goto label_79a750;
            case 0x79a760u: goto label_79a760;
            case 0x79a768u: goto label_79a768;
            case 0x79a7acu: goto label_79a7ac;
            case 0x79a7c0u: goto label_79a7c0;
            case 0x79a7e4u: goto label_79a7e4;
            case 0x79a7ecu: goto label_79a7ec;
            case 0x79a7f8u: goto label_79a7f8;
            case 0x79a804u: goto label_79a804;
            case 0x79a80cu: goto label_79a80c;
            case 0x79a834u: goto label_79a834;
            case 0x79a83cu: goto label_79a83c;
            case 0x79a848u: goto label_79a848;
            case 0x79a854u: goto label_79a854;
            case 0x79a85cu: goto label_79a85c;
            case 0x79a874u: goto label_79a874;
            case 0x79a894u: goto label_79a894;
            case 0x79a8b4u: goto label_79a8b4;
            case 0x79a8d0u: goto label_79a8d0;
            case 0x79a8dcu: goto label_79a8dc;
            case 0x79a8e8u: goto label_79a8e8;
            default: break;
        }
    }


    ctx->pc = 0x79a708u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x79a708: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x79a70c: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a710: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A710u);
        // 0x79a714: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A714u);
        // 0x79a718: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A718u);
        // 0x79a71c: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A71Cu);
        // 0x79a720: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A720u);
        // 0x79a724: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A724u);
        // 0x79a728: 0xc1e6ad6  jal         func_79AB58
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x79A730u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x79a72c: 0x3c100060  lui         $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)96 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0079AB58_0x79ab58, 0x79AB58u, 0x79A730u)) {
        return;
    }
label_79a730:
    // 0x79a730: 0x2604ea60  addiu       $a0, $s0, -0x15A0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961760));
    // 0x79a734: 0xc0b0a7e  jal         func_2C29F8
    SET_GPR_U32(ctx, 31, 0x79A73Cu);
    // 0x79a738: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_SetDisableById_0x2c29f8, 0x2C29F8u, 0x79A73Cu)) {
        return;
    }
    ctx->pc = 0x79A73Cu;
label_79a73c:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x79a73c: 0x200982d  daddu       $s3, $s0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a740: 0x3c10003c  lui         $s0, 0x3C
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x79a744: 0x3c120074  lui         $s2, 0x74
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)116 << 16));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x79a748: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79a748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a74c: 0x3c140060  lui         $s4, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x79a748) {
            ctx->pc = 0x79A760u;
            goto label_79a760;
        }
    }
label_79a750:
    // 0x79a750: 0x8e022f84  lw          $v0, 0x2F84($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x79a750u));
    // 0x79a754: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a758: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79A760u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A758u;
    // 0x79a75c: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79a75cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79A760u)) {
        return;
    }
label_79a760:
    // 0x79a760: 0xc1e6ab4  jal         func_79AAD0
    SET_GPR_U32(ctx, 31, 0x79A768u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0079AAD0_0x79aad0, 0x79AAD0u, 0x79A768u)) {
        return;
    }
label_79a768:
    // 0x79a768: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x79a768u;
    {
        const bool branch_taken_0x79a768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A768u;
        // 0x79a76c: 0x8e437a8c  lw          $v1, 0x7A8C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 31372), 0x79a76cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a768) {
            ctx->pc = 0x79A750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a750;
        }
    }
    ctx->pc = 0x79A770u;
    {
        uint64_t bb_r2 = 0;
        // 0x79a770: 0x3c022000  lui         $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x79a774: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79a778: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x79a778u;
    {
        const bool branch_taken_0x79a778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79A77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A778u;
        // 0x79a77c: 0x8e042f84  lw          $a0, 0x2F84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x79a77cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a778) {
            ctx->pc = 0x79A81Cu;
            goto label_79a81c;
        }
    }
    ctx->pc = 0x79A780u;
    {
        uint64_t bb_r17 = 0;
        // 0x79a780: 0x3c114000  lui         $s1, 0x4000
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x79a784: 0x711024  and         $v0, $v1, $s1
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & bb_r17);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x79a788: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x79a788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a78c: 0x24051001  addiu       $a1, $zero, 0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4097));
        if (branch_taken_0x79a788) {
            ctx->pc = 0x79A7D0u;
            goto label_79a7d0;
        }
    }
    // 0x79a790: 0x8e042f84  lw          $a0, 0x2F84($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x79a790u));
    // 0x79a794: 0x24051000  addiu       $a1, $zero, 0x1000
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x79a798: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a79c: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a7a0: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a7a4: 0xc0b1032  jal         func_2C40C8
    SET_GPR_U32(ctx, 31, 0x79A7ACu);
    // 0x79a7a8: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_execUpCut_0x2c40c8, 0x2C40C8u, 0x79A7ACu)) {
        return;
    }
    ctx->pc = 0x79A7ACu;
label_79a7ac:
    {
        uint64_t bb_r5 = 0;
        // 0x79a7ac: 0x3c05007a  lui         $a1, 0x7A
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x79a7b0: 0x8e042f84  lw          $a0, 0x2F84($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 12164), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x79A7B0u));
        // 0x79a7b4: 0x24a5a448  addiu       $a1, $a1, -0x5BB8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294943816)))));
        // 0x79a7b8: 0xc0b0e24  jal         func_2C3890
        SET_GPR_U32(ctx, 31, 0x79A7C0u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x79a7bc: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_taskExec_2C3890_0x2c3890, 0x2C3890u, 0x79A7C0u)) {
        return;
    }
    ctx->pc = 0x79A7C0u;
label_79a7c0:
    {
        uint64_t bb_r3 = 0;
        // 0x79a7c0: 0x8e437a8c  lw          $v1, 0x7A8C($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 31372), ctx->pc = 0x79A7C0u)))));
        // 0x79a7c4: 0x711825  or          $v1, $v1, $s1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | GPR_U64(ctx, 17)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a7c8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x79a7c8u;
    {
        const bool branch_taken_0x79a7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A7C8u;
        // 0x79a7cc: 0xae437a8c  sw          $v1, 0x7A8C($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 31372), GPR_U32(ctx, 3), 0x79a7ccu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a7c8) {
            ctx->pc = 0x79A7E4u;
            goto label_79a7e4;
        }
    }
label_79a7d0:
    // 0x79a7d0: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a7d4: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a7d8: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a7dc: 0xc0b1032  jal         func_2C40C8
    SET_GPR_U32(ctx, 31, 0x79A7E4u);
    // 0x79a7e0: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_execUpCut_0x2c40c8, 0x2C40C8u, 0x79A7E4u)) {
        return;
    }
label_79a7e4:
    // 0x79a7e4: 0xc1e6ad6  jal         func_79AB58
    SET_GPR_U32(ctx, 31, 0x79A7ECu);
    // 0x79a7e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0079AB58_0x79ab58, 0x79AB58u, 0x79A7ECu)) {
        return;
    }
    ctx->pc = 0x79A7ECu;
label_79a7ec:
    // 0x79a7ec: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79a7ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x79a7ec) {
            ctx->pc = 0x79A804u;
            goto label_79a804;
        }
    }
    // 0x79a7f4: 0x0  nop
    // NOP
label_79a7f8:
    // 0x79a7f8: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a7fc: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79A804u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A7FCu;
    // 0x79a800: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79a800u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79A804u)) {
        return;
    }
label_79a804:
    // 0x79a804: 0xc1e6ab4  jal         func_79AAD0
    SET_GPR_U32(ctx, 31, 0x79A80Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0079AAD0_0x79aad0, 0x79AAD0u, 0x79A80Cu)) {
        return;
    }
label_79a80c:
    // 0x79a80c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79a80cu;
    {
        const bool branch_taken_0x79a80c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79A810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A80Cu;
        // 0x79a810: 0x8e022f84  lw          $v0, 0x2F84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x79a810u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a80c) {
            ctx->pc = 0x79A7F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a7f8;
        }
    }
    ctx->pc = 0x79A814u;
    // 0x79a814: 0x10000014  b           . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x79a814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a818: 0x2671ea60  addiu       $s1, $s3, -0x15A0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961760));
        if (branch_taken_0x79a814) {
            ctx->pc = 0x79A868u;
            goto label_79a868;
        }
    }
label_79a81c:
    // 0x79a81c: 0x24051002  addiu       $a1, $zero, 0x1002
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4098));
    // 0x79a820: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a824: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a828: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a82c: 0xc0b1032  jal         func_2C40C8
    SET_GPR_U32(ctx, 31, 0x79A834u);
    // 0x79a830: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_execUpCut_0x2c40c8, 0x2C40C8u, 0x79A834u)) {
        return;
    }
label_79a834:
    // 0x79a834: 0xc1e6ad6  jal         func_79AB58
    SET_GPR_U32(ctx, 31, 0x79A83Cu);
    // 0x79a838: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0079AB58_0x79ab58, 0x79AB58u, 0x79A83Cu)) {
        return;
    }
    ctx->pc = 0x79A83Cu;
label_79a83c:
    // 0x79a83c: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79a83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x79a83c) {
            ctx->pc = 0x79A854u;
            goto label_79a854;
        }
    }
    // 0x79a844: 0x0  nop
    // NOP
label_79a848:
    // 0x79a848: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a84c: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79A854u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A84Cu;
    // 0x79a850: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79a850u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79A854u)) {
        return;
    }
label_79a854:
    // 0x79a854: 0xc1e6ab4  jal         func_79AAD0
    SET_GPR_U32(ctx, 31, 0x79A85Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0079AAD0_0x79aad0, 0x79AAD0u, 0x79A85Cu)) {
        return;
    }
label_79a85c:
    // 0x79a85c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79a85cu;
    {
        const bool branch_taken_0x79a85c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79A860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A85Cu;
        // 0x79a860: 0x8e022f84  lw          $v0, 0x2F84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x79a860u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a85c) {
            ctx->pc = 0x79A848u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a848;
        }
    }
    // 0x79a864: 0x2671ea60  addiu       $s1, $s3, -0x15A0
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961760));
label_79a868:
    // 0x79a868: 0x24050009  addiu       $a1, $zero, 0x9
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x79a86c: 0xc0b0a54  jal         func_2C2950
    SET_GPR_U32(ctx, 31, 0x79A874u);
    // 0x79a870: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_SetEnable_2C2950_0x2c2950, 0x2C2950u, 0x79A874u)) {
        return;
    }
    ctx->pc = 0x79A874u;
label_79a874:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x79a874: 0x8e437a8c  lw          $v1, 0x7A8C($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 31372), ctx->pc = 0x79A874u)))));
        // 0x79a878: 0x3c022000  lui         $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x79a87c: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a880: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79a880 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x79a884: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a880) {
            ctx->pc = 0x79A898u;
            goto label_79a898;
        }
    }
    // 0x79a888: 0x8e022f84  lw          $v0, 0x2F84($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x79a888u));
    // 0x79a88c: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x79A894u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A88Cu;
    // 0x79a890: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79a890u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x79A894u)) {
        return;
    }
label_79a894:
    // 0x79a894: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_79a898:
    // 0x79a898: 0x2684ee00  addiu       $a0, $s4, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294962688));
    // 0x79a89c: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x79a8a0: 0x24060014  addiu       $a2, $zero, 0x14
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x79a8a4: 0x2407ffff  addiu       $a3, $zero, -0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x79a8a8: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x79a8ac: 0xc0b2e28  jal         func_2CB8A0
    SET_GPR_U32(ctx, 31, 0x79A8B4u);
    // 0x79a8b0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x79A8B4u)) {
        return;
    }
label_79a8b4:
    // 0x79a8b4: 0x8e042f84  lw          $a0, 0x2F84($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x79a8b4u));
    // 0x79a8b8: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a8bc: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a8c0: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a8c4: 0x24090001  addiu       $t1, $zero, 0x1
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a8c8: 0xc0b1032  jal         func_2C40C8
    SET_GPR_U32(ctx, 31, 0x79A8D0u);
    // 0x79a8cc: 0x24051003  addiu       $a1, $zero, 0x1003 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4099));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_execUpCut_0x2c40c8, 0x2C40C8u, 0x79A8D0u)) {
        return;
    }
label_79a8d0:
    // 0x79a8d0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a8d4: 0xc0b0a0e  jal         func_2C2838
    SET_GPR_U32(ctx, 31, 0x79A8DCu);
    // 0x79a8d8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_AtDataReset_2C2838_0x2c2838, 0x2C2838u, 0x79A8DCu)) {
        return;
    }
label_79a8dc:
    // 0x79a8dc: 0x8e022f84  lw          $v0, 0x2F84($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x79a8dcu));
    // 0x79a8e0: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x79A8E8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A8E0u;
    // 0x79a8e4: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79a8e4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x79A8E8u)) {
        return;
    }
    ctx->pc = 0x79A8E8u;
label_79a8e8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a8e8: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x79A8E8u));
        // 0x79a8ec: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x79A8ECu));
        // 0x79a8f0: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x79A8F0u));
        // 0x79a8f4: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x79A8F4u));
        // 0x79a8f8: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79A8F8u));
        // 0x79a8fc: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x79A8FCu));
    }
    // 0x79a900: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79a904: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79A900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79A908u;
}
} // namespace gh_r600
