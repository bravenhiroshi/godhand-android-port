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

// Function: func_003315D8
// Address: 0x3315d8 - 0x331718
void func_003315D8_0x3315d8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003315D8_0x3315d8");
#endif

    if (__builtin_expect(ctx->pc != 0x3315d8u, 0)) {
        switch (ctx->pc) {
            case 0x331640u: goto label_331640;
            case 0x331648u: goto label_331648;
            case 0x331650u: goto label_331650;
            case 0x33165cu: goto label_33165c;
            case 0x331664u: goto label_331664;
            case 0x331678u: goto label_331678;
            case 0x331680u: goto label_331680;
            case 0x33168cu: goto label_33168c;
            case 0x3316ccu: goto label_3316cc;
            default: break;
        }
    }

    ctx->pc = 0x3315d8u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3315d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x3315dc: 0x3c03003e  lui         $v1, 0x3E
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x3315e0: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3315E0u);
        // 0x3315e4: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3315e8: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3315E8u);
        // 0x3315ec: 0x2463845c  addiu       $v1, $v1, -0x7BA4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294935644)))));
        // 0x3315f0: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3315F0u);
        // 0x3315f4: 0x102d  daddu       $v0, $zero, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3315f8: 0xffbf0018  sd          $ra, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3315F8u);
        // 0x3315fc: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3D845Cu)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x331600: 0x10800036  beqz        $a0, . + 4 + (0x36 << 2)
    {
        const bool branch_taken_0x331600 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x331604: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x331600) {
            ctx->pc = 0x3316DCu;
            goto label_3316dc;
        }
    }
    // 0x331608: 0x82240002  lb          $a0, 0x2($s1)
    SET_GPR_S32(ctx, 4, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 2), 0x331608u));
    // 0x33160c: 0x54830034  bnel        $a0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x33160cu;
    {
        const bool branch_taken_0x33160c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x33160c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33160Cu;
            // 0x331610: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x331610u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3316E0u;
            goto label_3316e0;
        }
    }
    ctx->pc = 0x331614u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r18 = 0;
        // 0x331614: 0x3c12003e  lui         $s2, 0x3E
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x331618: 0x24050001  addiu       $a1, $zero, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x33161c: 0x26448464  addiu       $a0, $s2, -0x7B9C
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r18), 4294935652));
        // 0x331620: 0x3c02003e  lui         $v0, 0x3E
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x331624: 0xac850000  sw          $a1, 0x0($a0)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r5)); ps2TraceGuestWrite(rdram, 0x3D8464u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D8464u, _value); } while (0);
        // 0x331628: 0x24428458  addiu       $v0, $v0, -0x7BA8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294935640)))));
        // 0x33162c: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3D8458u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x331630: 0x1465000f  bne         $v1, $a1, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x331630 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x331630) {
            ctx->pc = 0x331670u;
            goto label_331670;
        }
    }
    // 0x331638: 0xc0ceda8  jal         func_33B6A0
    SET_GPR_U32(ctx, 31, 0x331640u);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B568_33B6A0_0x33b6a0, 0x33b6a0u, 0x331640u)) {
        return;
    }
label_331640:
    // 0x331640: 0xc0cc71e  jal         func_331C78
    SET_GPR_U32(ctx, 31, 0x331648u);
    // 0x331644: 0x24041400  addiu       $a0, $zero, 0x1400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5120));
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x331648u)) {
        return;
    }
label_331648:
    // 0x331648: 0xc0e6674  jal         func_3999D0
    SET_GPR_U32(ctx, 31, 0x331650u);
    ctx->pc = 0x3999D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3999D0u, 0x331648u, 0x331650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_331650:
    // 0x331650: 0x24041401  addiu       $a0, $zero, 0x1401
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5121));
    // 0x331654: 0xc0cc71e  jal         func_331C78
    SET_GPR_U32(ctx, 31, 0x33165Cu);
    // 0x331658: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x33165cu)) {
        return;
    }
label_33165c:
    // 0x33165c: 0xc0cedb4  jal         func_33B6D0
    SET_GPR_U32(ctx, 31, 0x331664u);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B5C8_33B6D0_0x33b6d0, 0x33b6d0u, 0x331664u)) {
        return;
    }
    ctx->pc = 0x331664u;
