#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r300_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r300
{
// Function: func_0079A0E8
// Address: 0x79a0e8 - 0x79a190
void func_0079A0E8_0x79a0e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0079A0E8_0x79a0e8");
#endif

    if (__builtin_expect(ctx->pc != 0x79a0e8u, 0)) {
        switch (ctx->pc) {
            case 0x79a110u: goto label_79a110;
            case 0x79a120u: goto label_79a120;
            case 0x79a12cu: goto label_79a12c;
            case 0x79a13cu: goto label_79a13c;
            case 0x79a150u: goto label_79a150;
            case 0x79a158u: goto label_79a158;
            case 0x79a168u: goto label_79a168;
            case 0x79a174u: goto label_79a174;
            default: break;
        }
    }


    ctx->pc = 0x79a0e8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a0e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x79a0ec: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x79a0f0: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A0F0u);
        // 0x79a0f4: 0x3c10003c  lui         $s0, 0x3C
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
        // 0x79a0f8: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A0F8u);
        // 0x79a0fc: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A0FCu);
        // 0x79a100: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A100u);
        // 0x79a104: 0x8e022f84  lw          $v0, 0x2F84($s0)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3C2F84u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79a108: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79A110u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A108u;
    // 0x79a10c: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79a10cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79A110u)) {
        return;
    }
    ctx->pc = 0x79A110u;
label_79a110:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x79a110: 0x200882d  daddu       $s1, $s0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a114: 0x3c100060  lui         $s0, 0x60
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x79a118: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79a118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a11c: 0x3c12007a  lui         $s2, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)122 << 16));
        if (branch_taken_0x79a118) {
            ctx->pc = 0x79A12Cu;
            goto label_79a12c;
        }
    }
label_79a120:
    // 0x79a120: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a124: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79A12Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A124u;
    // 0x79a128: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79a128u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79A12Cu)) {
        return;
    }
label_79a12c:
    // 0x79a12c: 0x2604ea60  addiu       $a0, $s0, -0x15A0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961760));
    // 0x79a130: 0x24050005  addiu       $a1, $zero, 0x5
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x79a134: 0xc0b0aa6  jal         func_2C2A98
    SET_GPR_U32(ctx, 31, 0x79A13Cu);
    // 0x79a138: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_isHit_0x2c2a98, 0x2C2A98u, 0x79A13Cu)) {
        return;
    }
label_79a13c:
    // 0x79a13c: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a140: 0x1443fff7  bne         $v0, $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x79a140u;
    {
        const bool branch_taken_0x79a140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x79A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A140u;
        // 0x79a144: 0x8e222f84  lw          $v0, 0x2F84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79a144u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a140) {
            ctx->pc = 0x79A120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a120;
        }
    }
    // 0x79a148: 0xc1e65e0  jal         func_799780
    SET_GPR_U32(ctx, 31, 0x79A150u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00799780_0x799780, 0x799780u, 0x79A150u)) {
        return;
    }
label_79a150:
    // 0x79a150: 0xc1e67d2  jal         func_799F48
    SET_GPR_U32(ctx, 31, 0x79A158u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00799F48_0x799f48, 0x799F48u, 0x79A158u)) {
        return;
    }
label_79a158:
    // 0x79a158: 0x8e242f84  lw          $a0, 0x2F84($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79a158u));
    // 0x79a15c: 0x2645a190  addiu       $a1, $s2, -0x5E70
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294943120));
    // 0x79a160: 0xc0b0e24  jal         func_2C3890
    SET_GPR_U32(ctx, 31, 0x79A168u);
    // 0x79a164: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_taskExec_2C3890_0x2c3890, 0x2C3890u, 0x79A168u)) {
        return;
    }
label_79a168:
    // 0x79a168: 0x8e232f84  lw          $v1, 0x2F84($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79a168u));
    // 0x79a16c: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x79A174u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A16Cu;
    // 0x79a170: 0x8c640020  lw          $a0, 0x20($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 32), 0x79a170u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x79A174u)) {
        return;
    }
    ctx->pc = 0x79A174u;
label_79a174:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a174: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x79A174u));
        // 0x79a178: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x79A178u));
        // 0x79a17c: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79A17Cu));
        // 0x79a180: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x79A180u));
    }
    // 0x79a184: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79a188: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79A184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79a18c: 0x0  nop
    // NOP
    ctx->pc = 0x79a190u;
}
} // namespace gh_r300
