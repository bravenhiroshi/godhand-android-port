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

// Function: func_00333880
// Address: 0x333880 - 0x333a10
void func_00333880_0x333880(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00333880_0x333880");
#endif

    if (__builtin_expect(ctx->pc != 0x333880u, 0)) {
        switch (ctx->pc) {
            case 0x3338d0u: goto label_3338d0;
            case 0x333904u: goto label_333904;
            case 0x33390cu: goto label_33390c;
            case 0x333910u: goto label_333910;
            case 0x333918u: goto label_333918;
            case 0x333928u: goto label_333928;
            case 0x333930u: goto label_333930;
            case 0x33393cu: goto label_33393c;
            case 0x333954u: goto label_333954;
            case 0x333974u: goto label_333974;
            case 0x333990u: goto label_333990;
            case 0x3339a0u: goto label_3339a0;
            case 0x3339c0u: goto label_3339c0;
            case 0x3339dcu: goto label_3339dc;
            default: break;
        }
    }

    ctx->pc = 0x333880u;

    {
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x333880: 0x27bdff70  addiu       $sp, $sp, -0x90
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967152)))));
        // 0x333884: 0xffb60070  sd          $s6, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bb_r22, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x333884u);
        // 0x333888: 0xa0b02d  daddu       $s6, $a1, $zero
        static_cast<void>(bb_r22 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33388c: 0xffb40060  sd          $s4, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bb_r20, Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33388Cu);
        // 0x333890: 0xa02d  daddu       $s4, $zero, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x333894: 0xffb50068  sd          $s5, 0x68($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bb_r21, Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x333894u);
        // 0x333898: 0x80a82d  daddu       $s5, $a0, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33389c: 0xffb70078  sd          $s7, 0x78($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), bb_r23, Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33389Cu);
        // 0x3338a0: 0xb82d  daddu       $s7, $zero, $zero
        static_cast<void>(bb_r23 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3338a4: 0xffb00040  sd          $s0, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3338A4u);
        // 0x3338a8: 0xffb10048  sd          $s1, 0x48($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3338A8u);
        // 0x3338ac: 0xffb20050  sd          $s2, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3338ACu);
        // 0x3338b0: 0xffb30058  sd          $s3, 0x58($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3338B0u);
        // 0x3338b4: 0xffbe0080  sd          $fp, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_U64(ctx, 30), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3338B4u);
        // 0x3338b8: 0xffbf0088  sd          $ra, 0x88($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3338B8u);
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3338bc: 0x1ac0003c  blez        $s6, . + 4 + (0x3C << 2)
    ctx->pc = 0x3338bcu;
    {
        const bool branch_taken_0x3338bc = (GPR_S64(ctx, 22) <= 0);
        ctx->pc = 0x3338C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3338BCu;
        // 0x3338c0: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0), 0x3338c0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3338bc) {
            ctx->pc = 0x3339B0u;
            goto label_3339b0;
        }
    }
    ctx->pc = 0x3338C4u;
    {
        uint64_t bb_r2 = 0;
        // 0x3338c4: 0x3c02003e  lui         $v0, 0x3E
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x3338c8: 0x2a0902d  daddu       $s2, $s5, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3338cc: 0x245e9dc0  addiu       $fp, $v0, -0x6240
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294942144));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3338d0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r17 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        // 0x3338d0: 0x8fc2000c  lw          $v0, 0xC($fp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 12), ctx->pc = 0x3338D0u)))));
        // 0x3338d4: 0x8fc30008  lw          $v1, 0x8($fp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3338D4u)))));
        // 0x3338d8: 0x542018  mult        $a0, $v0, $s4
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r20)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x3338dc: 0x318c0  sll         $v1, $v1, 3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 3)))));
        // 0x3338e0: 0x941021  addu        $v0, $a0, $s4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r20))))));
        // 0x3338e4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x3338e8: 0x2a38821  addu        $s1, $s5, $v1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 21), static_cast<uint32_t>(bb_r3))))));
        // 0x3338ec: 0x82220000  lb          $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3338ECu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3338f0: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x3338f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3338f4: 0x3c13003e  lui         $s3, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)62 << 16));
        if (branch_taken_0x3338f0) {
            ctx->pc = 0x3339A0u;
            goto label_3339a0;
        }
    }
    // 0x3338f8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3338fc: 0xc0ccce4  jal         func_333390
    SET_GPR_U32(ctx, 31, 0x333904u);
    // 0x333900: 0x26659ee8  addiu       $a1, $s3, -0x6118 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294942440));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00333390_0x333390, 0x333390u, 0x333904u)) {
        return;
    }
