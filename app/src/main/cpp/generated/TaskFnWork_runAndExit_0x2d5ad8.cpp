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

// Function: TaskFnWork_runAndExit
// Address: 0x2d5ad8 - 0x2d5b30
void TaskFnWork_runAndExit_0x2d5ad8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("TaskFnWork_runAndExit_0x2d5ad8");
#endif

    if (__builtin_expect(ctx->pc != 0x2d5ad8u, 0)) {
        switch (ctx->pc) {
            case 0x2d5b08u: goto label_2d5b08;
            case 0x2d5b18u: goto label_2d5b18;
            case 0x2d5b20u: goto label_2d5b20;
            default: break;
        }
    }

    ctx->pc = 0x2d5ad8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d5ad8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x2d5adc: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D5ADCu);
        // 0x2d5ae0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D5AE0u);
        // 0x2d5ae4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d5ae8: 0x9603001e  lhu         $v1, 0x1E($s0)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D5AE8u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2d5aec: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2d5aec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2d5af0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2d5aec) {
            ctx->pc = 0x2D5AFCu;
            goto label_2d5afc;
        }
    }
    // 0x2d5af4: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2d5af4u;
    {
        const bool branch_taken_0x2d5af4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d5af4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5AF4u;
            // 0x2d5af8: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x2d5af8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5B10u;
            goto label_2d5b10;
        }
    }
label_2d5afc:
    // 0x2d5afc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2d5afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x2d5afcu));
    // 0x2d5b00: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D5B08u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2D5B00u, 0x2D5B08u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D5B08u;
label_2d5b08:
    // 0x2d5b08: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2d5b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d5b08) {
            ctx->pc = 0x2D5B18u;
            goto label_2d5b18;
        }
    }
label_2d5b10:
    // 0x2d5b10: 0x40f809  jalr        $v0
    ctx->pc = 0x2d5b10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D5B18u);
        ctx->pc = 0x2D5B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5B10u;
        // 0x2d5b14: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 24), 0x2d5b14u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2D5B10u, 0x2D5B18u, "JALR")) {
            return;
        }
    }
label_2d5b18:
    // 0x2d5b18: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x2D5B20u);
    // 0x2d5b1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cTaskWork_exit_0x2d5a48, 0x2d5a48u, 0x2d5b20u)) {
        return;
    }
    ctx->pc = 0x2D5B20u;
label_2d5b20:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d5b20: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2D5B20u));
        // 0x2d5b24: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2D5B24u));
    }
    // 0x2d5b28: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2d5b2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D5B30u;
}