#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r602_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r602
{
// Function: waitDevil__Fv
// Address: 0x799620 - 0x799680
void waitDevil__Fv_0x799620(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("waitDevil__Fv_0x799620");
#endif

    if (__builtin_expect(ctx->pc != 0x799620u, 0)) {
        switch (ctx->pc) {
            case 0x799638u: goto label_799638;
            case 0x79963cu: goto label_79963c;
            case 0x79964cu: goto label_79964c;
            case 0x799654u: goto label_799654;
            case 0x799664u: goto label_799664;
            default: break;
        }
    }


    ctx->pc = 0x799620u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799620: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x799624: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799624u);
        // 0x799628: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799628u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79962c: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79962c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x799630: 0x3c100058  lui         $s0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x79962c) {
            ctx->pc = 0x79964Cu;
            goto label_79964c;
        }
    }
    // 0x799634: 0x0  nop
    // NOP
label_799638:
    // 0x799638: 0x3c03003c  lui         $v1, 0x3C
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_79963c:
    // 0x79963c: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799640: 0x8c622f84  lw          $v0, 0x2F84($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 12164), 0x799640u));
    // 0x799644: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79964Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799644u;
    // 0x799648: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799648u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79964Cu)) {
        return;
    }
label_79964c:
    // 0x79964c: 0xc1e65a0  jal         func_799680
    SET_GPR_U32(ctx, 31, 0x799654u);
    if (!runtime->callDirectStatic(rdram, ctx, &checkDevil__Fv_0x799680, 0x799680u, 0x799654u)) {
        return;
    }
    ctx->pc = 0x799654u;
label_799654:
    // 0x799654: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x799654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x799658: 0x260464f0  addiu       $a0, $s0, 0x64F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 25840));
        if (branch_taken_0x799654) {
            ctx->pc = 0x799638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799638;
        }
    }
    // 0x79965c: 0xc0a47f0  jal         func_291FC0
    SET_GPR_U32(ctx, 31, 0x799664u);
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_DarkWorldCk_0x291fc0, 0x291FC0u, 0x799664u)) {
        return;
    }
    ctx->pc = 0x799664u;
label_799664:
    // 0x799664: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    {
        const bool branch_taken_0x799664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x799668: 0x3c03003c  lui         $v1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x799664) {
            ctx->pc = 0x79963Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79963c;
        }
    }
    ctx->pc = 0x79966Cu;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79966c: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79966Cu));
        // 0x799670: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x799670u));
    }
    // 0x799674: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799678: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79967c: 0x0  nop
    // NOP
    ctx->pc = 0x799680u;
}
} // namespace gh_r602
