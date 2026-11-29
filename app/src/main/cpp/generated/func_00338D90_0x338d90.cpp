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

// Function: func_00338D90
// Address: 0x338d90 - 0x338de8
void func_00338D90_0x338d90(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00338D90_0x338d90");
#endif

    if (__builtin_expect(ctx->pc != 0x338d90u, 0)) {
        switch (ctx->pc) {
            case 0x338dd4u: goto label_338dd4;
            default: break;
        }
    }


    // 0x338d90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x338d94: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x338d94u;
    {
        const bool branch_taken_0x338d94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x338D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338D94u;
        // 0x338d98: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x338d98u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x338d94) {
            ctx->pc = 0x338DB0u;
            goto label_338db0;
        }
    }
    ctx->pc = 0x338D9Cu;
    {
        uint64_t bb_r4 = 0;
        // 0x338d9c: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x338da0: 0x3c050045  lui         $a1, 0x45
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        // 0x338da4: 0x24845970  addiu       $a0, $a0, 0x5970
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 22896)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x338da8: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x338da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x338dac: 0x24a55920  addiu       $a1, $a1, 0x5920 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22816));
        if (branch_taken_0x338da8) {
            ctx->pc = 0x338DCCu;
            goto label_338dcc;
        }
    }
label_338db0:
    // 0x338db0: 0x8c820004  lw          $v0, 0x4($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x338db0u));
    // 0x338db4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x338db4u;
    {
        const bool branch_taken_0x338db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x338db4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338DB4u;
            // 0x338db8: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 8), 0x338db8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x338DD8u;
            goto label_338dd8;
        }
    }
    ctx->pc = 0x338DBCu;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x338dbc: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x338dc0: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x338dc4: 0x24845980  addiu       $a0, $a0, 0x5980
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 22912)))));
        // 0x338dc8: 0x24a55950  addiu       $a1, $a1, 0x5950
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 22864)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_338dcc:
    // 0x338dcc: 0xc0ce292  jal         func_338A48
    SET_GPR_U32(ctx, 31, 0x338DD4u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00338A48_0x338a48, 0x338a48u, 0x338dd4u)) {
        return;
    }
label_338dd4:
    // 0x338dd4: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_338dd8:
    // 0x338dd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x338dd8u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x338dd8u));
    // 0x338ddc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x338de0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x338DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x338de4: 0x0  nop
    // NOP
    ctx->pc = 0x338de8u;
}