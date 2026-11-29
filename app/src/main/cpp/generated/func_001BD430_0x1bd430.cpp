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

// Function: func_001BD430
// Address: 0x1bd430 - 0x1bd528
void func_001BD430_0x1bd430(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001BD430_0x1bd430");
#endif

    if (__builtin_expect(ctx->pc != 0x1bd430u, 0)) {
        switch (ctx->pc) {
            case 0x1bd468u: goto label_1bd468;
            case 0x1bd4f0u: goto label_1bd4f0;
            default: break;
        }
    }

    ctx->pc = 0x1bd430u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1bd430: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x1bd434: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1BD434u);
        // 0x1bd438: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1BD438u);
        // 0x1bd43c: 0x8c850644  lw          $a1, 0x644($a0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 1604), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1BD43Cu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1bd440: 0x50a0002d  beql        $a1, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x1bd440u;
    {
        const bool branch_taken_0x1bd440 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd440) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BD440u;
            // 0x1bd444: 0xa4800630  sh          $zero, 0x630($a0) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 4), 1584), (uint16_t)GPR_U32(ctx, 0), 0x1bd444u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD4F8u;
            goto label_1bd4f8;
        }
    }
    // 0x1bd448: 0x8ca20034  lw          $v0, 0x34($a1)
    ctx->pc = 0x1bd448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 52), 0x1bd448u));
    // 0x1bd44c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x1bd44c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1bd450: 0x24a30034  addiu       $v1, $a1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 52));
        if (branch_taken_0x1bd44c) {
            ctx->pc = 0x1BD4D4u;
            goto label_1bd4d4;
        }
    }
    // 0x1bd454: 0x8ca90054  lw          $t1, 0x54($a1)
    ctx->pc = 0x1bd454u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 84), 0x1bd454u));
    // 0x1bd458: 0x11200020  beqz        $t1, . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x1bd458 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        // 0x1bd45c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1bd458) {
            ctx->pc = 0x1BD4DCu;
            goto label_1bd4dc;
        }
    }
    // 0x1bd460: 0x60282d  daddu       $a1, $v1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd464: 0x0  nop
    ctx->pc = 0x1bd464u;
    // NOP
label_1bd468:
    {
        uint64_t bb_r3 = 0;
        // 0x1bd468: 0x8ca30000  lw          $v1, 0x0($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 0), ctx->pc = 0x1BD468u)))));
        // 0x1bd46c: 0x946302fe  lhu         $v1, 0x2FE($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 766), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1BD46Cu))));
        // 0x1bd470: 0x28620100  slti        $v0, $v1, 0x100
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)256) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1bd474: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1bd474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1bd478: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1bd474) {
            ctx->pc = 0x1BD484u;
            goto label_1bd484;
        }
    }
    ctx->pc = 0x1BD47Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x1bd47c: 0x286201ff  slti        $v0, $v1, 0x1FF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)511) ? 1 : 0));
        // 0x1bd480: 0x40302d  daddu       $a2, $v0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1bd484:
    // 0x1bd484: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1bd484u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd488: 0x10c70007  beq         $a2, $a3, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1bd488 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        // 0x1bd48c: 0x28620200  slti        $v0, $v1, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)512) ? 1 : 0);
        if (branch_taken_0x1bd488) {
            ctx->pc = 0x1BD4A8u;
            goto label_1bd4a8;
        }
    }
    ctx->pc = 0x1BD490u;
    // 0x1bd490: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1bd490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1bd494: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1bd490) {
            ctx->pc = 0x1BD4A0u;
            goto label_1bd4a0;
        }
    }
    ctx->pc = 0x1BD498u;
    {
        uint64_t bb_r2 = 0;
        // 0x1bd498: 0x28620300  slti        $v0, $v1, 0x300
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)768) ? 1 : 0));
        // 0x1bd49c: 0x40302d  daddu       $a2, $v0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1bd4a0:
    // 0x1bd4a0: 0x14c70007  bne         $a2, $a3, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1bd4a0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        // 0x1bd4a4: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        if (branch_taken_0x1bd4a0) {
            ctx->pc = 0x1BD4C0u;
            goto label_1bd4c0;
        }
    }
    ctx->pc = 0x1BD4A8u;
