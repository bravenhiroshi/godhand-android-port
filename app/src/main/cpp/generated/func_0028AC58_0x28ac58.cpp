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

// Function: func_0028AC58
// Address: 0x28ac58 - 0x28ae18
void func_0028AC58_0x28ac58(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0028AC58_0x28ac58");
#endif

    if (__builtin_expect(ctx->pc != 0x28ac58u, 0)) {
        switch (ctx->pc) {
            case 0x28ac7cu: goto label_28ac7c;
            case 0x28ac8cu: goto label_28ac8c;
            case 0x28aca0u: goto label_28aca0;
            case 0x28acb8u: goto label_28acb8;
            case 0x28ad60u: goto label_28ad60;
            case 0x28ad9cu: goto label_28ad9c;
            case 0x28add4u: goto label_28add4;
            case 0x28adf8u: goto label_28adf8;
            default: break;
        }
    }

    ctx->pc = 0x28ac58u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x28ac58: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x28ac5c: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28AC5Cu);
        // 0x28ac60: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28AC60u);
        // 0x28ac64: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28AC64u);
        // 0x28ac68: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28ac6c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28AC6Cu);
        // 0x28ac70: 0x962402fe  lhu         $a0, 0x2FE($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 766), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28AC70u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x28ac74: 0xc0b77a8  jal         func_2DDEA0
    SET_GPR_U32(ctx, 31, 0x28AC7Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AC74u;
    // 0x28ac78: 0x8e250564  lw          $a1, 0x564($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1380), 0x28ac78u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &GetEm00CharIndex_0x2ddea0, 0x2ddea0u, 0x28ac7cu)) {
        return;
    }
label_28ac7c:
    // 0x28ac7c: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ac80: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ac84: 0xc05657a  jal         func_1595E8
    SET_GPR_U32(ctx, 31, 0x28AC8Cu);
    // 0x28ac88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Field_424_1595E8_0x1595e8, 0x1595e8u, 0x28ac8cu)) {
        return;
    }
    ctx->pc = 0x28AC8Cu;
label_28ac8c:
    {
        uint64_t bb_r5 = 0;
        // 0x28ac8c: 0x8e240304  lw          $a0, 0x304($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x28AC8Cu));
        // 0x28ac90: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x28ac94: 0x24a58e10  addiu       $a1, $a1, -0x71F0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294938128)))));
        // 0x28ac98: 0xc0c733c  jal         func_31CCF0
        SET_GPR_U32(ctx, 31, 0x28ACA0u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x28ac9c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SearchData_0x31ccf0, 0x31ccf0u, 0x28aca0u)) {
        return;
    }
label_28aca0:
    // 0x28aca0: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x28aca4: 0x8e240304  lw          $a0, 0x304($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x28aca4u));
    // 0x28aca8: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28acac: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28acb0: 0xc0c733c  jal         func_31CCF0
    SET_GPR_U32(ctx, 31, 0x28ACB8u);
    // 0x28acb4: 0x24a58e18  addiu       $a1, $a1, -0x71E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938136));
    if (!runtime->callDirectStatic(rdram, ctx, &SearchData_0x31ccf0, 0x31ccf0u, 0x28acb8u)) {
        return;
    }
    ctx->pc = 0x28ACB8u;
label_28acb8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x28acb8: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28acbc: 0x8e230564  lw          $v1, 0x564($s1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1380), ctx->pc = 0x28ACBCu));
        // 0x28acc0: 0x240202a9  addiu       $v0, $zero, 0x2A9
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 681)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x28acc4: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x28acc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x28acc8: 0x286202aa  slti        $v0, $v1, 0x2AA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)682) ? 1 : 0);
        if (branch_taken_0x28acc4) {
            ctx->pc = 0x28AD28u;
            goto label_28ad28;
        }
    }
    ctx->pc = 0x28ACCCu;
    // 0x28accc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x28accc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x28acd0: 0x240202a7  addiu       $v0, $zero, 0x2A7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 679));
        if (branch_taken_0x28accc) {
            ctx->pc = 0x28ACE4u;
            goto label_28ace4;
        }
    }
    // 0x28acd4: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x28acd4u;
    {
        const bool branch_taken_0x28acd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28acd4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28ACD4u;
            // 0x28acd8: 0x8e22155c  lw          $v0, 0x155C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5468), 0x28acd8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28ACF8u;
            goto label_28acf8;
        }
    }
    ctx->pc = 0x28ACDCu;
    // 0x28acdc: 0x1000003d  b           . + 4 + (0x3D << 2)
    {
        const bool branch_taken_0x28acdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28acdc) {
            ctx->pc = 0x28ADD4u;
            goto label_28add4;
        }
    }
