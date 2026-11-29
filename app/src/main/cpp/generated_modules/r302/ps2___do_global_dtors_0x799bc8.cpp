#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "r302_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r302
{
// Function: __do_global_dtors
// Address: 0x799bc8 - 0x799c20
void ps2___do_global_dtors_0x799bc8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___do_global_dtors_0x799bc8");
#endif

    if (__builtin_expect(ctx->pc != 0x799bc8u, 0)) {
        switch (ctx->pc) {
            case 0x799bf0u: goto label_799bf0;
            case 0x799bfcu: goto label_799bfc;
            default: break;
        }
    }


    ctx->pc = 0x799bc8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799bc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x799bcc: 0x3c04007a  lui         $a0, 0x7A
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)122 << 16));
        // 0x799bd0: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799BD0u);
        // 0x799bd4: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799BD4u);
        // 0x799bd8: 0x8c829e00  lw          $v0, -0x6200($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x799E00u)))));
        // 0x799bdc: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799BDCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x799be0: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x799be0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x799be4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799be0) {
            ctx->pc = 0x799C0Cu;
            goto label_799c0c;
        }
    }
    ctx->pc = 0x799BE8u;
    {
        uint64_t bb_r2 = 0;
        // 0x799be8: 0x8e029e00  lw          $v0, -0x6200($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4294942208), ctx->pc = 0x799BE8u)))));
        // 0x799bec: 0x24420004  addiu       $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_799bf0:
    // 0x799bf0: 0x8c43fffc  lw          $v1, -0x4($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4294967292), 0x799bf0u));
    // 0x799bf4: 0x60f809  jalr        $v1
    ctx->pc = 0x799bf4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x799BFCu);
        ctx->pc = 0x799BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799BF4u;
        // 0x799bf8: 0xae029e00  sw          $v0, -0x6200($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4294942208), GPR_U32(ctx, 2), 0x799bf8u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x799BF4u, 0x799BFCu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x799BFCu;
label_799bfc:
    {
        uint64_t bb_r2 = 0;
        // 0x799bfc: 0x8e029e00  lw          $v0, -0x6200($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4294942208), ctx->pc = 0x799BFCu)))));
        // 0x799c00: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x799C00u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x799c04: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x799c04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x799c08: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        if (branch_taken_0x799c04) {
            ctx->pc = 0x799BF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799bf0;
        }
    }
    ctx->pc = 0x799C0Cu;
label_799c0c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799c0c: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x799C0Cu));
        // 0x799c10: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x799C10u));
    }
    // 0x799c14: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799c18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x799c1c: 0x0  nop
    // NOP
    ctx->pc = 0x799c20u;
}
} // namespace gh_r302
