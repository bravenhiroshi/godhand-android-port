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

// Function: func_0033D720
// Address: 0x33d720 - 0x33d870
void func_0033D720_0x33d720(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0033D720_0x33d720");
#endif

    if (__builtin_expect(ctx->pc != 0x33d720u, 0)) {
        switch (ctx->pc) {
            case 0x33d754u: goto label_33d754;
            case 0x33d774u: goto label_33d774;
            case 0x33d77cu: goto label_33d77c;
            case 0x33d7a4u: goto label_33d7a4;
            case 0x33d7acu: goto label_33d7ac;
            case 0x33d7ccu: goto label_33d7cc;
            case 0x33d7e8u: goto label_33d7e8;
            case 0x33d80cu: goto label_33d80c;
            case 0x33d828u: goto label_33d828;
            case 0x33d830u: goto label_33d830;
            case 0x33d838u: goto label_33d838;
            case 0x33d84cu: goto label_33d84c;
            default: break;
        }
    }

    ctx->pc = 0x33d720u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33d720: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x33d724: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x33d728: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33D728u);
        // 0x33d72c: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33d730: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33D730u);
        // 0x33d734: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33D734u);
        // 0x33d738: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33D738u);
        // 0x33d73c: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33D73Cu);
        // 0x33d740: 0x8e030004  lw          $v1, 0x4($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33D740u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x33d744: 0x54620013  bnel        $v1, $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x33d744 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x33d744) {
            // 0x33d748: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x33D794u;
            goto label_33d794;
        }
    }
    // 0x33d74c: 0xc0cfe9a  jal         func_33FA68
    SET_GPR_U32(ctx, 31, 0x33D754u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D74Cu;
    // 0x33d750: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x33d750u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33F8_GetWord_C_FA68_0x33fa68, 0x33fa68u, 0x33d754u)) {
        return;
    }
label_33d754:
    // 0x33d754: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x33d754u;
    {
        const bool branch_taken_0x33d754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33d754) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33D754u;
            // 0x33d758: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x33d758u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33D790u;
            goto label_33d790;
        }
    }
    ctx->pc = 0x33D75Cu;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x33d75c: 0x8e04007c  lw          $a0, 0x7C($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 124), ctx->pc = 0x33D75Cu));
        // 0x33d760: 0x26050068  addiu       $a1, $s0, 0x68
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 104));
        // 0x33d764: 0x8e020078  lw          $v0, 0x78($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 120), ctx->pc = 0x33D764u));
        // 0x33d768: 0x2606006c  addiu       $a2, $s0, 0x6C
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 108));
    }
    // 0x33d76c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x33D774u);
        // 0x33d770: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x33D76Cu, 0x33D774u, "JALR")) {
            return;
        }
    }
label_33d774:
    // 0x33d774: 0xc0cf4f4  jal         func_33D3D0
    SET_GPR_U32(ctx, 31, 0x33D77Cu);
    // 0x33d778: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033D3D0_0x33d3d0, 0x33d3d0u, 0x33d77cu)) {
        return;
    }
    ctx->pc = 0x33D77Cu;
label_33d77c:
    {
        uint64_t bb_r2 = 0;
        // 0x33d77c: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x33d780: 0xae020004  sw          $v0, 0x4($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x33D780u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x33d784: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x33d784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x33d788: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x33d784) {
            ctx->pc = 0x33D794u;
            goto label_33d794;
        }
    }
    // 0x33d78c: 0x0  nop
    // NOP
label_33d790:
    // 0x33d790: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_33d794:
    // 0x33d794: 0x54620030  bnel        $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x33d794u;
    {
        const bool branch_taken_0x33d794 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x33d794) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33D794u;
            // 0x33d798: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x33d798u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33D858u;
            goto label_33d858;
        }
    }
    // 0x33d79c: 0xc0cfede  jal         func_33FB78
    SET_GPR_U32(ctx, 31, 0x33D7A4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D79Cu;
    // 0x33d7a0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x33d7a0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033FB78_0x33fb78, 0x33fb78u, 0x33d7a4u)) {
        return;
    }
label_33d7a4:
    // 0x33d7a4: 0xc0cfe9a  jal         func_33FA68
    SET_GPR_U32(ctx, 31, 0x33D7ACu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D7A4u;
    // 0x33d7a8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x33d7a8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33F8_GetWord_C_FA68_0x33fa68, 0x33fa68u, 0x33d7acu)) {
        return;
    }
