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

// Function: SetObjTargetAndActivate_1FD2C0
// Address: 0x1fd2c0 - 0x1fd308
void SetObjTargetAndActivate_1FD2C0_0x1fd2c0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("SetObjTargetAndActivate_1FD2C0_0x1fd2c0");
#endif

    if (__builtin_expect(ctx->pc != 0x1fd2c0u, 0)) {
        switch (ctx->pc) {
            case 0x1fd2e8u: goto label_1fd2e8;
            default: break;
        }
    }

    ctx->pc = 0x1fd2c0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1fd2c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x1fd2c4: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FD2C4u);
        // 0x1fd2c8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FD2C8u);
        // 0x1fd2cc: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fd2d0: 0x82020049  lb          $v0, 0x49($s0)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 73), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FD2D0u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1fd2d4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1fd2d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1fd2d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1fd2d4) {
            ctx->pc = 0x1FD2F4u;
            goto label_1fd2f4;
        }
    }
    // 0x1fd2dc: 0xae000034  sw          $zero, 0x34($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0), 0x1fd2dcu);
    // 0x1fd2e0: 0xc07f662  jal         func_1FD988
    SET_GPR_U32(ctx, 31, 0x1FD2E8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD2E0u;
    // 0x1fd2e4: 0xae060030  sw          $a2, 0x30($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 6), 0x1fd2e4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FD988_0x1fd988, 0x1fd988u, 0x1fd2e8u)) {
        return;
    }
    ctx->pc = 0x1FD2E8u;
label_1fd2e8:
    {
        uint64_t bb_r3 = 0;
        // 0x1fd2e8: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1fd2ec: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1fd2f0: 0xa203004a  sb          $v1, 0x4A($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 74), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1FD2F0u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1fd2f4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1fd2f4: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1FD2F4u));
        // 0x1fd2f8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1FD2F8u));
    }
    // 0x1fd2fc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1fd300: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1fd304: 0x0  nop
    // NOP
    ctx->pc = 0x1fd308u;
}