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

// Function: func_001D49E0
// Address: 0x1d49e0 - 0x1d4aa8
void func_001D49E0_0x1d49e0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001D49E0_0x1d49e0");
#endif

    if (__builtin_expect(ctx->pc != 0x1d49e0u, 0)) {
        switch (ctx->pc) {
            case 0x1d4a00u: goto label_1d4a00;
            case 0x1d4a0cu: goto label_1d4a0c;
            case 0x1d4a18u: goto label_1d4a18;
            case 0x1d4a24u: goto label_1d4a24;
            case 0x1d4a54u: goto label_1d4a54;
            case 0x1d4a68u: goto label_1d4a68;
            case 0x1d4a7cu: goto label_1d4a7c;
            case 0x1d4a90u: goto label_1d4a90;
            default: break;
        }
    }

    ctx->pc = 0x1d49e0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x1d49e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1d49e4: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D49E4u);
        // 0x1d49e8: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D49E8u);
        // 0x1d49ec: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d49f0: 0x30b100ff  andi        $s1, $a1, 0xFF
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        // 0x1d49f4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D49F4u);
        // 0x1d49f8: 0xc075a68  jal         func_1D69A0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x1D4A00u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x1d49fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D69A0_0x1d69a0, 0x1d69a0u, 0x1d4a00u)) {
        return;
    }
label_1d4a00:
    // 0x1d4a00: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4a04: 0xc075af0  jal         func_1D6BC0
    SET_GPR_U32(ctx, 31, 0x1D4A0Cu);
    // 0x1d4a08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D6BC0_0x1d6bc0, 0x1d6bc0u, 0x1d4a0cu)) {
        return;
    }
label_1d4a0c:
    // 0x1d4a0c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4a10: 0xc075af8  jal         func_1D6BE0
    SET_GPR_U32(ctx, 31, 0x1D4A18u);
    // 0x1d4a14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D6BE0_0x1d6be0, 0x1d6be0u, 0x1d4a18u)) {
        return;
    }
label_1d4a18:
    // 0x1d4a18: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4a1c: 0xc075b0a  jal         func_1D6C28
    SET_GPR_U32(ctx, 31, 0x1D4A24u);
    // 0x1d4a20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D6C28_0x1d6c28, 0x1d6c28u, 0x1d4a24u)) {
        return;
    }
label_1d4a24:
    // 0x1d4a24: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x1d4a24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1d4a28: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x1d4a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d4a2c: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x1d4a28) {
            ctx->pc = 0x1D4A90u;
            goto label_1d4a90;
        }
    }
    ctx->pc = 0x1D4A30u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1d4a30: 0x111880  sll         $v1, $s1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 17), 2)))));
        // 0x1d4a34: 0x2442b140  addiu       $v0, $v0, -0x4EC0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294947136)))));
        // 0x1d4a38: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1d4a3c: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1D4A3Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1d4a40: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1D4A48u: goto label_1d4a48;
            case 0x1D4A5Cu: goto label_1d4a5c;
            case 0x1D4A70u: goto label_1d4a70;
            case 0x1D4A84u: goto label_1d4a84;
            case 0x1D4A90u: goto label_1d4a90;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4A40u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_1d4a48:
    // 0x1d4a48: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4a4c: 0xc075a68  jal         func_1D69A0
    SET_GPR_U32(ctx, 31, 0x1D4A54u);
    // 0x1d4a50: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D69A0_0x1d69a0, 0x1d69a0u, 0x1d4a54u)) {
        return;
    }
label_1d4a54:
    // 0x1d4a54: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1d4a54u;
    {
        const bool branch_taken_0x1d4a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4A54u;
        // 0x1d4a58: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1d4a58u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4a54) {
            ctx->pc = 0x1D4A94u;
            goto label_1d4a94;
        }
    }
label_1d4a5c:
    // 0x1d4a5c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4a60: 0xc075af0  jal         func_1D6BC0
    SET_GPR_U32(ctx, 31, 0x1D4A68u);
    // 0x1d4a64: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D6BC0_0x1d6bc0, 0x1d6bc0u, 0x1d4a68u)) {
        return;
    }
label_1d4a68:
    // 0x1d4a68: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1d4a68u;
    {
        const bool branch_taken_0x1d4a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4A68u;
        // 0x1d4a6c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1d4a6cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4a68) {
            ctx->pc = 0x1D4A94u;
            goto label_1d4a94;
        }
    }
label_1d4a70:
    // 0x1d4a70: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4a74: 0xc075af8  jal         func_1D6BE0
    SET_GPR_U32(ctx, 31, 0x1D4A7Cu);
    // 0x1d4a78: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D6BE0_0x1d6be0, 0x1d6be0u, 0x1d4a7cu)) {
        return;
    }
label_1d4a7c:
    // 0x1d4a7c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1d4a7cu;
    {
        const bool branch_taken_0x1d4a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4A7Cu;
        // 0x1d4a80: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1d4a80u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4a7c) {
            ctx->pc = 0x1D4A94u;
            goto label_1d4a94;
        }
    }
label_1d4a84:
    // 0x1d4a84: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4a88: 0xc075b0a  jal         func_1D6C28
    SET_GPR_U32(ctx, 31, 0x1D4A90u);
    // 0x1d4a8c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D6C28_0x1d6c28, 0x1d6c28u, 0x1d4a90u)) {
        return;
    }
label_1d4a90:
    // 0x1d4a90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1d4a90u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1d4a90u));
label_1d4a94:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1d4a94: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1D4A94u));
        // 0x1d4a98: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1D4A98u));
    }
    // 0x1d4a9c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1d4aa0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1d4aa4: 0x0  nop
    // NOP
    ctx->pc = 0x1d4aa8u;
}