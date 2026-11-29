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

// Function: Slot2_update
// Address: 0x1e4d48 - 0x1e4e28
void Slot2_update_0x1e4d48(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Slot2_update_0x1e4d48");
#endif

    if (__builtin_expect(ctx->pc != 0x1e4d48u, 0)) {
        switch (ctx->pc) {
            case 0x1e4d88u: goto label_1e4d88;
            case 0x1e4d90u: goto label_1e4d90;
            case 0x1e4d98u: goto label_1e4d98;
            case 0x1e4da0u: goto label_1e4da0;
            case 0x1e4da8u: goto label_1e4da8;
            case 0x1e4db0u: goto label_1e4db0;
            case 0x1e4db8u: goto label_1e4db8;
            case 0x1e4dc0u: goto label_1e4dc0;
            case 0x1e4dc8u: goto label_1e4dc8;
            case 0x1e4dd0u: goto label_1e4dd0;
            case 0x1e4ddcu: goto label_1e4ddc;
            case 0x1e4de8u: goto label_1e4de8;
            case 0x1e4df0u: goto label_1e4df0;
            case 0x1e4df8u: goto label_1e4df8;
            case 0x1e4e14u: goto label_1e4e14;
            default: break;
        }
    }

    ctx->pc = 0x1e4d48u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1e4d48: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1e4d4c: 0x3c03003c  lui         $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x1e4d50: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E4D50u);
        // 0x1e4d54: 0x2463e140  addiu       $v1, $v1, -0x1EC0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294959424)))));
        // 0x1e4d58: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E4D58u);
        // 0x1e4d5c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E4D5Cu);
        // 0x1e4d60: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e4d64: 0x26300400  addiu       $s0, $s1, 0x400
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
        // 0x1e4d68: 0x8e220004  lw          $v0, 0x4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E4D68u)))));
        // 0x1e4d6c: 0x210c0  sll         $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 3)))));
        // 0x1e4d70: 0x432821  addu        $a1, $v0, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x1e4d74: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1e4d78: 0x84a40000  lh          $a0, 0x0($a1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E4D78u)))));
        // 0x1e4d7c: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E4D7Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1e4d80: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E4D88u);
        // 0x1e4d84: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1E4D80u, 0x1E4D88u, "JALR")) {
            return;
        }
    }
label_1e4d88:
    // 0x1e4d88: 0xc079afa  jal         func_1E6BE8
    SET_GPR_U32(ctx, 31, 0x1E4D90u);
    // 0x1e4d8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E6BE8_0x1e6be8, 0x1e6be8u, 0x1e4d90u)) {
        return;
    }
label_1e4d90:
    // 0x1e4d90: 0xc079b36  jal         func_1E6CD8
    SET_GPR_U32(ctx, 31, 0x1E4D98u);
    // 0x1e4d94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Slot2_updateLineMark1_0x1e6cd8, 0x1e6cd8u, 0x1e4d98u)) {
        return;
    }
label_1e4d98:
    // 0x1e4d98: 0xc079b68  jal         func_1E6DA0
    SET_GPR_U32(ctx, 31, 0x1E4DA0u);
    // 0x1e4d9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Slot2_updateLineMark2_0x1e6da0, 0x1e6da0u, 0x1e4da0u)) {
        return;
    }
label_1e4da0:
    // 0x1e4da0: 0xc079b9a  jal         func_1E6E68
    SET_GPR_U32(ctx, 31, 0x1E4DA8u);
    // 0x1e4da4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Slot2_updateLineMark3_0x1e6e68, 0x1e6e68u, 0x1e4da8u)) {
        return;
    }
label_1e4da8:
    // 0x1e4da8: 0xc079bfa  jal         func_1E6FE8
    SET_GPR_U32(ctx, 31, 0x1E4DB0u);
    // 0x1e4dac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Slot2_blinkMarkSet_0x1e6fe8, 0x1e6fe8u, 0x1e4db0u)) {
        return;
    }
