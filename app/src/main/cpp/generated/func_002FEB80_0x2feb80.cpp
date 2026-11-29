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

// Function: func_002FEB80
// Address: 0x2feb80 - 0x2febb8
void func_002FEB80_0x2feb80(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002FEB80_0x2feb80");
#endif

    if (__builtin_expect(ctx->pc != 0x2feb80u, 0)) {
        switch (ctx->pc) {
            case 0x2feba8u: goto label_2feba8;
            default: break;
        }
    }

    ctx->pc = 0x2feb80u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2feb80: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x2feb84: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FEB84u);
        // 0x2feb88: 0x8c820108  lw          $v0, 0x108($a0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 264), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FEB88u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2feb8c: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2feb8cu;
    {
        const bool branch_taken_0x2feb8c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2FEB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEB8Cu;
        // 0x2feb90: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2feb90u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2feb8c) {
            ctx->pc = 0x2FEBACu;
            goto label_2febac;
        }
    }
    // 0x2feb94: 0x8c82010c  lw          $v0, 0x10C($a0)
    ctx->pc = 0x2feb94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 268), 0x2feb94u));
    // 0x2feb98: 0x14c20004  bne         $a2, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2feb98 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x2feb98) {
            ctx->pc = 0x2FEBACu;
            goto label_2febac;
        }
    }
    // 0x2feba0: 0xc0bef94  jal         func_2FBE50
    SET_GPR_U32(ctx, 31, 0x2FEBA8u);
    if (!runtime->callDirectStatic(rdram, ctx, &UpdateObjByIndexedOp_2FBE50_0x2fbe50, 0x2fbe50u, 0x2feba8u)) {
        return;
    }
label_2feba8:
    // 0x2feba8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2feba8u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2feba8u));
label_2febac:
    // 0x2febac: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2febb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FEBACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2febb4: 0x0  nop
    // NOP
    ctx->pc = 0x2febb8u;
}