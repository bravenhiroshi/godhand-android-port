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

// Function: func_002D5250
// Address: 0x2d5250 - 0x2d52a0
void func_002D5250_0x2d5250(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002D5250_0x2d5250");
#endif

    if (__builtin_expect(ctx->pc != 0x2d5250u, 0)) {
        switch (ctx->pc) {
            case 0x2d5280u: goto label_2d5280;
            case 0x2d5290u: goto label_2d5290;
            default: break;
        }
    }

    ctx->pc = 0x2d5250u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d5250: 0x3c03003c  lui         $v1, 0x3C
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
        // 0x2d5254: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x2d5258: 0x8c622f84  lw          $v0, 0x2F84($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C2F84u)))));
        // 0x2d525c: 0x3085ffff  andi        $a1, $a0, 0xFFFF
        SET_GPR_U64(ctx, 5, bb_r4 & (uint64_t)(uint16_t)65535);
        // 0x2d5260: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D5260u);
        // 0x2d5264: 0x2442001c  addiu       $v0, $v0, 0x1C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 28)))));
        // 0x2d5268: 0x8c440004  lw          $a0, 0x4($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D5268u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2d526c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2d526c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d526c) {
            // 0x2d5270: 0x3c020075  lui         $v0, 0x75 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
            ctx->pc = 0x2D5288u;
            goto label_2d5288;
        }
    }
    // 0x2d5274: 0xa4450034  sh          $a1, 0x34($v0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 2), 52), (uint16_t)GPR_U32(ctx, 5), 0x2d5274u);
    // 0x2d5278: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x2D5280u);
    // 0x2d527c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cTaskWork_sleep_0x2d5aa0, 0x2d5aa0u, 0x2d5280u)) {
        return;
    }
label_2d5280:
    // 0x2d5280: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2d5280u;
    {
        const bool branch_taken_0x2d5280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5280u;
        // 0x2d5284: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2d5284u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5280) {
            ctx->pc = 0x2D5294u;
            goto label_2d5294;
        }
    }
label_2d5288:
    // 0x2d5288: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x2D5290u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5288u;
    // 0x2d528c: 0x8c442c04  lw          $a0, 0x2C04($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11268), 0x2d528cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cTaskWork_sleep_0x2d5aa0, 0x2d5aa0u, 0x2d5290u)) {
        return;
    }
label_2d5290:
    // 0x2d5290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d5290u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2d5290u));
label_2d5294:
    // 0x2d5294: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2d5298: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2d529c: 0x0  nop
    // NOP
    ctx->pc = 0x2d52a0u;
}