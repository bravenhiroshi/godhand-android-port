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

// Function: func_001E0210
// Address: 0x1e0210 - 0x1e0310
void func_001E0210_0x1e0210(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001E0210_0x1e0210");
#endif

    if (__builtin_expect(ctx->pc != 0x1e0210u, 0)) {
        switch (ctx->pc) {
            case 0x1e0250u: goto label_1e0250;
            case 0x1e0258u: goto label_1e0258;
            case 0x1e0260u: goto label_1e0260;
            case 0x1e0268u: goto label_1e0268;
            case 0x1e0270u: goto label_1e0270;
            case 0x1e0278u: goto label_1e0278;
            case 0x1e0280u: goto label_1e0280;
            case 0x1e0288u: goto label_1e0288;
            case 0x1e0290u: goto label_1e0290;
            case 0x1e0298u: goto label_1e0298;
            case 0x1e02a0u: goto label_1e02a0;
            case 0x1e02a8u: goto label_1e02a8;
            case 0x1e02b0u: goto label_1e02b0;
            case 0x1e02b8u: goto label_1e02b8;
            case 0x1e02c4u: goto label_1e02c4;
            case 0x1e02d0u: goto label_1e02d0;
            case 0x1e02d8u: goto label_1e02d8;
            case 0x1e02e0u: goto label_1e02e0;
            case 0x1e02fcu: goto label_1e02fc;
            default: break;
        }
    }

    ctx->pc = 0x1e0210u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1e0210: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1e0214: 0x3c03003c  lui         $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x1e0218: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E0218u);
        // 0x1e021c: 0x2463e0b0  addiu       $v1, $v1, -0x1F50
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294959280)))));
        // 0x1e0220: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E0220u);
        // 0x1e0224: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E0224u);
        // 0x1e0228: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e022c: 0x263004d0  addiu       $s0, $s1, 0x4D0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1232));
        // 0x1e0230: 0x8e220004  lw          $v0, 0x4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E0230u)))));
        // 0x1e0234: 0x210c0  sll         $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 3)))));
        // 0x1e0238: 0x432821  addu        $a1, $v0, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x1e023c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1e0240: 0x84a40000  lh          $a0, 0x0($a1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E0240u)))));
        // 0x1e0244: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E0244u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1e0248: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E0250u);
        // 0x1e024c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1E0248u, 0x1E0250u, "JALR")) {
            return;
        }
    }
label_1e0250:
    // 0x1e0250: 0xc078e16  jal         func_1E3858
    SET_GPR_U32(ctx, 31, 0x1E0258u);
    // 0x1e0254: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Slot2_blinkMarkTick_0x1e3858, 0x1e3858u, 0x1e0258u)) {
        return;
    }
label_1e0258:
    // 0x1e0258: 0xc078e74  jal         func_1E39D0
    SET_GPR_U32(ctx, 31, 0x1E0260u);
    // 0x1e025c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Slot2_blinkMarksAt4A2_0x1e39d0, 0x1e39d0u, 0x1e0260u)) {
        return;
    }
label_1e0260:
    // 0x1e0260: 0xc078ed0  jal         func_1E3B40
    SET_GPR_U32(ctx, 31, 0x1E0268u);
    // 0x1e0264: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Slot2_blinkMarks_0x1e3b40, 0x1e3b40u, 0x1e0268u)) {
        return;
    }
label_1e0268:
    // 0x1e0268: 0xc078f2c  jal         func_1E3CB0
    SET_GPR_U32(ctx, 31, 0x1E0270u);
    // 0x1e026c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Slot2_blinkMarksAt4A6_0x1e3cb0, 0x1e3cb0u, 0x1e0270u)) {
        return;
    }
label_1e0270:
    // 0x1e0270: 0xc078f74  jal         func_1E3DD0
    SET_GPR_U32(ctx, 31, 0x1E0278u);
    // 0x1e0274: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Slot2_updateMarkAt4A8_0x1e3dd0, 0x1e3dd0u, 0x1e0278u)) {
        return;
    }
label_1e0278:
    // 0x1e0278: 0xc079004  jal         func_1E4010
    SET_GPR_U32(ctx, 31, 0x1E0280u);
    // 0x1e027c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E4010_0x1e4010, 0x1e4010u, 0x1e0280u)) {
        return;
    }
label_1e0280:
    // 0x1e0280: 0xc0790c2  jal         func_1E4308
    SET_GPR_U32(ctx, 31, 0x1E0288u);
    // 0x1e0284: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Slot2_stepMarkSelector_0x1e4308, 0x1e4308u, 0x1e0288u)) {
        return;
    }
