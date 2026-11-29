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
// Function: waitEmAllDead__Fv
// Address: 0x799978 - 0x7999e8
void waitEmAllDead__Fv_0x799978(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("waitEmAllDead__Fv_0x799978");
#endif

    if (__builtin_expect(ctx->pc != 0x799978u, 0)) {
        switch (ctx->pc) {
            case 0x799990u: goto label_799990;
            case 0x799994u: goto label_799994;
            case 0x7999a4u: goto label_7999a4;
            case 0x7999acu: goto label_7999ac;
            case 0x7999bcu: goto label_7999bc;
            case 0x7999ccu: goto label_7999cc;
            default: break;
        }
    }


    ctx->pc = 0x799978u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799978: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x79997c: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79997Cu);
        // 0x799980: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799980u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x799984: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x799984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x799988: 0x3c100058  lui         $s0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x799984) {
            ctx->pc = 0x7999A4u;
            goto label_7999a4;
        }
    }
    // 0x79998c: 0x0  nop
    // NOP
label_799990:
    // 0x799990: 0x3c03003c  lui         $v1, 0x3C
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_799994:
    // 0x799994: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799998: 0x8c622f84  lw          $v0, 0x2F84($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 12164), 0x799998u));
    // 0x79999c: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x7999A4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79999Cu;
    // 0x7999a0: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x7999a0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x7999A4u)) {
        return;
    }
label_7999a4:
    // 0x7999a4: 0xc1e6692  jal         func_799A48
    SET_GPR_U32(ctx, 31, 0x7999ACu);
    if (!runtime->callDirectStatic(rdram, ctx, &checkDevil__Fv_0x799a48, 0x799A48u, 0x7999ACu)) {
        return;
    }
    ctx->pc = 0x7999ACu;
label_7999ac:
    // 0x7999ac: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x7999ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7999b0: 0x260464f0  addiu       $a0, $s0, 0x64F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 25840));
        if (branch_taken_0x7999ac) {
            ctx->pc = 0x799990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799990;
        }
    }
    // 0x7999b4: 0xc0a47f0  jal         func_291FC0
    SET_GPR_U32(ctx, 31, 0x7999BCu);
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_DarkWorldCk_0x291fc0, 0x291FC0u, 0x7999BCu)) {
        return;
    }
    ctx->pc = 0x7999BCu;
label_7999bc:
    // 0x7999bc: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    {
        const bool branch_taken_0x7999bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7999c0: 0x3c03003c  lui         $v1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x7999bc) {
            ctx->pc = 0x799994u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799994;
        }
    }
    // 0x7999c4: 0xc1e66ac  jal         func_799AB0
    SET_GPR_U32(ctx, 31, 0x7999CCu);
    if (!runtime->callDirectStatic(rdram, ctx, &getEmNum__Fv_0x799ab0, 0x799AB0u, 0x7999CCu)) {
        return;
    }
    ctx->pc = 0x7999CCu;
label_7999cc:
    // 0x7999cc: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    {
        const bool branch_taken_0x7999cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7999d0: 0x3c03003c  lui         $v1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x7999cc) {
            ctx->pc = 0x799994u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799994;
        }
    }
    ctx->pc = 0x7999D4u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7999d4: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7999D4u));
        // 0x7999d8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7999D8u));
    }
    // 0x7999dc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7999e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7999DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7999e4: 0x0  nop
    // NOP
    ctx->pc = 0x7999e8u;
}
} // namespace gh_r603
