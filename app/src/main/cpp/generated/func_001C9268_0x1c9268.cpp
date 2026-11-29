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

// Function: func_001C9268
// Address: 0x1c9268 - 0x1c9860
void func_001C9268_0x1c9268(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C9268_0x1c9268");
#endif

    if (__builtin_expect(ctx->pc != 0x1c9268u, 0)) {
        switch (ctx->pc) {
            case 0x1c9280u: goto label_1c9280;
            case 0x1c938cu: goto label_1c938c;
            case 0x1c93e4u: goto label_1c93e4;
            case 0x1c93f4u: goto label_1c93f4;
            case 0x1c9404u: goto label_1c9404;
            case 0x1c945cu: goto label_1c945c;
            case 0x1c946cu: goto label_1c946c;
            case 0x1c9494u: goto label_1c9494;
            case 0x1c94d4u: goto label_1c94d4;
            case 0x1c9544u: goto label_1c9544;
            case 0x1c9598u: goto label_1c9598;
            case 0x1c95c8u: goto label_1c95c8;
            case 0x1c95e8u: goto label_1c95e8;
            case 0x1c9610u: goto label_1c9610;
            case 0x1c9630u: goto label_1c9630;
            case 0x1c9640u: goto label_1c9640;
            case 0x1c9754u: goto label_1c9754;
            case 0x1c977cu: goto label_1c977c;
            case 0x1c9818u: goto label_1c9818;
            default: break;
        }
    }

    ctx->pc = 0x1c9268u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x1c9268: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x1c926c: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C926Cu);
        // 0x1c9270: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C9270u);
        // 0x1c9274: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C9274u);
        // 0x1c9278: 0xc06dbee  jal         func_1B6FB8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x1C9280u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x1c927c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001B6FB8_0x1b6fb8, 0x1b6fb8u, 0x1c9280u)) {
        return;
    }
label_1c9280:
    // 0x1c9280: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1c9280u;
    {
        const bool branch_taken_0x1c9280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9280) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C9280u;
            // 0x1c9284: 0x960202fe  lhu         $v0, 0x2FE($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 766), 0x1c9284u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9290u;
            goto label_1c9290;
        }
    }
    ctx->pc = 0x1C9288u;
    // 0x1c9288: 0x1000016f  b           . + 4 + (0x16F << 2)
    {
        const bool branch_taken_0x1c9288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c928c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1c9288) {
            ctx->pc = 0x1C9848u;
            goto label_1c9848;
        }
    }
    ctx->pc = 0x1C9290u;
label_1c9290:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1c9290: 0xae000600  sw          $zero, 0x600($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1536), GPR_U32(ctx, 0), ctx->pc = 0x1C9290u);
        // 0x1c9294: 0x2443fc9f  addiu       $v1, $v0, -0x361
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966431)))));
        // 0x1c9298: 0xae000604  sw          $zero, 0x604($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1540), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1C9298u);
        // 0x1c929c: 0x2c620057  sltiu       $v0, $v1, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)87) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1c92a0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1c92a0u;
    {
        const bool branch_taken_0x1c92a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C92A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C92A0u;
        // 0x1c92a4: 0xae000630  sw          $zero, 0x630($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1584), GPR_U32(ctx, 0), 0x1c92a4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c92a0) {
            ctx->pc = 0x1C92C4u;
            goto label_1c92c4;
        }
    }
    ctx->pc = 0x1C92A8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1c92a8: 0x3c020043  lui         $v0, 0x43
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)67 << 16)))));
        // 0x1c92ac: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x1c92b0: 0x24429fa0  addiu       $v0, $v0, -0x6060
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294942624)))));
        // 0x1c92b4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1c92b8: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1C92B8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1c92bc: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1C92C4u: goto label_1c92c4;
            case 0x1C92CCu: goto label_1c92cc;
            case 0x1C92D4u: goto label_1c92d4;
            case 0x1C92DCu: goto label_1c92dc;
            case 0x1C92E4u: goto label_1c92e4;
            case 0x1C92ECu: goto label_1c92ec;
            case 0x1C92F4u: goto label_1c92f4;
            case 0x1C92FCu: goto label_1c92fc;
            case 0x1C9304u: goto label_1c9304;
            case 0x1C930Cu: goto label_1c930c;
            case 0x1C9314u: goto label_1c9314;
            case 0x1C931Cu: goto label_1c931c;
            case 0x1C9324u: goto label_1c9324;
            case 0x1C932Cu: goto label_1c932c;
            case 0x1C9334u: goto label_1c9334;
            case 0x1C933Cu: goto label_1c933c;
            case 0x1C9344u: goto label_1c9344;
            case 0x1C934Cu: goto label_1c934c;
            case 0x1C9354u: goto label_1c9354;
            case 0x1C935Cu: goto label_1c935c;
            case 0x1C9364u: goto label_1c9364;
            case 0x1C936Cu: goto label_1c936c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C92BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1C92C4u;
label_1c92c4:
    // 0x1c92c4: 0x1000002a  b           . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x1c92c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c92c8: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        if (branch_taken_0x1c92c4) {
            ctx->pc = 0x1C9370u;
            goto label_1c9370;
        }
    }
    ctx->pc = 0x1C92CCu;
