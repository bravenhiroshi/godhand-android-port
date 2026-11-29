#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: isEndReleaseObj__C11cEventActor
// Address: 0x7a9410 - 0x7a94a8
void isEndReleaseObj__C11cEventActor_0x7a9410(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("isEndReleaseObj__C11cEventActor_0x7a9410");
#endif

    if (__builtin_expect(ctx->pc != 0x7a9410u, 0)) {
        switch (ctx->pc) {
            case 0x7a9440u: goto label_7a9440;
            case 0x7a9464u: goto label_7a9464;
            default: break;
        }
    }


    ctx->pc = 0x7a9410u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7a9410: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x7a9414: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9414u);
        // 0x7a9418: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9418u);
        // 0x7a941c: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A941Cu);
        // 0x7a9420: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a9424: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9424u);
        // 0x7a9428: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A9428u);
        // 0x7a942c: 0x8e220004  lw          $v0, 0x4($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A942Cu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7a9430: 0x18400014  blez        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x7a9430 = (GPR_S64(ctx, 2) <= 0);
        // 0x7a9434: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a9430) {
            ctx->pc = 0x7A9484u;
            goto label_7a9484;
        }
    }
    // 0x7a9438: 0x3c130058  lui         $s3, 0x58
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)88 << 16));
    // 0x7a943c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7a943cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a9440:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x7a9440: 0x8e230014  lw          $v1, 0x14($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 20), ctx->pc = 0x7A9440u)))));
        // 0x7a9444: 0x721821  addu        $v1, $v1, $s2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 18))))));
        // 0x7a9448: 0x94620024  lhu         $v0, 0x24($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 36), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7A9448u))));
        // 0x7a944c: 0x30420004  andi        $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7a9450: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7a9450u;
    {
        const bool branch_taken_0x7a9450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a9450) {
            ctx->pc = 0x7A9454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9450u;
            // 0x7a9454: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x7a9454u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A9474u;
            goto label_7a9474;
        }
    }
    // 0x7a9458: 0x8c650004  lw          $a1, 0x4($v1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x7a9458u));
    // 0x7a945c: 0xc07fbf4  jal         func_1FEFD0
    SET_GPR_U32(ctx, 31, 0x7A9464u);
    // 0x7a9460: 0x26640d20  addiu       $a0, $s3, 0xD20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 3360));
    if (!runtime->callDirectStatic(rdram, ctx, &::isUnload__12cDataManager6eObjId_0x1fefd0, 0x1FEFD0u, 0x7A9464u)) {
        return;
    }
label_7a9464:
    // 0x7a9464: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7a9464u;
    {
        const bool branch_taken_0x7a9464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a9464) {
            ctx->pc = 0x7A9468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9464u;
            // 0x7a9468: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x7a9468u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A9474u;
            goto label_7a9474;
        }
    }
    ctx->pc = 0x7A946Cu;
    // 0x7a946c: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x7a946c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7a9470: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a946c) {
            ctx->pc = 0x7A9488u;
            goto label_7a9488;
        }
    }
    ctx->pc = 0x7A9474u;
label_7a9474:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7a9474: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x7a9478: 0x202102a  slt         $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x7a947c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    {
        const bool branch_taken_0x7a947c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7a9480: 0x26520048  addiu       $s2, $s2, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 72));
        if (branch_taken_0x7a947c) {
            ctx->pc = 0x7A9440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7a9440;
        }
    }
label_7a9484:
    // 0x7a9484: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a9484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a9488:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7a9488: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x7A9488u));
        // 0x7a948c: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7A948Cu));
        // 0x7a9490: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7A9490u));
        // 0x7a9494: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7A9494u));
        // 0x7a9498: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7A9498u));
    }
    // 0x7a949c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7a94a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A949Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7a94a4: 0x0  nop
    // NOP
    ctx->pc = 0x7a94a8u;
}
} // namespace gh_event
