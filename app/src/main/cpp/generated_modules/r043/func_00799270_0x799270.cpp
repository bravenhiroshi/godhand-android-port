#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r043_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r043
{
// Function: func_00799270
// Address: 0x799270 - 0x799308
void func_00799270_0x799270(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00799270_0x799270");
#endif

    if (__builtin_expect(ctx->pc != 0x799270u, 0)) {
        switch (ctx->pc) {
            case 0x799290u: goto label_799290;
            case 0x799298u: goto label_799298;
            case 0x7992a4u: goto label_7992a4;
            case 0x7992acu: goto label_7992ac;
            case 0x7992c0u: goto label_7992c0;
            case 0x7992c8u: goto label_7992c8;
            case 0x7992d4u: goto label_7992d4;
            case 0x7992dcu: goto label_7992dc;
            case 0x7992ecu: goto label_7992ec;
            case 0x7992f8u: goto label_7992f8;
            default: break;
        }
    }


    ctx->pc = 0x799270u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799270: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x799274: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x799278: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799278u);
        // 0x79927c: 0x3c10003c  lui         $s0, 0x3C
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
        // 0x799280: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799280u);
        // 0x799284: 0x8e022f84  lw          $v0, 0x2F84($s0)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3C2F84u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x799288: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x799290u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799288u;
    // 0x79928c: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79928cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x799290u)) {
        return;
    }
    ctx->pc = 0x799290u;
label_799290:
    // 0x799290: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x799290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x799290) {
            ctx->pc = 0x7992A4u;
            goto label_7992a4;
        }
    }
label_799298:
    // 0x799298: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79929c: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x7992A4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79929Cu;
    // 0x7992a0: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x7992a0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x7992A4u)) {
        return;
    }
label_7992a4:
    // 0x7992a4: 0xc1e64c2  jal         func_799308
    SET_GPR_U32(ctx, 31, 0x7992ACu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00799308_0x799308, 0x799308u, 0x7992ACu)) {
        return;
    }
label_7992ac:
    // 0x7992ac: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7992acu;
    {
        const bool branch_taken_0x7992ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7992B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7992ACu;
        // 0x7992b0: 0x8e022f84  lw          $v0, 0x2F84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x7992b0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7992ac) {
            ctx->pc = 0x799298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799298;
        }
    }
    // 0x7992b4: 0x2405001e  addiu       $a1, $zero, 0x1E
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x7992b8: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x7992C0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7992B8u;
    // 0x7992bc: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x7992bcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x7992C0u)) {
        return;
    }
    ctx->pc = 0x7992C0u;
label_7992c0:
    // 0x7992c0: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7992c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7992c0) {
            ctx->pc = 0x7992D4u;
            goto label_7992d4;
        }
    }
label_7992c8:
    // 0x7992c8: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7992cc: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x7992D4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7992CCu;
    // 0x7992d0: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x7992d0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x7992D4u)) {
        return;
    }
label_7992d4:
    // 0x7992d4: 0xc1e64c2  jal         func_799308
    SET_GPR_U32(ctx, 31, 0x7992DCu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00799308_0x799308, 0x799308u, 0x7992DCu)) {
        return;
    }
label_7992dc:
    // 0x7992dc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7992dcu;
    {
        const bool branch_taken_0x7992dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7992E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7992DCu;
        // 0x7992e0: 0x8e022f84  lw          $v0, 0x2F84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x7992e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7992dc) {
            ctx->pc = 0x7992C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7992c8;
        }
    }
    // 0x7992e4: 0xc0b121a  jal         func_2C4868
    SET_GPR_U32(ctx, 31, 0x7992ECu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7992E4u;
    // 0x7992e8: 0x8e042f84  lw          $a0, 0x2F84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x7992e8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_endExtraGame_0x2c4868, 0x2C4868u, 0x7992ECu)) {
        return;
    }
label_7992ec:
    // 0x7992ec: 0x8e022f84  lw          $v0, 0x2F84($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x7992ecu));
    // 0x7992f0: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x7992F8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7992F0u;
    // 0x7992f4: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x7992f4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x7992F8u)) {
        return;
    }
    ctx->pc = 0x7992F8u;
label_7992f8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7992f8: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7992F8u));
        // 0x7992fc: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7992FCu));
    }
    // 0x799300: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799304: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799308u;
}
} // namespace gh_r043
