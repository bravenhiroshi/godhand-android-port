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

// Function: cCoreSave_getGodItemNum
// Address: 0x1fabb0 - 0x1fac00
void cCoreSave_getGodItemNum_0x1fabb0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cCoreSave_getGodItemNum_0x1fabb0");
#endif

    if (__builtin_expect(ctx->pc != 0x1fabb0u, 0)) {
        switch (ctx->pc) {
            case 0x1fabd0u: goto label_1fabd0;
            default: break;
        }
    }

    ctx->pc = 0x1fabb0u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1fabb0: 0x8c840000  lw          $a0, 0x0($a0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x1FABB0u)))));
        // 0x1fabb4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fabb8: 0x90820156  lbu         $v0, 0x156($a0)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 342), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1FABB8u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1fabbc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x1fabbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1fabc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1fabbc) {
            ctx->pc = 0x1FABF8u;
            goto label_1fabf8;
        }
    }
    ctx->pc = 0x1FABC4u;
    {
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x1fabc4: 0x80382d  daddu       $a3, $a0, $zero
        static_cast<void>(bb_r7 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1fabc8: 0x24e800a8  addiu       $t0, $a3, 0xA8
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 168)))));
        // 0x1fabcc: 0x1061021  addu        $v0, $t0, $a2
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r8), GPR_U32(ctx, 6)));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
label_1fabd0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x1fabd0: 0x24a40001  addiu       $a0, $a1, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        // 0x1fabd4: 0x90430000  lbu         $v1, 0x0($v0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x1FABD4u));
        // 0x1fabd8: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x1fabdc: 0x2cc20006  sltiu       $v0, $a2, 0x6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r6 < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x1fabe0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1fabe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1fabe4: 0x83280b  movn        $a1, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
        if (branch_taken_0x1fabe0) {
            ctx->pc = 0x1FABF8u;
            goto label_1fabf8;
        }
    }
    ctx->pc = 0x1FABE8u;
    {
        uint64_t bb_r2 = 0;
        // 0x1fabe8: 0x90e20156  lbu         $v0, 0x156($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 7), 342), ctx->pc = 0x1FABE8u))));
        // 0x1fabec: 0xc2102b  sltu        $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 6) < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1fabf0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x1fabf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1fabf4: 0x1061021  addu        $v0, $t0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
        if (branch_taken_0x1fabf0) {
            ctx->pc = 0x1FABD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fabd0;
        }
    }
    ctx->pc = 0x1FABF8u;
label_1fabf8:
    // 0x1fabf8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1fabfc: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FABF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FAC00u;
}