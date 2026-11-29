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

// Function: func_00326890
// Address: 0x326890 - 0x326b98
void func_00326890_0x326890(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00326890_0x326890");
#endif

    if (__builtin_expect(ctx->pc != 0x326890u, 0)) {
        switch (ctx->pc) {
            case 0x3268d4u: goto label_3268d4;
            case 0x326900u: goto label_326900;
            case 0x326958u: goto label_326958;
            case 0x326960u: goto label_326960;
            case 0x32697cu: goto label_32697c;
            case 0x326998u: goto label_326998;
            case 0x3269b0u: goto label_3269b0;
            case 0x3269ccu: goto label_3269cc;
            case 0x3269fcu: goto label_3269fc;
            case 0x326a24u: goto label_326a24;
            case 0x326a48u: goto label_326a48;
            case 0x326a50u: goto label_326a50;
            case 0x326a6cu: goto label_326a6c;
            case 0x326a80u: goto label_326a80;
            case 0x326a98u: goto label_326a98;
            case 0x326abcu: goto label_326abc;
            case 0x326ac4u: goto label_326ac4;
            case 0x326b04u: goto label_326b04;
            case 0x326b20u: goto label_326b20;
            case 0x326b38u: goto label_326b38;
            case 0x326b50u: goto label_326b50;
            case 0x326b70u: goto label_326b70;
            default: break;
        }
    }

    ctx->pc = 0x326890u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x326890: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x326894: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x326898: 0xffb30038  sd          $s3, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bb_r19, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x326898u);
        // 0x32689c: 0x80982d  daddu       $s3, $a0, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3268a0: 0xffb00020  sd          $s0, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r16, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3268A0u);
        // 0x3268a4: 0x3406c800  ori         $a2, $zero, 0xC800
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)51200);
        // 0x3268a8: 0xffb10028  sd          $s1, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3268A8u);
        // 0x3268ac: 0x3a0382d  daddu       $a3, $sp, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3268b0: 0xffb20030  sd          $s2, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r18, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3268B0u);
        // 0x3268b4: 0xffb40040  sd          $s4, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3268B4u);
        // 0x3268b8: 0xffbf0048  sd          $ra, 0x48($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3268B8u);
        // 0x3268bc: 0x8e700008  lw          $s0, 0x8($s3)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 8), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3268BCu)))));
        // 0x3268c0: 0x8e720004  lw          $s2, 0x4($s3)
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3268C0u)))));
        // 0x3268c4: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3268C4u)))));
        // 0x3268c8: 0x8c620018  lw          $v0, 0x18($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 24), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3268C8u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3268cc: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3268D4u);
        // 0x3268d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3268CCu, 0x3268D4u, "JALR")) {
            return;
        }
    }
label_3268d4:
    // 0x3268d4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x3268d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x3268d4u));
    // 0x3268d8: 0x18800012  blez        $a0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x3268d8 = (GPR_S64(ctx, 4) <= 0);
        // 0x3268dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3268d8) {
            ctx->pc = 0x326924u;
            goto label_326924;
        }
    }
    ctx->pc = 0x3268E0u;
    {
        uint64_t bb_r3 = 0;
        // 0x3268e0: 0x8fa30000  lw          $v1, 0x0($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->pc = 0x3268E0u)))));
        // 0x3268e4: 0x80620000  lb          $v0, 0x0($v1)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3268E4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3268e8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x3268e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3268ec: 0x517c2  srl         $v0, $a1, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
        if (branch_taken_0x3268e8) {
            ctx->pc = 0x326928u;
            goto label_326928;
        }
    }
    ctx->pc = 0x3268F0u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x3268f0: 0x80302d  daddu       $a2, $a0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3268f4: 0x60202d  daddu       $a0, $v1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3268f8: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x3268fc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_326900:
    // 0x326900: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x326900u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x326904: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x326904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x326908: 0x851821  addu        $v1, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        if (branch_taken_0x326904) {
            ctx->pc = 0x326924u;
            goto label_326924;
        }
    }
    // 0x32690c: 0x80620000  lb          $v0, 0x0($v1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 0), 0x32690cu));
    // 0x326910: 0x0  nop
    // NOP
    // 0x326914: 0x0  nop
    // NOP
    // 0x326918: 0x0  nop
    ctx->pc = 0x326918u;
    // NOP
    // 0x32691c: 0x5040fff8  beql        $v0, $zero, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x32691c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32691c) {
            // 0x326920: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->pc = 0x326900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_326900;
        }
    }
