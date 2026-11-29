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

// Function: mfCiClose
// Address: 0x3366b8 - 0x336700
void mfCiClose_0x3366b8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("mfCiClose_0x3366b8");
#endif

    if (__builtin_expect(ctx->pc != 0x3366b8u, 0)) {
        switch (ctx->pc) {
            case 0x3366d4u: goto label_3366d4;
            case 0x3366ecu: goto label_3366ec;
            default: break;
        }
    }

    ctx->pc = 0x3366b8u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3366b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x3366bc: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3366BCu);
        // 0x3366c0: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3366c4: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3366c4u;
    {
        const bool branch_taken_0x3366c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3366C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3366C4u;
        // 0x3366c8: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31), 0x3366c8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3366c4) {
            ctx->pc = 0x3366ECu;
            goto label_3366ec;
        }
    }
    // 0x3366cc: 0xc0cda60  jal         func_336980
    SET_GPR_U32(ctx, 31, 0x3366D4u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00336980_0x336980, 0x336980u, 0x3366d4u)) {
        return;
    }
label_3366d4:
    // 0x3366d4: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3366d8: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x3366d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x3366d8u));
    // 0x3366dc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3366dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x3366e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3366dc) {
            ctx->pc = 0x3366ECu;
            goto label_3366ec;
        }
    }
    // 0x3366e4: 0xc0cd962  jal         func_336588
    SET_GPR_U32(ctx, 31, 0x3366ECu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3366E4u;
    // 0x3366e8: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0), 0x3366e8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Forward3A52F0_336588_0x336588, 0x336588u, 0x3366ecu)) {
        return;
    }
    ctx->pc = 0x3366ECu;
label_3366ec:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3366ec: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3366ECu));
        // 0x3366f0: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x3366F0u));
    }
    // 0x3366f4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3366f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3366F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3366fc: 0x0  nop
    // NOP
    ctx->pc = 0x336700u;
}