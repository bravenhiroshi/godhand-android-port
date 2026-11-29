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

// Function: func_00330B48
// Address: 0x330b48 - 0x330bb0
void func_00330B48_0x330b48(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00330B48_0x330b48");
#endif

    if (__builtin_expect(ctx->pc != 0x330b48u, 0)) {
        switch (ctx->pc) {
            case 0x330b64u: goto label_330b64;
            case 0x330b88u: goto label_330b88;
            case 0x330b9cu: goto label_330b9c;
            default: break;
        }
    }

    ctx->pc = 0x330b48u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x330b48: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x330b4c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x330B4Cu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x330b50: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x330b50u;
    {
        const bool branch_taken_0x330b50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x330B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330B50u;
        // 0x330b54: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31), 0x330b54u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x330b50) {
            ctx->pc = 0x330B70u;
            goto label_330b70;
        }
    }
    // 0x330b58: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x330b5c: 0xc0cc0b8  jal         func_3302E0
    SET_GPR_U32(ctx, 31, 0x330B64u);
    // 0x330b60: 0x24843310  addiu       $a0, $a0, 0x3310 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13072));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_003302B0_003302E0_0x3302e0, 0x3302e0u, 0x330b64u)) {
        return;
    }
    ctx->pc = 0x330B64u;
label_330b64:
    // 0x330b64: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x330b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x330b68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x330b64) {
            ctx->pc = 0x330BA0u;
            goto label_330ba0;
        }
    }
    // 0x330b6c: 0x0  nop
    ctx->pc = 0x330b6cu;
    // NOP
label_330b70:
    {
        uint64_t bb_r2 = 0;
        // 0x330b70: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x330B70u)))));
        // 0x330b74: 0x8c42001c  lw          $v0, 0x1C($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x330B74u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x330b78: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x330b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x330b78) {
            // 0x330b7c: 0x3c040045  lui         $a0, 0x45 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
            ctx->pc = 0x330B90u;
            goto label_330b90;
        }
    }
    // 0x330b80: 0x40f809  jalr        $v0
    ctx->pc = 0x330b80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x330B88u);
        ctx->pc = 0x330B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330B80u;
        // 0x330b84: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x330b84u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x330B80u, 0x330B88u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x330B88u;
label_330b88:
    // 0x330b88: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x330b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x330b8c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x330b88) {
            ctx->pc = 0x330B9Cu;
            goto label_330b9c;
        }
    }
label_330b90:
    // 0x330b90: 0x802d  daddu       $s0, $zero, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330b94: 0xc0cc0b8  jal         func_3302E0
    SET_GPR_U32(ctx, 31, 0x330B9Cu);
    // 0x330b98: 0x24843330  addiu       $a0, $a0, 0x3330 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13104));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_003302B0_003302E0_0x3302e0, 0x3302e0u, 0x330b9cu)) {
        return;
    }
label_330b9c:
    // 0x330b9c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x330b9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_330ba0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x330ba0: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x330BA0u));
        // 0x330ba4: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x330BA4u));
    }
    // 0x330ba8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x330bac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x330BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x330BB0u;
}