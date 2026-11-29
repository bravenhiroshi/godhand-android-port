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

// Function: func_00378760
// Address: 0x378760 - 0x378868
void func_00378760_0x378760(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00378760_0x378760");
#endif

    if (__builtin_expect(ctx->pc != 0x378760u, 0)) {
        switch (ctx->pc) {
            case 0x3787a0u: goto label_3787a0;
            case 0x3787d8u: goto label_3787d8;
            case 0x3787e8u: goto label_3787e8;
            case 0x3787f8u: goto label_3787f8;
            case 0x378808u: goto label_378808;
            case 0x378818u: goto label_378818;
            case 0x378830u: goto label_378830;
            case 0x378850u: goto label_378850;
            default: break;
        }
    }

    ctx->pc = 0x378760u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x378760: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x378764: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x378764u);
        // 0x378768: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x378768u);
        // 0x37876c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x378770: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x378770u);
        // 0x378774: 0x8e020034  lw          $v0, 0x34($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 52), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x378774u)))));
        // 0x378778: 0x30420800  andi        $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2048));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x37877c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x37877c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x378780: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x37877c) {
            ctx->pc = 0x3787A8u;
            goto label_3787a8;
        }
    }
    // 0x378784: 0x3c11003f  lui         $s1, 0x3F
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)63 << 16));
    // 0x378788: 0xa2020004  sb          $v0, 0x4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2), 0x378788u);
    // 0x37878c: 0x8e2421b8  lw          $a0, 0x21B8($s1)
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3F21B8u));
    // 0x378790: 0x10800031  beqz        $a0, . + 4 + (0x31 << 2)
    ctx->pc = 0x378790u;
    {
        const bool branch_taken_0x378790 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x378794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378790u;
        // 0x378794: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x378794u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378790) {
            ctx->pc = 0x378858u;
            goto label_378858;
        }
    }
    // 0x378798: 0xc0df722  jal         func_37DC88
    SET_GPR_U32(ctx, 31, 0x3787A0u);
    // 0x37879c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037DC88_0x37dc88, 0x37dc88u, 0x3787a0u)) {
        return;
    }
label_3787a0:
    // 0x3787a0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x3787a0u;
    {
        const bool branch_taken_0x3787a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3787A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3787A0u;
        // 0x3787a4: 0xae2021b8  sw          $zero, 0x21B8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 8632), GPR_U32(ctx, 0), 0x3787a4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3787a0) {
            ctx->pc = 0x378854u;
            goto label_378854;
        }
    }
    ctx->pc = 0x3787A8u;
label_3787a8:
    {
        uint64_t bb_r3 = 0;
        // 0x3787a8: 0x82030005  lb          $v1, 0x5($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 5), ctx->pc = 0x3787A8u)))));
        // 0x3787ac: 0x2c620006  sltiu       $v0, $v1, 0x6
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3787b0: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x3787b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3787b4: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x3787b0) {
            ctx->pc = 0x378830u;
            goto label_378830;
        }
    }
    ctx->pc = 0x3787B8u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x3787b8: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x3787bc: 0x2442b1a0  addiu       $v0, $v0, -0x4E60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294947232)))));
        // 0x3787c0: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x3787c4: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3787C4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3787c8: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3787D0u: goto label_3787d0;
            case 0x3787E0u: goto label_3787e0;
            case 0x3787F0u: goto label_3787f0;
            case 0x378800u: goto label_378800;
            case 0x378810u: goto label_378810;
            case 0x378820u: goto label_378820;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3787C8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_3787d0:
    // 0x3787d0: 0xc0de2aa  jal         func_378AA8
    SET_GPR_U32(ctx, 31, 0x3787D8u);
    // 0x3787d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00378AA8_0x378aa8, 0x378aa8u, 0x3787d8u)) {
        return;
    }
label_3787d8:
    // 0x3787d8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x3787d8u;
    {
        const bool branch_taken_0x3787d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3787DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3787D8u;
        // 0x3787dc: 0x82020004  lb          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 4), 0x3787dcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3787d8) {
            ctx->pc = 0x378834u;
            goto label_378834;
        }
    }