label_28ace4:
    // 0x28ace4: 0x240202ab  addiu       $v0, $zero, 0x2AB
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 683));
    // 0x28ace8: 0x5062001f  beql        $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x28ace8u;
    {
        const bool branch_taken_0x28ace8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28ace8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28ACE8u;
            // 0x28acec: 0x8e22155c  lw          $v0, 0x155C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5468), 0x28acecu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28AD68u;
            goto label_28ad68;
        }
    }
    ctx->pc = 0x28ACF0u;
    // 0x28acf0: 0x10000038  b           . + 4 + (0x38 << 2)
    {
        const bool branch_taken_0x28acf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28acf0) {
            ctx->pc = 0x28ADD4u;
            goto label_28add4;
        }
    }
label_28acf8:
    // 0x28acf8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x28acf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x28acfc: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    {
        const bool branch_taken_0x28acfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x28ad00: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        if (branch_taken_0x28acfc) {
            ctx->pc = 0x28ADD4u;
            goto label_28add4;
        }
    }
    ctx->pc = 0x28AD04u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x28ad04: 0x8e220254  lw          $v0, 0x254($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 596), ctx->pc = 0x28AD04u)))));
        // 0x28ad08: 0x8e280304  lw          $t0, 0x304($s1)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 772), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28AD08u));
        // 0x28ad0c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28ad10: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x28ad14: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28ad18: 0xae220254  sw          $v0, 0x254($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 596), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28AD18u);
        // 0x28ad1c: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x28ad20: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x28ad20u;
    {
        const bool branch_taken_0x28ad20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AD20u;
        // 0x28ad24: 0x8d060044  lw          $a2, 0x44($t0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 68), 0x28ad24u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ad20) {
            ctx->pc = 0x28AD58u;
            goto label_28ad58;
        }
    }
    ctx->pc = 0x28AD28u;
label_28ad28:
    {
        uint64_t bb_r2 = 0;
        // 0x28ad28: 0x8e22155c  lw          $v0, 0x155C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 5468), ctx->pc = 0x28AD28u)))));
        // 0x28ad2c: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x28ad30: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x28ad30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x28ad34: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        if (branch_taken_0x28ad30) {
            ctx->pc = 0x28ADD4u;
            goto label_28add4;
        }
    }
    ctx->pc = 0x28AD38u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x28ad38: 0x8e220254  lw          $v0, 0x254($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 596), ctx->pc = 0x28AD38u)))));
        // 0x28ad3c: 0x8e280304  lw          $t0, 0x304($s1)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 772), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28AD3Cu)))));
        // 0x28ad40: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28ad44: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x28ad48: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28ad4c: 0xae220254  sw          $v0, 0x254($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 596), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x28AD4Cu);
        // 0x28ad50: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28ad54: 0x8d060048  lw          $a2, 0x48($t0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 72), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x28AD54u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
label_28ad58:
    // 0x28ad58: 0xc0526b6  jal         func_149AD8
    SET_GPR_U32(ctx, 31, 0x28AD60u);
    // 0x28ad5c: 0xc83021  addu        $a2, $a2, $t0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setTextureExchange_0x149ad8, 0x149ad8u, 0x28ad60u)) {
        return;
    }
    ctx->pc = 0x28AD60u;
