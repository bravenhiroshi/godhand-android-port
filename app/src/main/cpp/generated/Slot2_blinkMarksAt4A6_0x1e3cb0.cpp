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

// Function: Slot2_blinkMarksAt4A6
// Address: 0x1e3cb0 - 0x1e3d78
void Slot2_blinkMarksAt4A6_0x1e3cb0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Slot2_blinkMarksAt4A6_0x1e3cb0");
#endif

    if (__builtin_expect(ctx->pc != 0x1e3cb0u, 0)) {
        switch (ctx->pc) {
            case 0x1e3d08u: goto label_1e3d08;
            case 0x1e3d14u: goto label_1e3d14;
            case 0x1e3d20u: goto label_1e3d20;
            case 0x1e3d2cu: goto label_1e3d2c;
            case 0x1e3d40u: goto label_1e3d40;
            case 0x1e3d4cu: goto label_1e3d4c;
            case 0x1e3d58u: goto label_1e3d58;
            case 0x1e3d64u: goto label_1e3d64;
            default: break;
        }
    }

    ctx->pc = 0x1e3cb0u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1e3cb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x1e3cb4: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E3CB4u);
        // 0x1e3cb8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E3CB8u);
        // 0x1e3cbc: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e3cc0: 0x960304a6  lhu         $v1, 0x4A6($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 1190), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E3CC0u))));
        // 0x1e3cc4: 0x30628000  andi        $v0, $v1, 0x8000
        SET_GPR_U64(ctx, 2, bb_r3 & (uint64_t)(uint16_t)32768);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1e3cc8: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x1e3cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1e3ccc: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        if (branch_taken_0x1e3cc8) {
            ctx->pc = 0x1E3D64u;
            goto label_1e3d64;
        }
    }
    ctx->pc = 0x1E3CD0u;
    {
        uint64_t bb_r2 = 0;
        // 0x1e3cd0: 0x30623fff  andi        $v0, $v1, 0x3FFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16383));
        // 0x1e3cd4: 0x2c420008  sltiu       $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1e3cd8: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1e3cd8u;
    {
        const bool branch_taken_0x1e3cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3CD8u;
        // 0x1e3cdc: 0xa60304a6  sh          $v1, 0x4A6($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1190), (uint16_t)GPR_U32(ctx, 3), 0x1e3cdcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3cd8) {
            ctx->pc = 0x1E3D64u;
            goto label_1e3d64;
        }
    }
    ctx->pc = 0x1E3CE0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1e3ce0: 0x31027  nor         $v0, $zero, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(~(GPR_U64(ctx, 0) | bb_r3)));
        // 0x1e3ce4: 0x30424000  andi        $v0, $v0, 0x4000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)16384));
        // 0x1e3ce8: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        // 0x1e3cec: 0x3042ffff  andi        $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65535));
        // 0x1e3cf0: 0x30434000  andi        $v1, $v0, 0x4000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)16384));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1e3cf4: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1e3cf4u;
    {
        const bool branch_taken_0x1e3cf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3CF4u;
        // 0x1e3cf8: 0xa60204a6  sh          $v0, 0x4A6($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1190), (uint16_t)GPR_U32(ctx, 2), 0x1e3cf8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3cf4) {
            ctx->pc = 0x1E3D34u;
            goto label_1e3d34;
        }
    }
    // 0x1e3cfc: 0x8e040430  lw          $a0, 0x430($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1072), 0x1e3cfcu));
    // 0x1e3d00: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x1E3D08u);
    // 0x1e3d04: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1e3d08u)) {
        return;
    }
label_1e3d08:
    // 0x1e3d08: 0x8e04047c  lw          $a0, 0x47C($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1148), 0x1e3d08u));
    // 0x1e3d0c: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x1E3D14u);
    // 0x1e3d10: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1e3d14u)) {
        return;
    }
label_1e3d14:
    // 0x1e3d14: 0x8e040474  lw          $a0, 0x474($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1140), 0x1e3d14u));
    // 0x1e3d18: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x1E3D20u);
    // 0x1e3d1c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1e3d20u)) {
        return;
    }
label_1e3d20:
    // 0x1e3d20: 0x8e040478  lw          $a0, 0x478($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1144), 0x1e3d20u));
    // 0x1e3d24: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x1E3D2Cu);
    // 0x1e3d28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1e3d2cu)) {
        return;
    }
label_1e3d2c:
    // 0x1e3d2c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1e3d2cu;
    {
        const bool branch_taken_0x1e3d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3D2Cu;
        // 0x1e3d30: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1e3d30u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3d2c) {
            ctx->pc = 0x1E3D68u;
            goto label_1e3d68;
        }
    }
label_1e3d34:
    // 0x1e3d34: 0x8e040430  lw          $a0, 0x430($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1072), 0x1e3d34u));
    // 0x1e3d38: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x1E3D40u);
    // 0x1e3d3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1e3d40u)) {
        return;
    }
label_1e3d40:
    // 0x1e3d40: 0x8e04047c  lw          $a0, 0x47C($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1148), 0x1e3d40u));
    // 0x1e3d44: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x1E3D4Cu);
    // 0x1e3d48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1e3d4cu)) {
        return;
    }
label_1e3d4c:
    // 0x1e3d4c: 0x8e040474  lw          $a0, 0x474($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1140), 0x1e3d4cu));
    // 0x1e3d50: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x1E3D58u);
    // 0x1e3d54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1e3d58u)) {
        return;
    }
label_1e3d58:
    // 0x1e3d58: 0x8e040478  lw          $a0, 0x478($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1144), 0x1e3d58u));
    // 0x1e3d5c: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x1E3D64u);
    // 0x1e3d60: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1e3d64u)) {
        return;
    }
label_1e3d64:
    // 0x1e3d64: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1e3d64u));
label_1e3d68:
    // 0x1e3d68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e3d68u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1e3d68u));
    // 0x1e3d6c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1e3d70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1e3d74: 0x0  nop
    // NOP
    ctx->pc = 0x1e3d78u;
}