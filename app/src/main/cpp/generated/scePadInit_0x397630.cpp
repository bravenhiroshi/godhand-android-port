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

// Function: scePadInit
// Address: 0x397630 - 0x397780
void scePadInit_0x397630(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("scePadInit_0x397630");
#endif

    if (__builtin_expect(ctx->pc != 0x397630u, 0)) {
        switch (ctx->pc) {
            case 0x397660u: goto label_397660;
            case 0x397668u: goto label_397668;
            case 0x39769cu: goto label_39769c;
            case 0x3976b8u: goto label_3976b8;
            case 0x3976c0u: goto label_3976c0;
            case 0x3976f0u: goto label_3976f0;
            case 0x397704u: goto label_397704;
            case 0x39772cu: goto label_39772c;
            case 0x397748u: goto label_397748;
            case 0x397758u: goto label_397758;
            default: break;
        }
    }

    ctx->pc = 0x397630u;

    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x397630: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x397634: 0xffb30030  sd          $s3, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r19, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x397634u);
        // 0x397638: 0x3c130040  lui         $s3, 0x40
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64 << 16)))));
        // 0x39763c: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r18, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39763Cu);
        // 0x397640: 0x8e6285c8  lw          $v0, -0x7A38($s3)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3F85C8u));
        // 0x397644: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x397648: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x397648u);
        // 0x39764c: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39764Cu);
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x397650: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x397650u;
    {
        const bool branch_taken_0x397650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x397654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397650u;
        // 0x397654: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16), 0x397654u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x397650) {
            ctx->pc = 0x397750u;
            goto label_397750;
        }
    }
    ctx->pc = 0x397658u;
    // 0x397658: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x397658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x39765c: 0x3c110078  lui         $s1, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)120 << 16));
        if (branch_taken_0x397658) {
            ctx->pc = 0x397684u;
            goto label_397684;
        }
    }
label_397660:
    // 0x397660: 0x2403ffff  addiu       $v1, $zero, -0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x397664: 0x0  nop
    ctx->pc = 0x397664u;
    // NOP
label_397668:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x397668: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x39766c: 0x0  nop
        // NOP
        // 0x397670: 0x0  nop
        // NOP
        // 0x397674: 0x0  nop
        // NOP
        // 0x397678: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39767c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x39767c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x39767c) {
            ctx->pc = 0x397668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_397668;
        }
    }
    ctx->pc = 0x397684u;
label_397684:
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r16 = 0;
        // 0x397684: 0x2630c0c0  addiu       $s0, $s1, -0x3F40
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 4294951104)))));
        // 0x397688: 0x3c058000  lui         $a1, 0x8000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x39768c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x397690: 0x34a50100  ori         $a1, $a1, 0x100
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)256));
        // 0x397694: 0xc0ecbd2  jal         func_3B2F48
        SET_GPR_U32(ctx, 31, 0x39769Cu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x397698: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x3B2F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B2F48u, 0x397694u, 0x39769Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_39769c:
    // 0x39769c: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x39769cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 36), 0x39769cu));
    // 0x3976a0: 0x1060ffef  beqz        $v1, . + 4 + (-0x11 << 2)
    {
        const bool branch_taken_0x3976a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x3976a4: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        if (branch_taken_0x3976a0) {
            ctx->pc = 0x397660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_397660;
        }
    }
    // 0x3976a8: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x3976a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3976ac: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x3976ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3976b0: 0x26100028  addiu       $s0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        if (branch_taken_0x3976ac) {
            ctx->pc = 0x3976DCu;
            goto label_3976dc;
        }
    }
    // 0x3976b4: 0x0  nop
    // NOP
label_3976b8:
    // 0x3976b8: 0x2403ffff  addiu       $v1, $zero, -0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3976bc: 0x0  nop
    ctx->pc = 0x3976bcu;
    // NOP
label_3976c0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3976c0: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x3976c4: 0x0  nop
        // NOP
        // 0x3976c8: 0x0  nop
        // NOP
        // 0x3976cc: 0x0  nop
        // NOP
        // 0x3976d0: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3976d4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x3976d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3976d4) {
            ctx->pc = 0x3976C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3976c0;
        }
    }
    ctx->pc = 0x3976DCu;
