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

// Function: func_002B3B70
// Address: 0x2b3b70 - 0x2b3be0
void func_002B3B70_0x2b3b70(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002B3B70_0x2b3b70");
#endif

    if (__builtin_expect(ctx->pc != 0x2b3b70u, 0)) {
        switch (ctx->pc) {
            case 0x2b3b8cu: goto label_2b3b8c;
            case 0x2b3ba0u: goto label_2b3ba0;
            case 0x2b3bb0u: goto label_2b3bb0;
            case 0x2b3bb8u: goto label_2b3bb8;
            default: break;
        }
    }

    ctx->pc = 0x2b3b70u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b3b70: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x2b3b74: 0x3c02003c  lui         $v0, 0x3C
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        // 0x2b3b78: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B3B78u);
        // 0x2b3b7c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b3b80: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B3B80u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2b3b84: 0xc0abbe4  jal         func_2AEF90
    SET_GPR_U32(ctx, 31, 0x2B3B8Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3B84u;
    // 0x2b3b88: 0x8c4423a4  lw          $a0, 0x23A4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9124), 0x2b3b88u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AEF90_0x2aef90, 0x2aef90u, 0x2b3b8cu)) {
        return;
    }
    ctx->pc = 0x2B3B8Cu;
label_2b3b8c:
    // 0x2b3b8c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2b3b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2b3b90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b3b8c) {
            ctx->pc = 0x2B3BA8u;
            goto label_2b3ba8;
        }
    }
    // 0x2b3b94: 0x8e05008c  lw          $a1, 0x8C($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 140), 0x2b3b94u));
    // 0x2b3b98: 0xc0ad17e  jal         func_2B45F8
    SET_GPR_U32(ctx, 31, 0x2B3BA0u);
    // 0x2b3b9c: 0x34068000  ori         $a2, $zero, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B45F8_0x2b45f8, 0x2b45f8u, 0x2b3ba0u)) {
        return;
    }
    ctx->pc = 0x2B3BA0u;
label_2b3ba0:
    // 0x2b3ba0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2b3ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b3ba0) {
            ctx->pc = 0x2B3BB0u;
            goto label_2b3bb0;
        }
    }
label_2b3ba8:
    // 0x2b3ba8: 0xc0ad0ec  jal         func_2B43B0
    SET_GPR_U32(ctx, 31, 0x2B3BB0u);
    // 0x2b3bac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MessWin_closeIfNoEndCode_0x2b43b0, 0x2b43b0u, 0x2b3bb0u)) {
        return;
    }
label_2b3bb0:
    // 0x2b3bb0: 0xc0ad17a  jal         func_2B45E8
    SET_GPR_U32(ctx, 31, 0x2B3BB8u);
    // 0x2b3bb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B45E8_0x2b45e8, 0x2b45e8u, 0x2b3bb8u)) {
        return;
    }
    ctx->pc = 0x2B3BB8u;
label_2b3bb8:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b3bb8: 0x24020006  addiu       $v0, $zero, 0x6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 6)))));
        // 0x2b3bbc: 0xa200000f  sb          $zero, 0xF($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B3BBCu);
        // 0x2b3bc0: 0xa202000c  sb          $v0, 0xC($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B3BC0u);
        // 0x2b3bc4: 0xa200000d  sb          $zero, 0xD($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B3BC4u);
        // 0x2b3bc8: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x2b3bcc: 0xa200000e  sb          $zero, 0xE($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B3BCCu);
        // 0x2b3bd0: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B3BD0u));
        // 0x2b3bd4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B3BD4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b3bd8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2b3bdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B3BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B3BE0u;
}