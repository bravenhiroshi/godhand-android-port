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

// Function: func_00378070
// Address: 0x378070 - 0x3780b0
void func_00378070_0x378070(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00378070_0x378070");
#endif

    ctx->pc = 0x378070u;

    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x378070: 0x84830000  lh          $v1, 0x0($a0)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x378070u));
        // 0x378074: 0x84820004  lh          $v0, 0x4($a0)
        SET_GPR_S32(ctx, 2, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->pc = 0x378074u));
    }
    // 0x378078: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x378078 = (GPR_S64(ctx, 2) <= 0);
        // 0x37807c: 0x622821  addu        $a1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        if (branch_taken_0x378078) {
            ctx->pc = 0x37808Cu;
            goto label_37808c;
        }
    }
    // 0x378080: 0x84830002  lh          $v1, 0x2($a0)
    ctx->pc = 0x378080u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 2), 0x378080u));
    // 0x378084: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x378084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x378088: 0x65102a  slt         $v0, $v1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
        if (branch_taken_0x378084) {
            ctx->pc = 0x378094u;
            goto label_378094;
        }
    }
    ctx->pc = 0x37808Cu;
label_37808c:
    {
        uint64_t bb_r3 = 0;
        // 0x37808c: 0x84830002  lh          $v1, 0x2($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 4), 2), ctx->pc = 0x37808Cu)))));
        // 0x378090: 0xa3102a  slt         $v0, $a1, $v1
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_378094:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x378094: 0x62280b  movn        $a1, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        // 0x378098: 0x94820006  lhu         $v0, 0x6($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 6), ctx->pc = 0x378098u))));
        // 0x37809c: 0xa4850000  sh          $a1, 0x0($a0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), (uint16_t)GPR_U32(ctx, 5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37809Cu);
        // 0x3780a0: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3780a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3780a4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3780A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3780A4u;
        // 0x3780a8: 0xa4820006  sh          $v0, 0x6($a0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 2), 0x3780a8u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3780A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3780ac: 0x0  nop
    // NOP
    ctx->pc = 0x3780b0u;
}