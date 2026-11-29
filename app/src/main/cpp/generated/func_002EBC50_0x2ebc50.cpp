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

// Function: func_002EBC50
// Address: 0x2ebc50 - 0x2ebd10
void func_002EBC50_0x2ebc50(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002EBC50_0x2ebc50");
#endif

    if (__builtin_expect(ctx->pc != 0x2ebc50u, 0)) {
        switch (ctx->pc) {
            case 0x2ebc88u: goto label_2ebc88;
            case 0x2ebc9cu: goto label_2ebc9c;
            case 0x2ebcb0u: goto label_2ebcb0;
            case 0x2ebcc4u: goto label_2ebcc4;
            case 0x2ebcd8u: goto label_2ebcd8;
            case 0x2ebcecu: goto label_2ebcec;
            case 0x2ebcf8u: goto label_2ebcf8;
            default: break;
        }
    }

    ctx->pc = 0x2ebc50u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2ebc50: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2ebc54: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2ebc58: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2EBC58u);
        // 0x2ebc5c: 0x2442e960  addiu       $v0, $v0, -0x16A0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294961504)))));
        // 0x2ebc60: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2EBC60u);
        // 0x2ebc64: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ebc68: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2EBC68u);
        // 0x2ebc6c: 0xae0200f0  sw          $v0, 0xF0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 240), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2EBC6Cu);
        // 0x2ebc70: 0x8e0302cc  lw          $v1, 0x2CC($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 716), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2EBC70u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2ebc74: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2ebc74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2ebc78: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2ebc74) {
            ctx->pc = 0x2EBC88u;
            goto label_2ebc88;
        }
    }
    // 0x2ebc7c: 0x8c64ffe0  lw          $a0, -0x20($v1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4294967264), 0x2ebc7cu));
    // 0x2ebc80: 0xc0aa5a0  jal         func_2A9680
    SET_GPR_U32(ctx, 31, 0x2EBC88u);
    // 0x2ebc84: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cHeap_free_0x2a9680, 0x2a9680u, 0x2ebc88u)) {
        return;
    }
label_2ebc88:
    // 0x2ebc88: 0x8e0502d0  lw          $a1, 0x2D0($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 720), 0x2ebc88u));
    // 0x2ebc8c: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2ebc8cu;
    {
        const bool branch_taken_0x2ebc8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ebc8c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EBC8Cu;
            // 0x2ebc90: 0x8e0502c4  lw          $a1, 0x2C4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 708), 0x2ebc90u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EBCA0u;
            goto label_2ebca0;
        }
    }
    // 0x2ebc94: 0xc0aa5a0  jal         func_2A9680
    SET_GPR_U32(ctx, 31, 0x2EBC9Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBC94u;
    // 0x2ebc98: 0x8ca4ffe0  lw          $a0, -0x20($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 4294967264), 0x2ebc98u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cHeap_free_0x2a9680, 0x2a9680u, 0x2ebc9cu)) {
        return;
    }
label_2ebc9c:
    // 0x2ebc9c: 0x8e0502c4  lw          $a1, 0x2C4($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 708), 0x2ebc9cu));
label_2ebca0:
    // 0x2ebca0: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2ebca0u;
    {
        const bool branch_taken_0x2ebca0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ebca0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EBCA0u;
            // 0x2ebca4: 0x8e0502c8  lw          $a1, 0x2C8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 712), 0x2ebca4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EBCB4u;
            goto label_2ebcb4;
        }
    }
    // 0x2ebca8: 0xc0aa5a0  jal         func_2A9680
    SET_GPR_U32(ctx, 31, 0x2EBCB0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBCA8u;
    // 0x2ebcac: 0x8ca4ffe0  lw          $a0, -0x20($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 4294967264), 0x2ebcacu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cHeap_free_0x2a9680, 0x2a9680u, 0x2ebcb0u)) {
        return;
    }
label_2ebcb0:
    // 0x2ebcb0: 0x8e0502c8  lw          $a1, 0x2C8($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 712), 0x2ebcb0u));
label_2ebcb4:
    // 0x2ebcb4: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2ebcb4u;
    {
        const bool branch_taken_0x2ebcb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ebcb4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EBCB4u;
            // 0x2ebcb8: 0x8e0502bc  lw          $a1, 0x2BC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 700), 0x2ebcb8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EBCC8u;
            goto label_2ebcc8;
        }
    }
    // 0x2ebcbc: 0xc0aa5a0  jal         func_2A9680
    SET_GPR_U32(ctx, 31, 0x2EBCC4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBCBCu;
    // 0x2ebcc0: 0x8ca4ffe0  lw          $a0, -0x20($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 4294967264), 0x2ebcc0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cHeap_free_0x2a9680, 0x2a9680u, 0x2ebcc4u)) {
        return;
    }
label_2ebcc4:
    // 0x2ebcc4: 0x8e0502bc  lw          $a1, 0x2BC($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 700), 0x2ebcc4u));
label_2ebcc8:
    // 0x2ebcc8: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2ebcc8u;
    {
        const bool branch_taken_0x2ebcc8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ebcc8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EBCC8u;
            // 0x2ebccc: 0x8e0502c0  lw          $a1, 0x2C0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 704), 0x2ebcccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EBCDCu;
            goto label_2ebcdc;
        }
    }
    // 0x2ebcd0: 0xc0aa5a0  jal         func_2A9680
    SET_GPR_U32(ctx, 31, 0x2EBCD8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBCD0u;
    // 0x2ebcd4: 0x8ca4ffe0  lw          $a0, -0x20($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 4294967264), 0x2ebcd4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cHeap_free_0x2a9680, 0x2a9680u, 0x2ebcd8u)) {
        return;
    }
label_2ebcd8:
    // 0x2ebcd8: 0x8e0502c0  lw          $a1, 0x2C0($s0)
    ctx->pc = 0x2ebcd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 704), 0x2ebcd8u));
label_2ebcdc:
    // 0x2ebcdc: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2ebcdc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x2ebce0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2ebcdc) {
            ctx->pc = 0x2EBCF0u;
            goto label_2ebcf0;
        }
    }
    // 0x2ebce4: 0xc0aa5a0  jal         func_2A9680
    SET_GPR_U32(ctx, 31, 0x2EBCECu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBCE4u;
    // 0x2ebce8: 0x8ca4ffe0  lw          $a0, -0x20($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 4294967264), 0x2ebce8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cHeap_free_0x2a9680, 0x2a9680u, 0x2ebcecu)) {
        return;
    }
label_2ebcec:
    // 0x2ebcec: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ebcf0:
    // 0x2ebcf0: 0xc0bef8a  jal         func_2FBE28
    SET_GPR_U32(ctx, 31, 0x2EBCF8u);
    // 0x2ebcf4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002FBE28_0x2fbe28, 0x2fbe28u, 0x2ebcf8u)) {
        return;
    }
    ctx->pc = 0x2EBCF8u;
label_2ebcf8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2ebcf8: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2EBCF8u));
        // 0x2ebcfc: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2EBCFCu));
        // 0x2ebd00: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2EBD00u));
    }
    // 0x2ebd04: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2ebd08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBD04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2ebd0c: 0x0  nop
    // NOP
    ctx->pc = 0x2ebd10u;
}