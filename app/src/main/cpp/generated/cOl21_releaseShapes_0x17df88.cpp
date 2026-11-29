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

// Function: cOl21_releaseShapes
// Address: 0x17df88 - 0x17e010
void cOl21_releaseShapes_0x17df88(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cOl21_releaseShapes_0x17df88");
#endif

    if (__builtin_expect(ctx->pc != 0x17df88u, 0)) {
        switch (ctx->pc) {
            case 0x17dfb0u: goto label_17dfb0;
            case 0x17dfc4u: goto label_17dfc4;
            case 0x17dfecu: goto label_17dfec;
            default: break;
        }
    }

    ctx->pc = 0x17df88u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x17df88: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x17df8c: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17DF8Cu);
        // 0x17df90: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17DF90u);
        // 0x17df94: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x17df98: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17DF98u);
        // 0x17df9c: 0x26500654  addiu       $s0, $s2, 0x654
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1620));
        // 0x17dfa0: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17DFA0u);
        // 0x17dfa4: 0x24110007  addiu       $s1, $zero, 0x7
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x17dfa8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17DFA8u);
        // 0x17dfac: 0x3c13005d  lui         $s3, 0x5D
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)93 << 16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_17dfb0:
    // 0x17dfb0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x17dfb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x17dfb0u));
    // 0x17dfb4: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x17dfb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dfb4) {
            // 0x17dfb8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->pc = 0x17DFCCu;
            goto label_17dfcc;
        }
    }
    // 0x17dfbc: 0xc04bb16  jal         func_12EC58
    SET_GPR_U32(ctx, 31, 0x17DFC4u);
    // 0x17dfc0: 0x2664ae50  addiu       $a0, $s3, -0x51B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294946384));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012EC58_0x12ec58, 0x12ec58u, 0x17dfc4u)) {
        return;
    }
    ctx->pc = 0x17DFC4u;
label_17dfc4:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x17dfc4: 0xae000000  sw          $zero, 0x0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0), ctx->pc = 0x17DFC4u);
        // 0x17dfc8: 0x2631ffff  addiu       $s1, $s1, -0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294967295)))));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
label_17dfcc:
    // 0x17dfcc: 0x621fff8  bgez        $s1, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x17dfcc = (GPR_S64(ctx, 17) >= 0);
        // 0x17dfd0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        if (branch_taken_0x17dfcc) {
            ctx->pc = 0x17DFB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17dfb0;
        }
    }
    // 0x17dfd4: 0x8e450674  lw          $a1, 0x674($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1652), 0x17dfd4u));
    // 0x17dfd8: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x17dfd8u;
    {
        const bool branch_taken_0x17dfd8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x17DFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DFD8u;
        // 0x17dfdc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x17dfdcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17dfd8) {
            ctx->pc = 0x17DFF4u;
            goto label_17dff4;
        }
    }
    // 0x17dfe0: 0x3c04005d  lui         $a0, 0x5D
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x17dfe4: 0xc04bb16  jal         func_12EC58
    SET_GPR_U32(ctx, 31, 0x17DFECu);
    // 0x17dfe8: 0x2484ae50  addiu       $a0, $a0, -0x51B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946384));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012EC58_0x12ec58, 0x12ec58u, 0x17dfecu)) {
        return;
    }
label_17dfec:
    // 0x17dfec: 0xae400674  sw          $zero, 0x674($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1652), GPR_U32(ctx, 0), 0x17dfecu);
    // 0x17dff0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x17dff0u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x17dff0u));
label_17dff4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x17dff4: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x17DFF4u));
        // 0x17dff8: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x17DFF8u));
        // 0x17dffc: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x17DFFCu));
        // 0x17e000: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x17E000u));
    }
    // 0x17e004: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x17e008: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x17e00c: 0x0  nop
    // NOP
    ctx->pc = 0x17e010u;
}