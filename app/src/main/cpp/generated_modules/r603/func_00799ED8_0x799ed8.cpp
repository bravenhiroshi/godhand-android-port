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
// Function: func_00799ED8
// Address: 0x799ed8 - 0x799f48
void func_00799ED8_0x799ed8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00799ED8_0x799ed8");
#endif

    if (__builtin_expect(ctx->pc != 0x799ed8u, 0)) {
        switch (ctx->pc) {
            case 0x799f00u: goto label_799f00;
            case 0x799f0cu: goto label_799f0c;
            case 0x799f14u: goto label_799f14;
            case 0x799f28u: goto label_799f28;
            case 0x799f34u: goto label_799f34;
            default: break;
        }
    }


    ctx->pc = 0x799ed8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799ed8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x799edc: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799EDCu);
        // 0x799ee0: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799EE0u);
        // 0x799ee4: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799ee8: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799EE8u);
        // 0x799eec: 0x92220000  lbu         $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799EECu))));
        // 0x799ef0: 0xa3a20000  sb          $v0, 0x0($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799EF0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x799ef4: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x799ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x799ef8: 0x3c10003c  lui         $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x799ef4) {
            ctx->pc = 0x799F0Cu;
            goto label_799f0c;
        }
    }
    // 0x799efc: 0x0  nop
    // NOP
label_799f00:
    // 0x799f00: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799f04: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x799F0Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799F04u;
    // 0x799f08: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799f08u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x799F0Cu)) {
        return;
    }
label_799f0c:
    // 0x799f0c: 0xc0a5772  jal         func_295DC8
    SET_GPR_U32(ctx, 31, 0x799F14u);
    // 0x799f10: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_GetVital_0x295dc8, 0x295DC8u, 0x799F14u)) {
        return;
    }
label_799f14:
    // 0x799f14: 0x1c40fffa  bgtz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x799f14u;
    {
        const bool branch_taken_0x799f14 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x799F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799F14u;
        // 0x799f18: 0x8e022f84  lw          $v0, 0x2F84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x799f18u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799f14) {
            ctx->pc = 0x799F00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799f00;
        }
    }
    // 0x799f1c: 0x26240008  addiu       $a0, $s1, 0x8
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x799f20: 0xc0b038a  jal         func_2C0E28
    SET_GPR_U32(ctx, 31, 0x799F28u);
    // 0x799f24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtUnit_SetDisable_0x2c0e28, 0x2C0E28u, 0x799F28u)) {
        return;
    }
label_799f28:
    // 0x799f28: 0x8e022f84  lw          $v0, 0x2F84($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x799f28u));
    // 0x799f2c: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x799F34u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799F2Cu;
    // 0x799f30: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799f30u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x799F34u)) {
        return;
    }
    ctx->pc = 0x799F34u;
label_799f34:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799f34: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x799F34u));
        // 0x799f38: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x799F38u));
        // 0x799f3c: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x799F3Cu));
    }
    // 0x799f40: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799f44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799F48u;
}
} // namespace gh_r603
