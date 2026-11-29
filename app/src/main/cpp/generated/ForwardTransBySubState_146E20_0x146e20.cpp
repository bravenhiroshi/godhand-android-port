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

// Function: ForwardTransBySubState_146E20
// Address: 0x146e20 - 0x146e70
void ForwardTransBySubState_146E20_0x146e20(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ForwardTransBySubState_146E20_0x146e20");
#endif

    if (__builtin_expect(ctx->pc != 0x146e20u, 0)) {
        switch (ctx->pc) {
            case 0x146e50u: goto label_146e50;
            case 0x146e60u: goto label_146e60;
            default: break;
        }
    }

    ctx->pc = 0x146e20u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x146e20: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x146e24: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x146E24u);
        // 0x146e28: 0x80830079  lb          $v1, 0x79($a0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 121), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x146E28u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x146e2c: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x146e2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x146e30: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x146e2c) {
            ctx->pc = 0x146E60u;
            goto label_146e60;
        }
    }
    // 0x146e34: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x146e34u;
    {
        const bool branch_taken_0x146e34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x146E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146E34u;
        // 0x146e38: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x146e38u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146e34) {
            ctx->pc = 0x146E64u;
            goto label_146e64;
        }
    }
    // 0x146e3c: 0x948200f8  lhu         $v0, 0xF8($a0)
    ctx->pc = 0x146e3cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 248), 0x146e3cu));
    // 0x146e40: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x146e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x146e40) {
            ctx->pc = 0x146E58u;
            goto label_146e58;
        }
    }
    // 0x146e48: 0xc0aab0a  jal         func_2AAC28
    SET_GPR_U32(ctx, 31, 0x146E50u);
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_trans_0x2aac28, 0x2aac28u, 0x146e50u)) {
        return;
    }
label_146e50:
    // 0x146e50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x146e50u;
    {
        const bool branch_taken_0x146e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146E50u;
        // 0x146e54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x146e54u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146e50) {
            ctx->pc = 0x146E64u;
            goto label_146e64;
        }
    }
label_146e58:
    // 0x146e58: 0xc0aab0a  jal         func_2AAC28
    SET_GPR_U32(ctx, 31, 0x146E60u);
    // 0x146e5c: 0x248400a0  addiu       $a0, $a0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 160));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_trans_0x2aac28, 0x2aac28u, 0x146e60u)) {
        return;
    }
label_146e60:
    // 0x146e60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x146e60u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x146e60u));
label_146e64:
    // 0x146e64: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x146e68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x146e6c: 0x0  nop
    // NOP
    ctx->pc = 0x146e70u;
}