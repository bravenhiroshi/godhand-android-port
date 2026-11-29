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

// Function: cEmManage_EntryEm
// Address: 0x2905d0 - 0x290770
void cEmManage_EntryEm_0x2905d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cEmManage_EntryEm_0x2905d0");
#endif

    if (__builtin_expect(ctx->pc != 0x2905d0u, 0)) {
        switch (ctx->pc) {
            case 0x29061cu: goto label_29061c;
            case 0x29063cu: goto label_29063c;
            case 0x290658u: goto label_290658;
            case 0x29066cu: goto label_29066c;
            case 0x290678u: goto label_290678;
            case 0x2906a0u: goto label_2906a0;
            case 0x2906f4u: goto label_2906f4;
            case 0x290730u: goto label_290730;
            case 0x290744u: goto label_290744;
            default: break;
        }
    }

    ctx->pc = 0x2905d0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2905d0: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x2905d4: 0x7fb20050  sq          $s2, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2905D4u);
        // 0x2905d8: 0x7fb30040  sq          $s3, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2905D8u);
        // 0x2905dc: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2905e0: 0x7fb40030  sq          $s4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2905E0u);
        // 0x2905e4: 0xa0982d  daddu       $s3, $a1, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2905e8: 0x7fb60010  sq          $s6, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2905E8u);
        // 0x2905ec: 0xc0a02d  daddu       $s4, $a2, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2905f0: 0x7fb00070  sq          $s0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2905F0u);
        // 0x2905f4: 0xe0b02d  daddu       $s6, $a3, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2905f8: 0x7fb10060  sq          $s1, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2905F8u);
        // 0x2905fc: 0x7fb50020  sq          $s5, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2905FCu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x290600: 0x12600050  beqz        $s3, . + 4 + (0x50 << 2)
    ctx->pc = 0x290600u;
    {
        const bool branch_taken_0x290600 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x290604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290600u;
        // 0x290604: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x290604u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x290600) {
            ctx->pc = 0x290744u;
            goto label_290744;
        }
    }
    // 0x290608: 0x2a82ffff  slti        $v0, $s4, -0x1
    ctx->pc = 0x290608u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4294967295) ? 1 : 0);
    // 0x29060c: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
    {
        const bool branch_taken_0x29060c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x290610: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x29060c) {
            ctx->pc = 0x290748u;
            goto label_290748;
        }
    }
    // 0x290614: 0xc0a4256  jal         func_290958
    SET_GPR_U32(ctx, 31, 0x29061Cu);
    // 0x290618: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_findFreeSlot_0x290958, 0x290958u, 0x29061cu)) {
        return;
    }
    ctx->pc = 0x29061Cu;
label_29061c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x29061c: 0x40a82d  daddu       $s5, $v0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x290620: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x290624: 0x12a20047  beq         $s5, $v0, . + 4 + (0x47 << 2)
    {
        const bool branch_taken_0x290624 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        // 0x290628: 0x3c020058  lui         $v0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x290624) {
            ctx->pc = 0x290744u;
            goto label_290744;
        }
    }
    // 0x29062c: 0x8e650000  lw          $a1, 0x0($s3)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x29062cu));
    // 0x290630: 0x245064e0  addiu       $s0, $v0, 0x64E0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 25824));
    // 0x290634: 0xc07fa6e  jal         func_1FE9B8
    SET_GPR_U32(ctx, 31, 0x29063Cu);
    // 0x290638: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_isLoaded_0x1fe9b8, 0x1fe9b8u, 0x29063cu)) {
        return;
    }
label_29063c:
    // 0x29063c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x29063cu;
    {
        const bool branch_taken_0x29063c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x290640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29063Cu;
        // 0x290640: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x290640u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29063c) {
            ctx->pc = 0x29065Cu;
            goto label_29065c;
        }
    }
    ctx->pc = 0x290644u;
    {
        uint64_t bb_r6 = 0;
        // 0x290644: 0x3c060075  lui         $a2, 0x75
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x290648: 0x24c64220  addiu       $a2, $a2, 0x4220
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 16928)))));
        // 0x29064c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x290650: 0xc07fa28  jal         func_1FE8A0
        SET_GPR_U32(ctx, 31, 0x290658u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x290654: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_loadWait_0x1fe8a0, 0x1fe8a0u, 0x290658u)) {
        return;
    }
label_290658:
    // 0x290658: 0x8e650000  lw          $a1, 0x0($s3)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x290658u));
label_29065c:
    // 0x29065c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290660: 0x8e660028  lw          $a2, 0x28($s3)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 40), 0x290660u));
    // 0x290664: 0xc07faa8  jal         func_1FEAA0
    SET_GPR_U32(ctx, 31, 0x29066Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290664u;
    // 0x290668: 0x8e67002c  lw          $a3, 0x2C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 44), 0x290668u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_loadSeWait_0x1feaa0, 0x1feaa0u, 0x29066cu)) {
        return;
    }
label_29066c:
    // 0x29066c: 0x8e640000  lw          $a0, 0x0($s3)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 0), 0x29066cu));
    // 0x290670: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x290678u);
    // 0x290674: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &CreateObj_0x30fa98, 0x30fa98u, 0x290678u)) {
        return;
    }
