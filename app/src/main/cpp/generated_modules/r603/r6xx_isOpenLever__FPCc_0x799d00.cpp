#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r603_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r603
{
// Function: r6xx_isOpenLever__FPCc
// Address: 0x799d00 - 0x799d80
void r6xx_isOpenLever__FPCc_0x799d00(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("r6xx_isOpenLever__FPCc_0x799d00");
#endif

    if (__builtin_expect(ctx->pc != 0x799d00u, 0)) {
        switch (ctx->pc) {
            case 0x799d28u: goto label_799d28;
            case 0x799d58u: goto label_799d58;
            case 0x799d68u: goto label_799d68;
            default: break;
        }
    }


    ctx->pc = 0x799d00u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799d00: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x799d04: 0x3c020075  lui         $v0, 0x75
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x799d08: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799D08u);
        // 0x799d0c: 0x24484c58  addiu       $t0, $v0, 0x4C58
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 19544));
        // 0x799d10: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799d14: 0x80830000  lb          $v1, 0x0($a0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799D14u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x799d18: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x799d18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x799d1c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799d18) {
            ctx->pc = 0x799D50u;
            goto label_799d50;
        }
    }
    ctx->pc = 0x799D20u;
    {
        uint64_t bb_r6 = 0;
        // 0x799d20: 0x80302d  daddu       $a2, $a0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x799d24: 0x80c20000  lb          $v0, 0x0($a2)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x799D24u));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_799d28:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x799d28: 0x720c0  sll         $a0, $a3, 3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 3)))));
        // 0x799d2c: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x799d30: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x799d34: 0x821014  dsllv       $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (static_cast<uint32_t>(bb_r4) & 0x3F)));
        // 0x799d38: 0x28e30008  slti        $v1, $a3, 0x8
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x799d3c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x799d3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x799d40: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        if (branch_taken_0x799d3c) {
            ctx->pc = 0x799D50u;
            goto label_799d50;
        }
    }
    // 0x799d44: 0x80c20000  lb          $v0, 0x0($a2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x799d44u));
    // 0x799d48: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x799d48u;
    {
        const bool branch_taken_0x799d48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x799d48) {
            ctx->pc = 0x799D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x799D48u;
            // 0x799d4c: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x799d4cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x799D28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799d28;
        }
    }
label_799d50:
    // 0x799d50: 0xc053f66  jal         func_14FD98
    SET_GPR_U32(ctx, 31, 0x799D58u);
    // 0x799d54: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cObjBaseArray_SearchOM_0x14fd98, 0x14FD98u, 0x799D58u)) {
        return;
    }
    ctx->pc = 0x799D58u;
label_799d58:
    // 0x799d58: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x799d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x799d58) {
            // 0x799d5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x799D70u;
            goto label_799d70;
        }
    }
    // 0x799d60: 0xc0693c4  jal         func_1A4F10
    SET_GPR_U32(ctx, 31, 0x799D68u);
    // 0x799d64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_isOpen_0x1a4f10, 0x1A4F10u, 0x799D68u)) {
        return;
    }
label_799d68:
    // 0x799d68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x799d68u;
    {
        const bool branch_taken_0x799d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799D68u;
        // 0x799d6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x799d6cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799d68) {
            ctx->pc = 0x799D74u;
            goto label_799d74;
        }
    }
label_799d70:
    // 0x799d70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x799d70u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x799d70u));
label_799d74:
    // 0x799d74: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799d78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x799d7c: 0x0  nop
    // NOP
    ctx->pc = 0x799d80u;
}
} // namespace gh_r603
