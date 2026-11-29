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

// Function: func_002C9D58
// Address: 0x2c9d58 - 0x2c9e78
void func_002C9D58_0x2c9d58(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002C9D58_0x2c9d58");
#endif

    if (__builtin_expect(ctx->pc != 0x2c9d58u, 0)) {
        switch (ctx->pc) {
            case 0x2c9db0u: goto label_2c9db0;
            case 0x2c9dc0u: goto label_2c9dc0;
            case 0x2c9dd0u: goto label_2c9dd0;
            case 0x2c9de0u: goto label_2c9de0;
            case 0x2c9de8u: goto label_2c9de8;
            case 0x2c9df8u: goto label_2c9df8;
            case 0x2c9e00u: goto label_2c9e00;
            case 0x2c9e10u: goto label_2c9e10;
            case 0x2c9e20u: goto label_2c9e20;
            case 0x2c9e28u: goto label_2c9e28;
            case 0x2c9e30u: goto label_2c9e30;
            case 0x2c9e40u: goto label_2c9e40;
            default: break;
        }
    }

    ctx->pc = 0x2c9d58u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c9d58: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x2c9d5c: 0x7fb10080  sq          $s1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C9D5Cu);
        // 0x2c9d60: 0x7fb00090  sq          $s0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C9D60u);
        // 0x2c9d64: 0x3c11005f  lui         $s1, 0x5F
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)95 << 16));
        // 0x2c9d68: 0x7fb20070  sq          $s2, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C9D68u);
        // 0x2c9d6c: 0x220802d  daddu       $s0, $s1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c9d70: 0x7fb30060  sq          $s3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C9D70u);
        // 0x2c9d74: 0x3c120045  lui         $s2, 0x45
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)69 << 16));
        // 0x2c9d78: 0x7fb40050  sq          $s4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C9D78u);
        // 0x2c9d7c: 0x3c130045  lui         $s3, 0x45
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)69 << 16));
        // 0x2c9d80: 0x7fb50040  sq          $s5, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C9D80u);
        // 0x2c9d84: 0x3c140045  lui         $s4, 0x45
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)69 << 16));
        // 0x2c9d88: 0x7fb60030  sq          $s6, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C9D88u);
        // 0x2c9d8c: 0x3c150045  lui         $s5, 0x45
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)69 << 16));
        // 0x2c9d90: 0x7fb70020  sq          $s7, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C9D90u);
        // 0x2c9d94: 0x3c160045  lui         $s6, 0x45
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)69 << 16));
        // 0x2c9d98: 0x7fbe0010  sq          $fp, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C9D98u);
        // 0x2c9d9c: 0x3c170045  lui         $s7, 0x45
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)69 << 16));
        // 0x2c9da0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C9DA0u);
        // 0x2c9da4: 0x3c1e0045  lui         $fp, 0x45
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)69 << 16));
        // 0x2c9da8: 0x26248140  addiu       $a0, $s1, -0x7EC0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294934848));
        // 0x2c9dac: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_2c9db0:
    // 0x2c9db0: 0x2645cd20  addiu       $a1, $s2, -0x32E0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294954272));
    // 0x2c9db4: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9db8: 0xc0af890  jal         func_2BE240
    SET_GPR_U32(ctx, 31, 0x2C9DC0u);
    // 0x2c9dbc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BE240_0x2be240, 0x2be240u, 0x2c9dc0u)) {
        return;
    }
    ctx->pc = 0x2C9DC0u;
label_2c9dc0:
    // 0x2c9dc0: 0x440fffb  bltz        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2c9dc0 = (GPR_S64(ctx, 2) < 0);
        // 0x2c9dc4: 0x26248140  addiu       $a0, $s1, -0x7EC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294934848));
        if (branch_taken_0x2c9dc0) {
            ctx->pc = 0x2C9DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c9db0;
        }
    }
    // 0x2c9dc8: 0x26048140  addiu       $a0, $s0, -0x7EC0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934848));
    // 0x2c9dcc: 0x0  nop
    // NOP
label_2c9dd0:
    // 0x2c9dd0: 0x2665cd40  addiu       $a1, $s3, -0x32C0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294954304));
    // 0x2c9dd4: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9dd8: 0xc0af890  jal         func_2BE240
    SET_GPR_U32(ctx, 31, 0x2C9DE0u);
    // 0x2c9ddc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BE240_0x2be240, 0x2be240u, 0x2c9de0u)) {
        return;
    }
    ctx->pc = 0x2C9DE0u;
label_2c9de0:
    // 0x2c9de0: 0x440fffb  bltz        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2c9de0 = (GPR_S64(ctx, 2) < 0);
        // 0x2c9de4: 0x26048140  addiu       $a0, $s0, -0x7EC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934848));
        if (branch_taken_0x2c9de0) {
            ctx->pc = 0x2C9DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c9dd0;
        }
    }