label_333904:
    // 0x333904: 0xc0cc71e  jal         func_331C78
    SET_GPR_U32(ctx, 31, 0x33390Cu);
    // 0x333908: 0x34049400  ori         $a0, $zero, 0x9400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37888);
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x33390cu)) {
        return;
    }
label_33390c:
    // 0x33390c: 0x24100001  addiu       $s0, $zero, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_333910:
    // 0x333910: 0xc0e6368  jal         func_398DA0
    SET_GPR_U32(ctx, 31, 0x333918u);
    // 0x333914: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->pc = 0x398DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x398DA0u, 0x333910u, 0x333918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333918u;
label_333918:
    // 0x333918: 0x1050fffd  beq         $v0, $s0, . + 4 + (-0x3 << 2)
    {
        const bool branch_taken_0x333918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x333918) {
            ctx->pc = 0x333910u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_333910;
        }
    }
    // 0x333920: 0xc0cc71e  jal         func_331C78
    SET_GPR_U32(ctx, 31, 0x333928u);
    // 0x333924: 0x34049401  ori         $a0, $zero, 0x9401 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37889);
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x333928u)) {
        return;
    }
label_333928:
    // 0x333928: 0xc0cc71e  jal         func_331C78
    SET_GPR_U32(ctx, 31, 0x333930u);
    // 0x33392c: 0x34049500  ori         $a0, $zero, 0x9500 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)38144);
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x333930u)) {
        return;
    }
label_333930:
    // 0x333930: 0x26659ee8  addiu       $a1, $s3, -0x6118
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294942440));
    // 0x333934: 0xc0cca0e  jal         func_332838
    SET_GPR_U32(ctx, 31, 0x33393Cu);
    // 0x333938: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00332838_0x332838, 0x332838u, 0x33393cu)) {
        return;
    }
label_33393c:
    // 0x33393c: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x333940: 0x5443000f  bnel        $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x333940u;
    {
        const bool branch_taken_0x333940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x333940) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x333940u;
            // 0x333944: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x333944u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x333980u;
            goto label_333980;
        }
    }
    // 0x333948: 0x34049501  ori         $a0, $zero, 0x9501
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)38145);
    // 0x33394c: 0xc0cc71e  jal         func_331C78
    SET_GPR_U32(ctx, 31, 0x333954u);
    // 0x333950: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x333954u)) {
        return;
    }
    ctx->pc = 0x333954u;
label_333954:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x333954: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x333958: 0x8fa30000  lw          $v1, 0x0($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x333958u)))));
        // 0x33395c: 0x244444f8  addiu       $a0, $v0, 0x44F8
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 17656));
        // 0x333960: 0x8fa20004  lw          $v0, 0x4($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x333960u)))));
        // 0x333964: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x333968: 0xae430000  sw          $v1, 0x0($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x333968u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x33396c: 0xc0c9814  jal         func_326050
    SET_GPR_U32(ctx, 31, 0x333974u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33396Cu;
    // 0x333970: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2), 0x333970u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &LogPrintf_0x326050, 0x326050u, 0x333974u)) {
        return;
    }
    ctx->pc = 0x333974u;
label_333974:
    // 0x333974: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x333974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x333978: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        if (branch_taken_0x333974) {
            ctx->pc = 0x3339A4u;
            goto label_3339a4;
        }
    }
    // 0x33397c: 0x0  nop
    ctx->pc = 0x33397cu;
    // NOP
