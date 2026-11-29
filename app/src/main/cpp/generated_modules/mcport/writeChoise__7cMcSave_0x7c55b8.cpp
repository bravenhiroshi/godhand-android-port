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
// Function: writeChoise__7cMcSave
// Address: 0x7c55b8 - 0x7c5830
void writeChoise__7cMcSave_0x7c55b8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("writeChoise__7cMcSave_0x7c55b8");
#endif

    if (__builtin_expect(ctx->pc != 0x7c55b8u, 0)) {
        switch (ctx->pc) {
            case 0x7c5600u: goto label_7c5600;
            case 0x7c5620u: goto label_7c5620;
            case 0x7c5630u: goto label_7c5630;
            case 0x7c5650u: goto label_7c5650;
            case 0x7c566cu: goto label_7c566c;
            case 0x7c5694u: goto label_7c5694;
            case 0x7c56c0u: goto label_7c56c0;
            case 0x7c56f8u: goto label_7c56f8;
            case 0x7c5758u: goto label_7c5758;
            case 0x7c57acu: goto label_7c57ac;
            case 0x7c57d4u: goto label_7c57d4;
            case 0x7c5810u: goto label_7c5810;
            default: break;
        }
    }


    ctx->pc = 0x7c55b8u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c55b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x7c55bc: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C55BCu);
        // 0x7c55c0: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C55C0u);
        // 0x7c55c4: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c55c8: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C55C8u);
        // 0x7c55cc: 0x8e2300f4  lw          $v1, 0xF4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 244), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C55CCu)))));
        // 0x7c55d0: 0x2c620005  sltiu       $v0, $v1, 0x5
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7c55d4: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    {
        const bool branch_taken_0x7c55d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7c55d8: 0x3c02007d  lui         $v0, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)125 << 16));
        if (branch_taken_0x7c55d4) {
            ctx->pc = 0x7C5710u;
            goto label_7c5710;
        }
    }
    ctx->pc = 0x7C55DCu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x7c55dc: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x7c55e0: 0x24420c60  addiu       $v0, $v0, 0xC60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 3168)))));
        // 0x7c55e4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x7c55e8: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7C55E8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7c55ec: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        // 0x7c55f0: 0x3c10007d  lui         $s0, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)125 << 16));
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7C55F4u: goto label_7c55f4;
            case 0x7C5610u: goto label_7c5610;
            case 0x7C5644u: goto label_7c5644;
            case 0x7C5684u: goto label_7c5684;
            case 0x7C56B0u: goto label_7c56b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C55ECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_7c55f4:
    // 0x7c55f4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c55f8: 0xc1f1eb8  jal         func_7C7AE0
    SET_GPR_U32(ctx, 31, 0x7C5600u);
    // 0x7c55fc: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearProgressCnt__6cMcSys_0x7c7ae0, 0x7C7AE0u, 0x7C5600u)) {
        return;
    }
    ctx->pc = 0x7C5600u;
label_7c5600:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7c5600: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x7c5604: 0xae300078  sw          $s0, 0x78($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 120), GPR_U32(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C5604u);
        // 0x7c5608: 0xae2200f4  sw          $v0, 0xF4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 244), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C5608u);
        // 0x7c560c: 0xa220000c  sb          $zero, 0xC($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C560Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_7c5610:
    // 0x7c5610: 0x3c10007d  lui         $s0, 0x7D
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)125 << 16));
    // 0x7c5614: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5618: 0xc1f0e34  jal         func_7C38D0
    SET_GPR_U32(ctx, 31, 0x7C5620u);
    // 0x7c561c: 0x26041740  addiu       $a0, $s0, 0x1740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5952));
    if (!runtime->callDirectStatic(rdram, ctx, &GetConnect__7cMcPortb_0x7c38d0, 0x7C38D0u, 0x7C5620u)) {
        return;
    }
    ctx->pc = 0x7C5620u;
label_7c5620:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7c5620: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5624: 0xafa20000  sw          $v0, 0x0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), static_cast<uint32_t>(bb_r2), ctx->pc = 0x7C5624u);
        // 0x7c5628: 0xc1f1b78  jal         func_7C6DE0
        SET_GPR_U32(ctx, 31, 0x7C5630u);
    }
    // 0x7c562c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ASyncCommandCheck__7cMcSavei_0x7c6de0, 0x7C6DE0u, 0x7C5630u)) {
        return;
    }
    ctx->pc = 0x7C5630u;
