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

// Function: sfmpv_BsearchDelim
// Address: 0x351350 - 0x3514b8
void sfmpv_BsearchDelim_0x351350(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sfmpv_BsearchDelim_0x351350");
#endif

    if (__builtin_expect(ctx->pc != 0x351350u, 0)) {
        switch (ctx->pc) {
            case 0x3513a0u: goto label_3513a0;
            case 0x3513b8u: goto label_3513b8;
            case 0x351408u: goto label_351408;
            case 0x351420u: goto label_351420;
            case 0x351430u: goto label_351430;
            case 0x351438u: goto label_351438;
            case 0x351470u: goto label_351470;
            case 0x351484u: goto label_351484;
            default: break;
        }
    }

    ctx->pc = 0x351350u;

    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x351350: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x351354: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r18, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x351354u);
        // 0x351358: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x35135c: 0xffb50038  sd          $s5, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35135Cu);
        // 0x351360: 0xffb60040  sd          $s6, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r22, Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x351360u);
        // 0x351364: 0xc0b02d  daddu       $s6, $a2, $zero
        static_cast<void>(bb_r22 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x351368: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x351368u);
        // 0x35136c: 0xffb10018  sd          $s1, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35136Cu);
        // 0x351370: 0xffb30028  sd          $s3, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x351370u);
        // 0x351374: 0xffb40030  sd          $s4, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x351374u);
        // 0x351378: 0xffbf0048  sd          $ra, 0x48($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x351378u);
        // 0x35137c: 0xaec00000  sw          $zero, 0x0($s6)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35137Cu);
        // 0x351380: 0x8e42000c  lw          $v0, 0xC($s2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 12), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x351380u));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x351384: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    {
        const bool branch_taken_0x351384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x351388: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x351384) {
            ctx->pc = 0x351458u;
            goto label_351458;
        }
    }
    // 0x35138c: 0x8e440008  lw          $a0, 0x8($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x35138cu));
    // 0x351390: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351394: 0x2a0302d  daddu       $a2, $s5, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351398: 0xc0da49c  jal         func_369270
    SET_GPR_U32(ctx, 31, 0x3513A0u);
    // 0x35139c: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &MPV_BsearchDelim_0x369270, 0x369270u, 0x3513a0u)) {
        return;
    }
label_3513a0:
    // 0x3513a0: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3513a4: 0x5220000a  beql        $s1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x3513a4u;
    {
        const bool branch_taken_0x3513a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3513a4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3513A4u;
            // 0x3513a8: 0x8e530004  lw          $s3, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x3513a8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3513D0u;
            goto label_3513d0;
        }
    }
    ctx->pc = 0x3513ACu;
    // 0x3513ac: 0x10000033  b           . + 4 + (0x33 << 2)
    {
        const bool branch_taken_0x3513ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3513ac) {
            ctx->pc = 0x35147Cu;
            goto label_35147c;
        }
    }
    // 0x3513b4: 0x0  nop
    ctx->pc = 0x3513b4u;
    // NOP
label_3513b8:
    {
        uint64_t bb_r2 = 0;
        // 0x3513b8: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x3513B8u)))));
        // 0x3513bc: 0xaec60000  sw          $a2, 0x0($s6)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3513BCu);
        // 0x3513c0: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 3))))));
        // 0x3513c4: 0x531023  subu        $v0, $v0, $s3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 19))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3513c8: 0x10000030  b           . + 4 + (0x30 << 2)
    {
        const bool branch_taken_0x3513c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3513cc: 0x541021  addu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        if (branch_taken_0x3513c8) {
            ctx->pc = 0x35148Cu;
            goto label_35148c;
        }
    }
    ctx->pc = 0x3513D0u;
label_3513d0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3513d0: 0x24070003  addiu       $a3, $zero, 0x3
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x3513d4: 0x8e50000c  lw          $s0, 0xC($s2)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 12), ctx->pc = 0x3513D4u));
        // 0x3513d8: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3513dc: 0x8e450000  lw          $a1, 0x0($s2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), ctx->pc = 0x3513DCu)))));
        // 0x3513e0: 0x260182d  daddu       $v1, $s3, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3513e4: 0x2a620004  slti        $v0, $s3, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0));
        // 0x3513e8: 0xa02d  daddu       $s4, $zero, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3513ec: 0xe2980a  movz        $s3, $a3, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 7));
        // 0x3513f0: 0x2a020004  slti        $v0, $s0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0));
        // 0x3513f4: 0xa32821  addu        $a1, $a1, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r3))))));
        // 0x3513f8: 0xe2800a  movz        $s0, $a3, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 7));
        // 0x3513fc: 0x260302d  daddu       $a2, $s3, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x351400: 0xc0e9452  jal         func_3A5148
        SET_GPR_U32(ctx, 31, 0x351408u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x351404: 0xb32823  subu        $a1, $a1, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x351408u)) {
        return;
    }
    ctx->pc = 0x351408u;