label_1e0288:
    // 0x1e0288: 0xc07912a  jal         func_1E44A8
    SET_GPR_U32(ctx, 31, 0x1E0290u);
    // 0x1e028c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Slot2_updateMarkAt4C0_0x1e44a8, 0x1e44a8u, 0x1e0290u)) {
        return;
    }
label_1e0290:
    // 0x1e0290: 0xc079184  jal         func_1E4610
    SET_GPR_U32(ctx, 31, 0x1E0298u);
    // 0x1e0294: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E4610_0x1e4610, 0x1e4610u, 0x1e0298u)) {
        return;
    }
label_1e0298:
    // 0x1e0298: 0xc079e7a  jal         func_1E79E8
    SET_GPR_U32(ctx, 31, 0x1E02A0u);
    // 0x1e029c: 0x26240370  addiu       $a0, $s1, 0x370 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 880));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E79E8_0x1e79e8, 0x1e79e8u, 0x1e02a0u)) {
        return;
    }
label_1e02a0:
    // 0x1e02a0: 0xc079fa8  jal         func_1E7EA0
    SET_GPR_U32(ctx, 31, 0x1E02A8u);
    // 0x1e02a4: 0x26240058  addiu       $a0, $s1, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E7EA0_0x1e7ea0, 0x1e7ea0u, 0x1e02a8u)) {
        return;
    }
label_1e02a8:
    // 0x1e02a8: 0xc079fa8  jal         func_1E7EA0
    SET_GPR_U32(ctx, 31, 0x1E02B0u);
    // 0x1e02ac: 0x26240160  addiu       $a0, $s1, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 352));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E7EA0_0x1e7ea0, 0x1e7ea0u, 0x1e02b0u)) {
        return;
    }
label_1e02b0:
    // 0x1e02b0: 0xc079fa8  jal         func_1E7EA0
    SET_GPR_U32(ctx, 31, 0x1E02B8u);
    // 0x1e02b4: 0x26240268  addiu       $a0, $s1, 0x268 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 616));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E7EA0_0x1e7ea0, 0x1e7ea0u, 0x1e02b8u)) {
        return;
    }
label_1e02b8:
    // 0x1e02b8: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1e02bc: 0xc07e9c4  jal         func_1FA710
    SET_GPR_U32(ctx, 31, 0x1E02C4u);
    // 0x1e02c0: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGold_0x1fa710, 0x1fa710u, 0x1e02c4u)) {
        return;
    }
label_1e02c4:
    // 0x1e02c4: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e02c8: 0xc0b5952  jal         func_2D6548
    SET_GPR_U32(ctx, 31, 0x1E02D0u);
    // 0x1e02cc: 0x26240520  addiu       $a0, $s1, 0x520 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1312));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetNumber_0x2d6548, 0x2d6548u, 0x1e02d0u)) {
        return;
    }
label_1e02d0:
    // 0x1e02d0: 0xc079cf0  jal         func_1E73C0
    SET_GPR_U32(ctx, 31, 0x1E02D8u);
    // 0x1e02d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E73C0_0x1e73c0, 0x1e73c0u, 0x1e02d8u)) {
        return;
    }
label_1e02d8:
    // 0x1e02d8: 0xc079d10  jal         func_1E7440
    SET_GPR_U32(ctx, 31, 0x1E02E0u);
    // 0x1e02dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E7440_0x1e7440, 0x1e7440u, 0x1e02e0u)) {
        return;
    }
    ctx->pc = 0x1E02E0u;
label_1e02e0:
    {
        uint64_t bb_r2 = 0;
        // 0x1e02e0: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x1e02e4: 0x8c627a2c  lw          $v0, 0x7A2C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A2Cu)))));
        // 0x1e02e8: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1e02ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1e02ecu;
    {
        const bool branch_taken_0x1e02ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E02F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E02ECu;
        // 0x1e02f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1e02f0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e02ec) {
            ctx->pc = 0x1E0300u;
            goto label_1e0300;
        }
    }
    // 0x1e02f4: 0xc078cec  jal         func_1E33B0
    SET_GPR_U32(ctx, 31, 0x1E02FCu);
    // 0x1e02f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E33B0_0x1e33b0, 0x1e33b0u, 0x1e02fcu)) {
        return;
    }
label_1e02fc:
    // 0x1e02fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1e02fcu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1e02fcu));
label_1e0300:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1e0300: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1E0300u));
        // 0x1e0304: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1E0304u));
    }
    // 0x1e0308: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1e030c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E0310u;
}