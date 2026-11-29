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

// Function: cScenario_isOmBreak
// Address: 0x2c5110 - 0x2c5168
void cScenario_isOmBreak_0x2c5110(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cScenario_isOmBreak_0x2c5110");
#endif

    if (__builtin_expect(ctx->pc != 0x2c5110u, 0)) {
        switch (ctx->pc) {
            case 0x2c5134u: goto label_2c5134;
            default: break;
        }
    }

    ctx->pc = 0x2c5110u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c5110: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x2c5114: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C5114u);
        // 0x2c5118: 0xa0802d  daddu       $s0, $a1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2c511c: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x2c511cu;
    {
        const bool branch_taken_0x2c511c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C511Cu;
        // 0x2c5120: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x2c5120u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c511c) {
            ctx->pc = 0x2C5154u;
            goto label_2c5154;
        }
    }
    // 0x2c5124: 0x3c04005f  lui         $a0, 0x5F
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x2c5128: 0xde050538  ld          $a1, 0x538($s0)
    SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 16), 1336), 0x2c5128u));
    // 0x2c512c: 0xc0afb42  jal         func_2BED08
    SET_GPR_U32(ctx, 31, 0x2C5134u);
    // 0x2c5130: 0x24848658  addiu       $a0, $a0, -0x79A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936152));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BED08_0x2bed08, 0x2bed08u, 0x2c5134u)) {
        return;
    }
label_2c5134:
    // 0x2c5134: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c5134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c5138: 0x10440006  beq         $v0, $a0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2c5138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        // 0x2c513c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2c5138) {
            ctx->pc = 0x2C5154u;
            goto label_2c5154;
        }
    }
    ctx->pc = 0x2C5140u;
    {
        uint64_t bb_r3 = 0;
        // 0x2c5140: 0x9e0305b0  lwu         $v1, 0x5B0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1456), ctx->pc = 0x2C5140u))));
        // 0x2c5144: 0x3187b  dsra        $v1, $v1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> 1));
        // 0x2c5148: 0x30630001  andi        $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2c514c: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2c514c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2c5150: 0x83100b  movn        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        if (branch_taken_0x2c514c) {
            ctx->pc = 0x2C5158u;
            goto label_2c5158;
        }
    }
label_2c5154:
    // 0x2c5154: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c5154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c5158:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c5158: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2C5158u));
        // 0x2c515c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2C515Cu));
    }
    // 0x2c5160: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2c5164: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C5168u;
}