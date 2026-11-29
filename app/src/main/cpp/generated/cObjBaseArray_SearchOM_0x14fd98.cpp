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

// Function: cObjBaseArray_SearchOM
// Address: 0x14fd98 - 0x14fe08
void cObjBaseArray_SearchOM_0x14fd98(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cObjBaseArray_SearchOM_0x14fd98");
#endif

    if (__builtin_expect(ctx->pc != 0x14fd98u, 0)) {
        switch (ctx->pc) {
            case 0x14fdb8u: goto label_14fdb8;
            default: break;
        }
    }

    ctx->pc = 0x14fd98u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = 0;
        // 0x14fd98: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x14FD98u)))));
        // 0x14fd9c: 0x8c640008  lw          $a0, 0x8($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14FD9Cu)))));
        // 0x14fda0: 0x8c660004  lw          $a2, 0x4($v1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x14FDA0u)))));
        // 0x14fda4: 0xc4102b  sltu        $v0, $a2, $a0
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r6 < (uint64_t)bb_r4) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x14fda8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x14fda8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x14fdac: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x14fda8) {
            ctx->pc = 0x14FDFCu;
            goto label_14fdfc;
        }
    }
    // 0x14fdb0: 0x8cc40000  lw          $a0, 0x0($a2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x14fdb0u));
    // 0x14fdb4: 0x0  nop
    ctx->pc = 0x14fdb4u;
    // NOP
label_14fdb8:
    {
        uint64_t bb_r3 = 0;
        // 0x14fdb8: 0x948302fe  lhu         $v1, 0x2FE($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 4), 766), ctx->pc = 0x14FDB8u))));
        // 0x14fdbc: 0x28620300  slti        $v0, $v1, 0x300
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)768) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x14fdc0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x14fdc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x14fdc4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x14fdc0) {
            ctx->pc = 0x14FDD0u;
            goto label_14fdd0;
        }
    }
    ctx->pc = 0x14FDC8u;
    {
        uint64_t bb_r2 = 0;
        // 0x14fdc8: 0x28620500  slti        $v0, $v1, 0x500
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1280) ? 1 : 0));
        // 0x14fdcc: 0x40382d  daddu       $a3, $v0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_14fdd0:
    // 0x14fdd0: 0x30e200ff  andi        $v0, $a3, 0xFF
    ctx->pc = 0x14fdd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x14fdd4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x14fdd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x14fdd8: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        if (branch_taken_0x14fdd4) {
            ctx->pc = 0x14FDF0u;
            goto label_14fdf0;
        }
    }
    // 0x14fddc: 0xdc820538  ld          $v0, 0x538($a0)
    ctx->pc = 0x14fddcu;
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 4), 1336), 0x14fddcu));
    // 0x14fde0: 0x14450004  bne         $v0, $a1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x14fde0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        // 0x14fde4: 0xc8102b  sltu        $v0, $a2, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
        if (branch_taken_0x14fde0) {
            ctx->pc = 0x14FDF4u;
            goto label_14fdf4;
        }
    }
    ctx->pc = 0x14FDE8u;
    // 0x14fde8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x14fdec: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14FDE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_14fdf0:
    // 0x14fdf0: 0xc8102b  sltu        $v0, $a2, $t0
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_14fdf4:
    // 0x14fdf4: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x14fdf4u;
    {
        const bool branch_taken_0x14fdf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14fdf4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14FDF4u;
            // 0x14fdf8: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x14fdf8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14FDB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14fdb8;
        }
    }
    ctx->pc = 0x14FDFCu;
label_14fdfc:
    // 0x14fdfc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x14fe00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14FDFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x14fe04: 0x0  nop
    // NOP
    ctx->pc = 0x14fe08u;
}