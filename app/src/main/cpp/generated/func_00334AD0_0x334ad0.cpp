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

// Function: func_00334AD0
// Address: 0x334ad0 - 0x334b20
void func_00334AD0_0x334ad0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00334AD0_0x334ad0");
#endif

    if (__builtin_expect(ctx->pc != 0x334ad0u, 0)) {
        switch (ctx->pc) {
            case 0x334aecu: goto label_334aec;
            default: break;
        }
    }

    ctx->pc = 0x334ad0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x334ad0: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x334ad4: 0x80282d  daddu       $a1, $a0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x334ad8: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x334ad8u;
    {
        const bool branch_taken_0x334ad8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x334ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334AD8u;
        // 0x334adc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x334adcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x334ad8) {
            ctx->pc = 0x334AF8u;
            goto label_334af8;
        }
    }
    // 0x334ae0: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x334ae4: 0xc0cd002  jal         func_334008
    SET_GPR_U32(ctx, 31, 0x334AECu);
    // 0x334ae8: 0x24a54960  addiu       $a1, $a1, 0x4960 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18784));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00334008_0x334008, 0x334008u, 0x334aecu)) {
        return;
    }
    ctx->pc = 0x334AECu;
label_334aec:
    // 0x334aec: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x334aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x334af0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x334aec) {
            ctx->pc = 0x334B10u;
            goto label_334b10;
        }
    }
    // 0x334af4: 0x0  nop
    // NOP
label_334af8:
    // 0x334af8: 0x80a30002  lb          $v1, 0x2($a1)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 2), 0x334af8u));
    // 0x334afc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x334afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x334b00: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x334b00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x334b00) {
            // 0x334b04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x334B10u;
            goto label_334b10;
        }
    }
    ctx->pc = 0x334B08u;
    {
        uint64_t bb_r2 = 0;
        // 0x334b08: 0x8ca20028  lw          $v0, 0x28($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 40), ctx->pc = 0x334B08u)))));
        // 0x334b0c: 0x212c0  sll         $v0, $v0, 11
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 11)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_334b10:
    // 0x334b10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x334b10u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x334b10u));
    // 0x334b14: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x334b18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x334b1c: 0x0  nop
    // NOP
    ctx->pc = 0x334b20u;
}