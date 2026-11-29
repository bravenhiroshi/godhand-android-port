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

// Function: cObjBase_R0_scenario
// Address: 0x14ea50 - 0x14ead8
void cObjBase_R0_scenario_0x14ea50(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cObjBase_R0_scenario_0x14ea50");
#endif

    if (__builtin_expect(ctx->pc != 0x14ea50u, 0)) {
        switch (ctx->pc) {
            case 0x14ea8cu: goto label_14ea8c;
            case 0x14ea9cu: goto label_14ea9c;
            case 0x14eaacu: goto label_14eaac;
            case 0x14eabcu: goto label_14eabc;
            case 0x14eaccu: goto label_14eacc;
            default: break;
        }
    }

    ctx->pc = 0x14ea50u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14ea50: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x14ea54: 0x80282d  daddu       $a1, $a0, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x14ea58: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14EA58u);
        // 0x14ea5c: 0x90a302f5  lbu         $v1, 0x2F5($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 757), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14EA5Cu))));
        // 0x14ea60: 0x2c620010  sltiu       $v0, $v1, 0x10
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x14ea64: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x14ea64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x14ea68: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x14ea64) {
            ctx->pc = 0x14EACCu;
            goto label_14eacc;
        }
    }
    ctx->pc = 0x14EA6Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x14ea6c: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x14ea70: 0x2442eb90  addiu       $v0, $v0, -0x1470
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294962064)))));
        // 0x14ea74: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x14ea78: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14EA78u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x14ea7c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x14EA84u: goto label_14ea84;
            case 0x14EA94u: goto label_14ea94;
            case 0x14EAA4u: goto label_14eaa4;
            case 0x14EAB4u: goto label_14eab4;
            case 0x14EAC4u: goto label_14eac4;
            case 0x14EACCu: goto label_14eacc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14EA7Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_14ea84:
    // 0x14ea84: 0xc053ab6  jal         func_14EAD8
    SET_GPR_U32(ctx, 31, 0x14EA8Cu);
    // 0x14ea88: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cObjBase_runPhase1_0x14ead8, 0x14ead8u, 0x14ea8cu)) {
        return;
    }
label_14ea8c:
    // 0x14ea8c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x14ea8cu;
    {
        const bool branch_taken_0x14ea8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EA8Cu;
        // 0x14ea90: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x14ea90u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ea8c) {
            ctx->pc = 0x14EAD0u;
            goto label_14ead0;
        }
    }
label_14ea94:
    // 0x14ea94: 0xc053ae4  jal         func_14EB90
    SET_GPR_U32(ctx, 31, 0x14EA9Cu);
    // 0x14ea98: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0014EB90_0x14eb90, 0x14eb90u, 0x14ea9cu)) {
        return;
    }
label_14ea9c:
    // 0x14ea9c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x14ea9cu;
    {
        const bool branch_taken_0x14ea9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EA9Cu;
        // 0x14eaa0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x14eaa0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ea9c) {
            ctx->pc = 0x14EAD0u;
            goto label_14ead0;
        }
    }
label_14eaa4:
    // 0x14eaa4: 0xc053b22  jal         func_14EC88
    SET_GPR_U32(ctx, 31, 0x14EAACu);
    // 0x14eaa8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0014EC88_0x14ec88, 0x14ec88u, 0x14eaacu)) {
        return;
    }
label_14eaac:
    // 0x14eaac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14eaacu;
    {
        const bool branch_taken_0x14eaac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EAACu;
        // 0x14eab0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x14eab0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14eaac) {
            ctx->pc = 0x14EAD0u;
            goto label_14ead0;
        }
    }
label_14eab4:
    // 0x14eab4: 0xc053b58  jal         func_14ED60
    SET_GPR_U32(ctx, 31, 0x14EABCu);
    // 0x14eab8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0014ED60_0x14ed60, 0x14ed60u, 0x14eabcu)) {
        return;
    }
label_14eabc:
    // 0x14eabc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x14eabcu;
    {
        const bool branch_taken_0x14eabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EABCu;
        // 0x14eac0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x14eac0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14eabc) {
            ctx->pc = 0x14EAD0u;
            goto label_14ead0;
        }
    }
label_14eac4:
    // 0x14eac4: 0xc053b98  jal         func_14EE60
    SET_GPR_U32(ctx, 31, 0x14EACCu);
    // 0x14eac8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cObjBase_runPhase5_0x14ee60, 0x14ee60u, 0x14eaccu)) {
        return;
    }
label_14eacc:
    // 0x14eacc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14eaccu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x14eaccu));
label_14ead0:
    // 0x14ead0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x14ead4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14EAD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14EAD8u;
}