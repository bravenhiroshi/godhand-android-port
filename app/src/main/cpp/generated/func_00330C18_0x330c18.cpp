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

// Function: func_00330C18
// Address: 0x330c18 - 0x330c88
void func_00330C18_0x330c18(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00330C18_0x330c18");
#endif

    if (__builtin_expect(ctx->pc != 0x330c18u, 0)) {
        switch (ctx->pc) {
            case 0x330c34u: goto label_330c34;
            case 0x330c58u: goto label_330c58;
            case 0x330c6cu: goto label_330c6c;
            default: break;
        }
    }

    ctx->pc = 0x330c18u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x330c18: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x330c1c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x330C1Cu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x330c20: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x330c20u;
    {
        const bool branch_taken_0x330c20 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x330C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330C20u;
        // 0x330c24: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31), 0x330c24u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x330c20) {
            ctx->pc = 0x330C40u;
            goto label_330c40;
        }
    }
    // 0x330c28: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x330c2c: 0xc0cc0b8  jal         func_3302E0
    SET_GPR_U32(ctx, 31, 0x330C34u);
    // 0x330c30: 0x24843380  addiu       $a0, $a0, 0x3380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13184));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_003302B0_003302E0_0x3302e0, 0x3302e0u, 0x330c34u)) {
        return;
    }
    ctx->pc = 0x330C34u;
label_330c34:
    // 0x330c34: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x330c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x330c38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x330c34) {
            ctx->pc = 0x330C70u;
            goto label_330c70;
        }
    }
    // 0x330c3c: 0x0  nop
    ctx->pc = 0x330c3cu;
    // NOP
label_330c40:
    {
        uint64_t bb_r2 = 0;
        // 0x330c40: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x330C40u)))));
        // 0x330c44: 0x8c420020  lw          $v0, 0x20($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x330C44u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x330c48: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x330c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x330c48) {
            // 0x330c4c: 0x3c040045  lui         $a0, 0x45 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
            ctx->pc = 0x330C60u;
            goto label_330c60;
        }
    }
    // 0x330c50: 0x40f809  jalr        $v0
    ctx->pc = 0x330c50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x330C58u);
        ctx->pc = 0x330C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330C50u;
        // 0x330c54: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x330c54u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x330C50u, 0x330C58u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x330C58u;
label_330c58:
    // 0x330c58: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x330c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x330c5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x330c58) {
            ctx->pc = 0x330C6Cu;
            goto label_330c6c;
        }
    }
label_330c60:
    // 0x330c60: 0x802d  daddu       $s0, $zero, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330c64: 0xc0cc0b8  jal         func_3302E0
    SET_GPR_U32(ctx, 31, 0x330C6Cu);
    // 0x330c68: 0x248433a0  addiu       $a0, $a0, 0x33A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13216));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_003302B0_003302E0_0x3302e0, 0x3302e0u, 0x330c6cu)) {
        return;
    }
label_330c6c:
    // 0x330c6c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x330c6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_330c70:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x330c70: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x330C70u));
        // 0x330c74: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x330C74u));
    }
    // 0x330c78: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x330c7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x330C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x330C80u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x330c80: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x330c84: 0x0  nop
        // NOP
        ctx->pc = 0x330c88u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}