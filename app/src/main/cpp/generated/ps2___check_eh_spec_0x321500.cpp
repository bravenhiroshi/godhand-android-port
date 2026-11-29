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

// Function: __check_eh_spec
// Address: 0x321500 - 0x3216b8
void ps2___check_eh_spec_0x321500(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___check_eh_spec_0x321500");
#endif

    if (__builtin_expect(ctx->pc != 0x321500u, 0)) {
        switch (ctx->pc) {
            case 0x32152cu: goto label_32152c;
            case 0x321540u: goto label_321540;
            case 0x321550u: goto label_321550;
            case 0x321560u: goto label_321560;
            case 0x321568u: goto label_321568;
            case 0x321578u: goto label_321578;
            case 0x321580u: goto label_321580;
            case 0x321588u: goto label_321588;
            case 0x3215a8u: goto label_3215a8;
            case 0x3215b8u: goto label_3215b8;
            case 0x3215c8u: goto label_3215c8;
            case 0x3215d0u: goto label_3215d0;
            case 0x3215e0u: goto label_3215e0;
            case 0x3215f0u: goto label_3215f0;
            case 0x321604u: goto label_321604;
            case 0x321620u: goto label_321620;
            case 0x32162cu: goto label_32162c;
            case 0x321634u: goto label_321634;
            case 0x32164cu: goto label_32164c;
            case 0x321660u: goto label_321660;
            case 0x321668u: goto label_321668;
            case 0x321680u: goto label_321680;
            case 0x321688u: goto label_321688;
            case 0x32169cu: goto label_32169c;
            case 0x3216b4u: goto label_3216b4;
            default: break;
        }
    }

    ctx->pc = 0x321500u;

    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x321500: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x321504: 0xffb50060  sd          $s5, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bb_r21, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x321504u);
        // 0x321508: 0xffb30040  sd          $s3, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r19, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x321508u);
        // 0x32150c: 0xa0a82d  daddu       $s5, $a1, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x321510: 0xffb20030  sd          $s2, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x321510u);
        // 0x321514: 0x80982d  daddu       $s3, $a0, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x321518: 0xffbf0070  sd          $ra, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x321518u);
        // 0x32151c: 0xffb40050  sd          $s4, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32151Cu);
        // 0x321520: 0xffb10020  sd          $s1, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x321520u);
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x321524: 0xc0c80d8  jal         func_320360
    SET_GPR_U32(ctx, 31, 0x32152Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321524u;
    // 0x321528: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16), 0x321528u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___get_eh_info_0x320360, 0x320360u, 0x32152cu)) {
        return;
    }
label_32152c:
    // 0x32152c: 0x1a600010  blez        $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x32152cu;
    {
        const bool branch_taken_0x32152c = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x321530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32152Cu;
        // 0x321530: 0x8c520000  lw          $s2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x321530u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32152c) {
            ctx->pc = 0x321570u;
            goto label_321570;
        }
    }
    // 0x321534: 0x2a0882d  daddu       $s1, $s5, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321538: 0x260802d  daddu       $s0, $s3, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32153c: 0x0  nop
    // NOP
label_321540:
    // 0x321540: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x321540u));
    // 0x321544: 0x8e45000c  lw          $a1, 0xC($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12), 0x321544u));
    // 0x321548: 0xc0c7d42  jal         func_31F508
    SET_GPR_U32(ctx, 31, 0x321550u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321548u;
    // 0x32154c: 0x8e460008  lw          $a2, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x32154cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___throw_type_match_rtti_0x31f508, 0x31f508u, 0x321550u)) {
        return;
    }
    ctx->pc = 0x321550u;
label_321550:
    // 0x321550: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x321550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x321550) {
            // 0x321554: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->pc = 0x321568u;
            goto label_321568;
        }
    }
    // 0x321558: 0xc0c8534  jal         func_3214D0
    SET_GPR_U32(ctx, 31, 0x321560u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___uncatch_exception_0x3214d0, 0x3214d0u, 0x321560u)) {
        return;
    }
label_321560:
    // 0x321560: 0xc0c8386  jal         func_320E18
    SET_GPR_U32(ctx, 31, 0x321568u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___throw_0x320e18, 0x320e18u, 0x321568u)) {
        return;
    }
    ctx->pc = 0x321568u;
label_321568:
    // 0x321568: 0x1600fff5  bnez        $s0, . + 4 + (-0xB << 2)
    {
        const bool branch_taken_0x321568 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x32156c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        if (branch_taken_0x321568) {
            ctx->pc = 0x321540u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_321540;
        }
    }
