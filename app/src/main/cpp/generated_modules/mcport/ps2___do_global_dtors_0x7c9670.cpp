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
// Function: __do_global_dtors
// Address: 0x7c9670 - 0x7c96c8
void ps2___do_global_dtors_0x7c9670(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___do_global_dtors_0x7c9670");
#endif

    if (__builtin_expect(ctx->pc != 0x7c9670u, 0)) {
        switch (ctx->pc) {
            case 0x7c9698u: goto label_7c9698;
            case 0x7c96a4u: goto label_7c96a4;
            default: break;
        }
    }


    ctx->pc = 0x7c9670u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c9670: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x7c9674: 0x3c04007d  lui         $a0, 0x7D
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)125 << 16));
        // 0x7c9678: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C9678u);
        // 0x7c967c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C967Cu);
        // 0x7c9680: 0x8c82f580  lw          $v0, -0xA80($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x7CF580u)))));
        // 0x7c9684: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C9684u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7c9688: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x7c9688 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x7c968c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7c9688) {
            ctx->pc = 0x7C96B4u;
            goto label_7c96b4;
        }
    }
    ctx->pc = 0x7C9690u;
    {
        uint64_t bb_r2 = 0;
        // 0x7c9690: 0x8e02f580  lw          $v0, -0xA80($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4294964608), ctx->pc = 0x7C9690u)))));
        // 0x7c9694: 0x24420004  addiu       $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_7c9698:
    // 0x7c9698: 0x8c43fffc  lw          $v1, -0x4($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4294967292), 0x7c9698u));
    // 0x7c969c: 0x60f809  jalr        $v1
    ctx->pc = 0x7c969cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7C96A4u);
        ctx->pc = 0x7C96A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C969Cu;
        // 0x7c96a0: 0xae02f580  sw          $v0, -0xA80($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4294964608), GPR_U32(ctx, 2), 0x7c96a0u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x7C969Cu, 0x7C96A4u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C96A4u;
label_7c96a4:
    {
        uint64_t bb_r2 = 0;
        // 0x7c96a4: 0x8e02f580  lw          $v0, -0xA80($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4294964608), ctx->pc = 0x7C96A4u)))));
        // 0x7c96a8: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C96A8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c96ac: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x7c96ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x7c96b0: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        if (branch_taken_0x7c96ac) {
            ctx->pc = 0x7C9698u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7c9698;
        }
    }
    ctx->pc = 0x7C96B4u;
label_7c96b4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c96b4: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7C96B4u));
        // 0x7c96b8: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7C96B8u));
    }
    // 0x7c96bc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7c96c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C96BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7c96c4: 0x0  nop
    // NOP
    ctx->pc = 0x7c96c8u;
}
} // namespace gh_mcport
