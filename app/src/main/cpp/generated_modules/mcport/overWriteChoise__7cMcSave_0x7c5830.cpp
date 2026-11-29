#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "mcport_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_mcport
{
// Function: overWriteChoise__7cMcSave
// Address: 0x7c5830 - 0x7c5aa0
void overWriteChoise__7cMcSave_0x7c5830(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("overWriteChoise__7cMcSave_0x7c5830");
#endif

    if (__builtin_expect(ctx->pc != 0x7c5830u, 0)) {
        switch (ctx->pc) {
            case 0x7c5878u: goto label_7c5878;
            case 0x7c5898u: goto label_7c5898;
            case 0x7c58a8u: goto label_7c58a8;
            case 0x7c58c8u: goto label_7c58c8;
            case 0x7c58e4u: goto label_7c58e4;
            case 0x7c590cu: goto label_7c590c;
            case 0x7c5938u: goto label_7c5938;
            case 0x7c5970u: goto label_7c5970;
            case 0x7c59c4u: goto label_7c59c4;
            case 0x7c5a18u: goto label_7c5a18;
            case 0x7c5a40u: goto label_7c5a40;
            case 0x7c5a7cu: goto label_7c5a7c;
            default: break;
        }
    }


    ctx->pc = 0x7c5830u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c5830: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x7c5834: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C5834u);
        // 0x7c5838: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C5838u);
        // 0x7c583c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5840: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C5840u);
        // 0x7c5844: 0x8e2300f4  lw          $v1, 0xF4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 244), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C5844u)))));
        // 0x7c5848: 0x2c620005  sltiu       $v0, $v1, 0x5
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7c584c: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    {
        const bool branch_taken_0x7c584c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7c5850: 0x3c02007d  lui         $v0, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)125 << 16));
        if (branch_taken_0x7c584c) {
            ctx->pc = 0x7C5988u;
            goto label_7c5988;
        }
    }
    ctx->pc = 0x7C5854u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x7c5854: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x7c5858: 0x24420c80  addiu       $v0, $v0, 0xC80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 3200)))));
        // 0x7c585c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x7c5860: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7C5860u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7c5864: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        // 0x7c5868: 0x3c10007d  lui         $s0, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)125 << 16));
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7C586Cu: goto label_7c586c;
            case 0x7C5888u: goto label_7c5888;
            case 0x7C58BCu: goto label_7c58bc;
            case 0x7C58FCu: goto label_7c58fc;
            case 0x7C5928u: goto label_7c5928;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C5864u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_7c586c:
    // 0x7c586c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5870: 0xc1f1eb8  jal         func_7C7AE0
    SET_GPR_U32(ctx, 31, 0x7C5878u);
    // 0x7c5874: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearProgressCnt__6cMcSys_0x7c7ae0, 0x7C7AE0u, 0x7C5878u)) {
        return;
    }
    ctx->pc = 0x7C5878u;
label_7c5878:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7c5878: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x7c587c: 0xae300078  sw          $s0, 0x78($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 120), GPR_U32(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C587Cu);
        // 0x7c5880: 0xae2200f4  sw          $v0, 0xF4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 244), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C5880u);
        // 0x7c5884: 0xa220000c  sb          $zero, 0xC($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C5884u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_7c5888:
    // 0x7c5888: 0x3c10007d  lui         $s0, 0x7D
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)125 << 16));
    // 0x7c588c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5890: 0xc1f0e34  jal         func_7C38D0
    SET_GPR_U32(ctx, 31, 0x7C5898u);
    // 0x7c5894: 0x26041740  addiu       $a0, $s0, 0x1740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5952));
    if (!runtime->callDirectStatic(rdram, ctx, &GetConnect__7cMcPortb_0x7c38d0, 0x7C38D0u, 0x7C5898u)) {
        return;
    }
    ctx->pc = 0x7C5898u;
label_7c5898:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7c5898: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c589c: 0xafa20000  sw          $v0, 0x0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), static_cast<uint32_t>(bb_r2), ctx->pc = 0x7C589Cu);
        // 0x7c58a0: 0xc1f1b78  jal         func_7C6DE0
        SET_GPR_U32(ctx, 31, 0x7C58A8u);
    }
    // 0x7c58a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ASyncCommandCheck__7cMcSavei_0x7c6de0, 0x7C6DE0u, 0x7C58A8u)) {
        return;
    }
    ctx->pc = 0x7C58A8u;
