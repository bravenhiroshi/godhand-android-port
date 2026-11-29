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

// Function: func_001D45A0
// Address: 0x1d45a0 - 0x1d4670
void func_001D45A0_0x1d45a0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001D45A0_0x1d45a0");
#endif

    if (__builtin_expect(ctx->pc != 0x1d45a0u, 0)) {
        switch (ctx->pc) {
            case 0x1d45d0u: goto label_1d45d0;
            case 0x1d4614u: goto label_1d4614;
            default: break;
        }
    }

    ctx->pc = 0x1d45a0u;

    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1d45a0: 0x27bdff00  addiu       $sp, $sp, -0x100
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967040)))));
        // 0x1d45a4: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & (uint64_t)(uint16_t)65535));
        // 0x1d45a8: 0x7fb100e0  sq          $s1, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D45A8u);
        // 0x1d45ac: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d45b0: 0x7fb000f0  sq          $s0, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D45B0u);
        // 0x1d45b4: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d45b8: 0xffbf00d0  sd          $ra, 0xD0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D45B8u);
        // 0x1d45bc: 0x802d  daddu       $s0, $zero, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d45c0: 0x24871634  addiu       $a3, $a0, 0x1634
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 5684));
        // 0x1d45c4: 0x24851638  addiu       $a1, $a0, 0x1638
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 5688)))));
        // 0x1d45c8: 0x3a0182d  daddu       $v1, $sp, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d45cc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_1d45d0:
    {
        uint64_t bb_r2 = 0;
        // 0x1d45d0: 0x9ca20000  lwu         $v0, 0x0($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 0), ctx->pc = 0x1D45D0u))));
        // 0x1d45d4: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1d45d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1d45d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d45dc: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        if (branch_taken_0x1d45d8) {
            ctx->pc = 0x1D45ECu;
            goto label_1d45ec;
        }
    }
    ctx->pc = 0x1D45E0u;
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1d45e0: 0xac670000  sw          $a3, 0x0($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), GPR_U32(ctx, 7), ctx->pc = 0x1D45E0u);
        // 0x1d45e4: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x1d45e8: 0x24630004  addiu       $v1, $v1, 0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_1d45ec:
    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x1d45ec: 0x24e70008  addiu       $a3, $a3, 0x8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x1d45f0: 0x29020034  slti        $v0, $t0, 0x34
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)52) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x1d45f4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x1d45f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1d45f8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        if (branch_taken_0x1d45f4) {
            ctx->pc = 0x1D45D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d45d0;
        }
    }
    ctx->pc = 0x1D45FCu;
    // 0x1d45fc: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x1d45fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x1d4600: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x1d45fc) {
            ctx->pc = 0x1D4658u;
            goto label_1d4658;
        }
    }
    ctx->pc = 0x1D4604u;
    // 0x1d4604: 0x14c2000c  bne         $a2, $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1d4604 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        // 0x1d4608: 0x610c0  sll         $v0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
        if (branch_taken_0x1d4604) {
            ctx->pc = 0x1D4638u;
            goto label_1d4638;
        }
    }
    // 0x1d460c: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x1D4614u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x1d4614u)) {
        return;
    }
    ctx->pc = 0x1D4614u;
label_1d4614:
    // 0x1d4614: 0x50001b  divu        $zero, $v0, $s0
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1d4618: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1d4618u;
    {
        const bool branch_taken_0x1d4618 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4618) {
            ctx->pc = 0x1D461Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4618u;
            // 0x1d461c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D4620u;
            goto label_1d4620;
        }
    }
    ctx->pc = 0x1D4620u;
label_1d4620:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x1d4620: 0x1810  mfhi        $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(ctx->hi));
        // 0x1d4624: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x1d4628: 0x3a31021  addu        $v0, $sp, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), static_cast<uint32_t>(bb_r3))))));
        // 0x1d462c: 0x8c440000  lw          $a0, 0x0($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1D462Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1d4630: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1d4630u;
    {
        const bool branch_taken_0x1d4630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4630u;
        // 0x1d4634: 0xae240000  sw          $a0, 0x0($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4), 0x1d4634u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4630) {
            ctx->pc = 0x1D4644u;
            goto label_1d4644;
        }
    }
    ctx->pc = 0x1D4638u;
label_1d4638:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1d4638: 0x24421634  addiu       $v0, $v0, 0x1634
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 5684)))));
        // 0x1d463c: 0x821021  addu        $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2))))));
        // 0x1d4640: 0xae220000  sw          $v0, 0x0($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D4640u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1d4644:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x1d4644: 0x8e240000  lw          $a0, 0x0($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x1D4644u)))));
        // 0x1d4648: 0x2403fffe  addiu       $v1, $zero, -0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967294)))));
        // 0x1d464c: 0x8c820004  lw          $v0, 0x4($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1D464Cu)))));
        // 0x1d4650: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x1d4654: 0xac820004  sw          $v0, 0x4($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1D4654u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_1d4658:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1d4658: 0x7bb000f0  lq          $s0, 0xF0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x1D4658u));
        // 0x1d465c: 0x7bb100e0  lq          $s1, 0xE0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x1D465Cu));
        // 0x1d4660: 0xdfbf00d0  ld          $ra, 0xD0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x1D4660u));
    }
    // 0x1d4664: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1d4668: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1d466c: 0x0  nop
    // NOP
    ctx->pc = 0x1d4670u;
}