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

// Function: func_0013E6E0
// Address: 0x13e6e0 - 0x13e750
void func_0013E6E0_0x13e6e0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0013E6E0_0x13e6e0");
#endif

    if (__builtin_expect(ctx->pc != 0x13e6e0u, 0)) {
        switch (ctx->pc) {
            case 0x13e728u: goto label_13e728;
            case 0x13e73cu: goto label_13e73c;
            default: break;
        }
    }

    ctx->pc = 0x13e6e0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x13e6e0: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x13e6e4: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x13e6e8: 0x8c627a24  lw          $v0, 0x7A24($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A24u)))));
        // 0x13e6ec: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13E6ECu);
        // 0x13e6f0: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x13e6f4: 0x210fa  dsrl        $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 3));
        // 0x13e6f8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13E6F8u);
        // 0x13e6fc: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x13e700: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x13e700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x13e704: 0x24647a24  addiu       $a0, $v1, 0x7A24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 31268));
        if (branch_taken_0x13e700) {
            ctx->pc = 0x13E73Cu;
            goto label_13e73c;
        }
    }
    // 0x13e708: 0x8c820008  lw          $v0, 0x8($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 8), 0x13e708u));
    // 0x13e70c: 0x442000c  bltzl       $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x13e70cu;
    {
        const bool branch_taken_0x13e70c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x13e70c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E70Cu;
            // 0x13e710: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x13e710u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E740u;
            goto label_13e740;
        }
    }
    // 0x13e714: 0x9082002d  lbu         $v0, 0x2D($a0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 45), 0x13e714u));
    // 0x13e718: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x13e718u;
    {
        const bool branch_taken_0x13e718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e718) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E718u;
            // 0x13e71c: 0x8e020090  lw          $v0, 0x90($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 144), 0x13e71cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E72Cu;
            goto label_13e72c;
        }
    }
    // 0x13e720: 0xc0aab0a  jal         func_2AAC28
    SET_GPR_U32(ctx, 31, 0x13E728u);
    // 0x13e724: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_trans_0x2aac28, 0x2aac28u, 0x13e728u)) {
        return;
    }
label_13e728:
    // 0x13e728: 0x8e020090  lw          $v0, 0x90($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 144), 0x13e728u));
label_13e72c:
    // 0x13e72c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x13e72cu;
    {
        const bool branch_taken_0x13e72c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e72c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E72Cu;
            // 0x13e730: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x13e730u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E740u;
            goto label_13e740;
        }
    }
    // 0x13e734: 0xc0aab0a  jal         func_2AAC28
    SET_GPR_U32(ctx, 31, 0x13E73Cu);
    // 0x13e738: 0x260400b0  addiu       $a0, $s0, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_trans_0x2aac28, 0x2aac28u, 0x13e73cu)) {
        return;
    }
label_13e73c:
    // 0x13e73c: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x13e73cu));
label_13e740:
    // 0x13e740: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13e740u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x13e740u));
    // 0x13e744: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x13e748: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x13e74c: 0x0  nop
    // NOP
    ctx->pc = 0x13e750u;
}