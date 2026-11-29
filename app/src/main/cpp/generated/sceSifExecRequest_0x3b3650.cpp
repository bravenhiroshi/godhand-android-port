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

// Function: sceSifExecRequest
// Address: 0x3b3650 - 0x3b3818
void sceSifExecRequest_0x3b3650(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sceSifExecRequest_0x3b3650");
#endif

    if (__builtin_expect(ctx->pc != 0x3b3650u, 0)) {
        switch (ctx->pc) {
            case 0x3b3688u: goto label_3b3688;
            case 0x3b36a8u: goto label_3b36a8;
            case 0x3b36b8u: goto label_3b36b8;
            case 0x3b36c0u: goto label_3b36c0;
            case 0x3b36dcu: goto label_3b36dc;
            case 0x3b36f0u: goto label_3b36f0;
            case 0x3b36fcu: goto label_3b36fc;
            case 0x3b3720u: goto label_3b3720;
            case 0x3b3740u: goto label_3b3740;
            case 0x3b37b8u: goto label_3b37b8;
            case 0x3b37c0u: goto label_3b37c0;
            case 0x3b37d0u: goto label_3b37d0;
            default: break;
        }
    }

    ctx->pc = 0x3b3650u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b3650: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x3b3654: 0xffb40060  sd          $s4, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bb_r20, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B3654u);
        // 0x3b3658: 0xffb20040  sd          $s2, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B3658u);
        // 0x3b365c: 0xa02d  daddu       $s4, $zero, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b3660: 0xffb10030  sd          $s1, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r17, Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B3660u);
        // 0x3b3664: 0xffbf0070  sd          $ra, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B3664u);
        // 0x3b3668: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b366c: 0xffb30050  sd          $s3, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B366Cu);
        // 0x3b3670: 0xffb00020  sd          $s0, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B3670u);
        // 0x3b3674: 0x8e220004  lw          $v0, 0x4($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B3674u));
        // 0x3b3678: 0x8e240024  lw          $a0, 0x24($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 36), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B3678u)))));
        // 0x3b367c: 0x8e250008  lw          $a1, 0x8($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B367Cu));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3b3680: 0x40f809  jalr        $v0
    ctx->pc = 0x3b3680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B3688u);
        ctx->pc = 0x3B3684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3680u;
        // 0x3b3684: 0x8e26000c  lw          $a2, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3b3684u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3B3680u, 0x3B3688u, "JALR")) {
            return;
        }
    }
label_3b3688:
    // 0x3b3688: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b368c: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3b368cu;
    {
        const bool branch_taken_0x3b368c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b368c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B368Cu;
            // 0x3b3690: 0x8e34002c  lw          $s4, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 44), 0x3b3690u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B3694u;
            goto label_3b3694;
        }
    }
label_3b3694:
    // 0x3b3694: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x3b3694u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3b3694u));
    // 0x3b3698: 0x18a00003  blez        $a1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3b3698 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x3b3698) {
            ctx->pc = 0x3B36A8u;
            goto label_3b36a8;
        }
    }
    // 0x3b36a0: 0xc0eca14  jal         func_3B2850
    SET_GPR_U32(ctx, 31, 0x3B36A8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B36A0u;
    // 0x3b36a4: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x3b36a4u));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B2850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B2850u, 0x3B36A0u, 0x3B36A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B36A8u;
label_3b36a8:
    // 0x3b36a8: 0x1a800003  blez        $s4, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3b36a8 = (GPR_S64(ctx, 20) <= 0);
        // 0x3b36ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b36a8) {
            ctx->pc = 0x3B36B8u;
            goto label_3b36b8;
        }
    }
    // 0x3b36b0: 0xc0eca14  jal         func_3B2850
    SET_GPR_U32(ctx, 31, 0x3B36B8u);
    // 0x3b36b4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x3B2850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B2850u, 0x3B36B0u, 0x3B36B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_3b36b8:
    // 0x3b36b8: 0xc0ed8e8  jal         func_3B63A0
    SET_GPR_U32(ctx, 31, 0x3B36C0u);
    if (!runtime->callDirectStatic(rdram, ctx, &DIntr_0x3b63a0, 0x3b63a0u, 0x3b36c0u)) {
        return;
    }
    ctx->pc = 0x3B36C0u;