label_1c92cc:
    // 0x1c92cc: 0x10000028  b           . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x1c92cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c92d0: 0x24020078  addiu       $v0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        if (branch_taken_0x1c92cc) {
            ctx->pc = 0x1C9370u;
            goto label_1c9370;
        }
    }
    ctx->pc = 0x1C92D4u;
label_1c92d4:
    // 0x1c92d4: 0x10000026  b           . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x1c92d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c92d8: 0x2402005a  addiu       $v0, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        if (branch_taken_0x1c92d4) {
            ctx->pc = 0x1C9370u;
            goto label_1c9370;
        }
    }
    ctx->pc = 0x1C92DCu;
label_1c92dc:
    // 0x1c92dc: 0x10000024  b           . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x1c92dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c92e0: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        if (branch_taken_0x1c92dc) {
            ctx->pc = 0x1C9370u;
            goto label_1c9370;
        }
    }
    ctx->pc = 0x1C92E4u;
label_1c92e4:
    // 0x1c92e4: 0x10000022  b           . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x1c92e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c92e8: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        if (branch_taken_0x1c92e4) {
            ctx->pc = 0x1C9370u;
            goto label_1c9370;
        }
    }
    ctx->pc = 0x1C92ECu;
label_1c92ec:
    // 0x1c92ec: 0x10000020  b           . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x1c92ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c92f0: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        if (branch_taken_0x1c92ec) {
            ctx->pc = 0x1C9370u;
            goto label_1c9370;
        }
    }
    ctx->pc = 0x1C92F4u;
label_1c92f4:
    // 0x1c92f4: 0x1000001e  b           . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x1c92f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c92f8: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        if (branch_taken_0x1c92f4) {
            ctx->pc = 0x1C9370u;
            goto label_1c9370;
        }
    }
    ctx->pc = 0x1C92FCu;
label_1c92fc:
    // 0x1c92fc: 0x1000001c  b           . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x1c92fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c9300: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        if (branch_taken_0x1c92fc) {
            ctx->pc = 0x1C9370u;
            goto label_1c9370;
        }
    }
    ctx->pc = 0x1C9304u;
label_1c9304:
    // 0x1c9304: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x1c9304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c9308: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        if (branch_taken_0x1c9304) {
            ctx->pc = 0x1C9370u;
            goto label_1c9370;
        }
    }
    ctx->pc = 0x1C930Cu;
label_1c930c:
    // 0x1c930c: 0x10000018  b           . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x1c930c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c9310: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        if (branch_taken_0x1c930c) {
            ctx->pc = 0x1C9370u;
            goto label_1c9370;
        }
    }
    ctx->pc = 0x1C9314u;
label_1c9314:
    // 0x1c9314: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x1c9314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c9318: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        if (branch_taken_0x1c9314) {
            ctx->pc = 0x1C9370u;
            goto label_1c9370;
        }
    }
    ctx->pc = 0x1C931Cu;
label_1c931c:
    // 0x1c931c: 0x10000014  b           . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x1c931c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c9320: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1c931c) {
            ctx->pc = 0x1C9370u;
            goto label_1c9370;
        }
    }
    ctx->pc = 0x1C9324u;
label_1c9324:
    // 0x1c9324: 0x10000012  b           . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x1c9324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c9328: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        if (branch_taken_0x1c9324) {
            ctx->pc = 0x1C9370u;
            goto label_1c9370;
        }
    }
    ctx->pc = 0x1C932Cu;
label_1c932c:
    // 0x1c932c: 0x10000010  b           . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x1c932c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c9330: 0x2402005a  addiu       $v0, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        if (branch_taken_0x1c932c) {
            ctx->pc = 0x1C9370u;
            goto label_1c9370;
        }
    }
    ctx->pc = 0x1C9334u;
label_1c9334:
    // 0x1c9334: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x1c9334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c9338: 0x2402005a  addiu       $v0, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        if (branch_taken_0x1c9334) {
            ctx->pc = 0x1C9370u;
            goto label_1c9370;
        }
    }
    ctx->pc = 0x1C933Cu;
label_1c933c:
    // 0x1c933c: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1c933c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c9340: 0x2402005a  addiu       $v0, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        if (branch_taken_0x1c933c) {
            ctx->pc = 0x1C9370u;
            goto label_1c9370;
        }
    }
    ctx->pc = 0x1C9344u;
label_1c9344:
    // 0x1c9344: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1c9344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c9348: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        if (branch_taken_0x1c9344) {
            ctx->pc = 0x1C9370u;
            goto label_1c9370;
        }
    }
    ctx->pc = 0x1C934Cu;
label_1c934c:
    // 0x1c934c: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1c934c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c9350: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        if (branch_taken_0x1c934c) {
            ctx->pc = 0x1C9370u;
            goto label_1c9370;
        }
    }
    ctx->pc = 0x1C9354u;
label_1c9354:
    // 0x1c9354: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1c9354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c9358: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        if (branch_taken_0x1c9354) {
            ctx->pc = 0x1C9370u;
            goto label_1c9370;
        }
    }
    ctx->pc = 0x1C935Cu;
label_1c935c:
    // 0x1c935c: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1c935c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c9360: 0x2402005a  addiu       $v0, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        if (branch_taken_0x1c935c) {
            ctx->pc = 0x1C9370u;
            goto label_1c9370;
        }
    }
    ctx->pc = 0x1C9364u;
