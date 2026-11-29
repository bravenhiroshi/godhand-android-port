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

// Function: getline__7istreamPcic
// Address: 0x38a8d8 - 0x38aa60
void getline__7istreamPcic_0x38a8d8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("getline__7istreamPcic_0x38a8d8");
#endif

    if (__builtin_expect(ctx->pc != 0x38a8d8u, 0)) {
        switch (ctx->pc) {
            case 0x38a96cu: goto label_38a96c;
            case 0x38a99cu: goto label_38a99c;
            case 0x38a9b0u: goto label_38a9b0;
            case 0x38aa08u: goto label_38aa08;
            default: break;
        }
    }

    ctx->pc = 0x38a8d8u;

    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38a8d8: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x38a8dc: 0x73e00  sll         $a3, $a3, 24
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 24)))));
        // 0x38a8e0: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r16, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38A8E0u);
        // 0x38a8e4: 0xffb40050  sd          $s4, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r20, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38A8E4u);
        // 0x38a8e8: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38a8ec: 0xffb20030  sd          $s2, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r18, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38A8ECu);
        // 0x38a8f0: 0xa0a02d  daddu       $s4, $a1, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38a8f4: 0xffb10020  sd          $s1, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r17, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38A8F4u);
        // 0x38a8f8: 0xc0902d  daddu       $s2, $a2, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38a8fc: 0xffbf0060  sd          $ra, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38A8FCu);
        // 0x38a900: 0x78e03  sra         $s1, $a3, 24
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r7)), 24)))));
        // 0x38a904: 0xffb30040  sd          $s3, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38A904u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x38a908: 0x1e400007  bgtz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x38a908u;
    {
        const bool branch_taken_0x38a908 = (GPR_S64(ctx, 18) > 0);
        ctx->pc = 0x38A90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A908u;
        // 0x38a90c: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0), 0x38a90cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a908) {
            ctx->pc = 0x38A928u;
            goto label_38a928;
        }
    }
    ctx->pc = 0x38A910u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x38a910: 0x8e040000  lw          $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x38A910u)))));
        // 0x38a914: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x38a918: 0x9083001a  lbu         $v1, 0x1A($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 26), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x38A918u))));
        // 0x38a91c: 0x34630002  ori         $v1, $v1, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x38a920: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x38a920u;
    {
        const bool branch_taken_0x38a920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A920u;
        // 0x38a924: 0xa083001a  sb          $v1, 0x1A($a0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 3), 0x38a924u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a920) {
            ctx->pc = 0x38AA40u;
            goto label_38aa40;
        }
    }
    ctx->pc = 0x38A928u;
label_38a928:
    {
        uint64_t bb_r3 = 0;
        // 0x38a928: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x38A928u)))));
        // 0x38a92c: 0x9062001a  lbu         $v0, 0x1A($v1)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 26), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38A92Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38a930: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x38a930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x38a934: 0x34420002  ori         $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
        if (branch_taken_0x38a930) {
            ctx->pc = 0x38A944u;
            goto label_38a944;
        }
    }
    // 0x38a938: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38a93c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x38a93cu;
    {
        const bool branch_taken_0x38a93c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A93Cu;
        // 0x38a940: 0xa062001a  sb          $v0, 0x1A($v1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 3), 26), (uint8_t)GPR_U32(ctx, 2), 0x38a940u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a93c) {
            ctx->pc = 0x38A970u;
            goto label_38a970;
        }
    }
label_38a944:
    // 0x38a944: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x38a944u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x38a944u));
    // 0x38a948: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x38a948 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x38a94c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x38a948) {
            ctx->pc = 0x38A970u;
            goto label_38a970;
        }
    }
    ctx->pc = 0x38A950u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x38a950: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x38A950u)))));
        // 0x38a954: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38A954u));
        // 0x38a958: 0x8c430008  lw          $v1, 0x8($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38A958u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38a95c: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x38a95c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x38a960: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x38a95c) {
            ctx->pc = 0x38A970u;
            goto label_38a970;
        }
    }
    // 0x38a964: 0xc0e249a  jal         func_389268
    SET_GPR_U32(ctx, 31, 0x38A96Cu);
    // 0x38a968: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &flush__7ostream_0x389268, 0x389268u, 0x38a96cu)) {
        return;
    }
label_38a96c:
    // 0x38a96c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x38a96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_38a970:
    // 0x38a970: 0x10800027  beqz        $a0, . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x38a970 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x38a974: 0x2646ffff  addiu       $a2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        if (branch_taken_0x38a970) {
            ctx->pc = 0x38AA10u;
            goto label_38aa10;
        }
    }
    ctx->pc = 0x38A978u;
    {
        uint64_t bb_r2 = 0;
        // 0x38a978: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x38A978u)))));
        // 0x38a97c: 0x280282d  daddu       $a1, $s4, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x38a980: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x38a984: 0x8c520000  lw          $s2, 0x0($v0)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38A984u));
        // 0x38a988: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x38a98c: 0x3a0482d  daddu       $t1, $sp, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x38a990: 0x2413ffff  addiu       $s3, $zero, -0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x38a994: 0xc0e3896  jal         func_38E258
        SET_GPR_U32(ctx, 31, 0x38A99Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38a998: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_getline_info_0x38e258, 0x38e258u, 0x38a99cu)) {
        return;
    }
