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

// Function: iSetTimerHandler
// Address: 0x3b7400 - 0x3b7510
void iSetTimerHandler_0x3b7400(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("iSetTimerHandler_0x3b7400");
#endif

    if (__builtin_expect(ctx->pc != 0x3b7400u, 0)) {
        switch (ctx->pc) {
            case 0x3b7480u: goto label_3b7480;
            case 0x3b74d8u: goto label_3b74d8;
            case 0x3b74e0u: goto label_3b74e0;
            case 0x3b74e8u: goto label_3b74e8;
            default: break;
        }
    }

    ctx->pc = 0x3b7400u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b7400: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x3b7404: 0x41282  srl         $v0, $a0, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(GPR_U32(ctx, 4), 10)))));
        // 0x3b7408: 0xffb40040  sd          $s4, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r20, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B7408u);
        // 0x3b740c: 0xffb30030  sd          $s3, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r19, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B740Cu);
        // 0x3b7410: 0xe0a02d  daddu       $s4, $a3, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b7414: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r18, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B7414u);
        // 0x3b7418: 0xa0982d  daddu       $s3, $a1, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b741c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B741Cu);
        // 0x3b7420: 0xc0902d  daddu       $s2, $a2, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b7424: 0xffbf0050  sd          $ra, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B7424u);
        // 0x3b7428: 0x28180  sll         $s0, $v0, 6
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 6)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3b742c: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3b742cu;
    {
        const bool branch_taken_0x3b742c = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x3B7430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B742Cu;
        // 0x3b7430: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17), 0x3b7430u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b742c) {
            ctx->pc = 0x3B7444u;
            goto label_3b7444;
        }
    }
    // 0x3b7434: 0x8e030008  lw          $v1, 0x8($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x3b7434u));
    // 0x3b7438: 0x308203ff  andi        $v0, $a0, 0x3FF
    ctx->pc = 0x3b7438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1023);
    // 0x3b743c: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3b743c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3b743c) {
            // 0x3b7440: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
            ctx->pc = 0x3B7450u;
            goto label_3b7450;
        }
    }
label_3b7444:
    // 0x3b7444: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x3b7444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x3b7448: 0x10000028  b           . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x3b7448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b744c: 0x34428002  ori         $v0, $v0, 0x8002 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32770);
        if (branch_taken_0x3b7448) {
            ctx->pc = 0x3B74ECu;
            goto label_3b74ec;
        }
    }
    ctx->pc = 0x3B7450u;
label_3b7450:
    {
        uint64_t bb_r17 = 0;
        // 0x3b7450: 0x2451be90  addiu       $s1, $v0, -0x4170
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 2), 4294950544)))));
        // 0x3b7454: 0x8e23001c  lw          $v1, 0x1C($s1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 28), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3B7454u));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3b7458: 0x54640004  bnel        $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3b7458u;
    {
        const bool branch_taken_0x3b7458 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x3b7458) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B7458u;
            // 0x3b745c: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x3b745cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B746Cu;
            goto label_3b746c;
        }
    }
    // 0x3b7460: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x3b7460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x3b7464: 0x10000021  b           . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x3b7464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b7468: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        if (branch_taken_0x3b7464) {
            ctx->pc = 0x3B74ECu;
            goto label_3b74ec;
        }
    }
label_3b746c:
    // 0x3b746c: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x3b746cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x3b7470: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3b7470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b7470) {
            ctx->pc = 0x3B7494u;
            goto label_3b7494;
        }
    }
    // 0x3b7478: 0xc0edb90  jal         func_3B6E40
    SET_GPR_U32(ctx, 31, 0x3B7480u);
    // 0x3b747c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &UnlinkAlarm_0x3b6e40, 0x3b6e40u, 0x3b7480u)) {
        return;
    }
    ctx->pc = 0x3B7480u;