label_1c9364:
    // 0x1c9364: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1c9364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c9368: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        if (branch_taken_0x1c9364) {
            ctx->pc = 0x1C9370u;
            goto label_1c9370;
        }
    }
label_1c936c:
    // 0x1c936c: 0x240203e7  addiu       $v0, $zero, 0x3E7
    ctx->pc = 0x1c936cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 999));
label_1c9370:
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1c9370: 0xae020668  sw          $v0, 0x668($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1640), GPR_U32(ctx, 2), ctx->pc = 0x1C9370u);
        // 0x1c9374: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1c9378: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1c937c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1c9380: 0x200302d  daddu       $a2, $s0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1c9384: 0xc07f83a  jal         func_1FE0E8
        SET_GPR_U32(ctx, 31, 0x1C938Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1c9388: 0x24844380  addiu       $a0, $a0, 0x4380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17280));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_CreateDamageGive_0x1fe0e8, 0x1fe0e8u, 0x1c938cu)) {
        return;
    }
    ctx->pc = 0x1C938Cu;
label_1c938c:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1c938c: 0x920302b4  lbu         $v1, 0x2B4($s0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 692), ctx->pc = 0x1C938Cu));
        // 0x1c9390: 0xae020650  sw          $v0, 0x650($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1616), GPR_U32(ctx, 2), ctx->pc = 0x1C9390u);
    }
    // 0x1c9394: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1c9394u;
    {
        const bool branch_taken_0x1c9394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9394u;
        // 0x1c9398: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x1c9398u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9394) {
            ctx->pc = 0x1C93A8u;
            goto label_1c93a8;
        }
    }
    // 0x1c939c: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x1c939cu));
    // 0x1c93a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1c93a0u;
    {
        const bool branch_taken_0x1c93a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C93A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C93A0u;
        // 0x1c93a4: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1c93a4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c93a0) {
            ctx->pc = 0x1C93ACu;
            goto label_1c93ac;
        }
    }
label_1c93a8:
    // 0x1c93a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c93a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c93ac:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1c93ac: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), ctx->pc = 0x1C93ACu);
        // 0x1c93b0: 0x27a20010  addiu       $v0, $sp, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x1c93b4: 0xafa00014  sw          $zero, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1C93B4u);
        // 0x1c93b8: 0x40302d  daddu       $a2, $v0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1c93bc: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1C93BCu);
        // 0x1c93c0: 0x24a50080  addiu       $a1, $a1, 0x80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 128)))));
        // 0x1c93c4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1c93c8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x1c93cc: 0x3c013e99  lui         $at, 0x3E99
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16025 << 16)))));
        // 0x1c93d0: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x1c93d4: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x1c93d8: 0x8e040650  lw          $a0, 0x650($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1616), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1C93D8u));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1c93dc: 0xc07f6bc  jal         func_1FDAF0
    SET_GPR_U32(ctx, 31, 0x1C93E4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C93DCu;
    // 0x1c93e0: 0xe440000c  swc1        $f0, 0xC($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 12), bits, 0x1c93e0u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_AddDamageCollSphere_0x1fdaf0, 0x1fdaf0u, 0x1c93e4u)) {
        return;
    }
label_1c93e4:
    // 0x1c93e4: 0x8e040650  lw          $a0, 0x650($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1616), 0x1c93e4u));
    // 0x1c93e8: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c93ec: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x1C93F4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C93ECu;
    // 0x1c93f0: 0xae020654  sw          $v0, 0x654($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1620), GPR_U32(ctx, 2), 0x1c93f0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x1c93f4u)) {
        return;
    }
label_1c93f4:
    // 0x1c93f4: 0x26244380  addiu       $a0, $s1, 0x4380
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 17280));
    // 0x1c93f8: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c93fc: 0xc07f83a  jal         func_1FE0E8
    SET_GPR_U32(ctx, 31, 0x1C9404u);
    // 0x1c9400: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_CreateDamageGive_0x1fe0e8, 0x1fe0e8u, 0x1c9404u)) {
        return;
    }
label_1c9404:
    // 0x1c9404: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1c9404u;
    {
        const bool branch_taken_0x1c9404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9404u;
        // 0x1c9408: 0xae020658  sw          $v0, 0x658($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1624), GPR_U32(ctx, 2), 0x1c9408u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9404) {
            ctx->pc = 0x1C94A4u;
            goto label_1c94a4;
        }
    }
    // 0x1c940c: 0x920202b4  lbu         $v0, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x1c940cu));
    // 0x1c9410: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1c9410u;
    {
        const bool branch_taken_0x1c9410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9410u;
        // 0x1c9414: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x1c9414u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9410) {
            ctx->pc = 0x1C9424u;
            goto label_1c9424;
        }
    }
    // 0x1c9418: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x1c9418u));
    // 0x1c941c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1c941cu;
    {
        const bool branch_taken_0x1c941c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C941Cu;
        // 0x1c9420: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1c9420u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c941c) {
            ctx->pc = 0x1C9428u;
            goto label_1c9428;
        }
    }
