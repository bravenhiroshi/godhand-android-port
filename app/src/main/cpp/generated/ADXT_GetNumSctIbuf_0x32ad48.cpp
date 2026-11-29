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

// Function: ADXT_GetNumSctIbuf
// Address: 0x32ad48 - 0x32ada8
void ADXT_GetNumSctIbuf_0x32ad48(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ADXT_GetNumSctIbuf_0x32ad48");
#endif

    if (__builtin_expect(ctx->pc != 0x32ad48u, 0)) {
        switch (ctx->pc) {
            case 0x32ad60u: goto label_32ad60;
            case 0x32ad84u: goto label_32ad84;
            default: break;
        }
    }


    // 0x32ad48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32ad4c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x32ad4cu;
    {
        const bool branch_taken_0x32ad4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x32AD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD4Cu;
        // 0x32ad50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x32ad50u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ad4c) {
            ctx->pc = 0x32AD68u;
            goto label_32ad68;
        }
    }
    // 0x32ad54: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x32ad58: 0xc0cfc4c  jal         func_33F130
    SET_GPR_U32(ctx, 31, 0x32AD60u);
    // 0x32ad5c: 0x248423d8  addiu       $a0, $a0, 0x23D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9176));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033F130_0x33f130, 0x33f130u, 0x32ad60u)) {
        return;
    }
    ctx->pc = 0x32AD60u;
label_32ad60:
    // 0x32ad60: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x32ad60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x32ad64: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x32ad60) {
            ctx->pc = 0x32AD9Cu;
            goto label_32ad9c;
        }
    }
label_32ad68:
    // 0x32ad68: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x32ad68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 20), 0x32ad68u));
    // 0x32ad6c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x32ad6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x32ad70: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x32ad6c) {
            ctx->pc = 0x32AD98u;
            goto label_32ad98;
        }
    }
    ctx->pc = 0x32AD74u;
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x32ad74: 0x8c630000  lw          $v1, 0x0($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x32AD74u)))));
        // 0x32ad78: 0x8c620024  lw          $v0, 0x24($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 36), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32AD78u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x32ad7c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32AD84u);
        // 0x32ad80: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x32AD7Cu, 0x32AD84u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32AD84u;
label_32ad84:
    {
        uint64_t bb_r3 = 0;
        // 0x32ad84: 0x244407ff  addiu       $a0, $v0, 0x7FF
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2047));
        // 0x32ad88: 0x28430000  slti        $v1, $v0, 0x0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x32ad8c: 0x83100b  movn        $v0, $a0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x32ad90: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x32ad90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x32ad94: 0x212c3  sra         $v0, $v0, 11 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
        if (branch_taken_0x32ad90) {
            ctx->pc = 0x32AD9Cu;
            goto label_32ad9c;
        }
    }
label_32ad98:
    // 0x32ad98: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32ad9c:
    // 0x32ad9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32ad9cu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x32ad9cu));
    // 0x32ada0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x32ada4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32ADA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32ADA8u;
}