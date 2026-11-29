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

// Function: cBgmData_UpdateLoad
// Address: 0x2d0068 - 0x2d0128
void cBgmData_UpdateLoad_0x2d0068(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cBgmData_UpdateLoad_0x2d0068");
#endif

    if (__builtin_expect(ctx->pc != 0x2d0068u, 0)) {
        switch (ctx->pc) {
            case 0x2d0084u: goto label_2d0084;
            case 0x2d0094u: goto label_2d0094;
            case 0x2d00a4u: goto label_2d00a4;
            case 0x2d00b4u: goto label_2d00b4;
            case 0x2d00c4u: goto label_2d00c4;
            case 0x2d00ccu: goto label_2d00cc;
            case 0x2d00dcu: goto label_2d00dc;
            case 0x2d00ecu: goto label_2d00ec;
            case 0x2d00fcu: goto label_2d00fc;
            case 0x2d0114u: goto label_2d0114;
            default: break;
        }
    }

    ctx->pc = 0x2d0068u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2d0068: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2d006c: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2d0070: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D0070u);
        // 0x2d0074: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D0074u);
        // 0x2d0078: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D0078u);
        // 0x2d007c: 0xc0b40f4  jal         func_2D03D0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2D0084u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2d0080: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cBgmData_HasLoadBits_0x2d03d0, 0x2d03d0u, 0x2d0084u)) {
        return;
    }
    ctx->pc = 0x2D0084u;
label_2d0084:
    // 0x2d0084: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x2d0084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2d0088: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d0084) {
            ctx->pc = 0x2D0114u;
            goto label_2d0114;
        }
    }
    // 0x2d008c: 0xc0b3fda  jal         func_2CFF68
    SET_GPR_U32(ctx, 31, 0x2D0094u);
    // 0x2d0090: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cBgmData_IsReady_0x2cff68, 0x2cff68u, 0x2d0094u)) {
        return;
    }
    ctx->pc = 0x2D0094u;
label_2d0094:
    // 0x2d0094: 0x1051001f  beq         $v0, $s1, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x2d0094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        // 0x2d0098: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d0094) {
            ctx->pc = 0x2D0114u;
            goto label_2d0114;
        }
    }
    // 0x2d009c: 0xc0b40f4  jal         func_2D03D0
    SET_GPR_U32(ctx, 31, 0x2D00A4u);
    // 0x2d00a0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &cBgmData_HasLoadBits_0x2d03d0, 0x2d03d0u, 0x2d00a4u)) {
        return;
    }
    ctx->pc = 0x2D00A4u;
label_2d00a4:
    // 0x2d00a4: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x2d00a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2d00a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d00a4) {
            ctx->pc = 0x2D00E4u;
            goto label_2d00e4;
        }
    }
    // 0x2d00ac: 0xc0b40c6  jal         func_2D0318
    SET_GPR_U32(ctx, 31, 0x2D00B4u);
    // 0x2d00b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cBgmData_IsReadDone_0x2d0318, 0x2d0318u, 0x2d00b4u)) {
        return;
    }
label_2d00b4:
    // 0x2d00b4: 0x54510018  bnel        $v0, $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x2d00b4u;
    {
        const bool branch_taken_0x2d00b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x2d00b4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D00B4u;
            // 0x2d00b8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2d00b8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0118u;
            goto label_2d0118;
        }
    }
    // 0x2d00bc: 0xc0b40d8  jal         func_2D0360
    SET_GPR_U32(ctx, 31, 0x2D00C4u);
    // 0x2d00c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cBgmData_Relocate_0x2d0360, 0x2d0360u, 0x2d00c4u)) {
        return;
    }
label_2d00c4:
    // 0x2d00c4: 0xc0b40fa  jal         func_2D03E8
    SET_GPR_U32(ctx, 31, 0x2D00CCu);
    // 0x2d00c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cBgmData_PrepareDecode_0x2d03e8, 0x2d03e8u, 0x2d00ccu)) {
        return;
    }
label_2d00cc:
    // 0x2d00cc: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x2d00ccu;
    {
        const bool branch_taken_0x2d00cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d00cc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D00CCu;
            // 0x2d00d0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2d00d0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0118u;
            goto label_2d0118;
        }
    }
    // 0x2d00d4: 0xc0b3fe4  jal         func_2CFF90
    SET_GPR_U32(ctx, 31, 0x2D00DCu);
    // 0x2d00d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cBgmData_Reset_0x2cff90, 0x2cff90u, 0x2d00dcu)) {
        return;
    }
label_2d00dc:
    // 0x2d00dc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2d00dcu;
    {
        const bool branch_taken_0x2d00dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D00E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D00DCu;
        // 0x2d00e0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2d00e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d00dc) {
            ctx->pc = 0x2D0118u;
            goto label_2d0118;
        }
    }
label_2d00e4:
    // 0x2d00e4: 0xc0b40f4  jal         func_2D03D0
    SET_GPR_U32(ctx, 31, 0x2D00ECu);
    // 0x2d00e8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &cBgmData_HasLoadBits_0x2d03d0, 0x2d03d0u, 0x2d00ecu)) {
        return;
    }
label_2d00ec:
    // 0x2d00ec: 0x5451000a  bnel        $v0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x2d00ecu;
    {
        const bool branch_taken_0x2d00ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x2d00ec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D00ECu;
            // 0x2d00f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2d00f0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0118u;
            goto label_2d0118;
        }
    }
    // 0x2d00f4: 0xc0c8c00  jal         func_323000
    SET_GPR_U32(ctx, 31, 0x2D00FCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D00F4u;
    // 0x2d00f8: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 24), 0x2d00f8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00323000_0x323000, 0x323000u, 0x2d00fcu)) {
        return;
    }
label_2d00fc:
    // 0x2d00fc: 0x24030003  addiu       $v1, $zero, 0x3
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d0100: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2d0100u;
    {
        const bool branch_taken_0x2d0100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d0100) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0100u;
            // 0x2d0104: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2d0104u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0118u;
            goto label_2d0118;
        }
    }
    // 0x2d0108: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d010c: 0xc0b40d4  jal         func_2D0350
    SET_GPR_U32(ctx, 31, 0x2D0114u);
    // 0x2d0110: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &cBgmData_AddLoadBits_0x2d0350, 0x2d0350u, 0x2d0114u)) {
        return;
    }
label_2d0114:
    // 0x2d0114: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2d0114u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2d0114u));
label_2d0118:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d0118: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2D0118u));
        // 0x2d011c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2D011Cu));
    }
    // 0x2d0120: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2d0124: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D0120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D0128u;
}