label_7c5630:
    // 0x7c5630: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7c5630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7c5634: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x7c5630) {
            ctx->pc = 0x7C5640u;
            goto label_7c5640;
        }
    }
    ctx->pc = 0x7C5638u;
    // 0x7c5638: 0x10000031  b           . + 4 + (0x31 << 2)
    {
        const bool branch_taken_0x7c5638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7c563c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        if (branch_taken_0x7c5638) {
            ctx->pc = 0x7C5700u;
            goto label_7c5700;
        }
    }
label_7c5640:
    // 0x7c5640: 0xae2200f4  sw          $v0, 0xF4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 2), 0x7c5640u);
label_7c5644:
    // 0x7c5644: 0x26041740  addiu       $a0, $s0, 0x1740
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5952));
    // 0x7c5648: 0xc1f0c92  jal         func_7C3248
    SET_GPR_U32(ctx, 31, 0x7C5650u);
    // 0x7c564c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CheckCommand__7cMcPortPi_0x7c3248, 0x7C3248u, 0x7C5650u)) {
        return;
    }
    ctx->pc = 0x7C5650u;
label_7c5650:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7c5650: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5654: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c5658: 0x5602002e  bnel        $s0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x7c5658u;
    {
        const bool branch_taken_0x7c5658 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x7c5658) {
            ctx->pc = 0x7C565Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C5658u;
            // 0x7c565c: 0x8e2200f4  lw          $v0, 0xF4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 244), 0x7c565cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C5714u;
            goto label_7c5714;
        }
    }
    // 0x7c5660: 0x8fa50000  lw          $a1, 0x0($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7c5660u));
    // 0x7c5664: 0xc1f1b8e  jal         func_7C6E38
    SET_GPR_U32(ctx, 31, 0x7C566Cu);
    // 0x7c5668: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetInfoCheck__7cMcSavei_0x7c6e38, 0x7C6E38u, 0x7C566Cu)) {
        return;
    }
    ctx->pc = 0x7C566Cu;
label_7c566c:
    // 0x7c566c: 0x54500003  bnel        $v0, $s0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7c566c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x7c566c) {
            // 0x7c5670: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->pc = 0x7C567Cu;
            goto label_7c567c;
        }
    }
    // 0x7c5674: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x7c5674u;
    {
        const bool branch_taken_0x7c5674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5674u;
        // 0x7c5678: 0xae2200f4  sw          $v0, 0xF4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 2), 0x7c5678u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5674) {
            ctx->pc = 0x7C5710u;
            goto label_7c5710;
        }
    }
label_7c567c:
    // 0x7c567c: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x7c567cu;
    {
        const bool branch_taken_0x7c567c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C567Cu;
        // 0x7c5680: 0xae2200f4  sw          $v0, 0xF4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 2), 0x7c5680u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c567c) {
            ctx->pc = 0x7C5818u;
            goto label_7c5818;
        }
    }
label_7c5684:
    // 0x7c5684: 0x3c04007d  lui         $a0, 0x7D
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)125 << 16));
    // 0x7c5688: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c568c: 0xc1f0c92  jal         func_7C3248
    SET_GPR_U32(ctx, 31, 0x7C5694u);
    // 0x7c5690: 0x24841740  addiu       $a0, $a0, 0x1740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5952));
    if (!runtime->callDirectStatic(rdram, ctx, &CheckCommand__7cMcPortPi_0x7c3248, 0x7C3248u, 0x7C5694u)) {
        return;
    }
label_7c5694:
    // 0x7c5694: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c5698: 0x14430060  bne         $v0, $v1, . + 4 + (0x60 << 2)
    ctx->pc = 0x7c5698u;
    {
        const bool branch_taken_0x7c5698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7C569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5698u;
        // 0x7c569c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x7c569cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5698) {
            ctx->pc = 0x7C581Cu;
            goto label_7c581c;
        }
    }
    ctx->pc = 0x7C56A0u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7c56a0: 0xae2000e8  sw          $zero, 0xE8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 232), GPR_U32(ctx, 0), ctx->pc = 0x7C56A0u);
        // 0x7c56a4: 0xae2000f0  sw          $zero, 0xF0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 240), GPR_U32(ctx, 0), ctx->pc = 0x7C56A4u);
    }
    // 0x7c56a8: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x7c56a8u;
    {
        const bool branch_taken_0x7c56a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C56ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C56A8u;
        // 0x7c56ac: 0xae2000f4  sw          $zero, 0xF4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 0), 0x7c56acu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c56a8) {
            ctx->pc = 0x7C581Cu;
            goto label_7c581c;
        }
    }
