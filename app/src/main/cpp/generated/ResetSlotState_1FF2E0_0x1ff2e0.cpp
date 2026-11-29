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

// Function: ResetSlotState_1FF2E0
// Address: 0x1ff2e0 - 0x1ff338
void ResetSlotState_1FF2E0_0x1ff2e0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ResetSlotState_1FF2E0_0x1ff2e0");
#endif

    if (__builtin_expect(ctx->pc != 0x1ff2e0u, 0)) {
        switch (ctx->pc) {
            case 0x1ff300u: goto label_1ff300;
            case 0x1ff314u: goto label_1ff314;
            default: break;
        }
    }

    ctx->pc = 0x1ff2e0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1ff2e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x1ff2e4: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FF2E4u);
        // 0x1ff2e8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FF2E8u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1ff2ec: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1ff2ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x1ff2f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1ff2ec) {
            ctx->pc = 0x1FF2F8u;
            goto label_1ff2f8;
        }
    }
    // 0x1ff2f4: 0xae000004  sw          $zero, 0x4($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0), 0x1ff2f4u);
label_1ff2f8:
    // 0x1ff2f8: 0xc07fc2c  jal         func_1FF0B0
    SET_GPR_U32(ctx, 31, 0x1FF300u);
    // 0x1ff2fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FF0B0_0x1ff0b0, 0x1ff0b0u, 0x1ff300u)) {
        return;
    }
label_1ff300:
    // 0x1ff300: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1ff300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x1ff300u));
    // 0x1ff304: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1ff304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1ff308: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1ff304) {
            ctx->pc = 0x1FF318u;
            goto label_1ff318;
        }
    }
    // 0x1ff30c: 0xc07fd6e  jal         func_1FF5B8
    SET_GPR_U32(ctx, 31, 0x1FF314u);
    // 0x1ff310: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearSlotArray_1FF5B8_0x1ff5b8, 0x1ff5b8u, 0x1ff314u)) {
        return;
    }
label_1ff314:
    // 0x1ff314: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1ff314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1ff318:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1ff318: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2), ctx->pc = 0x1FF318u);
        // 0x1ff31c: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1FF31Cu));
        // 0x1ff320: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1FF320u));
    }
    // 0x1ff324: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1ff328: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF32Cu;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1ff32c: 0x0  nop
        // NOP
        // 0x1ff330: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x1ff334: 0x0  nop
        // NOP
        ctx->pc = 0x1ff338u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}