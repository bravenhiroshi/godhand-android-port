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

// Function: ColiseumBattle_DefeatAllEnemies
// Address: 0x1ef978 - 0x1efa50
void ColiseumBattle_DefeatAllEnemies_0x1ef978(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ColiseumBattle_DefeatAllEnemies_0x1ef978");
#endif

    if (__builtin_expect(ctx->pc != 0x1ef978u, 0)) {
        switch (ctx->pc) {
            case 0x1ef9b0u: goto label_1ef9b0;
            case 0x1efa00u: goto label_1efa00;
            case 0x1efa1cu: goto label_1efa1c;
            default: break;
        }
    }

    ctx->pc = 0x1ef978u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1ef978: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x1ef97c: 0x3c020058  lui         $v0, 0x58
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x1ef980: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EF980u);
        // 0x1ef984: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EF984u);
        // 0x1ef988: 0x40982d  daddu       $s3, $v0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ef98c: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EF98Cu);
        // 0x1ef990: 0x244264f0  addiu       $v0, $v0, 0x64F0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 25840)))));
        // 0x1ef994: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EF994u);
        // 0x1ef998: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1EF998u);
        // 0x1ef99c: 0x8c510500  lw          $s1, 0x500($v0)
        SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x5869F0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1ef9a0: 0x12200021  beqz        $s1, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x1ef9a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x1ef9a4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1ef9a0) {
            ctx->pc = 0x1EFA28u;
            goto label_1efa28;
        }
    }
    // 0x1ef9a8: 0x8e300008  lw          $s0, 0x8($s1)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x1ef9a8u));
    // 0x1ef9ac: 0x0  nop
    // NOP
label_1ef9b0:
    // 0x1ef9b0: 0x5200001b  beql        $s0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x1ef9b0u;
    {
        const bool branch_taken_0x1ef9b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef9b0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF9B0u;
            // 0x1ef9b4: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x1ef9b4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EFA20u;
            goto label_1efa20;
        }
    }
    ctx->pc = 0x1EF9B8u;
    {
        uint64_t bb_r3 = 0;
        // 0x1ef9b8: 0x960302fe  lhu         $v1, 0x2FE($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 766), ctx->pc = 0x1EF9B8u))));
        // 0x1ef9bc: 0x28620200  slti        $v0, $v1, 0x200
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)512) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1ef9c0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1ef9c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1ef9c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1ef9c0) {
            ctx->pc = 0x1EF9D0u;
            goto label_1ef9d0;
        }
    }
    ctx->pc = 0x1EF9C8u;
    {
        uint64_t bb_r2 = 0;
        // 0x1ef9c8: 0x28620300  slti        $v0, $v1, 0x300
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)768) ? 1 : 0));
        // 0x1ef9cc: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1ef9d0:
    // 0x1ef9d0: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1ef9d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1ef9d4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x1ef9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1ef9d8: 0x286202a0  slti        $v0, $v1, 0x2A0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)672) ? 1 : 0);
        if (branch_taken_0x1ef9d4) {
            ctx->pc = 0x1EFA1Cu;
            goto label_1efa1c;
        }
    }
    ctx->pc = 0x1EF9DCu;
    // 0x1ef9dc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1ef9dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1ef9e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1ef9dc) {
            ctx->pc = 0x1EF9ECu;
            goto label_1ef9ec;
        }
    }
    ctx->pc = 0x1EF9E4u;
    {
        uint64_t bb_r2 = 0;
        // 0x1ef9e4: 0x28620300  slti        $v0, $v1, 0x300
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)768) ? 1 : 0));
        // 0x1ef9e8: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1ef9ec:
    // 0x1ef9ec: 0x308200ff  andi        $v0, $a0, 0xFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1ef9f0: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1ef9f0u;
    {
        const bool branch_taken_0x1ef9f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ef9f0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF9F0u;
            // 0x1ef9f4: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x1ef9f4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EFA20u;
            goto label_1efa20;
        }
    }
    // 0x1ef9f8: 0xc0a3ece  jal         func_28FB38
    SET_GPR_U32(ctx, 31, 0x1EFA00u);
    // 0x1ef9fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmBase_checkDeadFlag_0x28fb38, 0x28fb38u, 0x1efa00u)) {
        return;
    }
label_1efa00:
    // 0x1efa00: 0x50520007  beql        $v0, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1efa00u;
    {
        const bool branch_taken_0x1efa00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x1efa00) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EFA00u;
            // 0x1efa04: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x1efa04u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EFA20u;
            goto label_1efa20;
        }
    }
    ctx->pc = 0x1EFA08u;
    {
        uint64_t bb_r2 = 0;
        // 0x1efa08: 0x8e020214  lw          $v0, 0x214($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x1EFA08u)))));
        // 0x1efa0c: 0x844400d8  lh          $a0, 0xD8($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 216), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1EFA0Cu));
        // 0x1efa10: 0x8c4300dc  lw          $v1, 0xDC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 220), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1EFA10u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1efa14: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1EFA1Cu);
        // 0x1efa18: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1EFA14u, 0x1EFA1Cu, "JALR")) {
            return;
        }
    }
label_1efa1c:
    // 0x1efa1c: 0x8e310004  lw          $s1, 0x4($s1)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x1efa1cu));
label_1efa20:
    // 0x1efa20: 0x5620ffe3  bnel        $s1, $zero, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1efa20u;
    {
        const bool branch_taken_0x1efa20 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1efa20) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EFA20u;
            // 0x1efa24: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x1efa24u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF9B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef9b0;
        }
    }
    ctx->pc = 0x1EFA28u;
label_1efa28:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1efa28: 0x266264f0  addiu       $v0, $s3, 0x64F0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), 25840)))));
        // 0x1efa2c: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1EFA2Cu));
        // 0x1efa30: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1EFA30u));
        // 0x1efa34: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1EFA34u));
        // 0x1efa38: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1EFA38u));
        // 0x1efa3c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1EFA3Cu));
        // 0x1efa40: 0xa04005b5  sb          $zero, 0x5B5($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1461), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1EFA40u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1efa44: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1efa48: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EFA44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1efa4c: 0x0  nop
    // NOP
    ctx->pc = 0x1efa50u;
}