label_326924:
    // 0x326924: 0x517c2  srl         $v0, $a1, 31
    ctx->pc = 0x326924u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
label_326928:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x326928: 0x24a3ffff  addiu       $v1, $a1, -0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294967295));
        // 0x32692c: 0xa21021  addu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x326930: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x326934: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x326938: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x326938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x32693c: 0x27b40010  addiu       $s4, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x326938) {
            ctx->pc = 0x326988u;
            goto label_326988;
        }
    }
    ctx->pc = 0x326940u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x326940: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x326940u)))));
        // 0x326944: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x326948: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x32694c: 0x8c62001c  lw          $v0, 0x1C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32694Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x326950: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x326958u);
        // 0x326954: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x326950u, 0x326958u, "JALR")) {
            return;
        }
    }
label_326958:
    // 0x326958: 0xc0cf1c6  jal         func_33C718
    SET_GPR_U32(ctx, 31, 0x326960u);
    if (!runtime->callDirectStatic(rdram, ctx, &GetD003E9D5C_33C718_0x33c718, 0x33c718u, 0x326960u)) {
        return;
    }
    ctx->pc = 0x326960u;
label_326960:
    // 0x326960: 0x54400084  bnel        $v0, $zero, . + 4 + (0x84 << 2)
    {
        const bool branch_taken_0x326960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x326960) {
            // 0x326964: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->pc = 0x326B74u;
            goto label_326b74;
        }
    }
    ctx->pc = 0x326968u;
    {
        uint64_t bb_r4 = 0;
        // 0x326968: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x32696c: 0x3c050045  lui         $a1, 0x45
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        // 0x326970: 0x24841e48  addiu       $a0, $a0, 0x1E48
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 7752)))));
        // 0x326974: 0xc0cfc6a  jal         func_33F1A8
        SET_GPR_U32(ctx, 31, 0x32697Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x326978: 0x24a51e68  addiu       $a1, $a1, 0x1E68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7784));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033F1A8_0x33f1a8, 0x33f1a8u, 0x32697cu)) {
        return;
    }
    ctx->pc = 0x32697Cu;
label_32697c:
    // 0x32697c: 0x1000007d  b           . + 4 + (0x7D << 2)
    {
        const bool branch_taken_0x32697c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x326980: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x32697c) {
            ctx->pc = 0x326B74u;
            goto label_326b74;
        }
    }
    // 0x326984: 0x0  nop
    // NOP
label_326988:
    // 0x326988: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32698c: 0x280302d  daddu       $a2, $s4, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326990: 0xc0ceb28  jal         func_33ACA0
    SET_GPR_U32(ctx, 31, 0x326998u);
    // 0x326994: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033ACA0_0x33aca0, 0x33aca0u, 0x326998u)) {
        return;
    }
    ctx->pc = 0x326998u;
label_326998:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x326998: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x326998u)))));
        // 0x32699c: 0x280302d  daddu       $a2, $s4, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3269a0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3269a4: 0x8c620020  lw          $v0, 0x20($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3269A4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3269a8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3269B0u);
        // 0x3269ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3269A8u, 0x3269B0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3269B0u;