label_321570:
    // 0x321570: 0xc0c848a  jal         func_321228
    SET_GPR_U32(ctx, 31, 0x321578u);
    if (!runtime->callDirectStatic(rdram, ctx, &unexpected_0x321228, 0x321228u, 0x321578u)) {
        return;
    }
label_321578:
    // 0x321578: 0xc0c8386  jal         func_320E18
    SET_GPR_U32(ctx, 31, 0x321580u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___throw_0x320e18, 0x320e18u, 0x321580u)) {
        return;
    }
label_321580:
    // 0x321580: 0xc0c84a2  jal         func_321288
    SET_GPR_U32(ctx, 31, 0x321588u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___start_cp_handler_0x321288, 0x321288u, 0x321588u)) {
        return;
    }
label_321588:
    // 0x321588: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x321588u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32158c: 0x12540012  beq         $s2, $s4, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x32158c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 20));
        if (branch_taken_0x32158c) {
            ctx->pc = 0x3215D8u;
            goto label_3215d8;
        }
    }
    ctx->pc = 0x321594u;
    // 0x321594: 0x1a600010  blez        $s3, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x321594 = (GPR_S64(ctx, 19) <= 0);
        // 0x321598: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x321594) {
            ctx->pc = 0x3215D8u;
            goto label_3215d8;
        }
    }
    // 0x32159c: 0x2a0882d  daddu       $s1, $s5, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3215a0: 0x260802d  daddu       $s0, $s3, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3215a4: 0x0  nop
    // NOP
label_3215a8:
    // 0x3215a8: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3215a8u));
    // 0x3215ac: 0x8e85000c  lw          $a1, 0xC($s4)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 12), 0x3215acu));
    // 0x3215b0: 0xc0c7d42  jal         func_31F508
    SET_GPR_U32(ctx, 31, 0x3215B8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3215B0u;
    // 0x3215b4: 0x8e860008  lw          $a2, 0x8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 8), 0x3215b4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___throw_type_match_rtti_0x31f508, 0x31f508u, 0x3215b8u)) {
        return;
    }
    ctx->pc = 0x3215B8u;
label_3215b8:
    // 0x3215b8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3215b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3215b8) {
            // 0x3215bc: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->pc = 0x3215D0u;
            goto label_3215d0;
        }
    }
    // 0x3215c0: 0xc0c8534  jal         func_3214D0
    SET_GPR_U32(ctx, 31, 0x3215C8u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___uncatch_exception_0x3214d0, 0x3214d0u, 0x3215c8u)) {
        return;
    }
label_3215c8:
    // 0x3215c8: 0xc0c8386  jal         func_320E18
    SET_GPR_U32(ctx, 31, 0x3215D0u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___throw_0x320e18, 0x320e18u, 0x3215d0u)) {
        return;
    }
    ctx->pc = 0x3215D0u;
label_3215d0:
    // 0x3215d0: 0x1600fff5  bnez        $s0, . + 4 + (-0xB << 2)
    {
        const bool branch_taken_0x3215d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x3215d4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        if (branch_taken_0x3215d0) {
            ctx->pc = 0x3215A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3215a8;
        }
    }
label_3215d8:
    // 0x3215d8: 0xc0c8618  jal         func_321860
    SET_GPR_U32(ctx, 31, 0x3215E0u);
    // 0x3215dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00321860_0x321860, 0x321860u, 0x3215e0u)) {
        return;
    }
    ctx->pc = 0x3215E0u;
label_3215e0:
    // 0x3215e0: 0x1a600025  blez        $s3, . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x3215e0 = (GPR_S64(ctx, 19) <= 0);
        // 0x3215e4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3215e0) {
            ctx->pc = 0x321678u;
            goto label_321678;
        }
    }
    // 0x3215e8: 0x101080  sll         $v0, $s0, 2
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x3215ec: 0x0  nop
    ctx->pc = 0x3215ecu;
    // NOP
label_3215f0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3215f0: 0x8e460008  lw          $a2, 0x8($s2)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 8), ctx->pc = 0x3215F0u));
        // 0x3215f4: 0x551021  addu        $v0, $v0, $s5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 21))))));
        // 0x3215f8: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3215fc: 0xc0c7d42  jal         func_31F508
    SET_GPR_U32(ctx, 31, 0x321604u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3215FCu;
    // 0x321600: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x321600u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___throw_type_match_rtti_0x31f508, 0x31f508u, 0x321604u)) {
        return;
    }
    ctx->pc = 0x321604u;
