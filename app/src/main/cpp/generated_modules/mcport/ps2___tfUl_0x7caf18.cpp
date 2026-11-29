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
// Function: __tfUl
// Address: 0x7caf18 - 0x7caf50
void ps2___tfUl_0x7caf18(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___tfUl_0x7caf18");
#endif


    // 0x7caf18: 0x3c04007d  lui         $a0, 0x7D
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)125 << 16));
    // 0x7caf1c: 0x8c82fd00  lw          $v0, -0x300($a0)
    ctx->pc = 0x7caf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7CFD00u));
    // 0x7caf20: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x7caf20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7caf24: 0x2485fd00  addiu       $a1, $a0, -0x300 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966528));
        if (branch_taken_0x7caf20) {
            ctx->pc = 0x7CAF44u;
            goto label_7caf44;
        }
    }
    ctx->pc = 0x7CAF28u;
    // 0x7caf28: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x7caf28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x7caf2c: 0x3c03007d  lui         $v1, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)125 << 16));
        if (branch_taken_0x7caf28) {
            ctx->pc = 0x7CAF44u;
            goto label_7caf44;
        }
    }
    ctx->pc = 0x7CAF30u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x7caf30: 0x3c02007d  lui         $v0, 0x7D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7caf34: 0x24631100  addiu       $v1, $v1, 0x1100
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4352)))));
        // 0x7caf38: 0x24421168  addiu       $v0, $v0, 0x1168
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4456)))));
        // 0x7caf3c: 0xaca20004  sw          $v0, 0x4($a1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 5), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7CAF3Cu);
        // 0x7caf40: 0xac83fd00  sw          $v1, -0x300($a0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 4294966528), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7CAF40u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_7caf44:
    // 0x7caf44: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7caf48: 0x2482fd00  addiu       $v0, $a0, -0x300 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966528));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CAF44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7caf4c: 0x0  nop
    // NOP
    ctx->pc = 0x7caf50u;
}
} // namespace gh_mcport
