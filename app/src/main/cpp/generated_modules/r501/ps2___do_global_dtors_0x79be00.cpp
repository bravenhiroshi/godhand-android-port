#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "r501_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r501
{
// Function: __do_global_dtors
// Address: 0x79be00 - 0x79be58
void ps2___do_global_dtors_0x79be00(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___do_global_dtors_0x79be00");
#endif

    if (__builtin_expect(ctx->pc != 0x79be00u, 0)) {
        switch (ctx->pc) {
            case 0x79be28u: goto label_79be28;
            case 0x79be34u: goto label_79be34;
            default: break;
        }
    }


    ctx->pc = 0x79be00u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79be00: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x79be04: 0x3c04007a  lui         $a0, 0x7A
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)122 << 16));
        // 0x79be08: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BE08u);
        // 0x79be0c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BE0Cu);
        // 0x79be10: 0x8c8205a0  lw          $v0, 0x5A0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x7A05A0u)))));
        // 0x79be14: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BE14u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79be18: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x79be18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x79be1c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79be18) {
            ctx->pc = 0x79BE44u;
            goto label_79be44;
        }
    }
    ctx->pc = 0x79BE20u;
    {
        uint64_t bb_r2 = 0;
        // 0x79be20: 0x8e0205a0  lw          $v0, 0x5A0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1440), ctx->pc = 0x79BE20u)))));
        // 0x79be24: 0x24420004  addiu       $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_79be28:
    // 0x79be28: 0x8c43fffc  lw          $v1, -0x4($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4294967292), 0x79be28u));
    // 0x79be2c: 0x60f809  jalr        $v1
    ctx->pc = 0x79be2cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x79BE34u);
        ctx->pc = 0x79BE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BE2Cu;
        // 0x79be30: 0xae0205a0  sw          $v0, 0x5A0($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1440), GPR_U32(ctx, 2), 0x79be30u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79BE2Cu, 0x79BE34u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79BE34u;
label_79be34:
    {
        uint64_t bb_r2 = 0;
        // 0x79be34: 0x8e0205a0  lw          $v0, 0x5A0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1440), ctx->pc = 0x79BE34u)))));
        // 0x79be38: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79BE38u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79be3c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x79be3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x79be40: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        if (branch_taken_0x79be3c) {
            ctx->pc = 0x79BE28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79be28;
        }
    }
    ctx->pc = 0x79BE44u;
label_79be44:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79be44: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79BE44u));
        // 0x79be48: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x79BE48u));
    }
    // 0x79be4c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79be50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BE4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79be54: 0x0  nop
    // NOP
    ctx->pc = 0x79be58u;
}
} // namespace gh_r501