label_3b7480:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3b7480: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b7484: 0x8e220020  lw          $v0, 0x20($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 32), ctx->pc = 0x3B7484u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3b7488: 0x50500001  beql        $v0, $s0, . + 4 + (0x1 << 2)
    ctx->pc = 0x3b7488u;
    {
        const bool branch_taken_0x3b7488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x3b7488) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B7488u;
            // 0x3b748c: 0xae230020  sw          $v1, 0x20($s1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 3), 0x3b748cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B7490u;
            goto label_3b7490;
        }
    }
label_3b7490:
    // 0x3b7490: 0x8e03000c  lw          $v1, 0xC($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x3b7490u));
label_3b7494:
    // 0x3b7494: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x3b7494u;
    {
        const bool branch_taken_0x3b7494 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B7498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7494u;
        // 0x3b7498: 0xae120028  sw          $s2, 0x28($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 18), 0x3b7498u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b7494) {
            ctx->pc = 0x3B74B0u;
            goto label_3b74b0;
        }
    }
    ctx->pc = 0x3B749Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x3b749c: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x3b74a0: 0x3442fffd  ori         $v0, $v0, 0xFFFD
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65533));
        // 0x3b74a4: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3b74a8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3b74a8u;
    {
        const bool branch_taken_0x3b74a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B74ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B74A8u;
        // 0x3b74ac: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2), 0x3b74acu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b74a8) {
            ctx->pc = 0x3B74D8u;
            goto label_3b74d8;
        }
    }
    ctx->pc = 0x3B74B0u;
label_3b74b0:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3b74b0: 0x34620002  ori         $v0, $v1, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2));
        // 0x3b74b4: 0xfe130020  sd          $s3, 0x20($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B74B4u);
        // 0x3b74b8: 0xae02000c  sw          $v0, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B74B8u);
        // 0x3b74bc: 0xae1c002c  sw          $gp, 0x2C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), GPR_U32(ctx, 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B74BCu);
        // 0x3b74c0: 0x8e02000c  lw          $v0, 0xC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3B74C0u)))));
        // 0x3b74c4: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3b74c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3b74c8u;
    {
        const bool branch_taken_0x3b74c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B74CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B74C8u;
        // 0x3b74cc: 0xae140030  sw          $s4, 0x30($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 20), 0x3b74ccu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b74c8) {
            ctx->pc = 0x3B74D8u;
            goto label_3b74d8;
        }
    }
    // 0x3b74d0: 0xc0edb6e  jal         func_3B6DB8
    SET_GPR_U32(ctx, 31, 0x3B74D8u);
    // 0x3b74d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InsertAlarm_0x3b6db8, 0x3b6db8u, 0x3b74d8u)) {
        return;
    }
label_3b74d8:
    // 0x3b74d8: 0xc0edc4c  jal         func_3B7130
    SET_GPR_U32(ctx, 31, 0x3B74E0u);
    if (!runtime->callDirectStatic(rdram, ctx, &iGetTimerSystemTime_0x3b7130, 0x3b7130u, 0x3b74e0u)) {
        return;
    }
label_3b74e0:
    // 0x3b74e0: 0xc0edb0a  jal         func_3B6C28
    SET_GPR_U32(ctx, 31, 0x3B74E8u);
    // 0x3b74e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetNextComp_0x3b6c28, 0x3b6c28u, 0x3b74e8u)) {
        return;
    }
label_3b74e8:
    // 0x3b74e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3b74e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b74ec:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b74ec: 0xdfbf0050  ld          $ra, 0x50($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x3B74ECu));
        // 0x3b74f0: 0xdfb40040  ld          $s4, 0x40($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x3B74F0u));
        // 0x3b74f4: 0xdfb30030  ld          $s3, 0x30($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x3B74F4u));
        // 0x3b74f8: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3B74F8u));
        // 0x3b74fc: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3B74FCu));
        // 0x3b7500: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3B7500u));
    }
    // 0x3b7504: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b7508: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3b750c: 0x0  nop
    // NOP
    ctx->pc = 0x3b7510u;
}