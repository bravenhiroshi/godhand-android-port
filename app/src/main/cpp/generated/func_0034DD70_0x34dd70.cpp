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

// Function: func_0034DD70
// Address: 0x34dd70 - 0x34dde0
void func_0034DD70_0x34dd70(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0034DD70_0x34dd70");
#endif

    if (__builtin_expect(ctx->pc != 0x34dd70u, 0)) {
        switch (ctx->pc) {
            case 0x34dda4u: goto label_34dda4;
            case 0x34ddb8u: goto label_34ddb8;
            default: break;
        }
    }

    ctx->pc = 0x34dd70u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34dd70: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x34dd74: 0x102d  daddu       $v0, $zero, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x34dd78: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34DD78u);
        // 0x34dd7c: 0xa0882d  daddu       $s1, $a1, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34dd80: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34DD80u);
        // 0x34dd84: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x34dd88: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x34dd88u;
    {
        const bool branch_taken_0x34dd88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x34DD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD88u;
        // 0x34dd8c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31), 0x34dd8cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34dd88) {
            ctx->pc = 0x34DDCCu;
            goto label_34ddcc;
        }
    }
    ctx->pc = 0x34DD90u;
    // 0x34dd90: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x34dd90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x34dd90) {
            ctx->pc = 0x34DDB0u;
            goto label_34ddb0;
        }
    }
    // 0x34dd98: 0x3c04003f  lui         $a0, 0x3F
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63 << 16));
    // 0x34dd9c: 0xc0d3778  jal         func_34DDE0
    SET_GPR_U32(ctx, 31, 0x34DDA4u);
    // 0x34dda0: 0x2484e25c  addiu       $a0, $a0, -0x1DA4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959708));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034DDE0_0x34dde0, 0x34dde0u, 0x34dda4u)) {
        return;
    }
    ctx->pc = 0x34DDA4u;
label_34dda4:
    // 0x34dda4: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x34dda4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x34dda8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34dda4) {
            ctx->pc = 0x34DDCCu;
            goto label_34ddcc;
        }
    }
    // 0x34ddac: 0x0  nop
    // NOP
label_34ddb0:
    // 0x34ddb0: 0xc0d3778  jal         func_34DDE0
    SET_GPR_U32(ctx, 31, 0x34DDB8u);
    // 0x34ddb4: 0x260409f8  addiu       $a0, $s0, 0x9F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2552));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034DDE0_0x34dde0, 0x34dde0u, 0x34ddb8u)) {
        return;
    }
label_34ddb8:
    // 0x34ddb8: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x34ddb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 72), 0x34ddb8u));
    // 0x34ddbc: 0x18400002  blez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x34ddbc = (GPR_S64(ctx, 2) <= 0);
        // 0x34ddc0: 0x21823  negu        $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
        if (branch_taken_0x34ddbc) {
            ctx->pc = 0x34DDC8u;
            goto label_34ddc8;
        }
    }
    // 0x34ddc4: 0xae030048  sw          $v1, 0x48($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 3), 0x34ddc4u);
label_34ddc8:
    // 0x34ddc8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x34ddc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34ddcc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34ddcc: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x34DDCCu));
        // 0x34ddd0: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x34DDD0u));
        // 0x34ddd4: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x34DDD4u));
    }
    // 0x34ddd8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x34dddc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DDD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34DDE0u;
}