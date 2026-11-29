#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r607_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r607
{
// Function: waitDevil__Fv
// Address: 0x79ae00 - 0x79ae60
void waitDevil__Fv_0x79ae00(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("waitDevil__Fv_0x79ae00");
#endif

    if (__builtin_expect(ctx->pc != 0x79ae00u, 0)) {
        switch (ctx->pc) {
            case 0x79ae18u: goto label_79ae18;
            case 0x79ae1cu: goto label_79ae1c;
            case 0x79ae2cu: goto label_79ae2c;
            case 0x79ae34u: goto label_79ae34;
            case 0x79ae44u: goto label_79ae44;
            default: break;
        }
    }


    ctx->pc = 0x79ae00u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79ae00: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x79ae04: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79AE04u);
        // 0x79ae08: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79AE08u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79ae0c: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79ae0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79ae10: 0x3c100058  lui         $s0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x79ae0c) {
            ctx->pc = 0x79AE2Cu;
            goto label_79ae2c;
        }
    }
    // 0x79ae14: 0x0  nop
    // NOP
label_79ae18:
    // 0x79ae18: 0x3c03003c  lui         $v1, 0x3C
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_79ae1c:
    // 0x79ae1c: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79ae20: 0x8c622f84  lw          $v0, 0x2F84($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 12164), 0x79ae20u));
    // 0x79ae24: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79AE2Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AE24u;
    // 0x79ae28: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79ae28u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79AE2Cu)) {
        return;
    }
label_79ae2c:
    // 0x79ae2c: 0xc1e6b98  jal         func_79AE60
    SET_GPR_U32(ctx, 31, 0x79AE34u);
    if (!runtime->callDirectStatic(rdram, ctx, &checkDevil__Fv_0x79ae60, 0x79AE60u, 0x79AE34u)) {
        return;
    }
    ctx->pc = 0x79AE34u;
label_79ae34:
    // 0x79ae34: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x79ae34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79ae38: 0x260464f0  addiu       $a0, $s0, 0x64F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 25840));
        if (branch_taken_0x79ae34) {
            ctx->pc = 0x79AE18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79ae18;
        }
    }
    // 0x79ae3c: 0xc0a47f0  jal         func_291FC0
    SET_GPR_U32(ctx, 31, 0x79AE44u);
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_DarkWorldCk_0x291fc0, 0x291FC0u, 0x79AE44u)) {
        return;
    }
    ctx->pc = 0x79AE44u;
label_79ae44:
    // 0x79ae44: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    {
        const bool branch_taken_0x79ae44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79ae48: 0x3c03003c  lui         $v1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x79ae44) {
            ctx->pc = 0x79AE1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79ae1c;
        }
    }
    ctx->pc = 0x79AE4Cu;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79ae4c: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79AE4Cu));
        // 0x79ae50: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x79AE50u));
    }
    // 0x79ae54: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79ae58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79AE54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79ae5c: 0x0  nop
    // NOP
    ctx->pc = 0x79ae60u;
}
} // namespace gh_r607