label_3269b0:
    {
        uint64_t bb_r6 = 0;
        // 0x3269b0: 0x8fa60004  lw          $a2, 0x4($sp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 4), ctx->pc = 0x3269B0u)))));
        // 0x3269b4: 0x28c20010  slti        $v0, $a2, 0x10
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)(int32_t)16) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3269b8: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x3269b8u;
    {
        const bool branch_taken_0x3269b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3269b8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3269B8u;
            // 0x3269bc: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x3269bcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3269E8u;
            goto label_3269e8;
        }
    }
    // 0x3269c0: 0x8fa50000  lw          $a1, 0x0($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3269c0u));
    // 0x3269c4: 0xc0cf33c  jal         func_33CCF0
    SET_GPR_U32(ctx, 31, 0x3269CCu);
    // 0x3269c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033CCF0_0x33ccf0, 0x33ccf0u, 0x3269ccu)) {
        return;
    }
label_3269cc:
    // 0x3269cc: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3269d0: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3269d0u;
    {
        const bool branch_taken_0x3269d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3269D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3269D0u;
        // 0x3269d4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x3269d4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3269d0) {
            ctx->pc = 0x3269E4u;
            goto label_3269e4;
        }
    }
    // 0x3269d8: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x3269d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x3269dc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x3269dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3269dc) {
            ctx->pc = 0x326A08u;
            goto label_326a08;
        }
    }
label_3269e4:
    // 0x3269e4: 0x8e030000  lw          $v1, 0x0($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x3269e4u));
label_3269e8:
    // 0x3269e8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3269ec: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3269f0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3269f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 28), 0x3269f0u));
    // 0x3269f4: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3269FCu);
        // 0x3269f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3269F4u, 0x3269FCu, "JALR")) {
            return;
        }
    }
label_3269fc:
    // 0x3269fc: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x3269fcu;
    {
        const bool branch_taken_0x3269fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x326A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3269FCu;
        // 0x326a00: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x326a00u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3269fc) {
            ctx->pc = 0x326B7Cu;
            goto label_326b7c;
        }
    }
    // 0x326a04: 0x0  nop
    // NOP
label_326a08:
    // 0x326a08: 0x623001b  bgezl       $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x326a08u;
    {
        const bool branch_taken_0x326a08 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x326a08) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326A08u;
            // 0x326a0c: 0xae710098  sw          $s1, 0x98($s3) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 19), 152), GPR_U32(ctx, 17), 0x326a0cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x326A78u;
            goto label_326a78;
        }
    }
    // 0x326a10: 0x8642009a  lh          $v0, 0x9A($s2)
    ctx->pc = 0x326a10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 154), 0x326a10u));
    // 0x326a14: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x326a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x326a18: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x326a14) {
            ctx->pc = 0x326A30u;
            goto label_326a30;
        }
    }
    // 0x326a1c: 0xc0cf314  jal         func_33CC50
    SET_GPR_U32(ctx, 31, 0x326A24u);
    // 0x326a20: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033CC50_0x33cc50, 0x33cc50u, 0x326a24u)) {
        return;
    }
label_326a24:
    // 0x326a24: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x326a24u;
    {
        const bool branch_taken_0x326a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x326A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326A24u;
        // 0x326a28: 0xae710098  sw          $s1, 0x98($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 152), GPR_U32(ctx, 17), 0x326a28u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x326a24) {
            ctx->pc = 0x326A78u;
            goto label_326a78;
        }
    }
    // 0x326a2c: 0x0  nop
    ctx->pc = 0x326a2cu;
    // NOP
label_326a30:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x326a30: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x326A30u)))));
        // 0x326a34: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x326a38: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x326a3c: 0x8c62001c  lw          $v0, 0x1C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x326A3Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x326a40: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x326A48u);
        // 0x326a44: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x326A40u, 0x326A48u, "JALR")) {
            return;
        }
    }
label_326a48:
    // 0x326a48: 0xc0cf1c6  jal         func_33C718
    SET_GPR_U32(ctx, 31, 0x326A50u);
    if (!runtime->callDirectStatic(rdram, ctx, &GetD003E9D5C_33C718_0x33c718, 0x33c718u, 0x326a50u)) {
        return;
    }
    ctx->pc = 0x326A50u;