label_7c56b0:
    // 0x7c56b0: 0x3c04007d  lui         $a0, 0x7D
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)125 << 16));
    // 0x7c56b4: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c56b8: 0xc1f0c92  jal         func_7C3248
    SET_GPR_U32(ctx, 31, 0x7C56C0u);
    // 0x7c56bc: 0x24841740  addiu       $a0, $a0, 0x1740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5952));
    if (!runtime->callDirectStatic(rdram, ctx, &CheckCommand__7cMcPortPi_0x7c3248, 0x7C3248u, 0x7C56C0u)) {
        return;
    }
    ctx->pc = 0x7C56C0u;
label_7c56c0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7c56c0: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c56c4: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c56c8: 0x14620054  bne         $v1, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x7c56c8u;
    {
        const bool branch_taken_0x7c56c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7C56CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C56C8u;
        // 0x7c56cc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x7c56ccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c56c8) {
            ctx->pc = 0x7C581Cu;
            goto label_7c581c;
        }
    }
    // 0x7c56d0: 0x9222000c  lbu         $v0, 0xC($s1)
    ctx->pc = 0x7c56d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 12), 0x7c56d0u));
    // 0x7c56d4: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x7c56d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x7c56d8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x7c56d4) {
            ctx->pc = 0x7C5700u;
            goto label_7c5700;
        }
    }
    ctx->pc = 0x7C56DCu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7c56dc: 0x2402000a  addiu       $v0, $zero, 0xA
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 10)))));
        // 0x7c56e0: 0xae2000f4  sw          $zero, 0xF4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 244), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C56E0u);
        // 0x7c56e4: 0xae2000e8  sw          $zero, 0xE8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 232), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C56E4u);
        // 0x7c56e8: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c56ec: 0xae2200f0  sw          $v0, 0xF0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 240), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7C56ECu);
        // 0x7c56f0: 0xc1f1eb8  jal         func_7C7AE0
        SET_GPR_U32(ctx, 31, 0x7C56F8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c56f4: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearProgressCnt__6cMcSys_0x7c7ae0, 0x7C7AE0u, 0x7C56F8u)) {
        return;
    }
label_7c56f8:
    // 0x7c56f8: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x7c56f8u;
    {
        const bool branch_taken_0x7c56f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C56FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C56F8u;
        // 0x7c56fc: 0xae300078  sw          $s0, 0x78($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 16), 0x7c56fcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c56f8) {
            ctx->pc = 0x7C5818u;
            goto label_7c5818;
        }
    }
    ctx->pc = 0x7C5700u;
label_7c5700:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7c5700: 0xae2000e8  sw          $zero, 0xE8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 232), GPR_U32(ctx, 0), ctx->pc = 0x7C5700u);
        // 0x7c5704: 0xae2200f0  sw          $v0, 0xF0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 240), GPR_U32(ctx, 2), ctx->pc = 0x7C5704u);
    }
    // 0x7c5708: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x7c5708u;
    {
        const bool branch_taken_0x7c5708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C570Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5708u;
        // 0x7c570c: 0xae2000f4  sw          $zero, 0xF4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 0), 0x7c570cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5708) {
            ctx->pc = 0x7C5818u;
            goto label_7c5818;
        }
    }
label_7c5710:
    // 0x7c5710: 0x8e2200f4  lw          $v0, 0xF4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 244), 0x7c5710u));
label_7c5714:
    // 0x7c5714: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x7c5714u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7c5718: 0x1050003f  beq         $v0, $s0, . + 4 + (0x3F << 2)
    {
        const bool branch_taken_0x7c5718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        // 0x7c571c: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x7c5718) {
            ctx->pc = 0x7C5818u;
            goto label_7c5818;
        }
    }
    ctx->pc = 0x7C5720u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x7c5720: 0x3c040c00  lui         $a0, 0xC00
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)3072 << 16)))));
        // 0x7c5724: 0x244274a0  addiu       $v0, $v0, 0x74A0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29856)))));
        // 0x7c5728: 0xdc4301b0  ld          $v1, 0x1B0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 432), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7C5728u)));
        // 0x7c572c: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7c5730: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x7c5730 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x7c5734: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x7c5730) {
            ctx->pc = 0x7C576Cu;
            goto label_7c576c;
        }
    }
    ctx->pc = 0x7C5738u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x7c5738: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c573c: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x7c5740: 0x24060161  addiu       $a2, $zero, 0x161
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 353));
        // 0x7c5744: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7c5748: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7c574c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5750: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x7C5758u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7c5754: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x7C5758u)) {
        return;
    }
    ctx->pc = 0x7C5758u;