label_3976dc:
    {
        uint64_t bb_r5 = 0;
        // 0x3976dc: 0x3c058000  lui         $a1, 0x8000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x3976e0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3976e4: 0x34a50101  ori         $a1, $a1, 0x101
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)257));
        // 0x3976e8: 0xc0ecbd2  jal         func_3B2F48
        SET_GPR_U32(ctx, 31, 0x3976F0u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3976ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x3B2F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B2F48u, 0x3976E8u, 0x3976F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_3976f0:
    // 0x3976f0: 0x8e23004c  lw          $v1, 0x4C($s1)
    ctx->pc = 0x3976f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 76), 0x3976f0u));
    // 0x3976f4: 0x1060fff0  beqz        $v1, . + 4 + (-0x10 << 2)
    {
        const bool branch_taken_0x3976f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x3976f8: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        if (branch_taken_0x3976f4) {
            ctx->pc = 0x3976B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3976b8;
        }
    }
    // 0x3976fc: 0xc0e611a  jal         func_398468
    SET_GPR_U32(ctx, 31, 0x397704u);
    if (!runtime->callDirectStatic(rdram, ctx, &scePadGetModVersion_0x398468, 0x398468u, 0x397704u)) {
        return;
    }
    ctx->pc = 0x397704u;
label_397704:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r17 = 0;
        // 0x397704: 0x40882d  daddu       $s1, $v0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x397708: 0x24020004  addiu       $v0, $zero, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x39770c: 0x118203  sra         $s0, $s1, 8
        SET_GPR_S32(ctx, 16, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r17)), 8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x397710: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x397710 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x397714: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        if (branch_taken_0x397710) {
            ctx->pc = 0x397750u;
            goto label_397750;
        }
    }
    // 0x397718: 0x8c4385cc  lw          $v1, -0x7A34($v0)
    ctx->pc = 0x397718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4294936012), 0x397718u));
    // 0x39771c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x39771c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x397720: 0x3c040046  lui         $a0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x39771c) {
            ctx->pc = 0x397748u;
            goto label_397748;
        }
    }
    // 0x397724: 0xc0ec7ca  jal         func_3B1F28
    SET_GPR_U32(ctx, 31, 0x39772Cu);
    // 0x397728: 0x2484e038  addiu       $a0, $a0, -0x1FC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959160));
    ctx->pc = 0x3B1F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1F28u, 0x397724u, 0x39772Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39772Cu;
label_39772c:
    {
        uint64_t bb_r4 = 0;
        // 0x39772c: 0x3c040046  lui         $a0, 0x46
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x397730: 0x200382d  daddu       $a3, $s0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x397734: 0x2484e060  addiu       $a0, $a0, -0x1FA0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294959200)))));
        // 0x397738: 0x322800ff  andi        $t0, $s1, 0xFF
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        // 0x39773c: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x397740: 0xc0ec7ca  jal         func_3B1F28
        SET_GPR_U32(ctx, 31, 0x397748u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x397744: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x3B1F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1F28u, 0x397740u, 0x397748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x397748u;
label_397748:
    // 0x397748: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x397748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x39774c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x397748) {
            ctx->pc = 0x397760u;
            goto label_397760;
        }
    }
label_397750:
    // 0x397750: 0xc0e5df2  jal         func_3977C8
    SET_GPR_U32(ctx, 31, 0x397758u);
    // 0x397754: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadInit2_0x3977c8, 0x3977c8u, 0x397758u)) {
        return;
    }
    ctx->pc = 0x397758u;
label_397758:
    {
        uint64_t bb_r3 = 0;
        // 0x397758: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x39775c: 0xae6385c8  sw          $v1, -0x7A38($s3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 4294936008), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39775Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_397760:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x397760: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x397760u));
        // 0x397764: 0xdfb30030  ld          $s3, 0x30($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x397764u));
        // 0x397768: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x397768u));
        // 0x39776c: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x39776Cu));
        // 0x397770: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x397770u));
    }
    // 0x397774: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x397778: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x39777c: 0x0  nop
    // NOP
    ctx->pc = 0x397780u;
}