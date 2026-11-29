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

// Function: func_00350C78
// Address: 0x350c78 - 0x350d08
void func_00350C78_0x350c78(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00350C78_0x350c78");
#endif

    if (__builtin_expect(ctx->pc != 0x350c78u, 0)) {
        switch (ctx->pc) {
            case 0x350c98u: goto label_350c98;
            case 0x350cb0u: goto label_350cb0;
            case 0x350cd0u: goto label_350cd0;
            case 0x350cecu: goto label_350cec;
            default: break;
        }
    }

    ctx->pc = 0x350c78u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x350c78: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x350c7c: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x350C7Cu);
        // 0x350c80: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x350C80u);
        // 0x350c84: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x350c88: 0xffb10018  sd          $s1, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x350C88u);
        // 0x350c8c: 0x882d  daddu       $s1, $zero, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x350c90: 0x8e020060  lw          $v0, 0x60($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 96), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x350C90u));
        // 0x350c94: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_350c98:
    // 0x350c98: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x350c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x350c9c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x350c98) {
            ctx->pc = 0x350CE4u;
            goto label_350ce4;
        }
    }
    // 0x350ca0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350ca4: 0x27a60004  addiu       $a2, $sp, 0x4
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x350ca8: 0xc0d4342  jal         func_350D08
    SET_GPR_U32(ctx, 31, 0x350CB0u);
    // 0x350cac: 0x27a70008  addiu       $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00350D08_0x350d08, 0x350d08u, 0x350cb0u)) {
        return;
    }
label_350cb0:
    // 0x350cb0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350cb4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x350cb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350cb8: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x350cb8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        // 0x350cbc: 0x27a8000c  addiu       $t0, $sp, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
        if (branch_taken_0x350cb8) {
            ctx->pc = 0x350CE4u;
            goto label_350ce4;
        }
    }
    ctx->pc = 0x350CC0u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x350cc0: 0x8fa50000  lw          $a1, 0x0($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x350CC0u));
        // 0x350cc4: 0x8fa60004  lw          $a2, 0x4($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x350CC4u));
    }
    // 0x350cc8: 0xc0d452e  jal         func_3514B8
    SET_GPR_U32(ctx, 31, 0x350CD0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350CC8u;
    // 0x350ccc: 0x8fa70008  lw          $a3, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x350cccu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003514B8_0x3514b8, 0x3514b8u, 0x350cd0u)) {
        return;
    }
label_350cd0:
    // 0x350cd0: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350cd4: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x350cd4u;
    {
        const bool branch_taken_0x350cd4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x350CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350CD4u;
        // 0x350cd8: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 12), 0x350cd8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350cd4) {
            ctx->pc = 0x350CE4u;
            goto label_350ce4;
        }
    }
    // 0x350cdc: 0x5440ffee  bnel        $v0, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x350cdcu;
    {
        const bool branch_taken_0x350cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x350cdc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x350CDCu;
            // 0x350ce0: 0x8e020060  lw          $v0, 0x60($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 96), 0x350ce0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350C98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350c98;
        }
    }
label_350ce4:
    // 0x350ce4: 0xc0d517e  jal         func_3545F8
    SET_GPR_U32(ctx, 31, 0x350CECu);
    // 0x350ce8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003545F8_0x3545f8, 0x3545f8u, 0x350cecu)) {
        return;
    }
    ctx->pc = 0x350CECu;
label_350cec:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x350cec: 0x220102d  daddu       $v0, $s1, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x350cf0: 0xdfb00010  ld          $s0, 0x10($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x350CF0u));
        // 0x350cf4: 0xdfb10018  ld          $s1, 0x18($sp)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x350CF4u)));
        // 0x350cf8: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x350CF8u));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x350cfc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x350d00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x350d04: 0x0  nop
    // NOP
    ctx->pc = 0x350d08u;
}