label_1c9424:
    // 0x1c9424: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c9424u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c9428:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x1c9428: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1c942c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1c9430: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1c9434: 0x8e040658  lw          $a0, 0x658($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1624), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1C9434u));
        // 0x1c9438: 0x24450080  addiu       $a1, $v0, 0x80
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
        // 0x1c943c: 0x3c013ecc  lui         $at, 0x3ECC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16076 << 16)))));
        // 0x1c9440: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x1c9444: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x1c9448: 0xe7a0000c  swc1        $f0, 0xC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1C9448u); }
        // 0x1c944c: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1C944Cu);
        // 0x1c9450: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1C9450u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x1c9454: 0xc07f6bc  jal         func_1FDAF0
    SET_GPR_U32(ctx, 31, 0x1C945Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9454u;
    // 0x1c9458: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x1c9458u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_AddDamageCollSphere_0x1fdaf0, 0x1fdaf0u, 0x1c945cu)) {
        return;
    }
label_1c945c:
    // 0x1c945c: 0x8e040658  lw          $a0, 0x658($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1624), 0x1c945cu));
    // 0x1c9460: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9464: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x1C946Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9464u;
    // 0x1c9468: 0xae02065c  sw          $v0, 0x65C($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1628), GPR_U32(ctx, 2), 0x1c9468u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x1c946cu)) {
        return;
    }
    ctx->pc = 0x1C946Cu;
label_1c946c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1c946c: 0x8e030658  lw          $v1, 0x658($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1624), ctx->pc = 0x1C946Cu)))));
        // 0x1c9470: 0x2402002f  addiu       $v0, $zero, 0x2F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 47)))));
        // 0x1c9474: 0x24040032  addiu       $a0, $zero, 0x32
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 50)))));
        // 0x1c9478: 0x3c050074  lui         $a1, 0x74
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x1c947c: 0xa4620046  sh          $v0, 0x46($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 70), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1C947Cu);
        // 0x1c9480: 0x24a57b00  addiu       $a1, $a1, 0x7B00
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 31488)))));
        // 0x1c9484: 0x8e020658  lw          $v0, 0x658($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1624), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1C9484u)))));
        // 0x1c9488: 0xac44004c  sw          $a0, 0x4C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 76), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1C9488u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1c948c: 0xc07f4c2  jal         func_1FD308
    SET_GPR_U32(ctx, 31, 0x1C9494u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C948Cu;
    // 0x1c9490: 0x8e040658  lw          $a0, 0x658($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1624), 0x1c9490u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageGive_SetDmgGiveHitVec_0x1fd308, 0x1fd308u, 0x1c9494u)) {
        return;
    }
    ctx->pc = 0x1C9494u;
label_1c9494:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x1c9494: 0x8e030658  lw          $v1, 0x658($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1624), ctx->pc = 0x1C9494u)))));
        // 0x1c9498: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x1c949c: 0xac620040  sw          $v0, 0x40($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1C949Cu);
        // 0x1c94a0: 0xa4600044  sh          $zero, 0x44($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1C94A0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1c94a4:
    // 0x1c94a4: 0x960202fe  lhu         $v0, 0x2FE($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 766), 0x1c94a4u));
    // 0x1c94a8: 0x241103b7  addiu       $s1, $zero, 0x3B7
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 951));
    // 0x1c94ac: 0x5451000a  bnel        $v0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1c94acu;
    {
        const bool branch_taken_0x1c94ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x1c94ac) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C94ACu;
            // 0x1c94b0: 0x960302fe  lhu         $v1, 0x2FE($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 766), 0x1c94b0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C94D8u;
            goto label_1c94d8;
        }
    }
    // 0x1c94b4: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1c94b8: 0x24040058  addiu       $a0, $zero, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x1c94bc: 0x2405008d  addiu       $a1, $zero, 0x8D
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    // 0x1c94c0: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c94c4: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c94c8: 0x24080008  addiu       $t0, $zero, 0x8
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c94cc: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x1C94D4u);
    // 0x1c94d0: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x1c94d4u)) {
        return;
    }
label_1c94d4:
    // 0x1c94d4: 0x960302fe  lhu         $v1, 0x2FE($s0)
    ctx->pc = 0x1c94d4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 766), 0x1c94d4u));
label_1c94d8:
    // 0x1c94d8: 0x10710021  beq         $v1, $s1, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x1c94d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        // 0x1c94dc: 0x286203b8  slti        $v0, $v1, 0x3B8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)952) ? 1 : 0);
        if (branch_taken_0x1c94d8) {
            ctx->pc = 0x1C9560u;
            goto label_1c9560;
        }
    }
    ctx->pc = 0x1C94E0u;
    // 0x1c94e0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1c94e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c94e4: 0x24020369  addiu       $v0, $zero, 0x369 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 873));
        if (branch_taken_0x1c94e0) {
            ctx->pc = 0x1C9500u;
            goto label_1c9500;
        }
    }
    ctx->pc = 0x1C94E8u;
    // 0x1c94e8: 0x10620051  beq         $v1, $v0, . + 4 + (0x51 << 2)
    {
        const bool branch_taken_0x1c94e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1c94ec: 0x240203ae  addiu       $v0, $zero, 0x3AE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 942));
        if (branch_taken_0x1c94e8) {
            ctx->pc = 0x1C9630u;
            goto label_1c9630;
        }
    }
    ctx->pc = 0x1C94F0u;
    // 0x1c94f0: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1c94f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1c94f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1c94f0) {
            ctx->pc = 0x1C9528u;
            goto label_1c9528;
        }
    }
    ctx->pc = 0x1C94F8u;
    // 0x1c94f8: 0x1000004f  b           . + 4 + (0x4F << 2)
    {
        const bool branch_taken_0x1c94f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c94fc: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        if (branch_taken_0x1c94f8) {
            ctx->pc = 0x1C9638u;
            goto label_1c9638;
        }
    }
