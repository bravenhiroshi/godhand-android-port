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

// Function: func_001A6E00
// Address: 0x1a6e00 - 0x1a6ec0
void func_001A6E00_0x1a6e00(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A6E00_0x1a6e00");
#endif

    if (__builtin_expect(ctx->pc != 0x1a6e00u, 0)) {
        switch (ctx->pc) {
            case 0x1a6e18u: goto label_1a6e18;
            case 0x1a6ea0u: goto label_1a6ea0;
            case 0x1a6ea8u: goto label_1a6ea8;
            default: break;
        }
    }

    ctx->pc = 0x1a6e00u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x1a6e00: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1a6e04: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A6E04u);
        // 0x1a6e08: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A6E08u);
        // 0x1a6e0c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A6E0Cu);
        // 0x1a6e10: 0xc06ddac  jal         func_1B76B0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x1A6E18u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x1a6e14: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearField5B4IfFlagUnset_1B76B0_0x1b76b0, 0x1b76b0u, 0x1a6e18u)) {
        return;
    }
    ctx->pc = 0x1A6E18u;
label_1a6e18:
    // 0x1a6e18: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x1a6e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1a6e1c: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x1a6e18) {
            ctx->pc = 0x1A6EA8u;
            goto label_1a6ea8;
        }
    }
    ctx->pc = 0x1A6E20u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        // 0x1a6e20: 0x920302f4  lbu         $v1, 0x2F4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 756), ctx->pc = 0x1A6E20u))));
        // 0x1a6e24: 0x2446dbb0  addiu       $a2, $v0, -0x2450
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294958000)))));
        // 0x1a6e28: 0x40402d  daddu       $t0, $v0, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1a6e2c: 0x310c0  sll         $v0, $v1, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 3)))));
        // 0x1a6e30: 0x462021  addu        $a0, $v0, $a2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r6))))));
        // 0x1a6e34: 0x84850002  lh          $a1, 0x2($a0)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1A6E34u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x1a6e38: 0x4a0000a  bltz        $a1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1a6e38 = (GPR_S64(ctx, 5) < 0);
        // 0x1a6e3c: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1a6e38) {
            ctx->pc = 0x1A6E64u;
            goto label_1a6e64;
        }
    }
    ctx->pc = 0x1A6E40u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r17 = 0;
        // 0x1a6e40: 0x84820004  lh          $v0, 0x4($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->pc = 0x1A6E40u)))));
        // 0x1a6e44: 0x518c0  sll         $v1, $a1, 3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 5), 3)))));
        // 0x1a6e48: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r2))))));
        // 0x1a6e4c: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A6E4Cu)))));
        // 0x1a6e50: 0x641821  addu        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x1a6e54: 0xdc71fff8  ld          $s1, -0x8($v1)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4294967288), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1A6E54u)));
        // 0x1a6e58: 0x11303f  dsra32      $a2, $s1, 0
        SET_GPR_S64(ctx, 6, static_cast<int64_t>(bb_r17) >> (32 + 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x1a6e5c: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1a6e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1a6e60: 0x2503dbb0  addiu       $v1, $t0, -0x2450 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294958000));
        if (branch_taken_0x1a6e5c) {
            ctx->pc = 0x1A6E70u;
            goto label_1a6e70;
        }
    }
    ctx->pc = 0x1A6E64u;
label_1a6e64:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x1a6e64: 0xc21021  addu        $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r2))))));
        // 0x1a6e68: 0x8c460004  lw          $a2, 0x4($v0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1A6E68u)))));
        // 0x1a6e6c: 0x2503dbb0  addiu       $v1, $t0, -0x2450
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294958000));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_1a6e70:
    {
        uint64_t bb_r2 = 0;
        // 0x1a6e70: 0x710c0  sll         $v0, $a3, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 7), 3)))));
        // 0x1a6e74: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1a6e78: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1a6e78u;
    {
        const bool branch_taken_0x1a6e78 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x1A6E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6E78u;
        // 0x1a6e7c: 0x84430000  lh          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1a6e7cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6e78) {
            ctx->pc = 0x1A6E94u;
            goto label_1a6e94;
        }
    }
    ctx->pc = 0x1A6E80u;
    {
        uint64_t bb_r2 = 0;
        // 0x1a6e80: 0x3222ffff  andi        $v0, $s1, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535));
        // 0x1a6e84: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x1a6e88: 0x21403  sra         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1a6e8c: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1a6e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1a6e90: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        if (branch_taken_0x1a6e8c) {
            ctx->pc = 0x1A6E98u;
            goto label_1a6e98;
        }
    }
label_1a6e94:
    // 0x1a6e94: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1a6e94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1a6e98:
    // 0x1a6e98: 0xc0f809  jalr        $a2
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x1A6EA0u);
        // 0x1a6e9c: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1A6E98u, 0x1A6EA0u, "JALR")) {
            return;
        }
    }
label_1a6ea0:
    // 0x1a6ea0: 0xc06ddb6  jal         func_1B76D8
    SET_GPR_U32(ctx, 31, 0x1A6EA8u);
    // 0x1a6ea4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001B76D8_0x1b76d8, 0x1b76d8u, 0x1a6ea8u)) {
        return;
    }
    ctx->pc = 0x1A6EA8u;
label_1a6ea8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1a6ea8: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1A6EA8u));
        // 0x1a6eac: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1A6EACu));
        // 0x1a6eb0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1A6EB0u));
    }
    // 0x1a6eb4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1a6eb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1a6ebc: 0x0  nop
    // NOP
    ctx->pc = 0x1a6ec0u;
}