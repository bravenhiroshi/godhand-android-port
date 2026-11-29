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

// Function: UpdateActionTable
// Address: 0x28a4a0 - 0x28a560
void UpdateActionTable_0x28a4a0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("UpdateActionTable_0x28a4a0");
#endif

    if (__builtin_expect(ctx->pc != 0x28a4a0u, 0)) {
        switch (ctx->pc) {
            case 0x28a540u: goto label_28a540;
            case 0x28a54cu: goto label_28a54c;
            default: break;
        }
    }

    ctx->pc = 0x28a4a0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x28a4a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x28a4a4: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28A4A4u);
        // 0x28a4a8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28A4A8u);
        // 0x28a4ac: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28a4b0: 0x920202f5  lbu         $v0, 0x2F5($s0)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 757), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28A4B0u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x28a4b4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x28a4b4u;
    {
        const bool branch_taken_0x28a4b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28a4b4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A4B4u;
            // 0x28a4b8: 0xa20002f5  sb          $zero, 0x2F5($s0) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 0), 0x28a4b8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A4BCu;
            goto label_28a4bc;
        }
    }
    ctx->pc = 0x28A4BCu;
label_28a4bc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        // 0x28a4bc: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x28a4c0: 0x920302f5  lbu         $v1, 0x2F5($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 757), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28A4C0u))));
        // 0x28a4c4: 0x24460480  addiu       $a2, $v0, 0x480
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1152)))));
        // 0x28a4c8: 0x40482d  daddu       $t1, $v0, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x28a4cc: 0x310c0  sll         $v0, $v1, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 3)))));
        // 0x28a4d0: 0x462021  addu        $a0, $v0, $a2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r6))))));
        // 0x28a4d4: 0x84850002  lh          $a1, 0x2($a0)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x28A4D4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x28a4d8: 0x4a0000a  bltz        $a1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x28a4d8 = (GPR_S64(ctx, 5) < 0);
        // 0x28a4dc: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x28a4d8) {
            ctx->pc = 0x28A504u;
            goto label_28a504;
        }
    }
    ctx->pc = 0x28A4E0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r7 = 0;
        // 0x28a4e0: 0x84820004  lh          $v0, 0x4($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->pc = 0x28A4E0u)))));
        // 0x28a4e4: 0x518c0  sll         $v1, $a1, 3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 5), 3)))));
        // 0x28a4e8: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r2))))));
        // 0x28a4ec: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28A4ECu)))));
        // 0x28a4f0: 0x641821  addu        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x28a4f4: 0xdc67fff8  ld          $a3, -0x8($v1)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4294967288), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x28A4F4u)));
        // 0x28a4f8: 0x7303f  dsra32      $a2, $a3, 0
        SET_GPR_S64(ctx, 6, static_cast<int64_t>(bb_r7) >> (32 + 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x28a4fc: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x28a4fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x28a500: 0x25230480  addiu       $v1, $t1, 0x480 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 1152));
        if (branch_taken_0x28a4fc) {
            ctx->pc = 0x28A510u;
            goto label_28a510;
        }
    }
    ctx->pc = 0x28A504u;
label_28a504:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x28a504: 0xc21021  addu        $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r2))))));
        // 0x28a508: 0x8c460004  lw          $a2, 0x4($v0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28A508u)))));
        // 0x28a50c: 0x25230480  addiu       $v1, $t1, 0x480
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 1152));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_28a510:
    {
        uint64_t bb_r2 = 0;
        // 0x28a510: 0x810c0  sll         $v0, $t0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 8), 3)))));
        // 0x28a514: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x28a518: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x28a518u;
    {
        const bool branch_taken_0x28a518 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x28A51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A518u;
        // 0x28a51c: 0x84430000  lh          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 0), 0x28a51cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a518) {
            ctx->pc = 0x28A534u;
            goto label_28a534;
        }
    }
    ctx->pc = 0x28A520u;
    {
        uint64_t bb_r2 = 0;
        // 0x28a520: 0x30e2ffff  andi        $v0, $a3, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535));
        // 0x28a524: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x28a528: 0x21403  sra         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x28a52c: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x28a52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x28a530: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        if (branch_taken_0x28a52c) {
            ctx->pc = 0x28A538u;
            goto label_28a538;
        }
    }
label_28a534:
    // 0x28a534: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x28a534u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_28a538:
    // 0x28a538: 0xc0f809  jalr        $a2
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x28A540u);
        // 0x28a53c: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x28A538u, 0x28A540u, "JALR")) {
            return;
        }
    }
label_28a540:
    // 0x28a540: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a544: 0xc0aa1fa  jal         func_2A87E8
    SET_GPR_U32(ctx, 31, 0x28A54Cu);
    // 0x28a548: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A87E8_0x2a87e8, 0x2a87e8u, 0x28a54cu)) {
        return;
    }
    ctx->pc = 0x28A54Cu;
label_28a54c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x28a54c: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x28A54Cu));
        // 0x28a550: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x28A550u));
    }
    // 0x28a554: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x28a558: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x28a55c: 0x0  nop
    // NOP
    ctx->pc = 0x28a560u;
}