label_3b36c0:
    {
        uint64_t bb_r5 = 0;
        // 0x3b36c0: 0x8e250034  lw          $a1, 0x34($s1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 52), ctx->pc = 0x3B36C0u)))));
        // 0x3b36c4: 0x30a20004  andi        $v0, $a1, 0x4
        SET_GPR_U64(ctx, 2, bb_r5 & (uint64_t)(uint16_t)4);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3b36c8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3b36c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b36cc: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
        if (branch_taken_0x3b36c8) {
            ctx->pc = 0x3B36E4u;
            goto label_3b36e4;
        }
    }
    // 0x3b36d0: 0x3c040078  lui         $a0, 0x78
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)120 << 16));
    // 0x3b36d4: 0xc0ecaf0  jal         func_3B2BC0
    SET_GPR_U32(ctx, 31, 0x3B36DCu);
    // 0x3b36d8: 0x2484ff40  addiu       $a0, $a0, -0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967104));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceRpcGetFPacket2_0x3b2bc0, 0x3b2bc0u, 0x3b36dcu)) {
        return;
    }
    ctx->pc = 0x3B36DCu;
label_3b36dc:
    // 0x3b36dc: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3b36dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b36e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b36dc) {
            ctx->pc = 0x3B36F4u;
            goto label_3b36f4;
        }
    }
label_3b36e4:
    // 0x3b36e4: 0x3c040078  lui         $a0, 0x78
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)120 << 16));
    // 0x3b36e8: 0xc0ecae4  jal         func_3B2B90
    SET_GPR_U32(ctx, 31, 0x3B36F0u);
    // 0x3b36ec: 0x2484ff40  addiu       $a0, $a0, -0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967104));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceRpcGetFPacket_0x3b2b90, 0x3b2b90u, 0x3b36f0u)) {
        return;
    }
label_3b36f0:
    // 0x3b36f0: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b36f4:
    // 0x3b36f4: 0xc0ed8fc  jal         func_3B63F0
    SET_GPR_U32(ctx, 31, 0x3B36FCu);
    if (!runtime->callDirectStatic(rdram, ctx, &EIntr_0x3b63f0, 0x3b63f0u, 0x3b36fcu)) {
        return;
    }
    ctx->pc = 0x3B36FCu;
label_3b36fc:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3b36fc: 0x3c038000  lui         $v1, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x3b3700: 0x8e24001c  lw          $a0, 0x1C($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B3700u)))));
        // 0x3b3704: 0x3463000a  ori         $v1, $v1, 0xA
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)10));
        // 0x3b3708: 0xae030020  sw          $v1, 0x20($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3B3708u);
        // 0x3b370c: 0xae04001c  sw          $a0, 0x1C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3B370Cu);
        // 0x3b3710: 0x8e220030  lw          $v0, 0x30($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 48), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3B3710u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b3714: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x3b3714u;
    {
        const bool branch_taken_0x3b3714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b3714) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B3714u;
            // 0x3b3718: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0), 0x3b3718u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B3750u;
            goto label_3b3750;
        }
    }
    // 0x3b371c: 0x0  nop
    ctx->pc = 0x3b371cu;
    // NOP
label_3b3720:
    {
        uint64_t bb_r4 = 0;
        // 0x3b3720: 0x3c048000  lui         $a0, 0x8000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x3b3724: 0x8e280028  lw          $t0, 0x28($s1)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 40), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3B3724u));
        // 0x3b3728: 0x34840008  ori         $a0, $a0, 0x8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)8));
        // 0x3b372c: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b3730: 0x24060040  addiu       $a2, $zero, 0x40
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        // 0x3b3734: 0x240382d  daddu       $a3, $s2, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b3738: 0xc0ec9a2  jal         func_3B2688
        SET_GPR_U32(ctx, 31, 0x3B3740u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3b373c: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x3B2688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B2688u, 0x3B3738u, 0x3B3740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_3b3740:
    // 0x3b3740: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3b3740u;
    {
        const bool branch_taken_0x3b3740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3740u;
        // 0x3b3744: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 112), 0x3b3744u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3740) {
            ctx->pc = 0x3B3720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b3720;
        }
    }
    // 0x3b3748: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x3b3748u;
    {
        const bool branch_taken_0x3b3748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3748u;
        // 0x3b374c: 0xdfb40060  ld          $s4, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 20, READ64_PC(ADD32(GPR_U32(ctx, 29), 96), 0x3b374cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3748) {
            ctx->pc = 0x3B37FCu;
            goto label_3b37fc;
        }
    }