label_333980:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x333980: 0x34049502  ori         $a0, $zero, 0x9502
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)38146);
        // 0x333984: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x333988: 0xc0cc71e  jal         func_331C78
    SET_GPR_U32(ctx, 31, 0x333990u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333988u;
    // 0x33398c: 0xafa30030  sw          $v1, 0x30($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3), 0x33398cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x333990u)) {
        return;
    }
label_333990:
    // 0x333990: 0x3c020045  lui         $v0, 0x45
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
    // 0x333994: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333998: 0xc0c9814  jal         func_326050
    SET_GPR_U32(ctx, 31, 0x3339A0u);
    // 0x33399c: 0x24444510  addiu       $a0, $v0, 0x4510 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 17680));
    if (!runtime->callDirectStatic(rdram, ctx, &LogPrintf_0x326050, 0x326050u, 0x3339a0u)) {
        return;
    }
label_3339a0:
    // 0x3339a0: 0x26940001  addiu       $s4, $s4, 0x1
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_3339a4:
    // 0x3339a4: 0x296102a  slt         $v0, $s4, $s6
    ctx->pc = 0x3339a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x3339a8: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
    {
        const bool branch_taken_0x3339a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3339ac: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        if (branch_taken_0x3339a8) {
            ctx->pc = 0x3338D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3338d0;
        }
    }
label_3339b0:
    // 0x3339b0: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x3339b4: 0x2e0282d  daddu       $a1, $s7, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3339b8: 0xc0c9814  jal         func_326050
    SET_GPR_U32(ctx, 31, 0x3339C0u);
    // 0x3339bc: 0x24844528  addiu       $a0, $a0, 0x4528 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17704));
    if (!runtime->callDirectStatic(rdram, ctx, &LogPrintf_0x326050, 0x326050u, 0x3339c0u)) {
        return;
    }
label_3339c0:
    // 0x3339c0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x3339c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x3339c0u));
    // 0x3339c4: 0x18600006  blez        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3339c4 = (GPR_S64(ctx, 3) <= 0);
        // 0x3339c8: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3339c4) {
            ctx->pc = 0x3339E0u;
            goto label_3339e0;
        }
    }
    // 0x3339cc: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x3339d0: 0x2405000a  addiu       $a1, $zero, 0xA
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3339d4: 0xc0c9832  jal         func_3260C8
    SET_GPR_U32(ctx, 31, 0x3339DCu);
    // 0x3339d8: 0x24844540  addiu       $a0, $a0, 0x4540 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17728));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003260C8_0x3260c8, 0x3260c8u, 0x3339dcu)) {
        return;
    }
label_3339dc:
    // 0x3339dc: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x3339dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3339e0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3339e0: 0xdfb00040  ld          $s0, 0x40($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x3339E0u));
        // 0x3339e4: 0xdfb10048  ld          $s1, 0x48($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x3339E4u));
        // 0x3339e8: 0xdfb20050  ld          $s2, 0x50($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x3339E8u));
        // 0x3339ec: 0xdfb30058  ld          $s3, 0x58($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x3339ECu));
        // 0x3339f0: 0xdfb40060  ld          $s4, 0x60($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x3339F0u));
        // 0x3339f4: 0xdfb50068  ld          $s5, 0x68($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->pc = 0x3339F4u));
        // 0x3339f8: 0xdfb60070  ld          $s6, 0x70($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x3339F8u));
        // 0x3339fc: 0xdfb70078  ld          $s7, 0x78($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), ctx->pc = 0x3339FCu));
        // 0x333a00: 0xdfbe0080  ld          $fp, 0x80($sp)
        SET_GPR_U64(ctx, 30, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x333A00u));
        // 0x333a04: 0xdfbf0088  ld          $ra, 0x88($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), ctx->pc = 0x333A04u));
    }
    // 0x333a08: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x333a0c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333A08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x333A10u;
}