label_7c5758:
    {
        uint64_t bb_r3 = 0;
        // 0x7c5758: 0x9223000c  lbu         $v1, 0xC($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 12), ctx->pc = 0x7C5758u))));
        // 0x7c575c: 0x38630001  xori        $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 ^ (uint64_t)(uint16_t)1));
        // 0x7c5760: 0x3182b  sltu        $v1, $zero, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 0) < (uint64_t)bb_r3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7c5764: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x7c5764u;
    {
        const bool branch_taken_0x7c5764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5764u;
        // 0x7c5768: 0xa223000c  sb          $v1, 0xC($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 3), 0x7c5768u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5764) {
            ctx->pc = 0x7C5818u;
            goto label_7c5818;
        }
    }
    ctx->pc = 0x7C576Cu;
label_7c576c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x7c576c: 0xdc4301a0  ld          $v1, 0x1A0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 416), ctx->pc = 0x7C576Cu)));
        // 0x7c5770: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x7c5774: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7c5778: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x7c5778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7c577c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7c5778) {
            ctx->pc = 0x7C57E0u;
            goto label_7c57e0;
        }
    }
    // 0x7c5780: 0x9223000c  lbu         $v1, 0xC($s1)
    ctx->pc = 0x7c5780u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 12), 0x7c5780u));
    // 0x7c5784: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x7c5784 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x7c5788: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x7c5784) {
            ctx->pc = 0x7C57B4u;
            goto label_7c57b4;
        }
    }
    ctx->pc = 0x7C578Cu;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x7c578c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5790: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x7c5794: 0x24060160  addiu       $a2, $zero, 0x160
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 352));
        // 0x7c5798: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7c579c: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7c57a0: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c57a4: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x7C57ACu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7c57a8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x7C57ACu)) {
        return;
    }
    ctx->pc = 0x7C57ACu;
label_7c57ac:
    // 0x7c57ac: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x7c57ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7c57b0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x7c57ac) {
            ctx->pc = 0x7C57D8u;
            goto label_7c57d8;
        }
    }
    ctx->pc = 0x7C57B4u;
label_7c57b4:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x7c57b4: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c57b8: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x7c57bc: 0x2406015e  addiu       $a2, $zero, 0x15E
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
        // 0x7c57c0: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7c57c4: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7c57c8: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c57cc: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x7C57D4u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7c57d0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x7C57D4u)) {
        return;
    }
label_7c57d4:
    // 0x7c57d4: 0x24020004  addiu       $v0, $zero, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7c57d8:
    // 0x7c57d8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x7c57d8u;
    {
        const bool branch_taken_0x7c57d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C57DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C57D8u;
        // 0x7c57dc: 0xae2200f4  sw          $v0, 0xF4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 2), 0x7c57dcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c57d8) {
            ctx->pc = 0x7C5818u;
            goto label_7c5818;
        }
    }
    ctx->pc = 0x7C57E0u;
label_7c57e0:
    {
        uint64_t bb_r2 = 0;
        // 0x7c57e0: 0x3c022000  lui         $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x7c57e4: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7c57e8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x7c57e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7c57ec: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x7c57e8) {
            ctx->pc = 0x7C5818u;
            goto label_7c5818;
        }
    }
    ctx->pc = 0x7C57F0u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x7c57f0: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c57f4: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x7c57f8: 0x2406015e  addiu       $a2, $zero, 0x15E
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
        // 0x7c57fc: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7c5800: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7c5804: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c5808: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x7C5810u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7c580c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x7C5810u)) {
        return;
    }
    ctx->pc = 0x7C5810u;
label_7c5810:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7c5810: 0xae3000f4  sw          $s0, 0xF4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 244), GPR_U32(ctx, 16), ctx->pc = 0x7C5810u);
        // 0x7c5814: 0xa220000c  sb          $zero, 0xC($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x7C5814u);
    }
label_7c5818:
    // 0x7c5818: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7c5818u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x7c5818u));
label_7c581c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c581c: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7C581Cu));
        // 0x7c5820: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7C5820u));
    }
    // 0x7c5824: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7c5828: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C5824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7c582c: 0x0  nop
    // NOP
    ctx->pc = 0x7c5830u;
}
} // namespace gh_mcport
