#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "r200_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r200
{
// Function: __do_global_dtors
// Address: 0x79a7d0 - 0x79a828
void ps2___do_global_dtors_0x79a7d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___do_global_dtors_0x79a7d0");
#endif

    if (__builtin_expect(ctx->pc != 0x79a7d0u, 0)) {
        switch (ctx->pc) {
            case 0x79a7f8u: goto label_79a7f8;
            case 0x79a804u: goto label_79a804;
            default: break;
        }
    }


    ctx->pc = 0x79a7d0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a7d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x79a7d4: 0x3c04007a  lui         $a0, 0x7A
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)122 << 16));
        // 0x79a7d8: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A7D8u);
        // 0x79a7dc: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A7DCu);
        // 0x79a7e0: 0x8c82a980  lw          $v0, -0x5680($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x79A980u)))));
        // 0x79a7e4: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A7E4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79a7e8: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x79a7e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x79a7ec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a7e8) {
            ctx->pc = 0x79A814u;
            goto label_79a814;
        }
    }
    ctx->pc = 0x79A7F0u;
    {
        uint64_t bb_r2 = 0;
        // 0x79a7f0: 0x8e02a980  lw          $v0, -0x5680($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4294945152), ctx->pc = 0x79A7F0u)))));
        // 0x79a7f4: 0x24420004  addiu       $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_79a7f8:
    // 0x79a7f8: 0x8c43fffc  lw          $v1, -0x4($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4294967292), 0x79a7f8u));
    // 0x79a7fc: 0x60f809  jalr        $v1
    ctx->pc = 0x79a7fcu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x79A804u);
        ctx->pc = 0x79A800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A7FCu;
        // 0x79a800: 0xae02a980  sw          $v0, -0x5680($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4294945152), GPR_U32(ctx, 2), 0x79a800u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79A7FCu, 0x79A804u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79A804u;
label_79a804:
    {
        uint64_t bb_r2 = 0;
        // 0x79a804: 0x8e02a980  lw          $v0, -0x5680($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4294945152), ctx->pc = 0x79A804u)))));
        // 0x79a808: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A808u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79a80c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x79a80c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x79a810: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        if (branch_taken_0x79a80c) {
            ctx->pc = 0x79A7F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a7f8;
        }
    }
    ctx->pc = 0x79A814u;
label_79a814:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a814: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79A814u));
        // 0x79a818: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x79A818u));
    }
    // 0x79a81c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79a820: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79A81Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79a824: 0x0  nop
    // NOP
    ctx->pc = 0x79a828u;
}
} // namespace gh_r200
