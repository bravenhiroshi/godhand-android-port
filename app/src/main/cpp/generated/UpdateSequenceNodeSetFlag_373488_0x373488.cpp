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

// Function: UpdateSequenceNodeSetFlag_373488
// Address: 0x373488 - 0x3734f0
void UpdateSequenceNodeSetFlag_373488_0x373488(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("UpdateSequenceNodeSetFlag_373488_0x373488");
#endif

    if (__builtin_expect(ctx->pc != 0x373488u, 0)) {
        switch (ctx->pc) {
            case 0x37349cu: goto label_37349c;
            case 0x3734acu: goto label_3734ac;
            case 0x3734c0u: goto label_3734c0;
            case 0x3734d0u: goto label_3734d0;
            default: break;
        }
    }

    ctx->pc = 0x373488u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x373488: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x37348c: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37348Cu);
        // 0x373490: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x373490u);
        // 0x373494: 0xc0dce94  jal         func_373A50
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x37349Cu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x373498: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00373A50_0x373a50, 0x373a50u, 0x37349cu)) {
        return;
    }
label_37349c:
    // 0x37349c: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x37349cu;
    {
        const bool branch_taken_0x37349c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37349c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37349Cu;
            // 0x3734a0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x3734a0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3734E0u;
            goto label_3734e0;
        }
    }
    // 0x3734a4: 0xc0dcec8  jal         func_373B20
    SET_GPR_U32(ctx, 31, 0x3734ACu);
    // 0x3734a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00373B20_0x373b20, 0x373b20u, 0x3734acu)) {
        return;
    }
label_3734ac:
    // 0x3734ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3734acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3734b0: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3734b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3734b0) {
            ctx->pc = 0x3734C8u;
            goto label_3734c8;
        }
    }
    // 0x3734b8: 0xc0dd15c  jal         func_374570
    SET_GPR_U32(ctx, 31, 0x3734C0u);
    // 0x3734bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00374570_0x374570, 0x374570u, 0x3734c0u)) {
        return;
    }
label_3734c0:
    // 0x3734c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3734c0u;
    {
        const bool branch_taken_0x3734c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3734C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3734C0u;
        // 0x3734c4: 0x8e02004c  lw          $v0, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 76), 0x3734c4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3734c0) {
            ctx->pc = 0x3734D4u;
            goto label_3734d4;
        }
    }
label_3734c8:
    // 0x3734c8: 0xc0dcfe8  jal         func_373FA0
    SET_GPR_U32(ctx, 31, 0x3734D0u);
    // 0x3734cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00373FA0_0x373fa0, 0x373fa0u, 0x3734d0u)) {
        return;
    }
label_3734d0:
    // 0x3734d0: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x3734d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 76), 0x3734d0u));
label_3734d4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3734d4: 0x34420002  ori         $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2));
        // 0x3734d8: 0xae02004c  sw          $v0, 0x4C($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 76), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3734D8u);
        // 0x3734dc: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3734DCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3734e0:
    // 0x3734e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3734e0u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3734e0u));
    // 0x3734e4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3734e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3734E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3734ec: 0x0  nop
    // NOP
    ctx->pc = 0x3734f0u;
}