label_1c9500:
    // 0x1c9500: 0x240203b9  addiu       $v0, $zero, 0x3B9
    ctx->pc = 0x1c9500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 953));
    // 0x1c9504: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x1c9504 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1c9508: 0x286203b9  slti        $v0, $v1, 0x3B9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)953) ? 1 : 0);
        if (branch_taken_0x1c9504) {
            ctx->pc = 0x1C95A8u;
            goto label_1c95a8;
        }
    }
    ctx->pc = 0x1C950Cu;
    // 0x1c950c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x1c950c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1c9510: 0x24040069  addiu       $a0, $zero, 0x69 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
        if (branch_taken_0x1c950c) {
            ctx->pc = 0x1C957Cu;
            goto label_1c957c;
        }
    }
    // 0x1c9514: 0x240203ba  addiu       $v0, $zero, 0x3BA
    ctx->pc = 0x1c9514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 954));
    // 0x1c9518: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    {
        const bool branch_taken_0x1c9518 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1c951c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1c9518) {
            ctx->pc = 0x1C95F0u;
            goto label_1c95f0;
        }
    }
    ctx->pc = 0x1C9520u;
    // 0x1c9520: 0x10000045  b           . + 4 + (0x45 << 2)
    {
        const bool branch_taken_0x1c9520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c9524: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        if (branch_taken_0x1c9520) {
            ctx->pc = 0x1C9638u;
            goto label_1c9638;
        }
    }
    ctx->pc = 0x1C9528u;
label_1c9528:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        // 0x1c9528: 0x8e060304  lw          $a2, 0x304($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x1C9528u)))));
        // 0x1c952c: 0x3c040074  lui         $a0, 0x74
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x1c9530: 0x248419a0  addiu       $a0, $a0, 0x19A0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 6560)))));
        // 0x1c9534: 0x24050206  addiu       $a1, $zero, 0x206
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 518));
        // 0x1c9538: 0x8cc2000c  lw          $v0, 0xC($a2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 12), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1C9538u));
        // 0x1c953c: 0xc0c15d6  jal         func_305758
        SET_GPR_U32(ctx, 31, 0x1C9544u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x1c9540: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    if (!runtime->callDirectStatic(rdram, ctx, &espSys_effDataRegist_0x305758, 0x305758u, 0x1c9544u)) {
        return;
    }
label_1c9544:
    // 0x1c9544: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9548: 0x24040206  addiu       $a0, $zero, 0x206
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 518));
    // 0x1c954c: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9550: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9554: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c9554u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9558: 0x10000021  b           . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x1c9558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c955c: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x1c9558) {
            ctx->pc = 0x1C95E0u;
            goto label_1c95e0;
        }
    }
label_1c9560:
    // 0x1c9560: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9564: 0x24040058  addiu       $a0, $zero, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x1c9568: 0x2405008d  addiu       $a1, $zero, 0x8D
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    // 0x1c956c: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9570: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c9570u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9574: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x1c9574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c9578: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x1c9574) {
            ctx->pc = 0x1C95E0u;
            goto label_1c95e0;
        }
    }
label_1c957c:
    // 0x1c957c: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9580: 0x24050004  addiu       $a1, $zero, 0x4
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c9584: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9588: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c958c: 0x24080008  addiu       $t0, $zero, 0x8
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c9590: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x1C9598u);
    // 0x1c9594: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x1c9598u)) {
        return;
    }
label_1c9598:
    // 0x1c9598: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1c959c: 0x24040069  addiu       $a0, $zero, 0x69
    ctx->pc = 0x1c959cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x1c95a0: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1c95a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c95a4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        if (branch_taken_0x1c95a0) {
            ctx->pc = 0x1C95D4u;
            goto label_1c95d4;
        }
    }
label_1c95a8:
    // 0x1c95a8: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1c95ac: 0x24040069  addiu       $a0, $zero, 0x69
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x1c95b0: 0x24050005  addiu       $a1, $zero, 0x5
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c95b4: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c95b8: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c95bc: 0x24080008  addiu       $t0, $zero, 0x8
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c95c0: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x1C95C8u);
    // 0x1c95c4: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x1c95c8u)) {
        return;
    }
label_1c95c8:
    // 0x1c95c8: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1c95cc: 0x24040069  addiu       $a0, $zero, 0x69
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x1c95d0: 0x2405000a  addiu       $a1, $zero, 0xA
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c95d4:
    // 0x1c95d4: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c95d8: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c95dc: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1c95e0:
    // 0x1c95e0: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x1C95E8u);
    // 0x1c95e4: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x1c95e8u)) {
        return;
    }
    ctx->pc = 0x1C95E8u;
label_1c95e8:
    // 0x1c95e8: 0x10000012  b           . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x1c95e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c95ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1c95e8) {
            ctx->pc = 0x1C9634u;
            goto label_1c9634;
        }
    }