label_321604:
    // 0x321604: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x321604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x321608: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x321604) {
            ctx->pc = 0x321668u;
            goto label_321668;
        }
    }
    // 0x32160c: 0x3c120045  lui         $s2, 0x45
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)69 << 16));
    // 0x321610: 0x24511270  addiu       $s1, $v0, 0x1270
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4720));
    // 0x321614: 0x24040004  addiu       $a0, $zero, 0x4
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x321618: 0xc0c84b0  jal         func_3212C0
    SET_GPR_U32(ctx, 31, 0x321620u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321618u;
    // 0x32161c: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17), 0x32161cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___eh_alloc_0x3212c0, 0x3212c0u, 0x321620u)) {
        return;
    }
label_321620:
    // 0x321620: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321624: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x321624u;
    {
        const bool branch_taken_0x321624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x321628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x321624u;
        // 0x321628: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17), 0x321628u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x321624) {
            ctx->pc = 0x321634u;
            goto label_321634;
        }
    }
label_32162c:
    // 0x32162c: 0xc0c8386  jal         func_320E18
    SET_GPR_U32(ctx, 31, 0x321634u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___throw_0x320e18, 0x320e18u, 0x321634u)) {
        return;
    }
    ctx->pc = 0x321634u;
label_321634:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x321634: 0x26421288  addiu       $v0, $s2, 0x1288
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 4744)))));
        // 0x321638: 0xafa20000  sw          $v0, 0x0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x321638u);
        // 0x32163c: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x32163Cu)))));
        // 0x321640: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x321640u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x321644: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32164Cu);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x321644u, 0x32164Cu, "JALR")) {
            return;
        }
    }
label_32164c:
    // 0x32164c: 0x3c060032  lui         $a2, 0x32
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)50 << 16));
    // 0x321650: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321654: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321658: 0xc0c84de  jal         func_321378
    SET_GPR_U32(ctx, 31, 0x321660u);
    // 0x32165c: 0x24c61818  addiu       $a2, $a2, 0x1818 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6168));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___cp_push_exception_0x321378, 0x321378u, 0x321660u)) {
        return;
    }
label_321660:
    // 0x321660: 0xc0c8386  jal         func_320E18
    SET_GPR_U32(ctx, 31, 0x321668u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___throw_0x320e18, 0x320e18u, 0x321668u)) {
        return;
    }
    ctx->pc = 0x321668u;
label_321668:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x321668: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x32166c: 0x213102a  slt         $v0, $s0, $s3
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x321670: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    {
        const bool branch_taken_0x321670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x321674: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        if (branch_taken_0x321670) {
            ctx->pc = 0x3215F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3215f0;
        }
    }
label_321678:
    // 0x321678: 0xc0c8478  jal         func_3211E0
    SET_GPR_U32(ctx, 31, 0x321680u);
    if (!runtime->callDirectStatic(rdram, ctx, &terminate_0x3211e0, 0x3211e0u, 0x321680u)) {
        return;
    }
label_321680:
    // 0x321680: 0xc0c8386  jal         func_320E18
    SET_GPR_U32(ctx, 31, 0x321688u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___throw_0x320e18, 0x320e18u, 0x321688u)) {
        return;
    }
label_321688:
    // 0x321688: 0x26421288  addiu       $v0, $s2, 0x1288
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4744));
    // 0x32168c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x32168cu;
    {
        const bool branch_taken_0x32168c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x321690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32168Cu;
        // 0x321690: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x321690u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32168c) {
            ctx->pc = 0x32162Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32162c;
        }
    }
    // 0x321694: 0xc0c8502  jal         func_321408
    SET_GPR_U32(ctx, 31, 0x32169Cu);
    // 0x321698: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___cp_pop_exception_0x321408, 0x321408u, 0x32169cu)) {
        return;
    }
    ctx->pc = 0x32169Cu;
label_32169c:
    // 0x32169c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x32169c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32169c) {
            ctx->pc = 0x321680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_321680;
        }
    }
    ctx->pc = 0x3216A4u;
    // 0x3216a4: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    {
        const bool branch_taken_0x3216a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3216a4) {
            ctx->pc = 0x321578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_321578;
        }
    }
    // 0x3216ac: 0xc0c8478  jal         func_3211E0
    SET_GPR_U32(ctx, 31, 0x3216B4u);
    if (!runtime->callDirectStatic(rdram, ctx, &terminate_0x3211e0, 0x3211e0u, 0x3216b4u)) {
        return;
    }
label_3216b4:
    // 0x3216b4: 0x0  nop
    // NOP
    ctx->pc = 0x3216b8u;
}