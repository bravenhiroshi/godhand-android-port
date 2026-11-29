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

// Function: func_001D9CA0
// Address: 0x1d9ca0 - 0x1d9d28
void func_001D9CA0_0x1d9ca0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001D9CA0_0x1d9ca0");
#endif

    if (__builtin_expect(ctx->pc != 0x1d9ca0u, 0)) {
        switch (ctx->pc) {
            case 0x1d9cb4u: goto label_1d9cb4;
            case 0x1d9cccu: goto label_1d9ccc;
            case 0x1d9ce8u: goto label_1d9ce8;
            case 0x1d9d08u: goto label_1d9d08;
            default: break;
        }
    }

    ctx->pc = 0x1d9ca0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x1d9ca0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x1d9ca4: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D9CA4u);
        // 0x1d9ca8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D9CA8u);
        // 0x1d9cac: 0xc07736a  jal         func_1DCDA8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x1D9CB4u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x1d9cb0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DCDA8_0x1dcda8, 0x1dcda8u, 0x1d9cb4u)) {
        return;
    }
label_1d9cb4:
    // 0x1d9cb4: 0x28430008  slti        $v1, $v0, 0x8
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1d9cb8: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1d9cb8u;
    {
        const bool branch_taken_0x1d9cb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9CB8u;
        // 0x1d9cbc: 0xae023048  sw          $v0, 0x3048($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 12360), GPR_U32(ctx, 2), 0x1d9cbcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9cb8) {
            ctx->pc = 0x1D9CF0u;
            goto label_1d9cf0;
        }
    }
    // 0x1d9cc0: 0x92053048  lbu         $a1, 0x3048($s0)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 12360), 0x1d9cc0u));
    // 0x1d9cc4: 0xc077a16  jal         func_1DE858
    SET_GPR_U32(ctx, 31, 0x1D9CCCu);
    // 0x1d9cc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DE858_0x1de858, 0x1de858u, 0x1d9cccu)) {
        return;
    }
    ctx->pc = 0x1D9CCCu;
label_1d9ccc:
    {
        uint64_t bb_r2 = 0;
        // 0x1d9ccc: 0x8e023048  lw          $v0, 0x3048($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 12360), ctx->pc = 0x1D9CCCu)))));
        // 0x1d9cd0: 0x28420008  slti        $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)8) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1d9cd4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1d9cd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d9cd8: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1d9cd4) {
            ctx->pc = 0x1D9CF0u;
            goto label_1d9cf0;
        }
    }
    // 0x1d9cdc: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d9ce0: 0xc0b42ae  jal         func_2D0AB8
    SET_GPR_U32(ctx, 31, 0x1D9CE8u);
    // 0x1d9ce4: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SetBgmState_0x2d0ab8, 0x2d0ab8u, 0x1d9ce8u)) {
        return;
    }
    ctx->pc = 0x1D9CE8u;
label_1d9ce8:
    // 0x1d9ce8: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1d9ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1d9cec: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        if (branch_taken_0x1d9ce8) {
            ctx->pc = 0x1D9D0Cu;
            goto label_1d9d0c;
        }
    }
    ctx->pc = 0x1D9CF0u;
label_1d9cf0:
    {
        uint64_t bb_r4 = 0;
        // 0x1d9cf0: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1d9cf4: 0x24050028  addiu       $a1, $zero, 0x28
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        // 0x1d9cf8: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1d9cfc: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d9d00: 0xc0b4584  jal         func_2D1610
        SET_GPR_U32(ctx, 31, 0x1D9D08u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d9d04: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_BgmEventStart_0x2d1610, 0x2d1610u, 0x1d9d08u)) {
        return;
    }
label_1d9d08:
    // 0x1d9d08: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1d9d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1d9d0c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1d9d0c: 0xa2003025  sb          $zero, 0x3025($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 12325), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1D9D0Cu);
        // 0x1d9d10: 0xa2023024  sb          $v0, 0x3024($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 12324), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x1D9D10u);
        // 0x1d9d14: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1D9D14u));
        // 0x1d9d18: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1D9D18u));
    }
    // 0x1d9d1c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1d9d20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1d9d24: 0x0  nop
    // NOP
    ctx->pc = 0x1d9d28u;
}