label_1c95f0:
    // 0x1c95f0: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1c95f4: 0x24040069  addiu       $a0, $zero, 0x69
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x1c95f8: 0x24050006  addiu       $a1, $zero, 0x6
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c95fc: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9600: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9604: 0x24080008  addiu       $t0, $zero, 0x8
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c9608: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x1C9610u);
    // 0x1c960c: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x1c9610u)) {
        return;
    }
label_1c9610:
    // 0x1c9610: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9614: 0x24040069  addiu       $a0, $zero, 0x69
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x1c9618: 0x2405000b  addiu       $a1, $zero, 0xB
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1c961c: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9620: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9624: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c9628: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x1C9630u);
    // 0x1c962c: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x1c9630u)) {
        return;
    }
label_1c9630:
    // 0x1c9630: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c9634:
    // 0x1c9634: 0x24050040  addiu       $a1, $zero, 0x40
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1c9638:
    // 0x1c9638: 0xc06dca0  jal         func_1B7280
    SET_GPR_U32(ctx, 31, 0x1C9640u);
    // 0x1c963c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_setMeshDispFromLayer_0x1b7280, 0x1b7280u, 0x1c9640u)) {
        return;
    }
    ctx->pc = 0x1C9640u;
label_1c9640:
    {
        uint64_t bb_r3 = 0;
        // 0x1c9640: 0x960302fe  lhu         $v1, 0x2FE($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 766), ctx->pc = 0x1C9640u))));
        // 0x1c9644: 0x286203ac  slti        $v0, $v1, 0x3AC
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)940) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1c9648: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x1c9648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c964c: 0x286203a8  slti        $v0, $v1, 0x3A8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)936) ? 1 : 0);
        if (branch_taken_0x1c9648) {
            ctx->pc = 0x1C9670u;
            goto label_1c9670;
        }
    }
    ctx->pc = 0x1C9650u;
    // 0x1c9650: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x1c9650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c9654: 0x2402036a  addiu       $v0, $zero, 0x36A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 874));
        if (branch_taken_0x1c9650) {
            ctx->pc = 0x1C96BCu;
            goto label_1c96bc;
        }
    }
    ctx->pc = 0x1C9658u;
    // 0x1c9658: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x1c9658 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1c965c: 0x24020382  addiu       $v0, $zero, 0x382 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 898));
        if (branch_taken_0x1c9658) {
            ctx->pc = 0x1C96D0u;
            goto label_1c96d0;
        }
    }
    ctx->pc = 0x1C9660u;
    // 0x1c9660: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x1c9660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1c9664: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1c9660) {
            ctx->pc = 0x1C96F0u;
            goto label_1c96f0;
        }
    }
    // 0x1c9668: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1c9668u;
    {
        const bool branch_taken_0x1c9668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C966Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9668u;
        // 0x1c966c: 0xa20002f4  sb          $zero, 0x2F4($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 0), 0x1c966cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9668) {
            ctx->pc = 0x1C96B0u;
            goto label_1c96b0;
        }
    }
label_1c9670:
    // 0x1c9670: 0x240203b4  addiu       $v0, $zero, 0x3B4
    ctx->pc = 0x1c9670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 948));
    // 0x1c9674: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x1c9674 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1c9678: 0x286203b5  slti        $v0, $v1, 0x3B5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)949) ? 1 : 0);
        if (branch_taken_0x1c9674) {
            ctx->pc = 0x1C96BCu;
            goto label_1c96bc;
        }
    }
    ctx->pc = 0x1C967Cu;
    // 0x1c967c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1c967c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c9680: 0x286203af  slti        $v0, $v1, 0x3AF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)943) ? 1 : 0);
        if (branch_taken_0x1c967c) {
            ctx->pc = 0x1C969Cu;
            goto label_1c969c;
        }
    }
    ctx->pc = 0x1C9684u;
    // 0x1c9684: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1c9684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c9688: 0x286203ad  slti        $v0, $v1, 0x3AD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)941) ? 1 : 0);
        if (branch_taken_0x1c9684) {
            ctx->pc = 0x1C96A8u;
            goto label_1c96a8;
        }
    }
    ctx->pc = 0x1C968Cu;
    // 0x1c968c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1c968c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1c9690: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1c968c) {
            ctx->pc = 0x1C96ACu;
            goto label_1c96ac;
        }
    }
    ctx->pc = 0x1C9694u;
    // 0x1c9694: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1c9694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c9698: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1c9694) {
            ctx->pc = 0x1C96C0u;
            goto label_1c96c0;
        }
    }
label_1c969c:
    // 0x1c969c: 0x2402042a  addiu       $v0, $zero, 0x42A
    ctx->pc = 0x1c969cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1066));
    // 0x1c96a0: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x1c96a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1c96a4: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        if (branch_taken_0x1c96a0) {
            ctx->pc = 0x1C96F4u;
            goto label_1c96f4;
        }
    }
label_1c96a8:
    // 0x1c96a8: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c96ac:
    // 0x1c96ac: 0xa20002f4  sb          $zero, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 0), 0x1c96acu);
label_1c96b0:
    // 0x1c96b0: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x1c96b0u);
    // 0x1c96b4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1c96b4u;
    {
        const bool branch_taken_0x1c96b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C96B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C96B4u;
        // 0x1c96b8: 0xa20002f5  sb          $zero, 0x2F5($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 0), 0x1c96b8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c96b4) {
            ctx->pc = 0x1C9700u;
            goto label_1c9700;
        }
    }
