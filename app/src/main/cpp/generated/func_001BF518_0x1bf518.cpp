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

// Function: func_001BF518
// Address: 0x1bf518 - 0x1bf5e0
void func_001BF518_0x1bf518(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001BF518_0x1bf518");
#endif

    if (__builtin_expect(ctx->pc != 0x1bf518u, 0)) {
        switch (ctx->pc) {
            case 0x1bf530u: goto label_1bf530;
            case 0x1bf5b8u: goto label_1bf5b8;
            case 0x1bf5c4u: goto label_1bf5c4;
            case 0x1bf5ccu: goto label_1bf5cc;
            default: break;
        }
    }

    ctx->pc = 0x1bf518u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x1bf518: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1bf51c: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1BF51Cu);
        // 0x1bf520: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1BF520u);
        // 0x1bf524: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1BF524u);
        // 0x1bf528: 0xc06ddac  jal         func_1B76B0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x1BF530u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x1bf52c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearField5B4IfFlagUnset_1B76B0_0x1b76b0, 0x1b76b0u, 0x1bf530u)) {
        return;
    }
    ctx->pc = 0x1BF530u;
label_1bf530:
    // 0x1bf530: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x1bf530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1bf534: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x1bf530) {
            ctx->pc = 0x1BF5CCu;
            goto label_1bf5cc;
        }
    }
    ctx->pc = 0x1BF538u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        // 0x1bf538: 0x920302f4  lbu         $v1, 0x2F4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 756), ctx->pc = 0x1BF538u))));
        // 0x1bf53c: 0x2446de30  addiu       $a2, $v0, -0x21D0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294958640)))));
        // 0x1bf540: 0x40402d  daddu       $t0, $v0, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1bf544: 0x310c0  sll         $v0, $v1, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 3)))));
        // 0x1bf548: 0x462021  addu        $a0, $v0, $a2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r6))))));
        // 0x1bf54c: 0x84850002  lh          $a1, 0x2($a0)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1BF54Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x1bf550: 0x4a0000a  bltz        $a1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1bf550 = (GPR_S64(ctx, 5) < 0);
        // 0x1bf554: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1bf550) {
            ctx->pc = 0x1BF57Cu;
            goto label_1bf57c;
        }
    }
    ctx->pc = 0x1BF558u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r17 = 0;
        // 0x1bf558: 0x84820004  lh          $v0, 0x4($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->pc = 0x1BF558u)))));
        // 0x1bf55c: 0x518c0  sll         $v1, $a1, 3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 5), 3)))));
        // 0x1bf560: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r2))))));
        // 0x1bf564: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1BF564u)))));
        // 0x1bf568: 0x641821  addu        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x1bf56c: 0xdc71fff8  ld          $s1, -0x8($v1)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4294967288), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1BF56Cu)));
        // 0x1bf570: 0x11303f  dsra32      $a2, $s1, 0
        SET_GPR_S64(ctx, 6, static_cast<int64_t>(bb_r17) >> (32 + 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x1bf574: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1bf574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1bf578: 0x2503de30  addiu       $v1, $t0, -0x21D0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294958640));
        if (branch_taken_0x1bf574) {
            ctx->pc = 0x1BF588u;
            goto label_1bf588;
        }
    }
    ctx->pc = 0x1BF57Cu;
label_1bf57c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x1bf57c: 0xc21021  addu        $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r2))))));
        // 0x1bf580: 0x8c460004  lw          $a2, 0x4($v0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1BF580u)))));
        // 0x1bf584: 0x2503de30  addiu       $v1, $t0, -0x21D0
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294958640));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_1bf588:
    {
        uint64_t bb_r2 = 0;
        // 0x1bf588: 0x710c0  sll         $v0, $a3, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 7), 3)))));
        // 0x1bf58c: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1bf590: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1bf590u;
    {
        const bool branch_taken_0x1bf590 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x1BF594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF590u;
        // 0x1bf594: 0x84430000  lh          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1bf594u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf590) {
            ctx->pc = 0x1BF5ACu;
            goto label_1bf5ac;
        }
    }
    ctx->pc = 0x1BF598u;
    {
        uint64_t bb_r2 = 0;
        // 0x1bf598: 0x3222ffff  andi        $v0, $s1, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535));
        // 0x1bf59c: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x1bf5a0: 0x21403  sra         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1bf5a4: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1bf5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1bf5a8: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        if (branch_taken_0x1bf5a4) {
            ctx->pc = 0x1BF5B0u;
            goto label_1bf5b0;
        }
    }
label_1bf5ac:
    // 0x1bf5ac: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1bf5acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1bf5b0:
    // 0x1bf5b0: 0xc0f809  jalr        $a2
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x1BF5B8u);
        // 0x1bf5b4: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1BF5B0u, 0x1BF5B8u, "JALR")) {
            return;
        }
    }
label_1bf5b8:
    // 0x1bf5b8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf5bc: 0xc0aa1fa  jal         func_2A87E8
    SET_GPR_U32(ctx, 31, 0x1BF5C4u);
    // 0x1bf5c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A87E8_0x2a87e8, 0x2a87e8u, 0x1bf5c4u)) {
        return;
    }
label_1bf5c4:
    // 0x1bf5c4: 0xc06ddb6  jal         func_1B76D8
    SET_GPR_U32(ctx, 31, 0x1BF5CCu);
    // 0x1bf5c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001B76D8_0x1b76d8, 0x1b76d8u, 0x1bf5ccu)) {
        return;
    }
    ctx->pc = 0x1BF5CCu;
label_1bf5cc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1bf5cc: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1BF5CCu));
        // 0x1bf5d0: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1BF5D0u));
        // 0x1bf5d4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1BF5D4u));
    }
    // 0x1bf5d8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1bf5dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF5E0u;
}