label_33d7ac:
    // 0x33d7ac: 0x24030003  addiu       $v1, $zero, 0x3
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x33d7b0: 0x54430029  bnel        $v0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x33d7b0u;
    {
        const bool branch_taken_0x33d7b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x33d7b0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33D7B0u;
            // 0x33d7b4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x33d7b4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33D858u;
            goto label_33d858;
        }
    }
    // 0x33d7b8: 0x8e0200e8  lw          $v0, 0xE8($s0)
    ctx->pc = 0x33d7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 232), 0x33d7b8u));
    // 0x33d7bc: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x33d7bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33d7bc) {
            ctx->pc = 0x33D828u;
            goto label_33d828;
        }
    }
    // 0x33d7c4: 0xc0cf99e  jal         func_33E678
    SET_GPR_U32(ctx, 31, 0x33D7CCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D7C4u;
    // 0x33d7c8: 0x8e110008  lw          $s1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x33d7c8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B658_33E678_0x33e678, 0x33e678u, 0x33d7ccu)) {
        return;
    }
    ctx->pc = 0x33D7CCu;
label_33d7cc:
    {
        uint64_t bb_r2 = 0;
        // 0x33d7cc: 0x8e220010  lw          $v0, 0x10($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 16), ctx->pc = 0x33D7CCu)))));
        // 0x33d7d0: 0x21140  sll         $v0, $v0, 5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 5)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x33d7d4: 0x18400012  blez        $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x33d7d4 = (GPR_S64(ctx, 2) <= 0);
        // 0x33d7d8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x33d7d4) {
            ctx->pc = 0x33D820u;
            goto label_33d820;
        }
    }
    // 0x33d7dc: 0x3c13003f  lui         $s3, 0x3F
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)63 << 16));
    // 0x33d7e0: 0x8e260020  lw          $a2, 0x20($s1)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 32), 0x33d7e0u));
    // 0x33d7e4: 0x0  nop
    ctx->pc = 0x33d7e4u;
    // NOP
label_33d7e8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = 0;
        // 0x33d7e8: 0x123840  sll         $a3, $s2, 1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 18), 1)))));
        // 0x33d7ec: 0x8e220024  lw          $v0, 0x24($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 36), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x33D7ECu)))));
        // 0x33d7f0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x33d7f4: 0xe63021  addu        $a2, $a3, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r6))))));
        // 0x33d7f8: 0x8e639d4c  lw          $v1, -0x62B4($s3)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 4294942028), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x33D7F8u));
        // 0x33d7fc: 0x84c50000  lh          $a1, 0x0($a2)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x33D7FCu));
        // 0x33d800: 0x473821  addu        $a3, $v0, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x33d804: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D80Cu);
        // 0x33d808: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x33D804u, 0x33D80Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D80Cu;
label_33d80c:
    {
        uint64_t bb_r2 = 0;
        // 0x33d80c: 0x8e220010  lw          $v0, 0x10($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 16), ctx->pc = 0x33D80Cu)))));
        // 0x33d810: 0x21140  sll         $v0, $v0, 5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 5)))));
        // 0x33d814: 0x242102a  slt         $v0, $s2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 18) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x33d818: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x33d818u;
    {
        const bool branch_taken_0x33d818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33d818) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33D818u;
            // 0x33d81c: 0x8e260020  lw          $a2, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 32), 0x33d81cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33D7E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33d7e8;
        }
    }
label_33d820:
    // 0x33d820: 0xc0cf9a4  jal         func_33E690
    SET_GPR_U32(ctx, 31, 0x33D828u);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B670_33E690_0x33e690, 0x33e690u, 0x33d828u)) {
        return;
    }
label_33d828:
    // 0x33d828: 0xc0cf566  jal         func_33D598
    SET_GPR_U32(ctx, 31, 0x33D830u);
    // 0x33d82c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033D598_0x33d598, 0x33d598u, 0x33d830u)) {
        return;
    }
label_33d830:
    // 0x33d830: 0xc0cfed2  jal         func_33FB48
    SET_GPR_U32(ctx, 31, 0x33D838u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D830u;
    // 0x33d834: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x33d834u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033FB48_0x33fb48, 0x33fb48u, 0x33d838u)) {
        return;
    }
    ctx->pc = 0x33D838u;
label_33d838:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x33d838: 0x8e030080  lw          $v1, 0x80($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 128), ctx->pc = 0x33D838u));
        // 0x33d83c: 0x8e040084  lw          $a0, 0x84($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 132), ctx->pc = 0x33D83Cu));
        // 0x33d840: 0x8e050094  lw          $a1, 0x94($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 148), ctx->pc = 0x33D840u));
    }
    // 0x33d844: 0x60f809  jalr        $v1
    ctx->pc = 0x33d844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D84Cu);
        ctx->pc = 0x33D848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D844u;
        // 0x33d848: 0x8e060090  lw          $a2, 0x90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 144), 0x33d848u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x33D844u, 0x33D84Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D84Cu;
label_33d84c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x33d84c: 0x24020003  addiu       $v0, $zero, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x33d850: 0xae020004  sw          $v0, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x33D850u);
        // 0x33d854: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x33D854u)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_33d858:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33d858: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x33D858u));
        // 0x33d85c: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x33D85Cu));
        // 0x33d860: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x33D860u));
        // 0x33d864: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x33D864u));
    }
    // 0x33d868: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x33d86c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33D870u;
}