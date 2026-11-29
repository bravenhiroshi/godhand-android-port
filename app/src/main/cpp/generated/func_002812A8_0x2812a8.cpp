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

// Function: func_002812A8
// Address: 0x2812a8 - 0x281320
void func_002812A8_0x2812a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002812A8_0x2812a8");
#endif

    if (__builtin_expect(ctx->pc != 0x2812a8u, 0)) {
        switch (ctx->pc) {
            case 0x2812ecu: goto label_2812ec;
            default: break;
        }
    }


    // 0x2812a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2812a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2812ac: 0x10a2000d  beq         $a1, $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x2812ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        // 0x2812b0: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        if (branch_taken_0x2812ac) {
            ctx->pc = 0x2812E4u;
            goto label_2812e4;
        }
    }
    ctx->pc = 0x2812B4u;
    // 0x2812b4: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2812b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x2812b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x2812b4) {
            ctx->pc = 0x2812CCu;
            goto label_2812cc;
        }
    }
    ctx->pc = 0x2812BCu;
    // 0x2812bc: 0x10a20010  beq         $a1, $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x2812bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        // 0x2812c0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x2812bc) {
            ctx->pc = 0x281300u;
            goto label_281300;
        }
    }
    ctx->pc = 0x2812C4u;
    // 0x2812c4: 0x10a20010  beq         $a1, $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x2812c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        // 0x2812c8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x2812c4) {
            ctx->pc = 0x281308u;
            goto label_281308;
        }
    }
    ctx->pc = 0x2812CCu;
label_2812cc:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2812cc: 0x24020003  addiu       $v0, $zero, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x2812d0: 0xa08602f7  sb          $a2, 0x2F7($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 759), (uint8_t)GPR_U32(ctx, 6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2812D0u);
        // 0x2812d4: 0xa08202f5  sb          $v0, 0x2F5($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 757), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2812D4u);
        // 0x2812d8: 0xa08002f4  sb          $zero, 0x2F4($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 756), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2812D8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2812dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2812dcu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2812E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2812DCu;
        // 0x2812e0: 0xa08002f6  sb          $zero, 0x2F6($a0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 4), 758), (uint8_t)GPR_U32(ctx, 0), 0x2812e0u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2812DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_2812e4:
    // 0x2812e4: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2812e8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2812e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2812ec:
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2812ec: 0xa08602f7  sb          $a2, 0x2F7($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 759), (uint8_t)GPR_U32(ctx, 6), ctx->pc = 0x2812ECu);
        // 0x2812f0: 0xa08202f5  sb          $v0, 0x2F5($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 757), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x2812F0u);
        // 0x2812f4: 0xa08302f6  sb          $v1, 0x2F6($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 758), (uint8_t)GPR_U32(ctx, 3), ctx->pc = 0x2812F4u);
    }
    // 0x2812f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2812f8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2812FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2812F8u;
        // 0x2812fc: 0xa08002f4  sb          $zero, 0x2F4($a0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 4), 756), (uint8_t)GPR_U32(ctx, 0), 0x2812fcu);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2812F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x281300u;
label_281300:
    // 0x281300: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x281300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x281304: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x281300) {
            ctx->pc = 0x2812ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2812ec;
        }
    }
    ctx->pc = 0x281308u;
label_281308:
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x281308: 0xa08602f7  sb          $a2, 0x2F7($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 759), (uint8_t)GPR_U32(ctx, 6), ctx->pc = 0x281308u);
        // 0x28130c: 0xa08502f5  sb          $a1, 0x2F5($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 757), (uint8_t)GPR_U32(ctx, 5), ctx->pc = 0x28130Cu);
        // 0x281310: 0xa08202f6  sb          $v0, 0x2F6($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 758), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x281310u);
    }
    // 0x281314: 0x3e00008  jr          $ra
    ctx->pc = 0x281314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x281318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281314u;
        // 0x281318: 0xa08002f4  sb          $zero, 0x2F4($a0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 4), 756), (uint8_t)GPR_U32(ctx, 0), 0x281318u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x281314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x28131c: 0x0  nop
    // NOP
    ctx->pc = 0x281320u;
}