label_331664:
    // 0x331664: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x331664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x331668: 0x3c02003e  lui         $v0, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
        if (branch_taken_0x331664) {
            ctx->pc = 0x331690u;
            goto label_331690;
        }
    }
    // 0x33166c: 0x0  nop
    // NOP
label_331670:
    // 0x331670: 0xc0cc71e  jal         func_331C78
    SET_GPR_U32(ctx, 31, 0x331678u);
    // 0x331674: 0x24041500  addiu       $a0, $zero, 0x1500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5376));
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x331678u)) {
        return;
    }
label_331678:
    // 0x331678: 0xc0e6674  jal         func_3999D0
    SET_GPR_U32(ctx, 31, 0x331680u);
    ctx->pc = 0x3999D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3999D0u, 0x331678u, 0x331680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_331680:
    // 0x331680: 0x24041501  addiu       $a0, $zero, 0x1501
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5377));
    // 0x331684: 0xc0cc71e  jal         func_331C78
    SET_GPR_U32(ctx, 31, 0x33168Cu);
    // 0x331688: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x33168cu)) {
        return;
    }
label_33168c:
    // 0x33168c: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x33168cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
label_331690:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x331690: 0x26030001  addiu       $v1, $s0, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x331694: 0x26448464  addiu       $a0, $s2, -0x7B9C
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 4294935652)))));
        // 0x331698: 0x24428494  addiu       $v0, $v0, -0x7B6C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294935700)))));
        // 0x33169c: 0x2c630002  sltiu       $v1, $v1, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        // 0x3316a0: 0xac500000  sw          $s0, 0x0($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), static_cast<uint32_t>(bb_r16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3316A0u);
        // 0x3316a4: 0xac800000  sw          $zero, 0x0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3316A4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3316a8: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x3316a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x3316ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3316a8) {
            ctx->pc = 0x3316DCu;
            goto label_3316dc;
        }
    }
    // 0x3316b0: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x3316b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3316b4: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3316b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x3316b8: 0x3c040045  lui         $a0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x3316b4) {
            ctx->pc = 0x3316D8u;
            goto label_3316d8;
        }
    }
    ctx->pc = 0x3316BCu;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3316bc: 0xae300034  sw          $s0, 0x34($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 52), static_cast<uint32_t>(bb_r16), ctx->pc = 0x3316BCu);
        // 0x3316c0: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3316c4: 0xc0ec7ca  jal         func_3B1F28
        SET_GPR_U32(ctx, 31, 0x3316CCu);
    }
    // 0x3316c8: 0x24843ee8  addiu       $a0, $a0, 0x3EE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16104));
    ctx->pc = 0x3B1F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1F28u, 0x3316C4u, 0x3316CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3316CCu;
label_3316cc:
    // 0x3316cc: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3316cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3316d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x3316cc) {
            ctx->pc = 0x3316DCu;
            goto label_3316dc;
        }
    }
    // 0x3316d4: 0x0  nop
    // NOP
label_3316d8:
    // 0x3316d8: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3316dc:
    // 0x3316dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x3316dcu;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3316dcu));
label_3316e0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3316e0: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x3316E0u));
        // 0x3316e4: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3316E4u));
        // 0x3316e8: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x3316E8u));
    }
    // 0x3316ec: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3316f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3316ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3316F4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x3316f4: 0x0  nop
        // NOP
        // 0x3316f8: 0xa044008c  sb          $a0, 0x8C($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 140), (uint8_t)static_cast<uint32_t>(bb_r4), ctx->pc = 0x3316F8u);
        // 0x3316fc: 0x0  nop
        // NOP
        // 0x331700: 0xac440088  sw          $a0, 0x88($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 136), static_cast<uint32_t>(bb_r4), ctx->pc = 0x331700u);
        // 0x331704: 0x0  nop
        // NOP
        // 0x331708: 0x9062008c  lbu         $v0, 0x8C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 140), ctx->pc = 0x331708u))));
        // 0x33170c: 0x0  nop
        // NOP
        // 0x331710: 0x8c620088  lw          $v0, 0x88($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 136), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x331710u)))));
        // 0x331714: 0x0  nop
        // NOP
        ctx->pc = 0x331718u;
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
}