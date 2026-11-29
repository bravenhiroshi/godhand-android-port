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

// Function: cCamManager_setMotCamera
// Address: 0x138db8 - 0x138e38
void cCamManager_setMotCamera_0x138db8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cCamManager_setMotCamera_0x138db8");
#endif

    if (__builtin_expect(ctx->pc != 0x138db8u, 0)) {
        switch (ctx->pc) {
            case 0x138e04u: goto label_138e04;
            default: break;
        }
    }

    ctx->pc = 0x138db8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x138db8: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x138dbc: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x138DBCu);
        // 0x138dc0: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x138DC0u);
        // 0x138dc4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x138dc8: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x138DC8u);
        // 0x138dcc: 0x24130004  addiu       $s3, $zero, 0x4
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x138dd0: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x138DD0u);
        // 0x138dd4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x138DD4u);
        // 0x138dd8: 0x8e031028  lw          $v1, 0x1028($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4136), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x138DD8u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x138ddc: 0x1073000f  beq         $v1, $s3, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x138ddc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        // 0x138de0: 0x30a700ff  andi        $a3, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        if (branch_taken_0x138ddc) {
            ctx->pc = 0x138E1Cu;
            goto label_138e1c;
        }
    }
    // 0x138de4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x138de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x138de8: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x138de8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x138dec: 0x26120530  addiu       $s2, $s0, 0x530 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1328));
        if (branch_taken_0x138de8) {
            ctx->pc = 0x138E1Cu;
            goto label_138e1c;
        }
    }
    ctx->pc = 0x138DF0u;
    // 0x138df0: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x138df0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        // 0x138df4: 0x3c11005d  lui         $s1, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)93 << 16));
        if (branch_taken_0x138df0) {
            ctx->pc = 0x138E04u;
            goto label_138e04;
        }
    }
    // 0x138df8: 0x8e26aff0  lw          $a2, -0x5010($s1)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294946800), 0x138df8u));
    // 0x138dfc: 0xc04e32a  jal         func_138CA8
    SET_GPR_U32(ctx, 31, 0x138E04u);
    // 0x138e00: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00138CA8_0x138ca8, 0x138ca8u, 0x138e04u)) {
        return;
    }
    ctx->pc = 0x138E04u;
label_138e04:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x138e04: 0x8e021028  lw          $v0, 0x1028($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4136), ctx->pc = 0x138E04u)))));
        // 0x138e08: 0xae02102c  sw          $v0, 0x102C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4140), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x138E08u);
        // 0x138e0c: 0x8e23aff0  lw          $v1, -0x5010($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4294946800), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x138E0Cu)))));
        // 0x138e10: 0xae030ff0  sw          $v1, 0xFF0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4080), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x138E10u);
        // 0x138e14: 0xae32aff0  sw          $s2, -0x5010($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4294946800), GPR_U32(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x138E14u);
        // 0x138e18: 0xae131028  sw          $s3, 0x1028($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4136), GPR_U32(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x138E18u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_138e1c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x138e1c: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x138E1Cu));
        // 0x138e20: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x138E20u));
        // 0x138e24: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x138E24u));
        // 0x138e28: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x138E28u));
        // 0x138e2c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x138E2Cu));
    }
    // 0x138e30: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x138e34: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138E38u;
}