label_290678:
    // 0x290678: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x290678u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29067c: 0x12200032  beqz        $s1, . + 4 + (0x32 << 2)
    {
        const bool branch_taken_0x29067c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x290680: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x29067c) {
            ctx->pc = 0x290748u;
            goto label_290748;
        }
    }
    ctx->pc = 0x290684u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x290684: 0x24020014  addiu       $v0, $zero, 0x14
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 20)))));
        // 0x290688: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29068c: 0x2a21818  mult        $v1, $s5, $v0
        { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x290690: 0x280302d  daddu       $a2, $s4, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x290694: 0x728021  addu        $s0, $v1, $s2
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 18)));
        // 0x290698: 0xc0a4012  jal         func_290048
        SET_GPR_U32(ctx, 31, 0x2906A0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x29069c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_setSlot_0x290048, 0x290048u, 0x2906a0u)) {
        return;
    }
    ctx->pc = 0x2906A0u;
label_2906a0:
    // 0x2906a0: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x2906a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x2906a4: 0x26430500  addiu       $v1, $s2, 0x500 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1280));
        if (branch_taken_0x2906a0) {
            ctx->pc = 0x2906DCu;
            goto label_2906dc;
        }
    }
    // 0x2906a8: 0x8c620004  lw          $v0, 0x4($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x2906a8u));
    // 0x2906ac: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2906acu;
    {
        const bool branch_taken_0x2906ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2906ac) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2906ACu;
            // 0x2906b0: 0xac500004  sw          $s0, 0x4($v0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16), 0x2906b0u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2906CCu;
            goto label_2906cc;
        }
    }
    ctx->pc = 0x2906B4u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2906b4: 0xae500500  sw          $s0, 0x500($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1280), static_cast<uint32_t>(bb_r16), ctx->pc = 0x2906B4u);
        // 0x2906b8: 0xae000000  sw          $zero, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), GPR_U32(ctx, 0), ctx->pc = 0x2906B8u);
        // 0x2906bc: 0x8e420500  lw          $v0, 0x500($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1280), ctx->pc = 0x2906BCu)))));
        // 0x2906c0: 0xac400004  sw          $zero, 0x4($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2906C0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2906c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2906c4u;
    {
        const bool branch_taken_0x2906c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2906C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2906C4u;
        // 0x2906c8: 0xac700004  sw          $s0, 0x4($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 16), 0x2906c8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2906c4) {
            ctx->pc = 0x2906DCu;
            goto label_2906dc;
        }
    }
    ctx->pc = 0x2906CCu;
label_2906cc:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2906cc: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), ctx->pc = 0x2906CCu)))));
        // 0x2906d0: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2906D0u);
        // 0x2906d4: 0xac700004  sw          $s0, 0x4($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), static_cast<uint32_t>(bb_r16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2906D4u);
        // 0x2906d8: 0xae000004  sw          $zero, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2906D8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2906dc:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2906dc: 0x8e420508  lw          $v0, 0x508($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1288), ctx->pc = 0x2906DCu)))));
        // 0x2906e0: 0x280282d  daddu       $a1, $s4, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2906e4: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2906e8: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2906ec: 0xc0a4262  jal         func_290988
    SET_GPR_U32(ctx, 31, 0x2906F4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2906ECu;
    // 0x2906f0: 0xae420508  sw          $v0, 0x508($s2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1288), GPR_U32(ctx, 2), 0x2906f0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_countKind_0x290988, 0x290988u, 0x2906f4u)) {
        return;
    }
label_2906f4:
    // 0x2906f4: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2906f8: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2906f8u;
    {
        const bool branch_taken_0x2906f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2906f8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2906F8u;
            // 0x2906fc: 0x92620031  lbu         $v0, 0x31($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 49), 0x2906fcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x290710u;
            goto label_290710;
        }
    }
    ctx->pc = 0x290700u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x290700: 0x8e42050c  lw          $v0, 0x50C($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1292), ctx->pc = 0x290700u)))));
        // 0x290704: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x290708: 0xae42050c  sw          $v0, 0x50C($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1292), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x290708u);
        // 0x29070c: 0x92620031  lbu         $v0, 0x31($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 49), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x29070Cu))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_290710:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x290710: 0x260282d  daddu       $a1, $s3, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x290714: 0x8e230214  lw          $v1, 0x214($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 532), ctx->pc = 0x290714u)))));
        // 0x290718: 0x2c0302d  daddu       $a2, $s6, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29071c: 0xa6220640  sh          $v0, 0x640($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1600), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x29071Cu);
        // 0x290720: 0x84640098  lh          $a0, 0x98($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 152), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x290720u));
        // 0x290724: 0x8c62009c  lw          $v0, 0x9C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 156), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x290724u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x290728: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x290730u);
        // 0x29072c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x290728u, 0x290730u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x290730u;
label_290730:
    // 0x290730: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x290730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x290734: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x290730) {
            ctx->pc = 0x290748u;
            goto label_290748;
        }
    }
    // 0x290738: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29073c: 0xc0a41dc  jal         func_290770
    SET_GPR_U32(ctx, 31, 0x290744u);
    // 0x290740: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_ReleaseEm_0x290770, 0x290770u, 0x290744u)) {
        return;
    }
label_290744:
    // 0x290744: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x290744u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_290748:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x290748: 0x7bb00070  lq          $s0, 0x70($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x290748u));
        // 0x29074c: 0x7bb10060  lq          $s1, 0x60($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x29074Cu));
        // 0x290750: 0x7bb20050  lq          $s2, 0x50($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x290750u));
        // 0x290754: 0x7bb30040  lq          $s3, 0x40($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x290754u));
        // 0x290758: 0x7bb40030  lq          $s4, 0x30($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x290758u));
        // 0x29075c: 0x7bb50020  lq          $s5, 0x20($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x29075Cu));
        // 0x290760: 0x7bb60010  lq          $s6, 0x10($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x290760u));
        // 0x290764: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x290764u));
    }
    // 0x290768: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x29076c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x290768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x290770u;
}