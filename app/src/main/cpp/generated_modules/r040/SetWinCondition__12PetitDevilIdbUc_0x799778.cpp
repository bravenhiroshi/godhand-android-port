#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r040_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r040
{
// Function: SetWinCondition__12PetitDevilIdbUc
// Address: 0x799778 - 0x799888
void SetWinCondition__12PetitDevilIdbUc_0x799778(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("SetWinCondition__12PetitDevilIdbUc_0x799778");
#endif

    if (__builtin_expect(ctx->pc != 0x799778u, 0)) {
        switch (ctx->pc) {
            case 0x7997c4u: goto label_7997c4;
            case 0x7997d8u: goto label_7997d8;
            case 0x7997e4u: goto label_7997e4;
            case 0x7997f0u: goto label_7997f0;
            case 0x7997fcu: goto label_7997fc;
            case 0x799808u: goto label_799808;
            case 0x799814u: goto label_799814;
            case 0x799820u: goto label_799820;
            case 0x79982cu: goto label_79982c;
            case 0x799838u: goto label_799838;
            case 0x799844u: goto label_799844;
            case 0x799850u: goto label_799850;
            case 0x799860u: goto label_799860;
            case 0x799870u: goto label_799870;
            default: break;
        }
    }


    ctx->pc = 0x799778u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799778: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x79977c: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79977Cu);
        // 0x799780: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799780u);
        // 0x799784: 0x30d200ff  andi        $s2, $a2, 0xFF
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        // 0x799788: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799788u);
        // 0x79978c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799790: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799790u);
        // 0x799794: 0x2e420002  sltiu       $v0, $s2, 0x2
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x799798: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    {
        const bool branch_taken_0x799798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79979c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799798) {
            ctx->pc = 0x799870u;
            goto label_799870;
        }
    }
    ctx->pc = 0x7997A0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r8 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7997a0: 0x3c02007a  lui         $v0, 0x7A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x7997a4: 0x260405b4  addiu       $a0, $s0, 0x5B4
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1460));
        // 0x7997a8: 0x2448c4b0  addiu       $t0, $v0, -0x3B50
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294952112)))));
        // 0x7997ac: 0x69030007  ldl         $v1, 0x7($t0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7997ACu); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem << shift))); }
        // 0x7997b0: 0x6d030000  ldr         $v1, 0x0($t0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7997B0u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem >> shift))); }
        // 0x7997b4: 0xb3a30007  sdl         $v1, 0x7($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7997B4u); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7997B4u); }
        // 0x7997b8: 0xb7a30000  sdr         $v1, 0x0($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7997B8u); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7997B8u); }
        // 0x7997bc: 0xc0b5958  jal         func_2D6560
        SET_GPR_U32(ctx, 31, 0x7997C4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x7997c0: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    if (!runtime->callDirectStatic(rdram, ctx, &::CustomIDWork_SetMessNo_0x2d6560, 0x2D6560u, 0x7997C4u)) {
        return;
    }
    ctx->pc = 0x7997C4u;
label_7997c4:
    {
        uint64_t bb_r3 = 0;
        // 0x7997c4: 0x121880  sll         $v1, $s2, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 18), 2)))));
        // 0x7997c8: 0x26040630  addiu       $a0, $s0, 0x630
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1584));
        // 0x7997cc: 0x3a31021  addu        $v0, $sp, $v1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), static_cast<uint32_t>(bb_r3)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7997d0: 0xc0b5958  jal         func_2D6560
    SET_GPR_U32(ctx, 31, 0x7997D8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7997D0u;
    // 0x7997d4: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x7997d4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::CustomIDWork_SetMessNo_0x2d6560, 0x2D6560u, 0x7997D8u)) {
        return;
    }
label_7997d8:
    // 0x7997d8: 0x260400dc  addiu       $a0, $s0, 0xDC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 220));
    // 0x7997dc: 0xc0b5924  jal         func_2D6490
    SET_GPR_U32(ctx, 31, 0x7997E4u);
    // 0x7997e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::CustomIDWork_SetDisp_0x2d6490, 0x2D6490u, 0x7997E4u)) {
        return;
    }
label_7997e4:
    // 0x7997e4: 0x26040158  addiu       $a0, $s0, 0x158
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 344));
    // 0x7997e8: 0xc0b5924  jal         func_2D6490
    SET_GPR_U32(ctx, 31, 0x7997F0u);
    // 0x7997ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::CustomIDWork_SetDisp_0x2d6490, 0x2D6490u, 0x7997F0u)) {
        return;
    }
