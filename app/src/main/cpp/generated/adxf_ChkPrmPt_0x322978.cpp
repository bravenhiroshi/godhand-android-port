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

// Function: adxf_ChkPrmPt
// Address: 0x322978 - 0x3229d0
void adxf_ChkPrmPt_0x322978(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("adxf_ChkPrmPt_0x322978");
#endif

    if (__builtin_expect(ctx->pc != 0x322978u, 0)) {
        switch (ctx->pc) {
            case 0x3229b0u: goto label_3229b0;
            default: break;
        }
    }

    ctx->pc = 0x322978u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x322978: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x32297c: 0x2c840100  sltiu       $a0, $a0, 0x100
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x322980: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x322980u;
    {
        const bool branch_taken_0x322980 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x322984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x322980u;
        // 0x322984: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x322984u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x322980) {
            ctx->pc = 0x322998u;
            goto label_322998;
        }
    }
    // 0x322988: 0x3c040045  lui         $a0, 0x45
    ctx->pc = 0x322988u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x32298c: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x32298c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x322990: 0x24841390  addiu       $a0, $a0, 0x1390 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5008));
        if (branch_taken_0x32298c) {
            ctx->pc = 0x3229A8u;
            goto label_3229a8;
        }
    }
    // 0x322994: 0x0  nop
    ctx->pc = 0x322994u;
    // NOP
label_322998:
    // 0x322998: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x322998 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        // 0x32299c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x322998) {
            ctx->pc = 0x3229B4u;
            goto label_3229b4;
        }
    }
    ctx->pc = 0x3229A0u;
    {
        uint64_t bb_r4 = 0;
        // 0x3229a0: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x3229a4: 0x248413c8  addiu       $a0, $a0, 0x13C8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 5064)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_3229a8:
    // 0x3229a8: 0xc0cfc4c  jal         func_33F130
    SET_GPR_U32(ctx, 31, 0x3229B0u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033F130_0x33f130, 0x33f130u, 0x3229b0u)) {
        return;
    }
label_3229b0:
    // 0x3229b0: 0x2402fffd  addiu       $v0, $zero, -0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_3229b4:
    // 0x3229b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3229b4u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3229b4u));
    // 0x3229b8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3229bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3229B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3229C0u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3229c0: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x3229c4: 0x0  nop
        // NOP
        // 0x3229c8: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x3229cc: 0x0  nop
        // NOP
        ctx->pc = 0x3229d0u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}