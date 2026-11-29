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

// Function: func_003577A8
// Address: 0x3577a8 - 0x357870
void func_003577A8_0x3577a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003577A8_0x3577a8");
#endif

    if (__builtin_expect(ctx->pc != 0x3577a8u, 0)) {
        switch (ctx->pc) {
            case 0x357818u: goto label_357818;
            case 0x35782cu: goto label_35782c;
            case 0x357840u: goto label_357840;
            default: break;
        }
    }

    ctx->pc = 0x3577a8u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3577a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x3577ac: 0x24070001  addiu       $a3, $zero, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3577b0: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3577B0u);
        // 0x3577b4: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3577B4u);
        // 0x3577b8: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3577bc: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3577BCu);
        // 0x3577c0: 0x26250a0c  addiu       $a1, $s1, 0xA0C
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 2572));
        // 0x3577c4: 0x24060002  addiu       $a2, $zero, 0x2
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x3577c8: 0x8ca20018  lw          $v0, 0x18($a1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 24), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3577C8u));
        // 0x3577cc: 0x8ca30014  lw          $v1, 0x14($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 20), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3577CCu)))));
        // 0x3577d0: 0x471026  xor         $v0, $v0, $a3
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ bb_r7);
        // 0x3577d4: 0x2c450001  sltiu       $a1, $v0, 0x1
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        // 0x3577d8: 0x671826  xor         $v1, $v1, $a3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 ^ bb_r7));
        // 0x3577dc: 0x34a20002  ori         $v0, $a1, 0x2
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
        // 0x3577e0: 0x43280a  movz        $a1, $v0, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3577e4: 0x10a60019  beq         $a1, $a2, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x3577e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        // 0x3577e8: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x3577e4) {
            ctx->pc = 0x35784Cu;
            goto label_35784c;
        }
    }
    // 0x3577ec: 0x2ca20003  sltiu       $v0, $a1, 0x3
    ctx->pc = 0x3577ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x3577f0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3577f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3577f0) {
            // 0x3577f4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->pc = 0x357808u;
            goto label_357808;
        }
    }
    ctx->pc = 0x3577F8u;
    // 0x3577f8: 0x10a70014  beq         $a1, $a3, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x3577f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        // 0x3577fc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x3577f8) {
            ctx->pc = 0x35784Cu;
            goto label_35784c;
        }
    }
    ctx->pc = 0x357800u;
    // 0x357800: 0x10000012  b           . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x357800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x357804: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x357800) {
            ctx->pc = 0x35784Cu;
            goto label_35784c;
        }
    }
    ctx->pc = 0x357808u;
label_357808:
    // 0x357808: 0x14a20010  bne         $a1, $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x357808 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        // 0x35780c: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x357808) {
            ctx->pc = 0x35784Cu;
            goto label_35784c;
        }
    }
    // 0x357810: 0xc0d6872  jal         func_35A1C8
    SET_GPR_U32(ctx, 31, 0x357818u);
    // 0x357814: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    if (!runtime->callDirectStatic(rdram, ctx, &GetArrayElemA0C_35A1C8_0x35a1c8, 0x35a1c8u, 0x357818u)) {
        return;
    }
label_357818:
    // 0x357818: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x357818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35781c: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x35781c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x357820: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x35781c) {
            ctx->pc = 0x357850u;
            goto label_357850;
        }
    }
    // 0x357824: 0xc0d8310  jal         func_360C40
    SET_GPR_U32(ctx, 31, 0x35782Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_D_003EEA70_LT_2_360C40_0x360c40, 0x360c40u, 0x35782cu)) {
        return;
    }
    ctx->pc = 0x35782Cu;
label_35782c:
    // 0x35782c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x35782c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35782c) {
            // 0x357830: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->pc = 0x35784Cu;
            goto label_35784c;
        }
    }
    // 0x357834: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357838: 0xc0d6872  jal         func_35A1C8
    SET_GPR_U32(ctx, 31, 0x357840u);
    // 0x35783c: 0x24050048  addiu       $a1, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    if (!runtime->callDirectStatic(rdram, ctx, &GetArrayElemA0C_35A1C8_0x35a1c8, 0x35a1c8u, 0x357840u)) {
        return;
    }
    ctx->pc = 0x357840u;
label_357840:
    // 0x357840: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x357840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x357844: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x357840) {
            ctx->pc = 0x357850u;
            goto label_357850;
        }
    }
    // 0x357848: 0x24100003  addiu       $s0, $zero, 0x3
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_35784c:
    // 0x35784c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35784cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_357850:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x357850: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x357850u));
        // 0x357854: 0x200302d  daddu       $a2, $s0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x357858: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x357858u)));
        // 0x35785c: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x35785Cu));
        // 0x357860: 0x24050019  addiu       $a1, $zero, 0x19
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x357864: 0x80d6800  j           func_35A000
    // 0x357868: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x35A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35A000u, 0x357864u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x35786c: 0x0  nop
    // NOP
    ctx->pc = 0x357870u;
}