label_7c58a8:
    // 0x7c58a8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7c58a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7c58ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x7c58a8) {
            ctx->pc = 0x7C58B8u;
            goto label_7c58b8;
        }
    }
    ctx->pc = 0x7C58B0u;
    // 0x7c58b0: 0x10000031  b           . + 4 + (0x31 << 2)
    {
        const bool branch_taken_0x7c58b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7c58b4: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        if (branch_taken_0x7c58b0) {
            ctx->pc = 0x7C5978u;
            goto label_7c5978;
        }
    }
label_7c58b8:
    // 0x7c58b8: 0xae2200f4  sw          $v0, 0xF4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 2), 0x7c58b8u);
label_7c58bc:
    // 0x7c58bc: 0x26041740  addiu       $a0, $s0, 0x1740
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5952));
    // 0x7c58c0: 0xc1f0c92  jal         func_7C3248
    SET_GPR_U32(ctx, 31, 0x7C58C8u);
    // 0x7c58c4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CheckCommand__7cMcPortPi_0x7c3248, 0x7C3248u, 0x7C58C8u)) {
        return;
    }
    ctx->pc = 0x7C58C8u;
label_7c58c8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7c58c8: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c58cc: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c58d0: 0x1602002e  bne         $s0, $v0, . + 4 + (0x2E << 2)
    {
        const bool branch_taken_0x7c58d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        // 0x7c58d4: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x7c58d0) {
            ctx->pc = 0x7C598Cu;
            goto label_7c598c;
        }
    }
    // 0x7c58d8: 0x8fa50000  lw          $a1, 0x0($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7c58d8u));
    // 0x7c58dc: 0xc1f1b8e  jal         func_7C6E38
    SET_GPR_U32(ctx, 31, 0x7C58E4u);
    // 0x7c58e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetInfoCheck__7cMcSavei_0x7c6e38, 0x7C6E38u, 0x7C58E4u)) {
        return;
    }
    ctx->pc = 0x7C58E4u;
label_7c58e4:
    // 0x7c58e4: 0x54500003  bnel        $v0, $s0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7c58e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x7c58e4) {
            // 0x7c58e8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->pc = 0x7C58F4u;
            goto label_7c58f4;
        }
    }
    // 0x7c58ec: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x7c58ecu;
    {
        const bool branch_taken_0x7c58ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C58F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C58ECu;
        // 0x7c58f0: 0xae2200f4  sw          $v0, 0xF4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 2), 0x7c58f0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c58ec) {
            ctx->pc = 0x7C5988u;
            goto label_7c5988;
        }
    }
label_7c58f4:
    // 0x7c58f4: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x7c58f4u;
    {
        const bool branch_taken_0x7c58f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C58F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C58F4u;
        // 0x7c58f8: 0xae2200f4  sw          $v0, 0xF4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 2), 0x7c58f8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c58f4) {
            ctx->pc = 0x7C5A88u;
            goto label_7c5a88;
        }
    }
label_7c58fc:
    // 0x7c58fc: 0x3c04007d  lui         $a0, 0x7D
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)125 << 16));
    // 0x7c5900: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5904: 0xc1f0c92  jal         func_7C3248
    SET_GPR_U32(ctx, 31, 0x7C590Cu);
    // 0x7c5908: 0x24841740  addiu       $a0, $a0, 0x1740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5952));
    if (!runtime->callDirectStatic(rdram, ctx, &CheckCommand__7cMcPortPi_0x7c3248, 0x7C3248u, 0x7C590Cu)) {
        return;
    }
label_7c590c:
    // 0x7c590c: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c5910: 0x1443005e  bne         $v0, $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x7c5910u;
    {
        const bool branch_taken_0x7c5910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7C5914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5910u;
        // 0x7c5914: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x7c5914u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5910) {
            ctx->pc = 0x7C5A8Cu;
            goto label_7c5a8c;
        }
    }
    ctx->pc = 0x7C5918u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7c5918: 0xae2000e8  sw          $zero, 0xE8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 232), GPR_U32(ctx, 0), ctx->pc = 0x7C5918u);
        // 0x7c591c: 0xae2000f0  sw          $zero, 0xF0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 240), GPR_U32(ctx, 0), ctx->pc = 0x7C591Cu);
    }
    // 0x7c5920: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x7c5920u;
    {
        const bool branch_taken_0x7c5920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5920u;
        // 0x7c5924: 0xae2000f4  sw          $zero, 0xF4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 0), 0x7c5924u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5920) {
            ctx->pc = 0x7C5A8Cu;
            goto label_7c5a8c;
        }
    }