label_3787e0:
    // 0x3787e0: 0xc0de2fe  jal         func_378BF8
    SET_GPR_U32(ctx, 31, 0x3787E8u);
    // 0x3787e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00378BF8_0x378bf8, 0x378bf8u, 0x3787e8u)) {
        return;
    }
label_3787e8:
    // 0x3787e8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x3787e8u;
    {
        const bool branch_taken_0x3787e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3787ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3787E8u;
        // 0x3787ec: 0x82020004  lb          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 4), 0x3787ecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3787e8) {
            ctx->pc = 0x378834u;
            goto label_378834;
        }
    }
label_3787f0:
    // 0x3787f0: 0xc0de338  jal         func_378CE0
    SET_GPR_U32(ctx, 31, 0x3787F8u);
    // 0x3787f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00378CE0_0x378ce0, 0x378ce0u, 0x3787f8u)) {
        return;
    }
label_3787f8:
    // 0x3787f8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3787f8u;
    {
        const bool branch_taken_0x3787f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3787FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3787F8u;
        // 0x3787fc: 0x82020004  lb          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 4), 0x3787fcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3787f8) {
            ctx->pc = 0x378834u;
            goto label_378834;
        }
    }
label_378800:
    // 0x378800: 0xc0ded88  jal         func_37B620
    SET_GPR_U32(ctx, 31, 0x378808u);
    // 0x378804: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037B620_0x37b620, 0x37b620u, 0x378808u)) {
        return;
    }
label_378808:
    // 0x378808: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x378808u;
    {
        const bool branch_taken_0x378808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37880Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378808u;
        // 0x37880c: 0x82020004  lb          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 4), 0x37880cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378808) {
            ctx->pc = 0x378834u;
            goto label_378834;
        }
    }
label_378810:
    // 0x378810: 0xc0deb1a  jal         func_37AC68
    SET_GPR_U32(ctx, 31, 0x378818u);
    // 0x378814: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037AC68_0x37ac68, 0x37ac68u, 0x378818u)) {
        return;
    }
label_378818:
    // 0x378818: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x378818u;
    {
        const bool branch_taken_0x378818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37881Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378818u;
        // 0x37881c: 0x82020004  lb          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 4), 0x37881cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378818) {
            ctx->pc = 0x378834u;
            goto label_378834;
        }
    }
label_378820:
    // 0x378820: 0x3c02003f  lui         $v0, 0x3F
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
    // 0x378824: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x378828: 0xc0df84a  jal         func_37E128
    SET_GPR_U32(ctx, 31, 0x378830u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378828u;
    // 0x37882c: 0x8c4421b8  lw          $a0, 0x21B8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8632), 0x37882cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037E128_0x37e128, 0x37e128u, 0x378830u)) {
        return;
    }
label_378830:
    // 0x378830: 0x82020004  lb          $v0, 0x4($s0)
    ctx->pc = 0x378830u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 4), 0x378830u));
label_378834:
    // 0x378834: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x378834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x378838: 0x3c10003f  lui         $s0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)63 << 16));
        if (branch_taken_0x378834) {
            ctx->pc = 0x378854u;
            goto label_378854;
        }
    }
    // 0x37883c: 0x8e0421b8  lw          $a0, 0x21B8($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8632), 0x37883cu));
    // 0x378840: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x378840u;
    {
        const bool branch_taken_0x378840 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x378840) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x378840u;
            // 0x378844: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x378844u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x378858u;
            goto label_378858;
        }
    }
    // 0x378848: 0xc0df722  jal         func_37DC88
    SET_GPR_U32(ctx, 31, 0x378850u);
    // 0x37884c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037DC88_0x37dc88, 0x37dc88u, 0x378850u)) {
        return;
    }
label_378850:
    // 0x378850: 0xae0021b8  sw          $zero, 0x21B8($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8632), GPR_U32(ctx, 0), 0x378850u);
label_378854:
    // 0x378854: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x378854u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x378854u));
label_378858:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x378858: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x378858u));
        // 0x37885c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x37885Cu));
    }
    // 0x378860: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x378864: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x378868u;
}