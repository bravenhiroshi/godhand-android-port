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

// Function: Obj0000_Check_D_0045A460_Magic_And_D_0045A470_Val
// Address: 0x36bed8 - 0x36bf50
void Obj0000_Check_D_0045A460_Magic_And_D_0045A470_Val_0x36bed8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Obj0000_Check_D_0045A460_Magic_And_D_0045A470_Val_0x36bed8");
#endif

    if (__builtin_expect(ctx->pc != 0x36bed8u, 0)) {
        switch (ctx->pc) {
            case 0x36bf28u: goto label_36bf28;
            case 0x36bf34u: goto label_36bf34;
            default: break;
        }
    }

    ctx->pc = 0x36bed8u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x36bed8: 0x3c020046  lui         $v0, 0x46
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        // 0x36bedc: 0x3c035a5a  lui         $v1, 0x5A5A
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)23130 << 16)))));
        // 0x36bee0: 0x8c44a460  lw          $a0, -0x5BA0($v0)
        SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x45A460u));
        // 0x36bee4: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x36bee8: 0x34635a5a  ori         $v1, $v1, 0x5A5A
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)23130));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x36beec: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x36beecu;
    {
        const bool branch_taken_0x36beec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x36BEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BEECu;
        // 0x36bef0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x36bef0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x36beec) {
            ctx->pc = 0x36BF10u;
            goto label_36bf10;
        }
    }
    ctx->pc = 0x36BEF4u;
    {
        uint64_t bb_r5 = 0;
        // 0x36bef4: 0x3c05ff03  lui         $a1, 0xFF03
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65283 << 16)))));
        // 0x36bef8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x36BEF8u));
        // 0x36befc: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x36bf00: 0x34a5ff02  ori         $a1, $a1, 0xFF02
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)65282));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x36bf04: 0x80da7c8  j           func_369F20
    // 0x36bf08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x369F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369F20u, 0x36BF04u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x36bf0c: 0x0  nop
    // NOP
label_36bf10:
    // 0x36bf10: 0x3c020046  lui         $v0, 0x46
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
    // 0x36bf14: 0x24040004  addiu       $a0, $zero, 0x4
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x36bf18: 0x9043a470  lbu         $v1, -0x5B90($v0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x45A470u));
    // 0x36bf1c: 0x10640008  beq         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x36bf1cu;
    {
        const bool branch_taken_0x36bf1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x36BF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BF1Cu;
        // 0x36bf20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x36bf20u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36bf1c) {
            ctx->pc = 0x36BF40u;
            goto label_36bf40;
        }
    }
    // 0x36bf24: 0x0  nop
    // NOP
label_36bf28:
    // 0x36bf28: 0x2401ffff  addiu       $at, $zero, -0x1
    ctx->pc = 0x36bf28u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x36bf2c: 0x20f809  jalr        $at
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        SET_GPR_U32(ctx, 31, 0x36BF34u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x36BF2Cu, 0x36BF34u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36BF34u;
label_36bf34:
    // 0x36bf34: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    {
        const bool branch_taken_0x36bf34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x36bf34) {
            ctx->pc = 0x36BF28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_36bf28;
        }
    }
    // 0x36bf3c: 0x0  nop
    // NOP
label_36bf40:
    // 0x36bf40: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x36bf40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36bf44: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x36bf48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BF44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x36bf4c: 0x0  nop
    // NOP
    ctx->pc = 0x36bf50u;
}