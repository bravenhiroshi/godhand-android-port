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

// Function: func_00345B88
// Address: 0x345b88 - 0x345be0
void func_00345B88_0x345b88(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00345B88_0x345b88");
#endif

    if (__builtin_expect(ctx->pc != 0x345b88u, 0)) {
        switch (ctx->pc) {
            case 0x345ba8u: goto label_345ba8;
            case 0x345bccu: goto label_345bcc;
            default: break;
        }
    }

    ctx->pc = 0x345b88u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x345b88: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x345b8c: 0x102d  daddu       $v0, $zero, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x345b90: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x345B90u);
        // 0x345b94: 0x8c83003c  lw          $v1, 0x3C($a0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 60), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x345B94u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x345b98: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x345b98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x345b9c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x345b98) {
            ctx->pc = 0x345BD4u;
            goto label_345bd4;
        }
    }
    // 0x345ba0: 0xc0d5bbe  jal         func_356EF8
    SET_GPR_U32(ctx, 31, 0x345BA8u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00356EF8_0x356ef8, 0x356ef8u, 0x345ba8u)) {
        return;
    }
label_345ba8:
    // 0x345ba8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x345ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x345bac: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x345bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x345bb0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x345bac) {
            ctx->pc = 0x345BD0u;
            goto label_345bd0;
        }
    }
    ctx->pc = 0x345BB4u;
    // 0x345bb4: 0x10440006  beq         $v0, $a0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x345bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        // 0x345bb8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x345bb4) {
            ctx->pc = 0x345BD0u;
            goto label_345bd0;
        }
    }
    // 0x345bbc: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x345bc0: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345bc4: 0xc0d22f8  jal         func_348BE0
    SET_GPR_U32(ctx, 31, 0x345BCCu);
    // 0x345bc8: 0x24847ec8  addiu       $a0, $a0, 0x7EC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32456));
    if (!runtime->callDirectStatic(rdram, ctx, &MWSFSVM_Error_0x348be0, 0x348be0u, 0x345bccu)) {
        return;
    }
label_345bcc:
    // 0x345bcc: 0x182d  daddu       $v1, $zero, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345bd0:
    // 0x345bd0: 0x60102d  daddu       $v0, $v1, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_345bd4:
    // 0x345bd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x345bd4u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x345bd4u));
    // 0x345bd8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x345bdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x345BE0u;
}