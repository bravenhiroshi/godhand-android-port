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

// Function: func_00288DA8
// Address: 0x288da8 - 0x288f00
void func_00288DA8_0x288da8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00288DA8_0x288da8");
#endif

    if (__builtin_expect(ctx->pc != 0x288da8u, 0)) {
        switch (ctx->pc) {
            case 0x288e3cu: goto label_288e3c;
            case 0x288e4cu: goto label_288e4c;
            case 0x288e60u: goto label_288e60;
            case 0x288e78u: goto label_288e78;
            case 0x288ec4u: goto label_288ec4;
            case 0x288ee8u: goto label_288ee8;
            default: break;
        }
    }

    ctx->pc = 0x288da8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x288da8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x288dac: 0x240202a2  addiu       $v0, $zero, 0x2A2
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 674));
        // 0x288db0: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x288DB0u);
        // 0x288db4: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x288DB4u);
        // 0x288db8: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x288dbc: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x288DBCu);
        // 0x288dc0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x288DC0u);
        // 0x288dc4: 0x962302fe  lhu         $v1, 0x2FE($s1)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 766), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x288DC4u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x288dc8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x288dc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x288dcc: 0x240202a3  addiu       $v0, $zero, 0x2A3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 675));
        if (branch_taken_0x288dc8) {
            ctx->pc = 0x288DD8u;
            goto label_288dd8;
        }
    }
    // 0x288dd0: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x288dd0u;
    {
        const bool branch_taken_0x288dd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x288dd0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x288DD0u;
            // 0x288dd4: 0x8e230564  lw          $v1, 0x564($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1380), 0x288dd4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x288E04u;
            goto label_288e04;
        }
    }
label_288dd8:
    // 0x288dd8: 0x8e230564  lw          $v1, 0x564($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1380), 0x288dd8u));
    // 0x288ddc: 0x240202a3  addiu       $v0, $zero, 0x2A3
    ctx->pc = 0x288ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 675));
    // 0x288de0: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x288de0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x288de4: 0x286202a4  slti        $v0, $v1, 0x2A4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)676) ? 1 : 0);
        if (branch_taken_0x288de0) {
            ctx->pc = 0x288E2Cu;
            goto label_288e2c;
        }
    }
    ctx->pc = 0x288DE8u;
    // 0x288de8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x288de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x288dec: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x288de8) {
            ctx->pc = 0x288E30u;
            goto label_288e30;
        }
    }
    // 0x288df0: 0x240202a4  addiu       $v0, $zero, 0x2A4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 676));
    // 0x288df4: 0x5462000f  bnel        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x288df4u;
    {
        const bool branch_taken_0x288df4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x288df4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x288DF4u;
            // 0x288df8: 0x962402fe  lhu         $a0, 0x2FE($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 766), 0x288df8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x288E34u;
            goto label_288e34;
        }
    }
    ctx->pc = 0x288DFCu;
    // 0x288dfc: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x288dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x288e00: 0x24120032  addiu       $s2, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        if (branch_taken_0x288dfc) {
            ctx->pc = 0x288E30u;
            goto label_288e30;
        }
    }
label_288e04:
    // 0x288e04: 0x240202a6  addiu       $v0, $zero, 0x2A6
    ctx->pc = 0x288e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 678));
    // 0x288e08: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x288e08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x288e0c: 0x286202a7  slti        $v0, $v1, 0x2A7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)679) ? 1 : 0);
        if (branch_taken_0x288e08) {
            ctx->pc = 0x288E2Cu;
            goto label_288e2c;
        }
    }
    ctx->pc = 0x288E10u;
    // 0x288e10: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x288e10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x288e14: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x288e10) {
            ctx->pc = 0x288E30u;
            goto label_288e30;
        }
    }
    // 0x288e18: 0x240202a7  addiu       $v0, $zero, 0x2A7
    ctx->pc = 0x288e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 679));
    // 0x288e1c: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x288e1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x288e1c) {
            // 0x288e20: 0x24120032  addiu       $s2, $zero, 0x32 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
            ctx->pc = 0x288E30u;
            goto label_288e30;
        }
    }
    // 0x288e24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x288e24u;
    {
        const bool branch_taken_0x288e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288E24u;
        // 0x288e28: 0x962402fe  lhu         $a0, 0x2FE($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 766), 0x288e28u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288e24) {
            ctx->pc = 0x288E34u;
            goto label_288e34;
        }
    }
label_288e2c:
    // 0x288e2c: 0x24120019  addiu       $s2, $zero, 0x19
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_288e30:
    // 0x288e30: 0x962402fe  lhu         $a0, 0x2FE($s1)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 766), 0x288e30u));