label_1bd4a8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1bd4a8: 0x94820630  lhu         $v0, 0x630($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1584), ctx->pc = 0x1BD4A8u))));
        // 0x1bd4ac: 0x8ca30000  lw          $v1, 0x0($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1BD4ACu)))));
        // 0x1bd4b0: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x1bd4b4: 0xac830634  sw          $v1, 0x634($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1588), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1BD4B4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1bd4b8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1bd4b8u;
    {
        const bool branch_taken_0x1bd4b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD4B8u;
        // 0x1bd4bc: 0xa4820630  sh          $v0, 0x630($a0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 4), 1584), (uint16_t)GPR_U32(ctx, 2), 0x1bd4bcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd4b8) {
            ctx->pc = 0x1BD4DCu;
            goto label_1bd4dc;
        }
    }
label_1bd4c0:
    // 0x1bd4c0: 0x109102b  sltu        $v0, $t0, $t1
    ctx->pc = 0x1bd4c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1bd4c4: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    {
        const bool branch_taken_0x1bd4c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1bd4c8: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        if (branch_taken_0x1bd4c4) {
            ctx->pc = 0x1BD468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bd468;
        }
    }
    // 0x1bd4cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1bd4ccu;
    {
        const bool branch_taken_0x1bd4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD4CCu;
        // 0x1bd4d0: 0x8c900644  lw          $s0, 0x644($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 1604), 0x1bd4d0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd4cc) {
            ctx->pc = 0x1BD4E0u;
            goto label_1bd4e0;
        }
    }
    ctx->pc = 0x1BD4D4u;
label_1bd4d4:
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1bd4d4: 0xac800634  sw          $zero, 0x634($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1588), GPR_U32(ctx, 0), ctx->pc = 0x1BD4D4u);
        // 0x1bd4d8: 0xa4800630  sh          $zero, 0x630($a0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1584), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x1BD4D8u);
    }
label_1bd4dc:
    // 0x1bd4dc: 0x8c900644  lw          $s0, 0x644($a0)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 1604), 0x1bd4dcu));
label_1bd4e0:
    // 0x1bd4e0: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd4e4: 0x24060020  addiu       $a2, $zero, 0x20
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1bd4e8: 0xc0e94bc  jal         func_3A52F0
    SET_GPR_U32(ctx, 31, 0x1BD4F0u);
    // 0x1bd4ec: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x1bd4f0u)) {
        return;
    }
label_1bd4f0:
    // 0x1bd4f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1bd4f0u;
    {
        const bool branch_taken_0x1bd4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD4F0u;
        // 0x1bd4f4: 0xae000054  sw          $zero, 0x54($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0), 0x1bd4f4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd4f0) {
            ctx->pc = 0x1BD4FCu;
            goto label_1bd4fc;
        }
    }
label_1bd4f8:
    // 0x1bd4f8: 0xac800634  sw          $zero, 0x634($a0)
    ctx->pc = 0x1bd4f8u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 1588), GPR_U32(ctx, 0), 0x1bd4f8u);
label_1bd4fc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1bd4fc: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1BD4FCu));
        // 0x1bd500: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1BD500u));
    }
    // 0x1bd504: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1bd508: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1bd50c: 0x0  nop
    // NOP
    // 0x1bd510: 0x0  nop
    // NOP
    // 0x1bd514: 0x0  nop
    // NOP
    // 0x1bd518: 0x0  nop
    // NOP
    // 0x1bd51c: 0x0  nop
    // NOP
    // 0x1bd520: 0x0  nop
    // NOP
    // 0x1bd524: 0x0  nop
    // NOP
    ctx->pc = 0x1bd528u;
}