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

// Function: __eq__C9type_infoRC9type_info
// Address: 0x31ee40 - 0x31ee80
void ps2___eq__C9type_infoRC9type_info_0x31ee40(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___eq__C9type_infoRC9type_info_0x31ee40");
#endif

    if (__builtin_expect(ctx->pc != 0x31ee40u, 0)) {
        switch (ctx->pc) {
            case 0x31ee60u: goto label_31ee60;
            default: break;
        }
    }

    ctx->pc = 0x31ee40u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31ee40: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x31ee44: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31EE44u);
        // 0x31ee48: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31EE48u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x31ee4c: 0x10a40006  beq         $a1, $a0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x31ee4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        // 0x31ee50: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31ee4c) {
            ctx->pc = 0x31EE68u;
            goto label_31ee68;
        }
    }
    // 0x31ee54: 0x8c840000  lw          $a0, 0x0($a0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x31ee54u));
    // 0x31ee58: 0xc0e959e  jal         func_3A5678
    SET_GPR_U32(ctx, 31, 0x31EE60u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EE58u;
    // 0x31ee5c: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 0), 0x31ee5cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &strcmp_0x3a5678, 0x3a5678u, 0x31ee60u)) {
        return;
    }
    ctx->pc = 0x31EE60u;
label_31ee60:
    // 0x31ee60: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x31ee60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x31ee64: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31ee60) {
            ctx->pc = 0x31EE70u;
            goto label_31ee70;
        }
    }
    ctx->pc = 0x31EE68u;
label_31ee68:
    {
        uint64_t bb_r16 = 0;
        // 0x31ee68: 0x24100001  addiu       $s0, $zero, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x31ee6c: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_31ee70:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31ee70: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x31EE70u));
        // 0x31ee74: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x31EE74u));
    }
    // 0x31ee78: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x31ee7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EE78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31EE80u;
}