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
// Function: __17__class_type_infoPCcPCQ217__class_type_info9base_infoUi
// Address: 0x7c9b10 - 0x7c9b30
void ps2___17__class_type_infoPCcPCQ217__class_type_info9base_infoUi_0x7c9b10(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___17__class_type_infoPCcPCQ217__class_type_info9base_infoUi_0x7c9b10");
#endif

    ctx->pc = 0x7c9b10u;

    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x7c9b10: 0x3c02007d  lui         $v0, 0x7D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7c9b14: 0xac850000  sw          $a1, 0x0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), GPR_U32(ctx, 5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C9B14u);
        // 0x7c9b18: 0x24420f40  addiu       $v0, $v0, 0xF40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 3904)))));
        // 0x7c9b1c: 0xac860008  sw          $a2, 0x8($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), GPR_U32(ctx, 6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C9B1Cu);
        // 0x7c9b20: 0xac820004  sw          $v0, 0x4($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C9B20u);
        // 0x7c9b24: 0x80102d  daddu       $v0, $a0, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c9b28: 0x3e00008  jr          $ra
    ctx->pc = 0x7c9b28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C9B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9B28u;
        // 0x7c9b2c: 0xac87000c  sw          $a3, 0xC($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 7), 0x7c9b2cu);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C9B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C9B30u;
}
} // namespace gh_mcport