label_3b3750:
    // 0x3b3750: 0x982d  daddu       $s3, $zero, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b3754: 0x1a800007  blez        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x3b3754u;
    {
        const bool branch_taken_0x3b3754 = (GPR_S64(ctx, 20) <= 0);
        ctx->pc = 0x3B3758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3754u;
        // 0x3b3758: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0), 0x3b3758u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3754) {
            ctx->pc = 0x3B3774u;
            goto label_3b3774;
        }
    }
    ctx->pc = 0x3B375Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b375c: 0x8e220028  lw          $v0, 0x28($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 40), ctx->pc = 0x3B375Cu)))));
        // 0x3b3760: 0x24130001  addiu       $s3, $zero, 0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x3b3764: 0xafb20000  sw          $s2, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B3764u);
        // 0x3b3768: 0xafa20004  sw          $v0, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B3768u);
        // 0x3b376c: 0xafb40008  sw          $s4, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B376Cu);
        // 0x3b3770: 0xafa0000c  sw          $zero, 0xC($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B3770u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3b3774:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b3774: 0x132900  sll         $a1, $s3, 4
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r19), 4)))));
        // 0x3b3778: 0x8e240020  lw          $a0, 0x20($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 32), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B3778u)))));
        // 0x3b377c: 0x3a51821  addu        $v1, $sp, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), static_cast<uint32_t>(bb_r5))))));
        // 0x3b3780: 0x27a20004  addiu       $v0, $sp, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4)))));
        // 0x3b3784: 0xac700000  sw          $s0, 0x0($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), GPR_U32(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B3784u);
        // 0x3b3788: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r5))))));
        // 0x3b378c: 0xac440000  sw          $a0, 0x0($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B378Cu);
        // 0x3b3790: 0x27a30008  addiu       $v1, $sp, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 8)))));
        // 0x3b3794: 0x651821  addu        $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r5))))));
        // 0x3b3798: 0x24040040  addiu       $a0, $zero, 0x40
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 64)))));
        // 0x3b379c: 0x27a2000c  addiu       $v0, $sp, 0xC
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 12)))));
        // 0x3b37a0: 0xac640000  sw          $a0, 0x0($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B37A0u);
        // 0x3b37a4: 0x451021  addu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r5))))));
        // 0x3b37a8: 0x26730001  addiu       $s3, $s3, 0x1
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 1)))));
        // 0x3b37ac: 0xac400000  sw          $zero, 0x0($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x3B37ACu);
        // 0x3b37b0: 0x3a0202d  daddu       $a0, $sp, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b37b4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
label_3b37b8:
    // 0x3b37b8: 0xc0ec852  jal         func_3B2148
    SET_GPR_U32(ctx, 31, 0x3B37C0u);
    // 0x3b37bc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x3B2148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B2148u, 0x3B37B8u, 0x3B37C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_3b37c0:
    // 0x3b37c0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3b37c0u;
    {
        const bool branch_taken_0x3b37c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B37C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B37C0u;
        // 0x3b37c4: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 112), 0x3b37c4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b37c0) {
            ctx->pc = 0x3B37F8u;
            goto label_3b37f8;
        }
    }
    // 0x3b37c8: 0x3c030010  lui         $v1, 0x10
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x3b37cc: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x3b37ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b37d0:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x3b37d0: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x3b37d4: 0x0  nop
        // NOP
        // 0x3b37d8: 0x0  nop
        // NOP
        // 0x3b37dc: 0x0  nop
        // NOP
        // 0x3b37e0: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3b37e4: 0x1464fffa  bne         $v1, $a0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x3b37e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x3b37e4) {
            ctx->pc = 0x3B37D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b37d0;
        }
    }
    ctx->pc = 0x3B37ECu;
    // 0x3b37ec: 0x5040fff2  beql        $v0, $zero, . + 4 + (-0xE << 2)
    {
        const bool branch_taken_0x3b37ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b37ec) {
            // 0x3b37f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x3B37B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b37b8;
        }
    }
    // 0x3b37f4: 0xdfbf0070  ld          $ra, 0x70($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 112), 0x3b37f4u));
label_3b37f8:
    // 0x3b37f8: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x3b37f8u;
    SET_GPR_U64(ctx, 20, READ64_PC(ADD32(GPR_U32(ctx, 29), 96), 0x3b37f8u));
label_3b37fc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b37fc: 0xdfb30050  ld          $s3, 0x50($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x3B37FCu));
        // 0x3b3800: 0xdfb20040  ld          $s2, 0x40($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x3B3800u));
        // 0x3b3804: 0xdfb10030  ld          $s1, 0x30($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x3B3804u));
        // 0x3b3808: 0xdfb00020  ld          $s0, 0x20($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3B3808u));
    }
    // 0x3b380c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b3810: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B380Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3b3814: 0x0  nop
    // NOP
    ctx->pc = 0x3b3818u;
}