label_1c96bc:
    // 0x1c96bc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c96bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1c96c0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1c96c0: 0xa20002f4  sb          $zero, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 756), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1C96C0u);
        // 0x1c96c4: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x1C96C4u);
    }
    // 0x1c96c8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1c96c8u;
    {
        const bool branch_taken_0x1c96c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C96CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C96C8u;
        // 0x1c96cc: 0xa20002f5  sb          $zero, 0x2F5($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 0), 0x1c96ccu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c96c8) {
            ctx->pc = 0x1C9700u;
            goto label_1c9700;
        }
    }
    ctx->pc = 0x1C96D0u;
label_1c96d0:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x1c96d0: 0x3c013fa6  lui         $at, 0x3FA6
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16294 << 16)))));
        // 0x1c96d4: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x1c96d8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1c96dc: 0x0  nop
        // NOP
        // 0x1c96e0: 0xe6000110  swc1        $f0, 0x110($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 272), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1C96E0u); }
        // 0x1c96e4: 0xe6000118  swc1        $f0, 0x118($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 280), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1C96E4u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x1c96e8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1c96e8u;
    {
        const bool branch_taken_0x1c96e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C96ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C96E8u;
        // 0x1c96ec: 0xe6000114  swc1        $f0, 0x114($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 276), bits, 0x1c96ecu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c96e8) {
            ctx->pc = 0x1C9704u;
            goto label_1c9704;
        }
    }
label_1c96f0:
    // 0x1c96f0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c96f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1c96f4:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1c96f4: 0xa20002f4  sb          $zero, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 756), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1C96F4u);
        // 0x1c96f8: 0xa20202f5  sb          $v0, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x1C96F8u);
        // 0x1c96fc: 0xa20002f6  sb          $zero, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1C96FCu);
    }
label_1c9700:
    // 0x1c9700: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x1c9700u);
label_1c9704:
    // 0x1c9704: 0x960302fe  lhu         $v1, 0x2FE($s0)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 766), 0x1c9704u));
    // 0x1c9708: 0x2402042a  addiu       $v0, $zero, 0x42A
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1066));
    // 0x1c970c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1c970cu;
    {
        const bool branch_taken_0x1c970c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C9710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C970Cu;
        // 0x1c9710: 0x8e0205b8  lw          $v0, 0x5B8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1464), 0x1c9710u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c970c) {
            ctx->pc = 0x1C971Cu;
            goto label_1c971c;
        }
    }
    ctx->pc = 0x1C9714u;
    // 0x1c9714: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1c9714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1c9718: 0x34420040  ori         $v0, $v0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
        if (branch_taken_0x1c9714) {
            ctx->pc = 0x1C9724u;
            goto label_1c9724;
        }
    }
    ctx->pc = 0x1C971Cu;
label_1c971c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1c971c: 0x2403ffbf  addiu       $v1, $zero, -0x41
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967231)))));
        // 0x1c9720: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1c9724:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1c9724: 0xae0205b8  sw          $v0, 0x5B8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1464), static_cast<uint32_t>(bb_r2), ctx->pc = 0x1C9724u);
        // 0x1c9728: 0x960302fe  lhu         $v1, 0x2FE($s0)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 766), ctx->pc = 0x1C9728u));
        // 0x1c972c: 0x2402037b  addiu       $v0, $zero, 0x37B
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 891)))));
        // 0x1c9730: 0xa2000688  sb          $zero, 0x688($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1672), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1C9730u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1c9734: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1c9734u;
    {
        const bool branch_taken_0x1c9734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9734u;
        // 0x1c9738: 0xae00068c  sw          $zero, 0x68C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1676), GPR_U32(ctx, 0), 0x1c9738u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9734) {
            ctx->pc = 0x1C9748u;
            goto label_1c9748;
        }
    }
    // 0x1c973c: 0x24020390  addiu       $v0, $zero, 0x390
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 912));
    // 0x1c9740: 0x54620036  bnel        $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1c9740u;
    {
        const bool branch_taken_0x1c9740 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c9740) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C9740u;
            // 0x1c9744: 0x960302fe  lhu         $v1, 0x2FE($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 766), 0x1c9744u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C981Cu;
            goto label_1c981c;
        }
    }
label_1c9748:
    // 0x1c9748: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1c974c: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x1C9754u);
    // 0x1c9750: 0x2404037c  addiu       $a0, $zero, 0x37C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 892));
    if (!runtime->callDirectStatic(rdram, ctx, &CreateObj_0x30fa98, 0x30fa98u, 0x1c9754u)) {
        return;
    }
label_1c9754:
    // 0x1c9754: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9758: 0x10a0002f  beqz        $a1, . + 4 + (0x2F << 2)
    ctx->pc = 0x1c9758u;
    {
        const bool branch_taken_0x1c9758 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9758u;
        // 0x1c975c: 0xae05068c  sw          $a1, 0x68C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1676), GPR_U32(ctx, 5), 0x1c975cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9758) {
            ctx->pc = 0x1C9818u;
            goto label_1c9818;
        }
    }
    ctx->pc = 0x1C9760u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1c9760: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x1C9760u);
        // 0x1c9764: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x1C9764u);
        // 0x1c9768: 0x8ca30214  lw          $v1, 0x214($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 532), ctx->pc = 0x1C9768u)))));
        // 0x1c976c: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1C976Cu));
        // 0x1c9770: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1C9770u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1c9774: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C977Cu);
        // 0x1c9778: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C9774u, 0x1C977Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C977Cu;