label_2c9de8:
    // 0x2c9de8: 0x2685cd60  addiu       $a1, $s4, -0x32A0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294954336));
    // 0x2c9dec: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9df0: 0xc0af890  jal         func_2BE240
    SET_GPR_U32(ctx, 31, 0x2C9DF8u);
    // 0x2c9df4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BE240_0x2be240, 0x2be240u, 0x2c9df8u)) {
        return;
    }
    ctx->pc = 0x2C9DF8u;
label_2c9df8:
    // 0x2c9df8: 0x440fffb  bltz        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2c9df8 = (GPR_S64(ctx, 2) < 0);
        // 0x2c9dfc: 0x26048140  addiu       $a0, $s0, -0x7EC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934848));
        if (branch_taken_0x2c9df8) {
            ctx->pc = 0x2C9DE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c9de8;
        }
    }
label_2c9e00:
    // 0x2c9e00: 0x26c5cd80  addiu       $a1, $s6, -0x3280
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294954368));
    // 0x2c9e04: 0x24060007  addiu       $a2, $zero, 0x7
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2c9e08: 0xc0af890  jal         func_2BE240
    SET_GPR_U32(ctx, 31, 0x2C9E10u);
    // 0x2c9e0c: 0x26a7cda0  addiu       $a3, $s5, -0x3260 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 4294954400));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BE240_0x2be240, 0x2be240u, 0x2c9e10u)) {
        return;
    }
    ctx->pc = 0x2C9E10u;
label_2c9e10:
    // 0x2c9e10: 0x440fffb  bltz        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2c9e10 = (GPR_S64(ctx, 2) < 0);
        // 0x2c9e14: 0x26048140  addiu       $a0, $s0, -0x7EC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934848));
        if (branch_taken_0x2c9e10) {
            ctx->pc = 0x2C9E00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c9e00;
        }
    }
    // 0x2c9e18: 0xc0dd4c6  jal         func_375318
    SET_GPR_U32(ctx, 31, 0x2C9E20u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00375318_0x375318, 0x375318u, 0x2c9e20u)) {
        return;
    }
label_2c9e20:
    // 0x2c9e20: 0xc0e847e  jal         func_3A11F8
    SET_GPR_U32(ctx, 31, 0x2C9E28u);
    if (!runtime->callDirectStatic(rdram, ctx, &sceSdRemoteInit_0x3a11f8, 0x3a11f8u, 0x2c9e28u)) {
        return;
    }
label_2c9e28:
    // 0x2c9e28: 0x26048140  addiu       $a0, $s0, -0x7EC0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934848));
    // 0x2c9e2c: 0x0  nop
    // NOP
label_2c9e30:
    // 0x2c9e30: 0x27c5cda8  addiu       $a1, $fp, -0x3258
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294954408));
    // 0x2c9e34: 0x24060013  addiu       $a2, $zero, 0x13
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2c9e38: 0xc0af890  jal         func_2BE240
    SET_GPR_U32(ctx, 31, 0x2C9E40u);
    // 0x2c9e3c: 0x26e7cdc8  addiu       $a3, $s7, -0x3238 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 4294954440));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BE240_0x2be240, 0x2be240u, 0x2c9e40u)) {
        return;
    }
    ctx->pc = 0x2C9E40u;
label_2c9e40:
    // 0x2c9e40: 0x440fffb  bltz        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2c9e40 = (GPR_S64(ctx, 2) < 0);
        // 0x2c9e44: 0x26048140  addiu       $a0, $s0, -0x7EC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934848));
        if (branch_taken_0x2c9e40) {
            ctx->pc = 0x2C9E30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c9e30;
        }
    }
    ctx->pc = 0x2C9E48u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c9e48: 0x7bb00090  lq          $s0, 0x90($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x2C9E48u));
        // 0x2c9e4c: 0x7bb10080  lq          $s1, 0x80($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x2C9E4Cu));
        // 0x2c9e50: 0x7bb20070  lq          $s2, 0x70($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x2C9E50u));
        // 0x2c9e54: 0x7bb30060  lq          $s3, 0x60($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2C9E54u));
        // 0x2c9e58: 0x7bb40050  lq          $s4, 0x50($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2C9E58u));
        // 0x2c9e5c: 0x7bb50040  lq          $s5, 0x40($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2C9E5Cu));
        // 0x2c9e60: 0x7bb60030  lq          $s6, 0x30($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2C9E60u));
        // 0x2c9e64: 0x7bb70020  lq          $s7, 0x20($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2C9E64u));
        // 0x2c9e68: 0x7bbe0010  lq          $fp, 0x10($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2C9E68u));
        // 0x2c9e6c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2C9E6Cu));
    }
    // 0x2c9e70: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2c9e74: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C9E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C9E78u;
}