label_7c5928:
    // 0x7c5928: 0x3c04007d  lui         $a0, 0x7D
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)125 << 16));
    // 0x7c592c: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5930: 0xc1f0c92  jal         func_7C3248
    SET_GPR_U32(ctx, 31, 0x7C5938u);
    // 0x7c5934: 0x24841740  addiu       $a0, $a0, 0x1740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5952));
    if (!runtime->callDirectStatic(rdram, ctx, &CheckCommand__7cMcPortPi_0x7c3248, 0x7C3248u, 0x7C5938u)) {
        return;
    }
    ctx->pc = 0x7C5938u;
label_7c5938:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7c5938: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c593c: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c5940: 0x14620052  bne         $v1, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x7c5940u;
    {
        const bool branch_taken_0x7c5940 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7C5944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5940u;
        // 0x7c5944: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x7c5944u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5940) {
            ctx->pc = 0x7C5A8Cu;
            goto label_7c5a8c;
        }
    }
    // 0x7c5948: 0x9222000c  lbu         $v0, 0xC($s1)
    ctx->pc = 0x7c5948u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 12), 0x7c5948u));
    // 0x7c594c: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x7c594c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x7c5950: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x7c594c) {
            ctx->pc = 0x7C5978u;
            goto label_7c5978;
        }
    }
    ctx->pc = 0x7C5954u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7c5954: 0x24020009  addiu       $v0, $zero, 0x9
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 9)))));
        // 0x7c5958: 0xae2000f4  sw          $zero, 0xF4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 244), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C5958u);
        // 0x7c595c: 0xae2000e8  sw          $zero, 0xE8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 232), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C595Cu);
        // 0x7c5960: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5964: 0xae2200f0  sw          $v0, 0xF0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 240), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C5964u);
        // 0x7c5968: 0xc1f1eb8  jal         func_7C7AE0
        SET_GPR_U32(ctx, 31, 0x7C5970u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c596c: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearProgressCnt__6cMcSys_0x7c7ae0, 0x7C7AE0u, 0x7C5970u)) {
        return;
    }
label_7c5970:
    // 0x7c5970: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x7c5970u;
    {
        const bool branch_taken_0x7c5970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5970u;
        // 0x7c5974: 0xae300078  sw          $s0, 0x78($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 16), 0x7c5974u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5970) {
            ctx->pc = 0x7C5A88u;
            goto label_7c5a88;
        }
    }
    ctx->pc = 0x7C5978u;
label_7c5978:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7c5978: 0xae2000e8  sw          $zero, 0xE8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 232), GPR_U32(ctx, 0), ctx->pc = 0x7C5978u);
        // 0x7c597c: 0xae2200f0  sw          $v0, 0xF0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 240), GPR_U32(ctx, 2), ctx->pc = 0x7C597Cu);
    }
    // 0x7c5980: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x7c5980u;
    {
        const bool branch_taken_0x7c5980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5980u;
        // 0x7c5984: 0xae2000f4  sw          $zero, 0xF4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 0), 0x7c5984u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5980) {
            ctx->pc = 0x7C5A88u;
            goto label_7c5a88;
        }
    }
label_7c5988:
    // 0x7c5988: 0x3c020074  lui         $v0, 0x74
    ctx->pc = 0x7c5988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
label_7c598c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x7c598c: 0x3c040c00  lui         $a0, 0xC00
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)3072 << 16)))));
        // 0x7c5990: 0x244274a0  addiu       $v0, $v0, 0x74A0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29856)))));
        // 0x7c5994: 0xdc4301b0  ld          $v1, 0x1B0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 432), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7C5994u)));
        // 0x7c5998: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7c599c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x7c599c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x7c59a0: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x7c599c) {
            ctx->pc = 0x7C59D8u;
            goto label_7c59d8;
        }
    }
    ctx->pc = 0x7C59A4u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x7c59a4: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c59a8: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x7c59ac: 0x24060161  addiu       $a2, $zero, 0x161
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 353));
        // 0x7c59b0: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7c59b4: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7c59b8: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c59bc: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x7C59C4u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7c59c0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x7C59C4u)) {
        return;
    }
    ctx->pc = 0x7C59C4u;
