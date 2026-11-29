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

// Function: ClearLinkedNodeList_12ECF0
// Address: 0x12ecf0 - 0x12ed60
void ClearLinkedNodeList_12ECF0_0x12ecf0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ClearLinkedNodeList_12ECF0_0x12ecf0");
#endif

    if (__builtin_expect(ctx->pc != 0x12ecf0u, 0)) {
        switch (ctx->pc) {
            case 0x12ed10u: goto label_12ed10;
            case 0x12ed34u: goto label_12ed34;
            default: break;
        }
    }

    ctx->pc = 0x12ecf0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x12ecf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x12ecf4: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12ECF4u);
        // 0x12ecf8: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12ECF8u);
        // 0x12ecfc: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12ed00: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12ED00u);
        // 0x12ed04: 0x8e020190  lw          $v0, 0x190($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 400), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12ED04u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x12ed08: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x12ed08u;
    {
        const bool branch_taken_0x12ed08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ed08) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12ED08u;
            // 0x12ed0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x12ed0cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12ED4Cu;
            goto label_12ed4c;
        }
    }
label_12ed10:
    // 0x12ed10: 0x8e060190  lw          $a2, 0x190($s0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 400), 0x12ed10u));
    // 0x12ed14: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x12ed14u;
    {
        const bool branch_taken_0x12ed14 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x12ED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ED14u;
        // 0x12ed18: 0x8cd10000  lw          $s1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x12ed18u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ed14) {
            ctx->pc = 0x12ED34u;
            goto label_12ed34;
        }
    }
    ctx->pc = 0x12ED1Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x12ed1c: 0x8cc2005c  lw          $v0, 0x5C($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 92), ctx->pc = 0x12ED1Cu)))));
        // 0x12ed20: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x12ed24: 0x84440008  lh          $a0, 0x8($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12ED24u));
        // 0x12ed28: 0x8c43000c  lw          $v1, 0xC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12ED28u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x12ed2c: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x12ED34u);
        // 0x12ed30: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x12ED2Cu, 0x12ED34u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12ED34u;
label_12ed34:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x12ed34: 0x8e020194  lw          $v0, 0x194($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 404), ctx->pc = 0x12ED34u)))));
        // 0x12ed38: 0xae110190  sw          $s1, 0x190($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 400), GPR_U32(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12ED38u);
        // 0x12ed3c: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x12ed40: 0x1620fff3  bnez        $s1, . + 4 + (-0xD << 2)
    ctx->pc = 0x12ed40u;
    {
        const bool branch_taken_0x12ed40 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x12ED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ED40u;
        // 0x12ed44: 0xae020194  sw          $v0, 0x194($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 404), GPR_U32(ctx, 2), 0x12ed44u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ed40) {
            ctx->pc = 0x12ED10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ed10;
        }
    }
    // 0x12ed48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x12ed48u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x12ed48u));
label_12ed4c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x12ed4c: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x12ED4Cu));
        // 0x12ed50: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x12ED50u));
    }
    // 0x12ed54: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x12ed58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12ED54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x12ed5c: 0x0  nop
    // NOP
    ctx->pc = 0x12ed60u;
}