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

// Function: func_00382F00
// Address: 0x382f00 - 0x382f40
void func_00382F00_0x382f00(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00382F00_0x382f00");
#endif

    if (__builtin_expect(ctx->pc != 0x382f00u, 0)) {
        switch (ctx->pc) {
            case 0x382f20u: goto label_382f20;
            case 0x382f30u: goto label_382f30;
            default: break;
        }
    }

    ctx->pc = 0x382f00u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x382f00: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x382f04: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x382F04u);
        // 0x382f08: 0x90a20003  lbu         $v0, 0x3($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 5), 3), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x382F08u))));
        // 0x382f0c: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x382f10: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x382f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x382f10) {
            ctx->pc = 0x382F28u;
            goto label_382f28;
        }
    }
    // 0x382f18: 0xc0e0738  jal         func_381CE0
    SET_GPR_U32(ctx, 31, 0x382F20u);
    // 0x382f1c: 0x24a500a4  addiu       $a1, $a1, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 164));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00381CE0_0x381ce0, 0x381ce0u, 0x382f20u)) {
        return;
    }
label_382f20:
    // 0x382f20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x382f20u;
    {
        const bool branch_taken_0x382f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x382F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382F20u;
        // 0x382f24: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x382f24u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382f20) {
            ctx->pc = 0x382F34u;
            goto label_382f34;
        }
    }
label_382f28:
    // 0x382f28: 0xc0e035a  jal         func_380D68
    SET_GPR_U32(ctx, 31, 0x382F30u);
    // 0x382f2c: 0x24a50034  addiu       $a1, $a1, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 52));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00380D68_0x380d68, 0x380d68u, 0x382f30u)) {
        return;
    }
label_382f30:
    // 0x382f30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x382f30u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x382f30u));
label_382f34:
    // 0x382f34: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x382f38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x382f3c: 0x0  nop
    // NOP
    ctx->pc = 0x382f40u;
}