label_1c977c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1c977c: 0x8e02068c  lw          $v0, 0x68C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1676), ctx->pc = 0x1C977Cu)))));
        // 0x1c9780: 0x8e0300f0  lw          $v1, 0xF0($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 240), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1C9780u));
        // 0x1c9784: 0x8c4200f0  lw          $v0, 0xF0($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 240), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1C9784u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1c9788: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1c9788u;
    {
        const bool branch_taken_0x1c9788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c9788) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C9788u;
            // 0x1c978c: 0x8e04068c  lw          $a0, 0x68C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1676), 0x1c978cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C97ACu;
            goto label_1c97ac;
        }
    }
    ctx->pc = 0x1C9790u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1c9790: 0xc4600000  lwc1        $f0, 0x0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x1C9790u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1c9794: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1C9794u); }
        // 0x1c9798: 0xc4610004  lwc1        $f1, 0x4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1C9798u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1c979c: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1C979Cu); }
        // 0x1c97a0: 0xc4600008  lwc1        $f0, 0x8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1C97A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1c97a4: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1C97A4u); }
        // 0x1c97a8: 0x8e04068c  lw          $a0, 0x68C($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1676), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1C97A8u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1c97ac:
    // 0x1c97ac: 0x8e0200f0  lw          $v0, 0xF0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x1c97acu));
    // 0x1c97b0: 0x24830490  addiu       $v1, $a0, 0x490
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1168));
    // 0x1c97b4: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1c97b4u;
    {
        const bool branch_taken_0x1c97b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c97b4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C97B4u;
            // 0x1c97b8: 0x8e02068c  lw          $v0, 0x68C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1676), 0x1c97b8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C97D8u;
            goto label_1c97d8;
        }
    }
    ctx->pc = 0x1C97BCu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1c97bc: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x1C97BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1c97c0: 0xe4800490  swc1        $f0, 0x490($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 1168), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1C97C0u); }
        // 0x1c97c4: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1C97C4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1c97c8: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1C97C8u); }
        // 0x1c97cc: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1C97CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1c97d0: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1C97D0u); }
        // 0x1c97d4: 0x8e02068c  lw          $v0, 0x68C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1676), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1C97D4u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1c97d8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1c97d8: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1c97dc: 0x24060002  addiu       $a2, $zero, 0x2
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1c97e0: 0x3a0382d  daddu       $a3, $sp, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1c97e4: 0xac400100  sw          $zero, 0x100($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 256), GPR_U32(ctx, 0), ctx->pc = 0x1C97E4u);
        // 0x1c97e8: 0x27a80020  addiu       $t0, $sp, 0x20
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x1c97ec: 0x24420100  addiu       $v0, $v0, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 256)))));
        // 0x1c97f0: 0xac400008  sw          $zero, 0x8($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1C97F0u);
        // 0x1c97f4: 0xac400004  sw          $zero, 0x4($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1C97F4u);
        // 0x1c97f8: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1C97F8u);
        // 0x1c97fc: 0x8e04068c  lw          $a0, 0x68C($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1676), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1C97FCu));
        // 0x1c9800: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1C9800u);
        // 0x1c9804: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1C9804u);
        // 0x1c9808: 0xafa00020  sw          $zero, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1C9808u);
        // 0x1c980c: 0xafa00024  sw          $zero, 0x24($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1C980Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1c9810: 0xc073c58  jal         func_1CF160
    SET_GPR_U32(ctx, 31, 0x1C9818u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9810u;
    // 0x1c9814: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0), 0x1c9814u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cOmWeapon_setParent_0x1cf160, 0x1cf160u, 0x1c9818u)) {
        return;
    }
label_1c9818:
    // 0x1c9818: 0x960302fe  lhu         $v1, 0x2FE($s0)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 766), 0x1c9818u));
label_1c981c:
    // 0x1c981c: 0x24020376  addiu       $v0, $zero, 0x376
    ctx->pc = 0x1c981cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 886));
    // 0x1c9820: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x1c9820 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x1c9824: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1c9820) {
            ctx->pc = 0x1C9848u;
            goto label_1c9848;
        }
    }
    ctx->pc = 0x1C9828u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1c9828: 0x8e0202d0  lw          $v0, 0x2D0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 720), ctx->pc = 0x1C9828u)))));
        // 0x1c982c: 0x3c03dfff  lui         $v1, 0xDFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)57343 << 16)))));
        // 0x1c9830: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x1c9834: 0x3c048000  lui         $a0, 0x8000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x1c9838: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x1c983c: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x1c9840: 0xae0202d0  sw          $v0, 0x2D0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 720), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1C9840u);
        // 0x1c9844: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_1c9848:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1c9848: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x1C9848u));
        // 0x1c984c: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x1C984Cu));
        // 0x1c9850: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1C9850u));
    }
    // 0x1c9854: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1c9858: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1c985c: 0x0  nop
    // NOP
    ctx->pc = 0x1c9860u;
}