label_1e4db0:
    // 0x1e4db0: 0xc079e7a  jal         func_1E79E8
    SET_GPR_U32(ctx, 31, 0x1E4DB8u);
    // 0x1e4db4: 0x26240310  addiu       $a0, $s1, 0x310 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 784));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E79E8_0x1e79e8, 0x1e79e8u, 0x1e4db8u)) {
        return;
    }
label_1e4db8:
    // 0x1e4db8: 0xc07a20c  jal         func_1E8830
    SET_GPR_U32(ctx, 31, 0x1E4DC0u);
    // 0x1e4dbc: 0x26240058  addiu       $a0, $s1, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E8830_0x1e8830, 0x1e8830u, 0x1e4dc0u)) {
        return;
    }
label_1e4dc0:
    // 0x1e4dc0: 0xc07a20c  jal         func_1E8830
    SET_GPR_U32(ctx, 31, 0x1E4DC8u);
    // 0x1e4dc4: 0x26240140  addiu       $a0, $s1, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 320));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E8830_0x1e8830, 0x1e8830u, 0x1e4dc8u)) {
        return;
    }
label_1e4dc8:
    // 0x1e4dc8: 0xc07a20c  jal         func_1E8830
    SET_GPR_U32(ctx, 31, 0x1E4DD0u);
    // 0x1e4dcc: 0x26240228  addiu       $a0, $s1, 0x228 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 552));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E8830_0x1e8830, 0x1e8830u, 0x1e4dd0u)) {
        return;
    }
label_1e4dd0:
    // 0x1e4dd0: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1e4dd4: 0xc07e9c4  jal         func_1FA710
    SET_GPR_U32(ctx, 31, 0x1E4DDCu);
    // 0x1e4dd8: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGold_0x1fa710, 0x1fa710u, 0x1e4ddcu)) {
        return;
    }
label_1e4ddc:
    // 0x1e4ddc: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4de0: 0xc0b5952  jal         func_2D6548
    SET_GPR_U32(ctx, 31, 0x1E4DE8u);
    // 0x1e4de4: 0x26240450  addiu       $a0, $s1, 0x450 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1104));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetNumber_0x2d6548, 0x2d6548u, 0x1e4de8u)) {
        return;
    }
label_1e4de8:
    // 0x1e4de8: 0xc079cf0  jal         func_1E73C0
    SET_GPR_U32(ctx, 31, 0x1E4DF0u);
    // 0x1e4dec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E73C0_0x1e73c0, 0x1e73c0u, 0x1e4df0u)) {
        return;
    }
label_1e4df0:
    // 0x1e4df0: 0xc079d10  jal         func_1E7440
    SET_GPR_U32(ctx, 31, 0x1E4DF8u);
    // 0x1e4df4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E7440_0x1e7440, 0x1e7440u, 0x1e4df8u)) {
        return;
    }
    ctx->pc = 0x1E4DF8u;
label_1e4df8:
    {
        uint64_t bb_r2 = 0;
        // 0x1e4df8: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x1e4dfc: 0x8c627a2c  lw          $v0, 0x7A2C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A2Cu)))));
        // 0x1e4e00: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1e4e04: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1e4e04u;
    {
        const bool branch_taken_0x1e4e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4E04u;
        // 0x1e4e08: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1e4e08u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4e04) {
            ctx->pc = 0x1E4E18u;
            goto label_1e4e18;
        }
    }
    // 0x1e4e0c: 0xc079a4e  jal         func_1E6938
    SET_GPR_U32(ctx, 31, 0x1E4E14u);
    // 0x1e4e10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E6938_0x1e6938, 0x1e6938u, 0x1e4e14u)) {
        return;
    }
label_1e4e14:
    // 0x1e4e14: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1e4e14u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1e4e14u));
label_1e4e18:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1e4e18: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1E4E18u));
        // 0x1e4e1c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1E4E1Cu));
    }
    // 0x1e4e20: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1e4e24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4E28u;
}