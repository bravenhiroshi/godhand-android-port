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

// Function: cSceAtManager_AtDataReset_2C2838
// Address: 0x2c2838 - 0x2c2870
void cSceAtManager_AtDataReset_2C2838_0x2c2838(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cSceAtManager_AtDataReset_2C2838_0x2c2838");
#endif

    if (__builtin_expect(ctx->pc != 0x2c2838u, 0)) {
        switch (ctx->pc) {
            case 0x2c2850u: goto label_2c2850;
            case 0x2c2860u: goto label_2c2860;
            default: break;
        }
    }

    ctx->pc = 0x2c2838u;

    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2c2838: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x2c283c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & (uint64_t)(uint16_t)65535));
        // 0x2c2840: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C2840u);
        // 0x2c2844: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C2844u);
        // 0x2c2848: 0xc0b0c46  jal         func_2C3118
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2C2850u))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2c284c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSceAtManager_getUnit_0x2c3118, 0x2c3118u, 0x2c2850u)) {
        return;
    }
    ctx->pc = 0x2C2850u;
label_2c2850:
    // 0x2c2850: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2c2850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2c2854: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c2850) {
            ctx->pc = 0x2C2860u;
            goto label_2c2860;
        }
    }
    // 0x2c2858: 0xc0b0a02  jal         func_2C2808
    SET_GPR_U32(ctx, 31, 0x2C2860u);
    // 0x2c285c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSceAtManager_AtDataReset_0x2c2808, 0x2c2808u, 0x2c2860u)) {
        return;
    }
    ctx->pc = 0x2C2860u;
label_2c2860:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c2860: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2C2860u));
        // 0x2c2864: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2C2864u));
    }
    // 0x2c2868: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2c286c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C2870u;
}