label_7997f0:
    // 0x7997f0: 0x260401d4  addiu       $a0, $s0, 0x1D4
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 468));
    // 0x7997f4: 0xc0b5924  jal         func_2D6490
    SET_GPR_U32(ctx, 31, 0x7997FCu);
    // 0x7997f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::CustomIDWork_SetDisp_0x2d6490, 0x2D6490u, 0x7997FCu)) {
        return;
    }
label_7997fc:
    // 0x7997fc: 0x26040250  addiu       $a0, $s0, 0x250
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 592));
    // 0x799800: 0xc0b5924  jal         func_2D6490
    SET_GPR_U32(ctx, 31, 0x799808u);
    // 0x799804: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::CustomIDWork_SetDisp_0x2d6490, 0x2D6490u, 0x799808u)) {
        return;
    }
label_799808:
    // 0x799808: 0x260402cc  addiu       $a0, $s0, 0x2CC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 716));
    // 0x79980c: 0xc0b5924  jal         func_2D6490
    SET_GPR_U32(ctx, 31, 0x799814u);
    // 0x799810: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::CustomIDWork_SetDisp_0x2d6490, 0x2D6490u, 0x799814u)) {
        return;
    }
label_799814:
    // 0x799814: 0x26040348  addiu       $a0, $s0, 0x348
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 840));
    // 0x799818: 0xc0b5924  jal         func_2D6490
    SET_GPR_U32(ctx, 31, 0x799820u);
    // 0x79981c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::CustomIDWork_SetDisp_0x2d6490, 0x2D6490u, 0x799820u)) {
        return;
    }
label_799820:
    // 0x799820: 0x260403c4  addiu       $a0, $s0, 0x3C4
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 964));
    // 0x799824: 0xc0b5924  jal         func_2D6490
    SET_GPR_U32(ctx, 31, 0x79982Cu);
    // 0x799828: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::CustomIDWork_SetDisp_0x2d6490, 0x2D6490u, 0x79982Cu)) {
        return;
    }
label_79982c:
    // 0x79982c: 0x26040440  addiu       $a0, $s0, 0x440
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1088));
    // 0x799830: 0xc0b5924  jal         func_2D6490
    SET_GPR_U32(ctx, 31, 0x799838u);
    // 0x799834: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::CustomIDWork_SetDisp_0x2d6490, 0x2D6490u, 0x799838u)) {
        return;
    }
label_799838:
    // 0x799838: 0x260404bc  addiu       $a0, $s0, 0x4BC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1212));
    // 0x79983c: 0xc0b5924  jal         func_2D6490
    SET_GPR_U32(ctx, 31, 0x799844u);
    // 0x799840: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::CustomIDWork_SetDisp_0x2d6490, 0x2D6490u, 0x799844u)) {
        return;
    }
label_799844:
    // 0x799844: 0x26040538  addiu       $a0, $s0, 0x538
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1336));
    // 0x799848: 0xc0b5924  jal         func_2D6490
    SET_GPR_U32(ctx, 31, 0x799850u);
    // 0x79984c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::CustomIDWork_SetDisp_0x2d6490, 0x2D6490u, 0x799850u)) {
        return;
    }
label_799850:
    // 0x799850: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799854: 0x2405000b  addiu       $a1, $zero, 0xB
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x799858: 0xc1e657a  jal         func_7995E8
    SET_GPR_U32(ctx, 31, 0x799860u);
    // 0x79985c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Disp__12PetitDevilIdQ212PetitDevilId4eId1b_0x7995e8, 0x7995E8u, 0x799860u)) {
        return;
    }
label_799860:
    // 0x799860: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799864: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799868: 0xc1e657a  jal         func_7995E8
    SET_GPR_U32(ctx, 31, 0x799870u);
    // 0x79986c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    if (!runtime->callDirectStatic(rdram, ctx, &Disp__12PetitDevilIdQ212PetitDevilId4eId1b_0x7995e8, 0x7995E8u, 0x799870u)) {
        return;
    }
    ctx->pc = 0x799870u;
label_799870:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799870: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x799870u));
        // 0x799874: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x799874u));
        // 0x799878: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x799878u));
        // 0x79987c: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79987Cu));
    }
    // 0x799880: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799884: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799888u;
}
} // namespace gh_r040
