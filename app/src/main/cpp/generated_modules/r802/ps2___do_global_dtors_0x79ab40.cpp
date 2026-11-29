#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "r802_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r802
{
// Function: __do_global_dtors
// Address: 0x79ab40 - 0x79ab98
void ps2___do_global_dtors_0x79ab40(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___do_global_dtors_0x79ab40");
#endif

    if (__builtin_expect(ctx->pc != 0x79ab40u, 0)) {
        switch (ctx->pc) {
            case 0x79ab68u: goto label_79ab68;
            case 0x79ab74u: goto label_79ab74;
            default: break;
        }
    }


    ctx->pc = 0x79ab40u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79ab40: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x79ab44: 0x3c04007a  lui         $a0, 0x7A
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)122 << 16));
        // 0x79ab48: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79AB48u);
        // 0x79ab4c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79AB4Cu);
        // 0x79ab50: 0x8c82ad80  lw          $v0, -0x5280($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x79AD80u)))));
        // 0x79ab54: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79AB54u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79ab58: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x79ab58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x79ab5c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79ab58) {
            ctx->pc = 0x79AB84u;
            goto label_79ab84;
        }
    }
    ctx->pc = 0x79AB60u;
    {
        uint64_t bb_r2 = 0;
        // 0x79ab60: 0x8e02ad80  lw          $v0, -0x5280($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4294946176), ctx->pc = 0x79AB60u)))));
        // 0x79ab64: 0x24420004  addiu       $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_79ab68:
    // 0x79ab68: 0x8c43fffc  lw          $v1, -0x4($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4294967292), 0x79ab68u));
    // 0x79ab6c: 0x60f809  jalr        $v1
    ctx->pc = 0x79ab6cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x79AB74u);
        ctx->pc = 0x79AB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AB6Cu;
        // 0x79ab70: 0xae02ad80  sw          $v0, -0x5280($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4294946176), GPR_U32(ctx, 2), 0x79ab70u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79AB6Cu, 0x79AB74u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79AB74u;
label_79ab74:
    {
        uint64_t bb_r2 = 0;
        // 0x79ab74: 0x8e02ad80  lw          $v0, -0x5280($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4294946176), ctx->pc = 0x79AB74u)))));
        // 0x79ab78: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79AB78u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79ab7c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x79ab7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x79ab80: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        if (branch_taken_0x79ab7c) {
            ctx->pc = 0x79AB68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79ab68;
        }
    }
    ctx->pc = 0x79AB84u;
label_79ab84:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79ab84: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79AB84u));
        // 0x79ab88: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x79AB88u));
    }
    // 0x79ab8c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79ab90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79AB8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79ab94: 0x0  nop
    // NOP
    ctx->pc = 0x79ab98u;
}
} // namespace gh_r802
