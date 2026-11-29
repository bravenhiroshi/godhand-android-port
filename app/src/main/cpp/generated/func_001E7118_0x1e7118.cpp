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

// Function: func_001E7118
// Address: 0x1e7118 - 0x1e71b8
void func_001E7118_0x1e7118(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001E7118_0x1e7118");
#endif

    if (__builtin_expect(ctx->pc != 0x1e7118u, 0)) {
        switch (ctx->pc) {
            case 0x1e7140u: goto label_1e7140;
            case 0x1e7148u: goto label_1e7148;
            case 0x1e7154u: goto label_1e7154;
            case 0x1e716cu: goto label_1e716c;
            case 0x1e7178u: goto label_1e7178;
            case 0x1e7184u: goto label_1e7184;
            default: break;
        }
    }

    ctx->pc = 0x1e7118u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x1e7118: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x1e711c: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E711Cu);
        // 0x1e7120: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e7124: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E7124u);
        // 0x1e7128: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E7128u);
        // 0x1e712c: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E712Cu);
        // 0x1e7130: 0x24110009  addiu       $s1, $zero, 0x9
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        // 0x1e7134: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E7134u);
        // 0x1e7138: 0xc0aa770  jal         func_2A9DC0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x1E7140u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x1e713c: 0x26500050  addiu       $s0, $s2, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_0x2a9dc0, 0x2a9dc0u, 0x1e7140u)) {
        return;
    }
label_1e7140:
    // 0x1e7140: 0x2413ffff  addiu       $s3, $zero, -0x1
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e7144: 0x0  nop
    // NOP
label_1e7148:
    // 0x1e7148: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e714c: 0xc0b5758  jal         func_2D5D60
    SET_GPR_U32(ctx, 31, 0x1E7154u);
    // 0x1e7150: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_0x2d5d60, 0x2d5d60u, 0x1e7154u)) {
        return;
    }
label_1e7154:
    // 0x1e7154: 0x0  nop
    ctx->pc = 0x1e7154u;
    // NOP
    // 0x1e7158: 0x1633fffb  bne         $s1, $s3, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x1e7158 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        // 0x1e715c: 0x2610007c  addiu       $s0, $s0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
        if (branch_taken_0x1e7158) {
            ctx->pc = 0x1E7148u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7148;
        }
    }
    // 0x1e7160: 0x26440530  addiu       $a0, $s2, 0x530
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1328));
    // 0x1e7164: 0xc0aa770  jal         func_2A9DC0
    SET_GPR_U32(ctx, 31, 0x1E716Cu);
    // 0x1e7168: 0x26500580  addiu       $s0, $s2, 0x580 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1408));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_0x2a9dc0, 0x2a9dc0u, 0x1e716cu)) {
        return;
    }
label_1e716c:
    // 0x1e716c: 0x24110001  addiu       $s1, $zero, 0x1
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e7170: 0x2413ffff  addiu       $s3, $zero, -0x1
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e7174: 0x0  nop
    // NOP
label_1e7178:
    // 0x1e7178: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e717c: 0xc0b5758  jal         func_2D5D60
    SET_GPR_U32(ctx, 31, 0x1E7184u);
    // 0x1e7180: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_0x2d5d60, 0x2d5d60u, 0x1e7184u)) {
        return;
    }
label_1e7184:
    // 0x1e7184: 0x0  nop
    ctx->pc = 0x1e7184u;
    // NOP
    // 0x1e7188: 0x1633fffb  bne         $s1, $s3, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x1e7188 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        // 0x1e718c: 0x2610007c  addiu       $s0, $s0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
        if (branch_taken_0x1e7188) {
            ctx->pc = 0x1E7178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7178;
        }
    }
    ctx->pc = 0x1E7190u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1e7190: 0x240102d  daddu       $v0, $s2, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e7194: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x1E7194u));
        // 0x1e7198: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1E7198u));
        // 0x1e719c: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1E719Cu));
        // 0x1e71a0: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1E71A0u));
        // 0x1e71a4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1E71A4u));
    }
    // 0x1e71a8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1e71ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E71A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E71B0u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1e71b0: 0x27bd0050  addiu       $sp, $sp, 0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80)))));
        // 0x1e71b4: 0x0  nop
        // NOP
        ctx->pc = 0x1e71b8u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}