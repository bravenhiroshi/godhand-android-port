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

// Function: sfadxt_SearchAlign
// Address: 0x34a4c0 - 0x34a5e0
void sfadxt_SearchAlign_0x34a4c0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sfadxt_SearchAlign_0x34a4c0");
#endif

    if (__builtin_expect(ctx->pc != 0x34a4c0u, 0)) {
        switch (ctx->pc) {
            case 0x34a520u: goto label_34a520;
            case 0x34a524u: goto label_34a524;
            case 0x34a550u: goto label_34a550;
            case 0x34a5a0u: goto label_34a5a0;
            default: break;
        }
    }

    ctx->pc = 0x34a4c0u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        // 0x34a4c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x34a4c4: 0xffb40030  sd          $s4, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r20, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34A4C4u);
        // 0x34a4c8: 0xa0a02d  daddu       $s4, $a1, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34a4cc: 0xffb10018  sd          $s1, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r17, Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34A4CCu);
        // 0x34a4d0: 0x280882d  daddu       $s1, $s4, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34a4d4: 0x26230024  addiu       $v1, $s1, 0x24
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 36)))));
        // 0x34a4d8: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r18, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34A4D8u);
        // 0x34a4dc: 0x223102b  sltu        $v0, $s1, $v1
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r17 < (uint64_t)bb_r3) ? 1 : 0);
        // 0x34a4e0: 0xffb30028  sd          $s3, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bb_r19, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34A4E0u);
        // 0x34a4e4: 0xffb50038  sd          $s5, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bb_r21, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34A4E4u);
        // 0x34a4e8: 0xa82d  daddu       $s5, $zero, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34a4ec: 0xffb60040  sd          $s6, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r22, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34A4ECu);
        // 0x34a4f0: 0xb02d  daddu       $s6, $zero, $zero
        static_cast<void>(bb_r22 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34a4f4: 0xffbe0050  sd          $fp, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r30, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34A4F4u);
        // 0x34a4f8: 0x80f02d  daddu       $fp, $a0, $zero
        static_cast<void>(bb_r30 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34a4fc: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x34A4FCu);
        // 0x34a500: 0x2869021  addu        $s2, $s4, $a2
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), GPR_U32(ctx, 6))))));
        // 0x34a504: 0xffb70048  sd          $s7, 0x48($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), GPR_U64(ctx, 23), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x34A504u);
        // 0x34a508: 0x982d  daddu       $s3, $zero, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
    }
    // 0x34a50c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x34a50cu;
    {
        const bool branch_taken_0x34a50c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A50Cu;
        // 0x34a510: 0xffbf0058  sd          $ra, 0x58($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31), 0x34a510u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a50c) {
            ctx->pc = 0x34A580u;
            goto label_34a580;
        }
    }
    // 0x34a514: 0x60b82d  daddu       $s7, $v1, $zero
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a518: 0x982d  daddu       $s3, $zero, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a51c: 0x0  nop
    // NOP
label_34a520:
    // 0x34a520: 0x220802d  daddu       $s0, $s1, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34a524:
    // 0x34a524: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x34a524u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x34a528: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x34a528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a528) {
            ctx->pc = 0x34A568u;
            goto label_34a568;
        }
    }
    // 0x34a530: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x34a530u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x34a530u));
    // 0x34a534: 0x443fffb  bgezl       $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x34a534 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x34a534) {
            // 0x34a538: 0x26100012  addiu       $s0, $s0, 0x12 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18));
            ctx->pc = 0x34A524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a524;
        }
    }
    // 0x34a53c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a540: 0x24050012  addiu       $a1, $zero, 0x12
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x34a544: 0x3a0302d  daddu       $a2, $sp, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a548: 0xc0cadfc  jal         func_32B7F0
    SET_GPR_U32(ctx, 31, 0x34A550u);
    // 0x34a54c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &ADXT_IsEndcode_0x32b7f0, 0x32b7f0u, 0x34a550u)) {
        return;
    }
    ctx->pc = 0x34A550u;