label_7c59c4:
    {
        uint64_t bb_r3 = 0;
        // 0x7c59c4: 0x9223000c  lbu         $v1, 0xC($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 12), ctx->pc = 0x7C59C4u))));
        // 0x7c59c8: 0x38630001  xori        $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 ^ (uint64_t)(uint16_t)1));
        // 0x7c59cc: 0x3182b  sltu        $v1, $zero, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 0) < (uint64_t)bb_r3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7c59d0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x7c59d0u;
    {
        const bool branch_taken_0x7c59d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C59D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C59D0u;
        // 0x7c59d4: 0xa223000c  sb          $v1, 0xC($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 3), 0x7c59d4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c59d0) {
            ctx->pc = 0x7C5A88u;
            goto label_7c5a88;
        }
    }
    ctx->pc = 0x7C59D8u;
label_7c59d8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x7c59d8: 0xdc4301a0  ld          $v1, 0x1A0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 416), ctx->pc = 0x7C59D8u)));
        // 0x7c59dc: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x7c59e0: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7c59e4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x7c59e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7c59e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7c59e4) {
            ctx->pc = 0x7C5A4Cu;
            goto label_7c5a4c;
        }
    }
    // 0x7c59ec: 0x9223000c  lbu         $v1, 0xC($s1)
    ctx->pc = 0x7c59ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 12), 0x7c59ecu));
    // 0x7c59f0: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x7c59f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x7c59f4: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x7c59f0) {
            ctx->pc = 0x7C5A20u;
            goto label_7c5a20;
        }
    }
    ctx->pc = 0x7C59F8u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x7c59f8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c59fc: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x7c5a00: 0x24060160  addiu       $a2, $zero, 0x160
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 352));
        // 0x7c5a04: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7c5a08: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7c5a0c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5a10: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x7C5A18u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7c5a14: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x7C5A18u)) {
        return;
    }
    ctx->pc = 0x7C5A18u;
label_7c5a18:
    // 0x7c5a18: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x7c5a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7c5a1c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x7c5a18) {
            ctx->pc = 0x7C5A44u;
            goto label_7c5a44;
        }
    }
    ctx->pc = 0x7C5A20u;
label_7c5a20:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x7c5a20: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5a24: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x7c5a28: 0x2406015e  addiu       $a2, $zero, 0x15E
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
        // 0x7c5a2c: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7c5a30: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7c5a34: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5a38: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x7C5A40u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7c5a3c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x7C5A40u)) {
        return;
    }
label_7c5a40:
    // 0x7c5a40: 0x24020004  addiu       $v0, $zero, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7c5a44:
    // 0x7c5a44: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7c5a44u;
    {
        const bool branch_taken_0x7c5a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5A44u;
        // 0x7c5a48: 0xae2200f4  sw          $v0, 0xF4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 2), 0x7c5a48u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5a44) {
            ctx->pc = 0x7C5A88u;
            goto label_7c5a88;
        }
    }
    ctx->pc = 0x7C5A4Cu;
label_7c5a4c:
    {
        uint64_t bb_r2 = 0;
        // 0x7c5a4c: 0x3c022000  lui         $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x7c5a50: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c5a54: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x7c5a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7c5a58: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x7c5a54) {
            ctx->pc = 0x7C5A88u;
            goto label_7c5a88;
        }
    }
    ctx->pc = 0x7C5A5Cu;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x7c5a5c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5a60: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x7c5a64: 0x2406015e  addiu       $a2, $zero, 0x15E
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
        // 0x7c5a68: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7c5a6c: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7c5a70: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5a74: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x7C5A7Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7c5a78: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x7C5A7Cu)) {
        return;
    }
    ctx->pc = 0x7C5A7Cu;
label_7c5a7c:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7c5a7c: 0x24030004  addiu       $v1, $zero, 0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x7c5a80: 0xa220000c  sb          $zero, 0xC($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7C5A80u);
        // 0x7c5a84: 0xae2300f4  sw          $v1, 0xF4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 244), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7C5A84u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_7c5a88:
    // 0x7c5a88: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7c5a88u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x7c5a88u));
label_7c5a8c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c5a8c: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7C5A8Cu));
        // 0x7c5a90: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7C5A90u));
    }
    // 0x7c5a94: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7c5a98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C5A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7c5a9c: 0x0  nop
    // NOP
    ctx->pc = 0x7c5aa0u;
}
} // namespace gh_mcport
