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

// Function: ClearInputState_2C33D8
// Address: 0x2c33d8 - 0x2c3440
void ClearInputState_2C33D8_0x2c33d8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ClearInputState_2C33D8_0x2c33d8");
#endif

    if (__builtin_expect(ctx->pc != 0x2c33d8u, 0)) {
        switch (ctx->pc) {
            case 0x2c3408u: goto label_2c3408;
            default: break;
        }
    }

    ctx->pc = 0x2c33d8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c33d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x2c33dc: 0x3c030058  lui         $v1, 0x58
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
        // 0x2c33e0: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C33E0u);
        // 0x2c33e4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C33E4u);
        // 0x2c33e8: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c33ec: 0xa0606ab0  sb          $zero, 0x6AB0($v1)
        do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x586AB0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x586AB0u, _value); } while (0);
        // 0x2c33f0: 0x8e0200d4  lw          $v0, 0xD4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 212), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C33F0u)))));
        // 0x2c33f4: 0x8c420004  lw          $v0, 0x4($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C33F4u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2c33f8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2c33f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2c33fc: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x2c33f8) {
            ctx->pc = 0x2C340Cu;
            goto label_2c340c;
        }
    }
    ctx->pc = 0x2C3400u;
    // 0x2c3400: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C3408u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2C3400u, 0x2C3408u, "JALR")) {
            return;
        }
    }
label_2c3408:
    // 0x2c3408: 0x3c030074  lui         $v1, 0x74
    ctx->pc = 0x2c3408u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
label_2c340c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2c340c: 0x8c637a24  lw          $v1, 0x7A24($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 31268), ctx->pc = 0x2C340Cu)))));
        // 0x2c3410: 0x311ba  dsrl        $v0, $v1, 6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 >> 6));
        // 0x2c3414: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2c3418: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2c3418u;
    {
        const bool branch_taken_0x2c3418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c3418) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C3418u;
            // 0x2c341c: 0xa2000014  sb          $zero, 0x14($s0) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0), 0x2c341cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C3430u;
            goto label_2c3430;
        }
    }
    // 0x2c3420: 0x30620200  andi        $v0, $v1, 0x200
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x2c3424: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2c3424u;
    {
        const bool branch_taken_0x2c3424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3424) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C3424u;
            // 0x2c3428: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2c3428u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C3434u;
            goto label_2c3434;
        }
    }
    // 0x2c342c: 0xa2000014  sb          $zero, 0x14($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0), 0x2c342cu);
label_2c3430:
    // 0x2c3430: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2c3430u));
label_2c3434:
    // 0x2c3434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c3434u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2c3434u));
    // 0x2c3438: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2c343c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3440u;
}