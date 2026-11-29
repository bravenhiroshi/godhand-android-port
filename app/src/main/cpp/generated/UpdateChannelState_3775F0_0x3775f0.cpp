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

// Function: UpdateChannelState_3775F0
// Address: 0x3775f0 - 0x377688
void UpdateChannelState_3775F0_0x3775f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("UpdateChannelState_3775F0_0x3775f0");
#endif

    if (__builtin_expect(ctx->pc != 0x3775f0u, 0)) {
        switch (ctx->pc) {
            case 0x377618u: goto label_377618;
            case 0x377620u: goto label_377620;
            case 0x377650u: goto label_377650;
            case 0x377670u: goto label_377670;
            default: break;
        }
    }

    ctx->pc = 0x3775f0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3775f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x3775f4: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3775F4u);
        // 0x3775f8: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3775F8u);
        // 0x3775fc: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x377600: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x377600u);
        // 0x377604: 0x96220000  lhu         $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x377604u))));
        // 0x377608: 0x30420010  andi        $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x37760c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x37760c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x377610: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x37760c) {
            ctx->pc = 0x377670u;
            goto label_377670;
        }
    }
    // 0x377614: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_377618:
    // 0x377618: 0xc0ddda2  jal         func_377688
    SET_GPR_U32(ctx, 31, 0x377620u);
    // 0x37761c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00377688_0x377688, 0x377688u, 0x377620u)) {
        return;
    }
    ctx->pc = 0x377620u;
label_377620:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x377620: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x377624: 0x2a020004  slti        $v0, $s0, 0x4
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)(int32_t)4) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x377628: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x377628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x37762c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x377628) {
            ctx->pc = 0x377618u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_377618;
        }
    }
    // 0x377630: 0x8e220058  lw          $v0, 0x58($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 88), 0x377630u));
    // 0x377634: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x377634u;
    {
        const bool branch_taken_0x377634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x377638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377634u;
        // 0x377638: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x377638u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x377634) {
            ctx->pc = 0x377674u;
            goto label_377674;
        }
    }
    ctx->pc = 0x37763Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x37763c: 0x96220000  lhu         $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x37763Cu))));
        // 0x377640: 0x802d  daddu       $s0, $zero, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x377644: 0x26230038  addiu       $v1, $s1, 0x38
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 56));
        // 0x377648: 0x3042ffef  andi        $v0, $v0, 0xFFEF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65519));
        // 0x37764c: 0xa6220000  sh          $v0, 0x0($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37764Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_377650:
    // 0x377650: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x377650u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 0), 0x377650u));
    // 0x377654: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x377654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x377658: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        if (branch_taken_0x377654) {
            ctx->pc = 0x377670u;
            goto label_377670;
        }
    }
    // 0x37765c: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x37765cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x377660: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x377660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x377664: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        if (branch_taken_0x377660) {
            ctx->pc = 0x377650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_377650;
        }
    }
    // 0x377668: 0xc0dde8a  jal         func_377A28
    SET_GPR_U32(ctx, 31, 0x377670u);
    // 0x37766c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00377A28_0x377a28, 0x377a28u, 0x377670u)) {
        return;
    }
label_377670:
    // 0x377670: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x377670u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x377670u));
label_377674:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x377674: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x377674u));
        // 0x377678: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x377678u));
    }
    // 0x37767c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x377680: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37767Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x377684: 0x0  nop
    // NOP
    ctx->pc = 0x377688u;
}