label_351408:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x351408: 0x8e450008  lw          $a1, 0x8($s2)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 8), ctx->pc = 0x351408u));
        // 0x35140c: 0x200302d  daddu       $a2, $s0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x351410: 0x2708021  addu        $s0, $s3, $s0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), static_cast<uint32_t>(bb_r16))))));
        // 0x351414: 0x3b32021  addu        $a0, $sp, $s3
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), static_cast<uint32_t>(bb_r19)));
        // 0x351418: 0xc0e9452  jal         func_3A5148
        SET_GPR_U32(ctx, 31, 0x351420u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x35141c: 0x2610fffd  addiu       $s0, $s0, -0x3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967293));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x351420u)) {
        return;
    }
label_351420:
    // 0x351420: 0x230102a  slt         $v0, $s1, $s0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x351424: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x351424u;
    {
        const bool branch_taken_0x351424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x351424) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351424u;
            // 0x351428: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x351428u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35145Cu;
            goto label_35145c;
        }
    }
    // 0x35142c: 0x0  nop
    // NOP
label_351430:
    // 0x351430: 0xc0da476  jal         func_3691D8
    SET_GPR_U32(ctx, 31, 0x351438u);
    // 0x351434: 0x3b42021  addu        $a0, $sp, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 20)));
    if (!runtime->callDirectStatic(rdram, ctx, &MPV_CheckDelim_0x3691d8, 0x3691d8u, 0x351438u)) {
        return;
    }
    ctx->pc = 0x351438u;
label_351438:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r6 = 0;
        // 0x351438: 0x40302d  daddu       $a2, $v0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x35143c: 0xd51024  and         $v0, $a2, $s5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r6 & GPR_U64(ctx, 21)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x351440: 0x5440ffdd  bnel        $v0, $zero, . + 4 + (-0x23 << 2)
    ctx->pc = 0x351440u;
    {
        const bool branch_taken_0x351440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351440) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351440u;
            // 0x351444: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x351444u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3513B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3513b8;
        }
    }
    ctx->pc = 0x351448u;
    {
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x351448: 0x26940001  addiu       $s4, $s4, 0x1
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 1)))));
        // 0x35144c: 0x290102a  slt         $v0, $s4, $s0
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x351450: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x351450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351450) {
            ctx->pc = 0x351430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_351430;
        }
    }
label_351458:
    // 0x351458: 0x8e420004  lw          $v0, 0x4($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x351458u));
label_35145c:
    // 0x35145c: 0x2a0302d  daddu       $a2, $s5, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351460: 0x8e440000  lw          $a0, 0x0($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x351460u));
    // 0x351464: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351468: 0xc0da49c  jal         func_369270
    SET_GPR_U32(ctx, 31, 0x351470u);
    // 0x35146c: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &MPV_BsearchDelim_0x369270, 0x369270u, 0x351470u)) {
        return;
    }
label_351470:
    // 0x351470: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x351474: 0x52200006  beql        $s1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x351474u;
    {
        const bool branch_taken_0x351474 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x351474) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351474u;
            // 0x351478: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x351478u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351490u;
            goto label_351490;
        }
    }
label_35147c:
    // 0x35147c: 0xc0da476  jal         func_3691D8
    SET_GPR_U32(ctx, 31, 0x351484u);
    // 0x351480: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MPV_CheckDelim_0x3691d8, 0x3691d8u, 0x351484u)) {
        return;
    }
    ctx->pc = 0x351484u;
label_351484:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x351484: 0xaec20000  sw          $v0, 0x0($s6)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 22), 0), static_cast<uint32_t>(bb_r2), ctx->pc = 0x351484u);
        // 0x351488: 0x220102d  daddu       $v0, $s1, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_35148c:
    // 0x35148c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x35148cu;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x35148cu));
label_351490:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x351490: 0xdfb10018  ld          $s1, 0x18($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x351490u));
        // 0x351494: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x351494u));
        // 0x351498: 0xdfb30028  ld          $s3, 0x28($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x351498u));
        // 0x35149c: 0xdfb40030  ld          $s4, 0x30($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x35149Cu));
        // 0x3514a0: 0xdfb50038  ld          $s5, 0x38($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x3514A0u));
        // 0x3514a4: 0xdfb60040  ld          $s6, 0x40($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x3514A4u));
        // 0x3514a8: 0xdfbf0048  ld          $ra, 0x48($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x3514A8u));
    }
    // 0x3514ac: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3514b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3514ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3514b4: 0x0  nop
    // NOP
    ctx->pc = 0x3514b8u;
}