label_326a50:
    // 0x326a50: 0x54400048  bnel        $v0, $zero, . + 4 + (0x48 << 2)
    {
        const bool branch_taken_0x326a50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x326a50) {
            // 0x326a54: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->pc = 0x326B74u;
            goto label_326b74;
        }
    }
    ctx->pc = 0x326A58u;
    {
        uint64_t bb_r4 = 0;
        // 0x326a58: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x326a5c: 0x3c050045  lui         $a1, 0x45
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        // 0x326a60: 0x24841e88  addiu       $a0, $a0, 0x1E88
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 7816)))));
        // 0x326a64: 0xc0cfc6a  jal         func_33F1A8
        SET_GPR_U32(ctx, 31, 0x326A6Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x326a68: 0x24a51ea8  addiu       $a1, $a1, 0x1EA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7848));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033F1A8_0x33f1a8, 0x33f1a8u, 0x326a6cu)) {
        return;
    }
    ctx->pc = 0x326A6Cu;
label_326a6c:
    // 0x326a6c: 0x10000041  b           . + 4 + (0x41 << 2)
    {
        const bool branch_taken_0x326a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x326a70: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x326a6c) {
            ctx->pc = 0x326B74u;
            goto label_326b74;
        }
    }
    // 0x326a74: 0x0  nop
    // NOP
label_326a78:
    // 0x326a78: 0xc0cf3a2  jal         func_33CE88
    SET_GPR_U32(ctx, 31, 0x326A80u);
    // 0x326a7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33C8_GetShort_98_0x33ce88, 0x33ce88u, 0x326a80u)) {
        return;
    }
label_326a80:
    // 0x326a80: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x326a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x326a84: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x326a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x326a88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x326a84) {
            ctx->pc = 0x326A90u;
            goto label_326a90;
        }
    }
    // 0x326a8c: 0xa2620003  sb          $v0, 0x3($s3)
    WRITE8_PC(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 2), 0x326a8cu);
label_326a90:
    // 0x326a90: 0xc0cf3a2  jal         func_33CE88
    SET_GPR_U32(ctx, 31, 0x326A98u);
    // 0x326a94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33C8_GetShort_98_0x33ce88, 0x33ce88u, 0x326a98u)) {
        return;
    }
label_326a98:
    // 0x326a98: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x326a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x326a9c: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x326a9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x326aa0: 0x24030040  addiu       $v1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        if (branch_taken_0x326a9c) {
            ctx->pc = 0x326ABCu;
            goto label_326abc;
        }
    }
    ctx->pc = 0x326AA4u;
    {
        uint64_t bb_r6 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x326aa4: 0x8fa60004  lw          $a2, 0x4($sp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x326AA4u)))));
        // 0x326aa8: 0x8fa50000  lw          $a1, 0x0($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x326AA8u));
        // 0x326aac: 0x26640058  addiu       $a0, $s3, 0x58
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 88));
        // 0x326ab0: 0x28c20041  slti        $v0, $a2, 0x41
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)(int32_t)65) ? 1 : 0);
        // 0x326ab4: 0xc0e9452  jal         func_3A5148
        SET_GPR_U32(ctx, 31, 0x326ABCu);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x326ab8: 0x62300a  movz        $a2, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x326abcu)) {
        return;
    }
label_326abc:
    // 0x326abc: 0xc0cf3a2  jal         func_33CE88
    SET_GPR_U32(ctx, 31, 0x326AC4u);
    // 0x326ac0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33C8_GetShort_98_0x33ce88, 0x33ce88u, 0x326ac4u)) {
        return;
    }
    ctx->pc = 0x326AC4u;
label_326ac4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x326ac4: 0x40182d  daddu       $v1, $v0, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x326ac8: 0x2462fff6  addiu       $v0, $v1, -0xA
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967286)))));
        // 0x326acc: 0x2c420003  sltiu       $v0, $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x326ad0: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x326ad0u;
    {
        const bool branch_taken_0x326ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x326ad0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326AD0u;
            // 0x326ad4: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x326ad4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326AF0u;
            goto label_326af0;
        }
    }
    // 0x326ad8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x326ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x326adc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x326adc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x326ae0: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        if (branch_taken_0x326adc) {
            ctx->pc = 0x326AECu;
            goto label_326aec;
        }
    }
    ctx->pc = 0x326AE4u;
    // 0x326ae4: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x326ae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x326ae8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x326ae4) {
            ctx->pc = 0x326B10u;
            goto label_326b10;
        }
    }
