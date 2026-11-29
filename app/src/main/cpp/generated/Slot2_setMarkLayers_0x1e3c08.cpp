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

// Function: Slot2_setMarkLayers
// Address: 0x1e3c08 - 0x1e3cb0
void Slot2_setMarkLayers_0x1e3c08(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Slot2_setMarkLayers_0x1e3c08");
#endif

    if (__builtin_expect(ctx->pc != 0x1e3c08u, 0)) {
        switch (ctx->pc) {
            case 0x1e3c44u: goto label_1e3c44;
            case 0x1e3c50u: goto label_1e3c50;
            case 0x1e3c5cu: goto label_1e3c5c;
            case 0x1e3c68u: goto label_1e3c68;
            case 0x1e3c7cu: goto label_1e3c7c;
            case 0x1e3c88u: goto label_1e3c88;
            case 0x1e3c94u: goto label_1e3c94;
            case 0x1e3ca0u: goto label_1e3ca0;
            default: break;
        }
    }

    ctx->pc = 0x1e3c08u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1e3c08: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x1e3c0c: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E3C0Cu);
        // 0x1e3c10: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E3C10u);
        // 0x1e3c14: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1e3c18: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1e3c18u;
    {
        const bool branch_taken_0x1e3c18 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3C18u;
        // 0x1e3c1c: 0xa60004a6  sh          $zero, 0x4A6($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1190), (uint16_t)GPR_U32(ctx, 0), 0x1e3c1cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3c18) {
            ctx->pc = 0x1E3C28u;
            goto label_1e3c28;
        }
    }
    ctx->pc = 0x1E3C20u;
    {
        uint64_t bb_r2 = 0;
        // 0x1e3c20: 0x34028000  ori         $v0, $zero, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x1e3c24: 0xa60204a6  sh          $v0, 0x4A6($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 1190), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1E3C24u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1e3c28:
    // 0x1e3c28: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x1e3c28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x1e3c2c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1e3c28) {
            ctx->pc = 0x1E3C70u;
            goto label_1e3c70;
        }
    }
    ctx->pc = 0x1E3C30u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1e3c30: 0x960204a6  lhu         $v0, 0x4A6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1190), ctx->pc = 0x1E3C30u))));
        // 0x1e3c34: 0x8e040430  lw          $a0, 0x430($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1072), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1E3C34u));
        // 0x1e3c38: 0x34424000  ori         $v0, $v0, 0x4000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)16384));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1e3c3c: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x1E3C44u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3C3Cu;
    // 0x1e3c40: 0xa60204a6  sh          $v0, 0x4A6($s0) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1190), (uint16_t)GPR_U32(ctx, 2), 0x1e3c40u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1e3c44u)) {
        return;
    }
label_1e3c44:
    // 0x1e3c44: 0x8e04047c  lw          $a0, 0x47C($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1148), 0x1e3c44u));
    // 0x1e3c48: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x1E3C50u);
    // 0x1e3c4c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1e3c50u)) {
        return;
    }
label_1e3c50:
    // 0x1e3c50: 0x8e040474  lw          $a0, 0x474($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1140), 0x1e3c50u));
    // 0x1e3c54: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x1E3C5Cu);
    // 0x1e3c58: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1e3c5cu)) {
        return;
    }
label_1e3c5c:
    // 0x1e3c5c: 0x8e040478  lw          $a0, 0x478($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1144), 0x1e3c5cu));
    // 0x1e3c60: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x1E3C68u);
    // 0x1e3c64: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1e3c68u)) {
        return;
    }
label_1e3c68:
    // 0x1e3c68: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1e3c68u;
    {
        const bool branch_taken_0x1e3c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3C68u;
        // 0x1e3c6c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1e3c6cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3c68) {
            ctx->pc = 0x1E3CA4u;
            goto label_1e3ca4;
        }
    }
label_1e3c70:
    // 0x1e3c70: 0x8e040430  lw          $a0, 0x430($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1072), 0x1e3c70u));
    // 0x1e3c74: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x1E3C7Cu);
    // 0x1e3c78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1e3c7cu)) {
        return;
    }
label_1e3c7c:
    // 0x1e3c7c: 0x8e04047c  lw          $a0, 0x47C($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1148), 0x1e3c7cu));
    // 0x1e3c80: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x1E3C88u);
    // 0x1e3c84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1e3c88u)) {
        return;
    }
label_1e3c88:
    // 0x1e3c88: 0x8e040474  lw          $a0, 0x474($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1140), 0x1e3c88u));
    // 0x1e3c8c: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x1E3C94u);
    // 0x1e3c90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1e3c94u)) {
        return;
    }
label_1e3c94:
    // 0x1e3c94: 0x8e040478  lw          $a0, 0x478($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1144), 0x1e3c94u));
    // 0x1e3c98: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x1E3CA0u);
    // 0x1e3c9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1e3ca0u)) {
        return;
    }
label_1e3ca0:
    // 0x1e3ca0: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1e3ca0u));
label_1e3ca4:
    // 0x1e3ca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e3ca4u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1e3ca4u));
    // 0x1e3ca8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1e3cac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3CB0u;
}