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

// Function: func_00356EF8
// Address: 0x356ef8 - 0x356f48
void func_00356EF8_0x356ef8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00356EF8_0x356ef8");
#endif

    if (__builtin_expect(ctx->pc != 0x356ef8u, 0)) {
        switch (ctx->pc) {
            case 0x356f0cu: goto label_356f0c;
            case 0x356f24u: goto label_356f24;
            default: break;
        }
    }

    ctx->pc = 0x356ef8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x356ef8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x356efc: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x356EFCu);
        // 0x356f00: 0xffbf0008  sd          $ra, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x356F00u);
        // 0x356f04: 0xc0d37b2  jal         func_34DEC8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x356F0Cu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x356f08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj34D8_SetGlobalEE0B8_IfField48_0x34dec8, 0x34dec8u, 0x356f0cu)) {
        return;
    }
label_356f0c:
    // 0x356f0c: 0x3c05ff00  lui         $a1, 0xFF00
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65280 << 16));
    // 0x356f10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x356f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x356f14: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x356f14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x356f18: 0x34a50141  ori         $a1, $a1, 0x141 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)321);
        if (branch_taken_0x356f14) {
            ctx->pc = 0x356F30u;
            goto label_356f30;
        }
    }
    // 0x356f1c: 0xc0d375c  jal         func_34DD70
    SET_GPR_U32(ctx, 31, 0x356F24u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034DD70_0x34dd70, 0x34dd70u, 0x356f24u)) {
        return;
    }
    ctx->pc = 0x356F24u;
label_356f24:
    // 0x356f24: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x356f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x356f28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x356f24) {
            ctx->pc = 0x356F34u;
            goto label_356f34;
        }
    }
    // 0x356f2c: 0x0  nop
    // NOP
label_356f30:
    // 0x356f30: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x356f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 80), 0x356f30u));
label_356f34:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x356f34: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x356F34u));
        // 0x356f38: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x356F38u));
    }
    // 0x356f3c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x356f40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x356f44: 0x0  nop
    // NOP
    ctx->pc = 0x356f48u;
}