label_28ad60:
    // 0x28ad60: 0x1000001c  b           . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x28ad60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28ad60) {
            ctx->pc = 0x28ADD4u;
            goto label_28add4;
        }
    }
label_28ad68:
    // 0x28ad68: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x28ad68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x28ad6c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x28ad6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x28ad70: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        if (branch_taken_0x28ad6c) {
            ctx->pc = 0x28AD9Cu;
            goto label_28ad9c;
        }
    }
    ctx->pc = 0x28AD74u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x28ad74: 0x8e220254  lw          $v0, 0x254($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 596), ctx->pc = 0x28AD74u)))));
        // 0x28ad78: 0x8e280304  lw          $t0, 0x304($s1)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 772), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28AD78u)))));
        // 0x28ad7c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28ad80: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x28ad84: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28ad88: 0xae220254  sw          $v0, 0x254($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 596), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x28AD88u);
        // 0x28ad8c: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28ad90: 0x8d06004c  lw          $a2, 0x4C($t0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 76), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x28AD90u));
        // 0x28ad94: 0xc0526b6  jal         func_149AD8
        SET_GPR_U32(ctx, 31, 0x28AD9Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x28ad98: 0xc83021  addu        $a2, $a2, $t0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setTextureExchange_0x149ad8, 0x149ad8u, 0x28ad9cu)) {
        return;
    }
    ctx->pc = 0x28AD9Cu;
label_28ad9c:
    {
        uint64_t bb_r2 = 0;
        // 0x28ad9c: 0x8e22155c  lw          $v0, 0x155C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 5468), ctx->pc = 0x28AD9Cu)))));
        // 0x28ada0: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x28ada4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x28ada4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x28ada8: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        if (branch_taken_0x28ada4) {
            ctx->pc = 0x28ADD4u;
            goto label_28add4;
        }
    }
    ctx->pc = 0x28ADACu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x28adac: 0x8e220254  lw          $v0, 0x254($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 596), ctx->pc = 0x28ADACu)))));
        // 0x28adb0: 0x8e280304  lw          $t0, 0x304($s1)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 772), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28ADB0u)))));
        // 0x28adb4: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28adb8: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x28adbc: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28adc0: 0xae220254  sw          $v0, 0x254($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 596), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x28ADC0u);
        // 0x28adc4: 0x24070001  addiu       $a3, $zero, 0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x28adc8: 0x8d06004c  lw          $a2, 0x4C($t0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 76), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x28ADC8u));
        // 0x28adcc: 0xc0526b6  jal         func_149AD8
        SET_GPR_U32(ctx, 31, 0x28ADD4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x28add0: 0xc83021  addu        $a2, $a2, $t0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setTextureExchange_0x149ad8, 0x149ad8u, 0x28add4u)) {
        return;
    }
    ctx->pc = 0x28ADD4u;
label_28add4:
    // 0x28add4: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x28add4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x28add8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x28add4) {
            ctx->pc = 0x28ADE4u;
            goto label_28ade4;
        }
    }
    ctx->pc = 0x28ADDCu;
    // 0x28addc: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x28addc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x28ade0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x28addc) {
            ctx->pc = 0x28ADF8u;
            goto label_28adf8;
        }
    }
label_28ade4:
    // 0x28ade4: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ade8: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28adec: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28adf0: 0xc0525ce  jal         func_149738
    SET_GPR_U32(ctx, 31, 0x28ADF8u);
    // 0x28adf4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setupModel_0x149738, 0x149738u, 0x28adf8u)) {
        return;
    }
    ctx->pc = 0x28ADF8u;
label_28adf8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x28adf8: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x28ADF8u));
        // 0x28adfc: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x28ADFCu));
        // 0x28ae00: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x28AE00u));
        // 0x28ae04: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x28AE04u));
    }
    // 0x28ae08: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x28ae0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28AE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x28ae10: 0x0  nop
    // NOP
    // 0x28ae14: 0x0  nop
    // NOP
    ctx->pc = 0x28ae18u;
}