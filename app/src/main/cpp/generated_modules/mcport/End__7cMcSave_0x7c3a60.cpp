#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "mcport_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_mcport
{
// Function: End__7cMcSave
// Address: 0x7c3a60 - 0x7c3ae8
void End__7cMcSave_0x7c3a60(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("End__7cMcSave_0x7c3a60");
#endif

    if (__builtin_expect(ctx->pc != 0x7c3a60u, 0)) {
        switch (ctx->pc) {
            case 0x7c3a88u: goto label_7c3a88;
            case 0x7c3aa0u: goto label_7c3aa0;
            case 0x7c3ab8u: goto label_7c3ab8;
            case 0x7c3accu: goto label_7c3acc;
            case 0x7c3ad4u: goto label_7c3ad4;
            default: break;
        }
    }


    ctx->pc = 0x7c3a60u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c3a60: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x7c3a64: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C3A64u);
        // 0x7c3a68: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C3A68u);
        // 0x7c3a6c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c3a70: 0x8e0500fc  lw          $a1, 0xFC($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 252), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C3A70u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7c3a74: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7c3a74u;
    {
        const bool branch_taken_0x7c3a74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c3a74) {
            ctx->pc = 0x7C3A78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C3A74u;
            // 0x7c3a78: 0x8e0500f8  lw          $a1, 0xF8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 248), 0x7c3a78u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C3A8Cu;
            goto label_7c3a8c;
        }
    }
    // 0x7c3a7c: 0x3c040075  lui         $a0, 0x75
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
    // 0x7c3a80: 0xc0aa5a0  jal         func_2A9680
    SET_GPR_U32(ctx, 31, 0x7C3A88u);
    // 0x7c3a84: 0x24844220  addiu       $a0, $a0, 0x4220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16928));
    if (!runtime->callDirectStatic(rdram, ctx, &::cHeap_free_0x2a9680, 0x2A9680u, 0x7C3A88u)) {
        return;
    }
label_7c3a88:
    // 0x7c3a88: 0x8e0500f8  lw          $a1, 0xF8($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 248), 0x7c3a88u));
label_7c3a8c:
    // 0x7c3a8c: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7c3a8cu;
    {
        const bool branch_taken_0x7c3a8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c3a8c) {
            ctx->pc = 0x7C3A90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C3A8Cu;
            // 0x7c3a90: 0x8e050080  lw          $a1, 0x80($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 128), 0x7c3a90u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C3AA4u;
            goto label_7c3aa4;
        }
    }
    // 0x7c3a94: 0x3c040075  lui         $a0, 0x75
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
    // 0x7c3a98: 0xc0aa5a0  jal         func_2A9680
    SET_GPR_U32(ctx, 31, 0x7C3AA0u);
    // 0x7c3a9c: 0x24844220  addiu       $a0, $a0, 0x4220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16928));
    if (!runtime->callDirectStatic(rdram, ctx, &::cHeap_free_0x2a9680, 0x2A9680u, 0x7C3AA0u)) {
        return;
    }
label_7c3aa0:
    // 0x7c3aa0: 0x8e050080  lw          $a1, 0x80($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 128), 0x7c3aa0u));
label_7c3aa4:
    // 0x7c3aa4: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7c3aa4u;
    {
        const bool branch_taken_0x7c3aa4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c3aa4) {
            ctx->pc = 0x7C3AA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C3AA4u;
            // 0x7c3aa8: 0x8e050100  lw          $a1, 0x100($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 256), 0x7c3aa8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C3ABCu;
            goto label_7c3abc;
        }
    }
    // 0x7c3aac: 0x3c040075  lui         $a0, 0x75
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
    // 0x7c3ab0: 0xc0aa5a0  jal         func_2A9680
    SET_GPR_U32(ctx, 31, 0x7C3AB8u);
    // 0x7c3ab4: 0x24844220  addiu       $a0, $a0, 0x4220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16928));
    if (!runtime->callDirectStatic(rdram, ctx, &::cHeap_free_0x2a9680, 0x2A9680u, 0x7C3AB8u)) {
        return;
    }
label_7c3ab8:
    // 0x7c3ab8: 0x8e050100  lw          $a1, 0x100($s0)
    ctx->pc = 0x7c3ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 256), 0x7c3ab8u));
label_7c3abc:
    // 0x7c3abc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7c3abc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x7c3ac0: 0x3c040075  lui         $a0, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
        if (branch_taken_0x7c3abc) {
            ctx->pc = 0x7C3ACCu;
            goto label_7c3acc;
        }
    }
    // 0x7c3ac4: 0xc0aa5a0  jal         func_2A9680
    SET_GPR_U32(ctx, 31, 0x7C3ACCu);
    // 0x7c3ac8: 0x24844220  addiu       $a0, $a0, 0x4220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16928));
    if (!runtime->callDirectStatic(rdram, ctx, &::cHeap_free_0x2a9680, 0x2A9680u, 0x7C3ACCu)) {
        return;
    }
label_7c3acc:
    // 0x7c3acc: 0xc1f1cc0  jal         func_7C7300
    SET_GPR_U32(ctx, 31, 0x7C3AD4u);
    // 0x7c3ad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &End__6cMcSys_0x7c7300, 0x7C7300u, 0x7C3AD4u)) {
        return;
    }
    ctx->pc = 0x7C3AD4u;
label_7c3ad4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c3ad4: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7C3AD4u));
        // 0x7c3ad8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7C3AD8u));
    }
    // 0x7c3adc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7c3ae0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C3ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7c3ae4: 0x0  nop
    // NOP
    ctx->pc = 0x7c3ae8u;
}
} // namespace gh_mcport
