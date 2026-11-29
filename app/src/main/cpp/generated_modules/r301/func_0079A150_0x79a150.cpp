#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r301_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r301
{
// Function: func_0079A150
// Address: 0x79a150 - 0x79a248
void func_0079A150_0x79a150(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0079A150_0x79a150");
#endif

    if (__builtin_expect(ctx->pc != 0x79a150u, 0)) {
        switch (ctx->pc) {
            case 0x79a180u: goto label_79a180;
            case 0x79a198u: goto label_79a198;
            case 0x79a1a8u: goto label_79a1a8;
            case 0x79a1b0u: goto label_79a1b0;
            case 0x79a1c0u: goto label_79a1c0;
            case 0x79a1ccu: goto label_79a1cc;
            case 0x79a1dcu: goto label_79a1dc;
            case 0x79a1e8u: goto label_79a1e8;
            case 0x79a1f0u: goto label_79a1f0;
            case 0x79a1f8u: goto label_79a1f8;
            case 0x79a21cu: goto label_79a21c;
            case 0x79a228u: goto label_79a228;
            default: break;
        }
    }


    ctx->pc = 0x79a150u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a150: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x79a154: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x79a158: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A158u);
        // 0x79a15c: 0x3c10003c  lui         $s0, 0x3C
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
        // 0x79a160: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A160u);
        // 0x79a164: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A164u);
        // 0x79a168: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A168u);
        // 0x79a16c: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A16Cu);
        // 0x79a170: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A170u);
        // 0x79a174: 0x8e022f84  lw          $v0, 0x2F84($s0)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3C2F84u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79a178: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79A180u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A178u;
    // 0x79a17c: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79a17cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79A180u)) {
        return;
    }
label_79a180:
    // 0x79a180: 0x3c110057  lui         $s1, 0x57
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x79a184: 0x3c12007a  lui         $s2, 0x7A
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)122 << 16));
    // 0x79a188: 0x3c13005f  lui         $s3, 0x5F
    ctx->pc = 0x79a188u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)95 << 16));
    // 0x79a18c: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x79a18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a190: 0x3c14007a  lui         $s4, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)122 << 16));
        if (branch_taken_0x79a18c) {
            ctx->pc = 0x79A1A8u;
            goto label_79a1a8;
        }
    }
    // 0x79a194: 0x0  nop
    // NOP
label_79a198:
    // 0x79a198: 0x8e022f84  lw          $v0, 0x2F84($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x79a198u));
    // 0x79a19c: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a1a0: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79A1A8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A1A0u;
    // 0x79a1a4: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79a1a4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79A1A8u)) {
        return;
    }
label_79a1a8:
    // 0x79a1a8: 0xc07ea80  jal         func_1FAA00
    SET_GPR_U32(ctx, 31, 0x79A1B0u);
    // 0x79a1ac: 0x26249b70  addiu       $a0, $s1, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getKeyNum_0x1faa00, 0x1FAA00u, 0x79A1B0u)) {
        return;
    }
label_79a1b0:
    // 0x79a1b0: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x79a1b0u;
    {
        const bool branch_taken_0x79a1b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A1B0u;
        // 0x79a1b4: 0x8e042f84  lw          $a0, 0x2F84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x79a1b4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a1b0) {
            ctx->pc = 0x79A198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a198;
        }
    }
    // 0x79a1b8: 0xc0b0e6c  jal         func_2C39B0
    SET_GPR_U32(ctx, 31, 0x79A1C0u);
    // 0x79a1bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_startSoftEvent_0x2c39b0, 0x2C39B0u, 0x79A1C0u)) {
        return;
    }
label_79a1c0:
    // 0x79a1c0: 0x8e042f84  lw          $a0, 0x2F84($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x79a1c0u));
    // 0x79a1c4: 0xc0b0fb6  jal         func_2C3ED8
    SET_GPR_U32(ctx, 31, 0x79A1CCu);
    // 0x79a1c8: 0x2645dd38  addiu       $a1, $s2, -0x22C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294958392));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_setCam_0x2c3ed8, 0x2C3ED8u, 0x79A1CCu)) {
        return;
    }
label_79a1cc:
    // 0x79a1cc: 0x8e032f84  lw          $v1, 0x2F84($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x79a1ccu));
    // 0x79a1d0: 0x2405000a  addiu       $a1, $zero, 0xA
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x79a1d4: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79A1DCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A1D4u;
    // 0x79a1d8: 0x8c640020  lw          $a0, 0x20($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 32), 0x79a1d8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79A1DCu)) {
        return;
    }
label_79a1dc:
    // 0x79a1dc: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a1e0: 0xc1e6ad2  jal         func_79AB48
    SET_GPR_U32(ctx, 31, 0x79A1E8u);
    // 0x79a1e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0079AB48_0x79ab48, 0x79AB48u, 0x79A1E8u)) {
        return;
    }
label_79a1e8:
    // 0x79a1e8: 0xc0b101e  jal         func_2C4078
    SET_GPR_U32(ctx, 31, 0x79A1F0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A1E8u;
    // 0x79a1ec: 0x8e042f84  lw          $a0, 0x2F84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x79a1ecu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_waitCam_0x2c4078, 0x2C4078u, 0x79A1F0u)) {
        return;
    }
label_79a1f0:
    // 0x79a1f0: 0xc0b0f04  jal         func_2C3C10
    SET_GPR_U32(ctx, 31, 0x79A1F8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A1F0u;
    // 0x79a1f4: 0x8e042f84  lw          $a0, 0x2F84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x79a1f4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario__endSoftEvent_0x2c3c10, 0x2C3C10u, 0x79A1F8u)) {
        return;
    }
    ctx->pc = 0x79A1F8u;
label_79a1f8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x79a1f8: 0x8e648658  lw          $a0, -0x79A8($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 4294936152), ctx->pc = 0x79A1F8u)))));
        // 0x79a1fc: 0x3c030800  lui         $v1, 0x800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x79a200: 0x2685a248  addiu       $a1, $s4, -0x5DB8
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294943304));
        // 0x79a204: 0x2406ffff  addiu       $a2, $zero, -0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79a208: 0x8c820004  lw          $v0, 0x4($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79A208u)))));
        // 0x79a20c: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x79a210: 0xac820004  sw          $v0, 0x4($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79A210u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79a214: 0xc0b0e24  jal         func_2C3890
    SET_GPR_U32(ctx, 31, 0x79A21Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A214u;
    // 0x79a218: 0x8e042f84  lw          $a0, 0x2F84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x79a218u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_taskExec_2C3890_0x2c3890, 0x2C3890u, 0x79A21Cu)) {
        return;
    }
label_79a21c:
    // 0x79a21c: 0x8e032f84  lw          $v1, 0x2F84($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x79a21cu));
    // 0x79a220: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x79A228u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A220u;
    // 0x79a224: 0x8c640020  lw          $a0, 0x20($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 32), 0x79a224u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x79A228u)) {
        return;
    }
    ctx->pc = 0x79A228u;
label_79a228:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a228: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x79A228u));
        // 0x79a22c: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x79A22Cu));
        // 0x79a230: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x79A230u));
        // 0x79a234: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x79A234u));
        // 0x79a238: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79A238u));
        // 0x79a23c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x79A23Cu));
    }
    // 0x79a240: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79a244: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79A240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79A248u;
}
} // namespace gh_r301
