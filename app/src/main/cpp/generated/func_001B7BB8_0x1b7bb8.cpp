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

// Function: func_001B7BB8
// Address: 0x1b7bb8 - 0x1b7c48
void func_001B7BB8_0x1b7bb8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B7BB8_0x1b7bb8");
#endif

    if (__builtin_expect(ctx->pc != 0x1b7bb8u, 0)) {
        switch (ctx->pc) {
            case 0x1b7bf0u: goto label_1b7bf0;
            case 0x1b7c18u: goto label_1b7c18;
            case 0x1b7c34u: goto label_1b7c34;
            default: break;
        }
    }

    ctx->pc = 0x1b7bb8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1b7bb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1b7bbc: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B7BBCu);
        // 0x1b7bc0: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B7BC0u);
        // 0x1b7bc4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b7bc8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B7BC8u);
        // 0x1b7bcc: 0x24110001  addiu       $s1, $zero, 0x1
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1b7bd0: 0x9e0205b0  lwu         $v0, 0x5B0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1456), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B7BD0u))));
        // 0x1b7bd4: 0x2113b  dsra        $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 4));
        // 0x1b7bd8: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1b7bdc: 0x10510015  beq         $v0, $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1b7bdcu;
    {
        const bool branch_taken_0x1b7bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x1B7BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7BDCu;
        // 0x1b7be0: 0x8e0305b0  lw          $v1, 0x5B0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1456), 0x1b7be0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7bdc) {
            ctx->pc = 0x1B7C34u;
            goto label_1b7c34;
        }
    }
    // 0x1b7be4: 0x34620010  ori         $v0, $v1, 0x10
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x1b7be8: 0xc06de9e  jal         func_1B7A78
    SET_GPR_U32(ctx, 31, 0x1B7BF0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7BE8u;
    // 0x1b7bec: 0xae0205b0  sw          $v0, 0x5B0($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1456), GPR_U32(ctx, 2), 0x1b7becu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_canItemDrop_0x1b7a78, 0x1b7a78u, 0x1b7bf0u)) {
        return;
    }
label_1b7bf0:
    // 0x1b7bf0: 0x54510011  bnel        $v0, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1b7bf0u;
    {
        const bool branch_taken_0x1b7bf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x1b7bf0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B7BF0u;
            // 0x1b7bf4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1b7bf4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B7C38u;
            goto label_1b7c38;
        }
    }
    // 0x1b7bf8: 0x8e060560  lw          $a2, 0x560($s0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1376), 0x1b7bf8u));
    // 0x1b7bfc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x1b7bfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1b7c00: 0x10c20007  beq         $a2, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1b7c00 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        // 0x1b7c04: 0x3c040058  lui         $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x1b7c00) {
            ctx->pc = 0x1B7C20u;
            goto label_1b7c20;
        }
    }
    ctx->pc = 0x1B7C08u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1b7c08: 0x8e0500f0  lw          $a1, 0xF0($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 240), ctx->pc = 0x1B7C08u));
        // 0x1b7c0c: 0x248464f0  addiu       $a0, $a0, 0x64F0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 25840)))));
        // 0x1b7c10: 0xc0a48fa  jal         func_2923E8
        SET_GPR_U32(ctx, 31, 0x1B7C18u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1b7c14: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_CreateItem_0x2923e8, 0x2923e8u, 0x1b7c18u)) {
        return;
    }
label_1b7c18:
    // 0x1b7c18: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1b7c18u;
    {
        const bool branch_taken_0x1b7c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7C18u;
        // 0x1b7c1c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1b7c1cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7c18) {
            ctx->pc = 0x1B7C38u;
            goto label_1b7c38;
        }
    }
    ctx->pc = 0x1B7C20u;
label_1b7c20:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1b7c20: 0x8e0500f0  lw          $a1, 0xF0($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 240), ctx->pc = 0x1B7C20u));
        // 0x1b7c24: 0x248464f0  addiu       $a0, $a0, 0x64F0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 25840)))));
        // 0x1b7c28: 0x3406ffff  ori         $a2, $zero, 0xFFFF
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        // 0x1b7c2c: 0xc0a48fa  jal         func_2923E8
        SET_GPR_U32(ctx, 31, 0x1B7C34u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1b7c30: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_CreateItem_0x2923e8, 0x2923e8u, 0x1b7c34u)) {
        return;
    }
label_1b7c34:
    // 0x1b7c34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1b7c34u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1b7c34u));
label_1b7c38:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1b7c38: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1B7C38u));
        // 0x1b7c3c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1B7C3Cu));
    }
    // 0x1b7c40: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1b7c44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7C48u;
}