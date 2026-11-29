#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "mcport_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_mcport
{
// Function: func_007CC2B0
// Address: 0x7cc2b0 - 0x7cc2f8
void func_007CC2B0_0x7cc2b0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_007CC2B0_0x7cc2b0");
#endif

    if (__builtin_expect(ctx->pc != 0x7cc2b0u, 0)) {
        switch (ctx->pc) {
            case 0x7cc2c8u: goto label_7cc2c8;
            default: break;
        }
    }


    ctx->pc = 0x7cc2b0u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x7cc2b0: 0x90830000  lbu         $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x7CC2B0u))));
        // 0x7cc2b4: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7cc2b8: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x7cc2bc: 0x30620080  andi        $v0, $v1, 0x80
        SET_GPR_U64(ctx, 2, bb_r3 & (uint64_t)(uint16_t)128);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7cc2c0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x7cc2c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7cc2c4: 0x3066007f  andi        $a2, $v1, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
        if (branch_taken_0x7cc2c0) {
            ctx->pc = 0x7CC2E8u;
            goto label_7cc2e8;
        }
    }
    ctx->pc = 0x7CC2C8u;
label_7cc2c8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x7cc2c8: 0x90830000  lbu         $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x7CC2C8u))));
        // 0x7cc2cc: 0x24e70007  addiu       $a3, $a3, 0x7
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 7)))));
        // 0x7cc2d0: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x7cc2d4: 0x3062007f  andi        $v0, $v1, 0x7F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)127));
        // 0x7cc2d8: 0xe21004  sllv        $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7) & 0x1F)))));
        // 0x7cc2dc: 0x30630080  andi        $v1, $v1, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)128));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x7cc2e0: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x7cc2e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x7cc2e4: 0xc23025  or          $a2, $a2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
        if (branch_taken_0x7cc2e0) {
            ctx->pc = 0x7CC2C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7cc2c8;
        }
    }
label_7cc2e8:
    // 0x7cc2e8: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x7cc2e8u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6), 0x7cc2e8u);
    // 0x7cc2ec: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7cc2f0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CC2ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7cc2f4: 0x0  nop
    // NOP
    ctx->pc = 0x7cc2f8u;
}
} // namespace gh_mcport