label_326aec:
    // 0x326aec: 0x8e030000  lw          $v1, 0x0($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x326aecu));
label_326af0:
    // 0x326af0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326af4: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x326af8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x326af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 28), 0x326af8u));
    // 0x326afc: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x326B04u);
        // 0x326b00: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x326AFCu, 0x326B04u, "JALR")) {
            return;
        }
    }
label_326b04:
    // 0x326b04: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x326b04u;
    {
        const bool branch_taken_0x326b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x326B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326B04u;
        // 0x326b08: 0x8e4200e8  lw          $v0, 0xE8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 232), 0x326b08u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326b04) {
            ctx->pc = 0x326B54u;
            goto label_326b54;
        }
    }
    // 0x326b0c: 0x0  nop
    // NOP
label_326b10:
    // 0x326b10: 0x3a0302d  daddu       $a2, $sp, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326b14: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326b18: 0xc0ceb28  jal         func_33ACA0
    SET_GPR_U32(ctx, 31, 0x326B20u);
    // 0x326b1c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033ACA0_0x33aca0, 0x33aca0u, 0x326b20u)) {
        return;
    }
    ctx->pc = 0x326B20u;
label_326b20:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x326b20: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x326B20u)))));
        // 0x326b24: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x326b28: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x326b2c: 0x8c620020  lw          $v0, 0x20($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x326B2Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x326b30: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x326B38u);
        // 0x326b34: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x326B30u, 0x326B38u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x326B38u;
label_326b38:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x326b38: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x326B38u)))));
        // 0x326b3c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x326b40: 0x280302d  daddu       $a2, $s4, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x326b44: 0x8c62001c  lw          $v0, 0x1C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x326B44u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x326b48: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x326B50u);
        // 0x326b4c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x326B48u, 0x326B50u, "JALR")) {
            return;
        }
    }
label_326b50:
    // 0x326b50: 0x8e4200e8  lw          $v0, 0xE8($s2)
    ctx->pc = 0x326b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 232), 0x326b50u));
label_326b54:
    // 0x326b54: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x326b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x326b58: 0x3c02003d  lui         $v0, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
        if (branch_taken_0x326b54) {
            ctx->pc = 0x326B70u;
            goto label_326b70;
        }
    }
    // 0x326b5c: 0x8c42f9ec  lw          $v0, -0x614($v0)
    ctx->pc = 0x326b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4294965740), 0x326b5cu));
    // 0x326b60: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x326b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x326b64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x326b60) {
            ctx->pc = 0x326B70u;
            goto label_326b70;
        }
    }
    // 0x326b68: 0x40f809  jalr        $v0
    ctx->pc = 0x326b68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x326B70u);
        ctx->pc = 0x326B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326B68u;
        // 0x326b6c: 0x8c850014  lw          $a1, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 20), 0x326b6cu));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x326B68u, 0x326B70u, "JALR")) {
            return;
        }
    }
label_326b70:
    // 0x326b70: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_326b74:
    // 0x326b74: 0xa2620001  sb          $v0, 0x1($s3)
    WRITE8_PC(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 2), 0x326b74u);
    // 0x326b78: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x326b78u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x326b78u));
label_326b7c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x326b7c: 0xdfb10028  ld          $s1, 0x28($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x326B7Cu));
        // 0x326b80: 0xdfb20030  ld          $s2, 0x30($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x326B80u));
        // 0x326b84: 0xdfb30038  ld          $s3, 0x38($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x326B84u));
        // 0x326b88: 0xdfb40040  ld          $s4, 0x40($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x326B88u));
        // 0x326b8c: 0xdfbf0048  ld          $ra, 0x48($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x326B8Cu));
    }
    // 0x326b90: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x326b94: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326B98u;
}