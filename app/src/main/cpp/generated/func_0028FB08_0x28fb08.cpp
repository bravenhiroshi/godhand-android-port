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

// Function: func_0028FB08
// Address: 0x28fb08 - 0x28fb38
void func_0028FB08_0x28fb08(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0028FB08_0x28fb08");
#endif

    if (__builtin_expect(ctx->pc != 0x28fb08u, 0)) {
        switch (ctx->pc) {
            case 0x28fb2cu: goto label_28fb2c;
            default: break;
        }
    }

    ctx->pc = 0x28fb08u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x28fb08: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x28fb0c: 0x240200ff  addiu       $v0, $zero, 0xFF
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        // 0x28fb10: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28FB10u);
        // 0x28fb14: 0x94850640  lhu         $a1, 0x640($a0)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 4), 1600), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28FB14u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x28fb18: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28fb18u;
    {
        const bool branch_taken_0x28fb18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x28FB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FB18u;
        // 0x28fb1c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x28fb1cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fb18) {
            ctx->pc = 0x28FB30u;
            goto label_28fb30;
        }
    }
    // 0x28fb20: 0x3c04005f  lui         $a0, 0x5F
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x28fb24: 0xc0afbfa  jal         func_2BEFE8
    SET_GPR_U32(ctx, 31, 0x28FB2Cu);
    // 0x28fb28: 0x24848658  addiu       $a0, $a0, -0x79A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936152));
    if (!runtime->callDirectStatic(rdram, ctx, &cRoomSave_setEmDeadFlag_0x2befe8, 0x2befe8u, 0x28fb2cu)) {
        return;
    }
label_28fb2c:
    // 0x28fb2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28fb2cu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x28fb2cu));
label_28fb30:
    // 0x28fb30: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x28fb34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28FB30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28FB38u;
}