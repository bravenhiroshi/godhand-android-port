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

// Function: UpdateSlotState_3767B0
// Address: 0x3767b0 - 0x376820
void UpdateSlotState_3767B0_0x3767b0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("UpdateSlotState_3767B0_0x3767b0");
#endif

    if (__builtin_expect(ctx->pc != 0x3767b0u, 0)) {
        switch (ctx->pc) {
            case 0x3767f4u: goto label_3767f4;
            case 0x376804u: goto label_376804;
            default: break;
        }
    }

    ctx->pc = 0x3767b0u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3767b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x3767b4: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3767B4u);
        // 0x3767b8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3767B8u);
        // 0x3767bc: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3767c0: 0x96040000  lhu         $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3767C0u))));
        // 0x3767c4: 0x30820100  andi        $v0, $a0, 0x100
        SET_GPR_U64(ctx, 2, bb_r4 & (uint64_t)(uint16_t)256);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3767c8: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x3767c8u;
    {
        const bool branch_taken_0x3767c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3767c8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3767C8u;
            // 0x3767cc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x3767ccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x376814u;
            goto label_376814;
        }
    }
    ctx->pc = 0x3767D0u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3767d0: 0x86030018  lh          $v1, 0x18($s0)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), ctx->pc = 0x3767D0u));
        // 0x3767d4: 0x8602001a  lh          $v0, 0x1A($s0)
        SET_GPR_S32(ctx, 2, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 26), ctx->pc = 0x3767D4u));
    }
    // 0x3767d8: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3767d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x3767dc: 0x3082feff  andi        $v0, $a0, 0xFEFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65279);
        if (branch_taken_0x3767d8) {
            ctx->pc = 0x3767FCu;
            goto label_3767fc;
        }
    }
    // 0x3767e0: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x3767e0u;
    {
        const bool branch_taken_0x3767e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3767E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3767E0u;
        // 0x3767e4: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2), 0x3767e4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3767e0) {
            ctx->pc = 0x376810u;
            goto label_376810;
        }
    }
    // 0x3767e8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3767ec: 0xc0ddab8  jal         func_376AE0
    SET_GPR_U32(ctx, 31, 0x3767F4u);
    // 0x3767f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearSlotRefs_376AE0_0x376ae0, 0x376ae0u, 0x3767f4u)) {
        return;
    }
label_3767f4:
    // 0x3767f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3767f4u;
    {
        const bool branch_taken_0x3767f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3767F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3767F4u;
        // 0x3767f8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x3767f8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3767f4) {
            ctx->pc = 0x376814u;
            goto label_376814;
        }
    }
label_3767fc:
    // 0x3767fc: 0xc0de01c  jal         func_378070
    SET_GPR_U32(ctx, 31, 0x376804u);
    // 0x376800: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00378070_0x378070, 0x378070u, 0x376804u)) {
        return;
    }
    ctx->pc = 0x376804u;
label_376804:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x376804: 0x96020012  lhu         $v0, 0x12($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 18), ctx->pc = 0x376804u))));
        // 0x376808: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x37680c: 0xa6020012  sh          $v0, 0x12($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 18), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37680Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_376810:
    // 0x376810: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x376810u));
label_376814:
    // 0x376814: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x376814u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x376814u));
    // 0x376818: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x37681c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x376820u;
}