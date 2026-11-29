#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r606_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r606
{
// Function: func_00799408
// Address: 0x799408 - 0x7994a8
void func_00799408_0x799408(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00799408_0x799408");
#endif

    if (__builtin_expect(ctx->pc != 0x799408u, 0)) {
        switch (ctx->pc) {
            case 0x799428u: goto label_799428;
            case 0x799438u: goto label_799438;
            case 0x79944cu: goto label_79944c;
            case 0x799460u: goto label_799460;
            case 0x799470u: goto label_799470;
            case 0x799478u: goto label_799478;
            case 0x799484u: goto label_799484;
            case 0x799490u: goto label_799490;
            default: break;
        }
    }


    ctx->pc = 0x799408u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799408: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x79940c: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79940Cu);
        // 0x799410: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799410u);
        // 0x799414: 0x3c100060  lui         $s0, 0x60
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)96 << 16));
        // 0x799418: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799418u);
        // 0x79941c: 0x3c12003c  lui         $s2, 0x3C
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)60 << 16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x799420: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x799420u;
    {
        const bool branch_taken_0x799420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799420u;
        // 0x799424: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31), 0x799424u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x799420) {
            ctx->pc = 0x799438u;
            goto label_799438;
        }
    }
label_799428:
    // 0x799428: 0x8e422f84  lw          $v0, 0x2F84($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799428u));
    // 0x79942c: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799430: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x799438u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799430u;
    // 0x799434: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799434u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x799438u)) {
        return;
    }
    ctx->pc = 0x799438u;
label_799438:
    {
        uint64_t bb_r17 = 0;
        // 0x799438: 0x2611ea60  addiu       $s1, $s0, -0x15A0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 4294961760)))));
        // 0x79943c: 0x24050007  addiu       $a1, $zero, 0x7
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x799440: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799444: 0xc0b0aa6  jal         func_2C2A98
        SET_GPR_U32(ctx, 31, 0x79944Cu);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x799448: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_isHit_0x2c2a98, 0x2C2A98u, 0x79944Cu)) {
        return;
    }
    ctx->pc = 0x79944Cu;
label_79944c:
    // 0x79944c: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x79944c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799450: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x79944c) {
            ctx->pc = 0x799428u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799428;
        }
    }
    // 0x799454: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799458: 0xc0a572a  jal         func_295CA8
    SET_GPR_U32(ctx, 31, 0x799460u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799458u;
    // 0x79945c: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2), 0x79945cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_isDead_0x295ca8, 0x295CA8u, 0x799460u)) {
        return;
    }
label_799460:
    // 0x799460: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x799460u;
    {
        const bool branch_taken_0x799460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x799464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799460u;
        // 0x799464: 0x8e422f84  lw          $v0, 0x2F84($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799464u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799460) {
            ctx->pc = 0x799470u;
            goto label_799470;
        }
    }
    // 0x799468: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x799470u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799468u;
    // 0x79946c: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79946cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x799470u)) {
        return;
    }
label_799470:
    // 0x799470: 0xc0a573a  jal         func_295CE8
    SET_GPR_U32(ctx, 31, 0x799478u);
    // 0x799474: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_StartAction_0x295ce8, 0x295CE8u, 0x799478u)) {
        return;
    }
label_799478:
    // 0x799478: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79947c: 0xc0b0a7e  jal         func_2C29F8
    SET_GPR_U32(ctx, 31, 0x799484u);
    // 0x799480: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_SetDisableById_0x2c29f8, 0x2C29F8u, 0x799484u)) {
        return;
    }
label_799484:
    // 0x799484: 0x8e432f84  lw          $v1, 0x2F84($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799484u));
    // 0x799488: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x799490u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799488u;
    // 0x79948c: 0x8c640020  lw          $a0, 0x20($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 32), 0x79948cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x799490u)) {
        return;
    }
    ctx->pc = 0x799490u;
label_799490:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799490: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x799490u));
        // 0x799494: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x799494u));
        // 0x799498: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x799498u));
        // 0x79949c: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79949Cu));
    }
    // 0x7994a0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7994a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7994A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7994A8u;
}
} // namespace gh_r606