label_34a550:
    // 0x34a550: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x34a550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x34a554: 0x2b0102b  sltu        $v0, $s5, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        if (branch_taken_0x34a550) {
            ctx->pc = 0x34A568u;
            goto label_34a568;
        }
    }
    ctx->pc = 0x34A558u;
    // 0x34a558: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x34a558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a558) {
            ctx->pc = 0x34A568u;
            goto label_34a568;
        }
    }
    // 0x34a560: 0x200a82d  daddu       $s5, $s0, $zero
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a564: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x34a564u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34a568:
    // 0x34a568: 0x12600010  beqz        $s3, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x34a568 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        // 0x34a56c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34a568) {
            ctx->pc = 0x34A5ACu;
            goto label_34a5ac;
        }
    }
    ctx->pc = 0x34A570u;
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x34a570: 0x26310002  addiu       $s1, $s1, 0x2
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 2)))));
        // 0x34a574: 0x237102b  sltu        $v0, $s1, $s7
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r17 < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x34a578: 0x5440ffe9  bnel        $v0, $zero, . + 4 + (-0x17 << 2)
    {
        const bool branch_taken_0x34a578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a578) {
            // 0x34a57c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x34A520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a520;
        }
    }
    ctx->pc = 0x34A580u;
label_34a580:
    // 0x34a580: 0x1260000a  beqz        $s3, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x34a580 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        // 0x34a584: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34a580) {
            ctx->pc = 0x34A5ACu;
            goto label_34a5ac;
        }
    }
    ctx->pc = 0x34A588u;
    // 0x34a588: 0x56c00007  bnel        $s6, $zero, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x34a588 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a588) {
            // 0x34a58c: 0x2c0882d  daddu       $s1, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x34A5A8u;
            goto label_34a5a8;
        }
    }
    // 0x34a590: 0x3c05ff00  lui         $a1, 0xFF00
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65280 << 16));
    // 0x34a594: 0x3c0202d  daddu       $a0, $fp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a598: 0xc0d375c  jal         func_34DD70
    SET_GPR_U32(ctx, 31, 0x34A5A0u);
    // 0x34a59c: 0x34a50c0a  ori         $a1, $a1, 0xC0A (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3082);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034DD70_0x34dd70, 0x34dd70u, 0x34a5a0u)) {
        return;
    }
    ctx->pc = 0x34A5A0u;
label_34a5a0:
    // 0x34a5a0: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x34a5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x34a5a4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34a5a0) {
            ctx->pc = 0x34A5ACu;
            goto label_34a5ac;
        }
    }
label_34a5a8:
    // 0x34a5a8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x34a5a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34a5ac:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34a5ac: 0xdfb00010  ld          $s0, 0x10($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x34A5ACu));
        // 0x34a5b0: 0xdfb10018  ld          $s1, 0x18($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x34A5B0u));
        // 0x34a5b4: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x34A5B4u));
        // 0x34a5b8: 0xdfb30028  ld          $s3, 0x28($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x34A5B8u));
        // 0x34a5bc: 0xdfb40030  ld          $s4, 0x30($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x34A5BCu));
        // 0x34a5c0: 0xdfb50038  ld          $s5, 0x38($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x34A5C0u));
        // 0x34a5c4: 0xdfb60040  ld          $s6, 0x40($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x34A5C4u));
        // 0x34a5c8: 0xdfb70048  ld          $s7, 0x48($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x34A5C8u));
        // 0x34a5cc: 0xdfbe0050  ld          $fp, 0x50($sp)
        SET_GPR_U64(ctx, 30, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x34A5CCu));
        // 0x34a5d0: 0xdfbf0058  ld          $ra, 0x58($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x34A5D0u));
    }
    // 0x34a5d4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x34a5d8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A5D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x34a5dc: 0x0  nop
    // NOP
    ctx->pc = 0x34a5e0u;
}