label_288e34:
    // 0x288e34: 0xc0b77a8  jal         func_2DDEA0
    SET_GPR_U32(ctx, 31, 0x288E3Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288E34u;
    // 0x288e38: 0x8e250564  lw          $a1, 0x564($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1380), 0x288e38u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &GetEm00CharIndex_0x2ddea0, 0x2ddea0u, 0x288e3cu)) {
        return;
    }
label_288e3c:
    // 0x288e3c: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288e40: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288e44: 0xc05657a  jal         func_1595E8
    SET_GPR_U32(ctx, 31, 0x288E4Cu);
    // 0x288e48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Field_424_1595E8_0x1595e8, 0x1595e8u, 0x288e4cu)) {
        return;
    }
    ctx->pc = 0x288E4Cu;
label_288e4c:
    {
        uint64_t bb_r5 = 0;
        // 0x288e4c: 0x8e240304  lw          $a0, 0x304($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x288E4Cu));
        // 0x288e50: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x288e54: 0x24a58c90  addiu       $a1, $a1, -0x7370
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294937744)))));
        // 0x288e58: 0xc0c733c  jal         func_31CCF0
        SET_GPR_U32(ctx, 31, 0x288E60u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x288e5c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SearchData_0x31ccf0, 0x31ccf0u, 0x288e60u)) {
        return;
    }
label_288e60:
    // 0x288e60: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x288e64: 0x8e240304  lw          $a0, 0x304($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x288e64u));
    // 0x288e68: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288e6c: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288e70: 0xc0c733c  jal         func_31CCF0
    SET_GPR_U32(ctx, 31, 0x288E78u);
    // 0x288e74: 0x24a58c98  addiu       $a1, $a1, -0x7368 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937752));
    if (!runtime->callDirectStatic(rdram, ctx, &SearchData_0x31ccf0, 0x31ccf0u, 0x288e78u)) {
        return;
    }
    ctx->pc = 0x288E78u;
label_288e78:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x288e78: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x288e7c: 0x8e230564  lw          $v1, 0x564($s1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1380), ctx->pc = 0x288E7Cu));
        // 0x288e80: 0x240202a7  addiu       $v0, $zero, 0x2A7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 679)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x288e84: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x288e84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x288e84) {
            ctx->pc = 0x288EC4u;
            goto label_288ec4;
        }
    }
    ctx->pc = 0x288E8Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x288e8c: 0x8e22155c  lw          $v0, 0x155C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 5468), ctx->pc = 0x288E8Cu)))));
        // 0x288e90: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x288e94: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x288e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x288e98: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        if (branch_taken_0x288e94) {
            ctx->pc = 0x288EC4u;
            goto label_288ec4;
        }
    }
    ctx->pc = 0x288E9Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x288e9c: 0x8e220254  lw          $v0, 0x254($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 596), ctx->pc = 0x288E9Cu)))));
        // 0x288ea0: 0x8e280304  lw          $t0, 0x304($s1)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 772), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x288EA0u)))));
        // 0x288ea4: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x288ea8: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x288eac: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x288eb0: 0xae220254  sw          $v0, 0x254($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 596), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x288EB0u);
        // 0x288eb4: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x288eb8: 0x8d06001c  lw          $a2, 0x1C($t0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x288EB8u));
        // 0x288ebc: 0xc0526b6  jal         func_149AD8
        SET_GPR_U32(ctx, 31, 0x288EC4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x288ec0: 0xc83021  addu        $a2, $a2, $t0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setTextureExchange_0x149ad8, 0x149ad8u, 0x288ec4u)) {
        return;
    }
    ctx->pc = 0x288EC4u;
label_288ec4:
    // 0x288ec4: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x288ec4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x288ec8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x288ec4) {
            ctx->pc = 0x288ED4u;
            goto label_288ed4;
        }
    }
    ctx->pc = 0x288ECCu;
    // 0x288ecc: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x288ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x288ed0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x288ecc) {
            ctx->pc = 0x288EE8u;
            goto label_288ee8;
        }
    }
label_288ed4:
    // 0x288ed4: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288ed8: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288edc: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288ee0: 0xc0525ce  jal         func_149738
    SET_GPR_U32(ctx, 31, 0x288EE8u);
    // 0x288ee4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setupModel_0x149738, 0x149738u, 0x288ee8u)) {
        return;
    }
    ctx->pc = 0x288EE8u;
label_288ee8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x288ee8: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x288EE8u));
        // 0x288eec: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x288EECu));
        // 0x288ef0: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x288EF0u));
        // 0x288ef4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x288EF4u));
    }
    // 0x288ef8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x288efc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x288EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x288F00u;
}