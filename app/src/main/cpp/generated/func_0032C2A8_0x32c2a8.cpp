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

// Function: func_0032C2A8
// Address: 0x32c2a8 - 0x32c310
void func_0032C2A8_0x32c2a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0032C2A8_0x32c2a8");
#endif

    if (__builtin_expect(ctx->pc != 0x32c2a8u, 0)) {
        switch (ctx->pc) {
            case 0x32c2c0u: goto label_32c2c0;
            case 0x32c2f4u: goto label_32c2f4;
            default: break;
        }
    }

    ctx->pc = 0x32c2a8u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32c2a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x32c2ac: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32C2ACu);
        // 0x32c2b0: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x32c2b4: 0xffbf0008  sd          $ra, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32C2B4u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x32c2b8: 0xc0c9de8  jal         func_3277A0
    SET_GPR_U32(ctx, 31, 0x32C2C0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C2B8u;
    // 0x32c2bc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x32c2bcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_GetVia4_0033CE98_77A0_0x3277a0, 0x3277a0u, 0x32c2c0u)) {
        return;
    }
label_32c2c0:
    // 0x32c2c0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c2c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x32c2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32c2c8: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x32c2c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x32c2cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x32c2c8) {
            ctx->pc = 0x32C2E8u;
            goto label_32c2e8;
        }
    }
    ctx->pc = 0x32C2D0u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32c2d0: 0x84860042  lh          $a2, 0x42($a0)
        SET_GPR_S32(ctx, 6, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 4), 66), ctx->pc = 0x32C2D0u));
        // 0x32c2d4: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x32C2D4u));
        // 0x32c2d8: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x32C2D8u));
    }
    // 0x32c2dc: 0x80ca9b4  j           func_32A6D0
    // 0x32c2e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x32A6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A6D0u, 0x32C2DCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x32c2e4: 0x0  nop
    // NOP
label_32c2e8:
    // 0x32c2e8: 0x86060042  lh          $a2, 0x42($s0)
    SET_GPR_S32(ctx, 6, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 66), 0x32c2e8u));
    // 0x32c2ec: 0xc0ca9b4  jal         func_32A6D0
    SET_GPR_U32(ctx, 31, 0x32C2F4u);
    // 0x32c2f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032A6D0_0x32a6d0, 0x32a6d0u, 0x32c2f4u)) {
        return;
    }
    ctx->pc = 0x32C2F4u;
label_32c2f4:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32c2f4: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x32c2f8: 0x84860044  lh          $a2, 0x44($a0)
        SET_GPR_S32(ctx, 6, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 68), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x32C2F8u));
        // 0x32c2fc: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x32c300: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x32C300u)));
        // 0x32c304: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x32C304u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x32c308: 0x80ca9b4  j           func_32A6D0
    // 0x32c30c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x32A6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A6D0u, 0x32C308u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x32C310u;
}