label_38a99c:
    // 0x38a99c: 0x8fa30000  lw          $v1, 0x0($sp)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x38a99cu));
    // 0x38a9a0: 0x10730006  beq         $v1, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x38a9a0u;
    {
        const bool branch_taken_0x38a9a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x38A9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A9A0u;
        // 0x38a9a4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2), 0x38a9a4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a9a0) {
            ctx->pc = 0x38A9BCu;
            goto label_38a9bc;
        }
    }
    // 0x38a9a8: 0xc0e3ab8  jal         func_38EAE0
    SET_GPR_U32(ctx, 31, 0x38A9B0u);
    // 0x38a9ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_getc_0x38eae0, 0x38eae0u, 0x38a9b0u)) {
        return;
    }
label_38a9b0:
    // 0x38a9b0: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38a9b4: 0x1473000c  bne         $v1, $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x38a9b4u;
    {
        const bool branch_taken_0x38a9b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x38A9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A9B4u;
        // 0x38a9b8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x38a9b8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a9b4) {
            ctx->pc = 0x38A9E8u;
            goto label_38a9e8;
        }
    }
    ctx->pc = 0x38A9BCu;
label_38a9bc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x38a9bc: 0x8e060000  lw          $a2, 0x0($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x38A9BCu)))));
        // 0x38a9c0: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x38a9c4: 0x8e050004  lw          $a1, 0x4($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x38A9C4u)))));
        // 0x38a9c8: 0x24040003  addiu       $a0, $zero, 0x3
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x38a9cc: 0x90c2001a  lbu         $v0, 0x1A($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 26), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x38A9CCu))));
        // 0x38a9d0: 0x323100ff  andi        $s1, $s1, 0xFF
        static_cast<void>(bb_r17 = static_cast<uint64_t>(bb_r17 & (uint64_t)(uint16_t)255));
        // 0x38a9d4: 0x85180a  movz        $v1, $a0, $a1
        if (bb_r5 == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
        // 0x38a9d8: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x38a9dc: 0xa0c2001a  sb          $v0, 0x1A($a2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 26), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x38A9DCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x38a9e0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x38a9e0u;
    {
        const bool branch_taken_0x38a9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A9E0u;
        // 0x38a9e4: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x38a9e4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a9e0) {
            ctx->pc = 0x38AA20u;
            goto label_38aa20;
        }
    }
label_38a9e8:
    // 0x38a9e8: 0x323100ff  andi        $s1, $s1, 0xFF
    ctx->pc = 0x38a9e8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x38a9ec: 0x1071000c  beq         $v1, $s1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x38a9ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        // 0x38a9f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38a9ec) {
            ctx->pc = 0x38AA20u;
            goto label_38aa20;
        }
    }
    ctx->pc = 0x38A9F4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x38a9f4: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x38A9F4u)))));
        // 0x38a9f8: 0x9062001a  lbu         $v0, 0x1A($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 26), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38A9F8u))));
        // 0x38a9fc: 0x34420002  ori         $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38aa00: 0xc0e2d20  jal         func_38B480
    SET_GPR_U32(ctx, 31, 0x38AA08u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38AA00u;
    // 0x38aa04: 0xa062001a  sb          $v0, 0x1A($v1) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 3), 26), (uint8_t)GPR_U32(ctx, 2), 0x38aa04u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp__IO_sungetc_38B480_0x38b480, 0x38b480u, 0x38aa08u)) {
        return;
    }
label_38aa08:
    // 0x38aa08: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x38aa08u;
    {
        const bool branch_taken_0x38aa08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38AA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AA08u;
        // 0x38aa0c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x38aa0cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38aa08) {
            ctx->pc = 0x38AA20u;
            goto label_38aa20;
        }
    }
    ctx->pc = 0x38AA10u;
label_38aa10:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x38aa10: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x38aa14: 0x323100ff  andi        $s1, $s1, 0xFF
        static_cast<void>(bb_r17 = static_cast<uint64_t>(bb_r17 & (uint64_t)(uint16_t)255));
        // 0x38aa18: 0xafa20000  sw          $v0, 0x0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x38AA18u);
        // 0x38aa1c: 0x2403ffff  addiu       $v1, $zero, -0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
label_38aa20:
    {
        uint64_t bb_r2 = 0;
        // 0x38aa20: 0x8e020004  lw          $v0, 0x4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), ctx->pc = 0x38AA20u)))));
        // 0x38aa24: 0x2821021  addu        $v0, $s4, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38aa28: 0x14710004  bne         $v1, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x38aa28u;
    {
        const bool branch_taken_0x38aa28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x38AA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AA28u;
        // 0x38aa2c: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0), 0x38aa2cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38aa28) {
            ctx->pc = 0x38AA3Cu;
            goto label_38aa3c;
        }
    }
    ctx->pc = 0x38AA30u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x38aa30: 0x8e020004  lw          $v0, 0x4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x38AA30u)))));
        // 0x38aa34: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x38aa38: 0xae020004  sw          $v0, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38AA38u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_38aa3c:
    // 0x38aa3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x38aa3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38aa40:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38aa40: 0xdfbf0060  ld          $ra, 0x60($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x38AA40u));
        // 0x38aa44: 0xdfb40050  ld          $s4, 0x50($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x38AA44u));
        // 0x38aa48: 0xdfb30040  ld          $s3, 0x40($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x38AA48u));
        // 0x38aa4c: 0xdfb20030  ld          $s2, 0x30($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x38AA4Cu));
        // 0x38aa50: 0xdfb10020  ld          $s1, 0x20($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x38AA50u));
        // 0x38aa54: 0xdfb00010  ld          $s0, 0x10($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x38AA54u));
    }
    // 0x38aa58: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x38aa5c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38AA58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38AA60u;
}