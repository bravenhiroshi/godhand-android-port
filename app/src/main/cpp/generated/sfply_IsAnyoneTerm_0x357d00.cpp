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

// Function: sfply_IsAnyoneTerm
// Address: 0x357d00 - 0x357da0
void sfply_IsAnyoneTerm_0x357d00(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sfply_IsAnyoneTerm_0x357d00");
#endif

    if (__builtin_expect(ctx->pc != 0x357d00u, 0)) {
        switch (ctx->pc) {
            case 0x357d1cu: goto label_357d1c;
            case 0x357d2cu: goto label_357d2c;
            case 0x357d40u: goto label_357d40;
            case 0x357d54u: goto label_357d54;
            case 0x357d5cu: goto label_357d5c;
            case 0x357d6cu: goto label_357d6c;
            case 0x357d78u: goto label_357d78;
            default: break;
        }
    }

    ctx->pc = 0x357d00u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x357d00: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x357d04: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x357d08: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x357D08u);
        // 0x357d0c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x357D0Cu);
        // 0x357d10: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x357D10u);
        // 0x357d14: 0xc0d6872  jal         func_35A1C8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x357D1Cu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x357d18: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetArrayElemA0C_35A1C8_0x35a1c8, 0x35a1c8u, 0x357d1cu)) {
        return;
    }
    ctx->pc = 0x357D1Cu;
label_357d1c:
    // 0x357d1c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x357d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x357d20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x357d1c) {
            ctx->pc = 0x357D34u;
            goto label_357d34;
        }
    }
    // 0x357d24: 0xc0d70da  jal         func_35C368
    SET_GPR_U32(ctx, 31, 0x357D2Cu);
    // 0x357d28: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj35C0_GetIndexed_1F34_C368_0x35c368, 0x35c368u, 0x357d2cu)) {
        return;
    }
    ctx->pc = 0x357D2Cu;
label_357d2c:
    // 0x357d2c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x357d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x357d30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x357d2c) {
            ctx->pc = 0x357D88u;
            goto label_357d88;
        }
    }
label_357d34:
    // 0x357d34: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357d38: 0xc0d6872  jal         func_35A1C8
    SET_GPR_U32(ctx, 31, 0x357D40u);
    // 0x357d3c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    if (!runtime->callDirectStatic(rdram, ctx, &GetArrayElemA0C_35A1C8_0x35a1c8, 0x35a1c8u, 0x357d40u)) {
        return;
    }
    ctx->pc = 0x357D40u;
label_357d40:
    // 0x357d40: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x357d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x357d44: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x357d40) {
            ctx->pc = 0x357D68u;
            goto label_357d68;
        }
    }
    // 0x357d48: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357d4c: 0xc0d70da  jal         func_35C368
    SET_GPR_U32(ctx, 31, 0x357D54u);
    // 0x357d50: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj35C0_GetIndexed_1F34_C368_0x35c368, 0x35c368u, 0x357d54u)) {
        return;
    }
    ctx->pc = 0x357D54u;
label_357d54:
    // 0x357d54: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x357d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x357d58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x357d54) {
            ctx->pc = 0x357D68u;
            goto label_357d68;
        }
    }
    ctx->pc = 0x357D5Cu;
label_357d5c:
    // 0x357d5c: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x357d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x357d60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x357d5c) {
            ctx->pc = 0x357D88u;
            goto label_357d88;
        }
    }
    // 0x357d64: 0x0  nop
    // NOP
label_357d68:
    // 0x357d68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x357d68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_357d6c:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x357d6c: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x357d70: 0xc0d32a6  jal         func_34CA98
        SET_GPR_U32(ctx, 31, 0x357D78u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x357d74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034CA98_0x34ca98, 0x34ca98u, 0x357d78u)) {
        return;
    }
    ctx->pc = 0x357D78u;
label_357d78:
    // 0x357d78: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x357d78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x357d7c: 0x2e030008  sltiu       $v1, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        if (branch_taken_0x357d78) {
            ctx->pc = 0x357D5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_357d5c;
        }
    }
    ctx->pc = 0x357D80u;
    // 0x357d80: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x357d80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x357d84: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x357d80) {
            ctx->pc = 0x357D6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_357d6c;
        }
    }
    ctx->pc = 0x357D88u;
label_357d88:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x357d88: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x357D88u));
        // 0x357d8c: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x357D8Cu));
        // 0x357d90: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x357D90u));
    }
    // 0x357d94: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x357d98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x357d9c: 0x0  nop
    // NOP
    ctx->pc = 0x357da0u;
}