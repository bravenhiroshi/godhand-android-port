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

// Function: func_0033C548
// Address: 0x33c548 - 0x33c708
void func_0033C548_0x33c548(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0033C548_0x33c548");
#endif

    if (__builtin_expect(ctx->pc != 0x33c548u, 0)) {
        switch (ctx->pc) {
            case 0x33c58cu: goto label_33c58c;
            case 0x33c5c0u: goto label_33c5c0;
            case 0x33c620u: goto label_33c620;
            case 0x33c680u: goto label_33c680;
            default: break;
        }
    }

    ctx->pc = 0x33c548u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33c548: 0x3c02003f  lui         $v0, 0x3F
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        // 0x33c54c: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x33c550: 0x8c439d3c  lw          $v1, -0x62C4($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3E9D3Cu));
        // 0x33c554: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33C554u);
        // 0x33c558: 0xa0802d  daddu       $s0, $a1, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33c55c: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33C55Cu);
        // 0x33c560: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33c564: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r18, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33C564u);
        // 0x33c568: 0xc0902d  daddu       $s2, $a2, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33c56c: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r19, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33C56Cu);
        // 0x33c570: 0xe0982d  daddu       $s3, $a3, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33c574: 0xffb40020  sd          $s4, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r20, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33C574u);
        // 0x33c578: 0x100a02d  daddu       $s4, $t0, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x33c57c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x33c57cu;
    {
        const bool branch_taken_0x33c57c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x33C580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C57Cu;
        // 0x33c580: 0xffbf0028  sd          $ra, 0x28($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31), 0x33c580u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c57c) {
            ctx->pc = 0x33C58Cu;
            goto label_33c58c;
        }
    }
    // 0x33c584: 0xc0cf148  jal         func_33C520
    SET_GPR_U32(ctx, 31, 0x33C58Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033C520_0x33c520, 0x33c520u, 0x33c58cu)) {
        return;
    }
label_33c58c:
    // 0x33c58c: 0xa6400000  sh          $zero, 0x0($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 0), 0x33c58cu);
    // 0x33c590: 0xa6600000  sh          $zero, 0x0($s3)
    WRITE16_PC(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 0), 0x33c590u);
    // 0x33c594: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x33c594u;
    {
        const bool branch_taken_0x33c594 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x33C598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C594u;
        // 0x33c598: 0xa6800000  sh          $zero, 0x0($s4) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0), 0x33c598u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c594) {
            ctx->pc = 0x33C5A4u;
            goto label_33c5a4;
        }
    }
    ctx->pc = 0x33C59Cu;
    // 0x33c59c: 0x1a00004f  blez        $s0, . + 4 + (0x4F << 2)
    {
        const bool branch_taken_0x33c59c = (GPR_S64(ctx, 16) <= 0);
        // 0x33c5a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x33c59c) {
            ctx->pc = 0x33C6DCu;
            goto label_33c6dc;
        }
    }
    ctx->pc = 0x33C5A4u;
label_33c5a4:
    {
        uint64_t bb_r11 = 0;
        // 0x33c5a4: 0x3c0b0045  lui         $t3, 0x45
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x33c5a8: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x33c5ac: 0x25626080  addiu       $v0, $t3, 0x6080
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r11), 24704));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
    }
    // 0x33c5b0: 0x1a000018  blez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x33c5b0u;
    {
        const bool branch_taken_0x33c5b0 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x33C5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C5B0u;
        // 0x33c5b4: 0x844a0200  lh          $t2, 0x200($v0) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 512), 0x33c5b4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c5b0) {
            ctx->pc = 0x33C614u;
            goto label_33c614;
        }
    }
    // 0x33c5b8: 0x40402d  daddu       $t0, $v0, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33c5bc: 0x0  nop
    ctx->pc = 0x33c5bcu;
    // NOP
label_33c5c0:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x33c5c0: 0x2271821  addu        $v1, $s1, $a3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r7))))));
        // 0x33c5c4: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x33c5c8: 0x80620000  lb          $v0, 0x0($v1)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x33C5C8u));
        // 0x33c5cc: 0xf0302a  slt         $a2, $a3, $s0
        SET_GPR_U64(ctx, 6, ((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        // 0x33c5d0: 0x21040  sll         $v0, $v0, 1
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        // 0x33c5d4: 0x481021  addu        $v0, $v0, $t0
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), static_cast<uint32_t>(bb_r8)));
        // 0x33c5d8: 0x84430100  lh          $v1, 0x100($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 2), 256), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x33C5D8u)))));
        // 0x33c5dc: 0x1431818  mult        $v1, $t2, $v1
        { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x33c5e0: 0x246503ff  addiu       $a1, $v1, 0x3FF
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1023));
        // 0x33c5e4: 0x28640000  slti        $a0, $v1, 0x0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x33c5e8: 0x60102d  daddu       $v0, $v1, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        // 0x33c5ec: 0xa4100b  movn        $v0, $a1, $a0
        if (bb_r4 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        // 0x33c5f0: 0x21283  sra         $v0, $v0, 10
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 10));
        // 0x33c5f4: 0x21280  sll         $v0, $v0, 10
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
        // 0x33c5f8: 0x621823  subu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x33c5fc: 0x31840  sll         $v1, $v1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x33c600: 0x681821  addu        $v1, $v1, $t0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r8))))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x33c604: 0x14c0ffee  bnez        $a2, . + 4 + (-0x12 << 2)
    ctx->pc = 0x33c604u;
    {
        const bool branch_taken_0x33c604 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x33C608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C604u;
        // 0x33c608: 0x846a0000  lh          $t2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 0), 0x33c608u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c604) {
            ctx->pc = 0x33C5C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33c5c0;
        }
    }
    // 0x33c60c: 0x25626080  addiu       $v0, $t3, 0x6080
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 24704));
    // 0x33c610: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33c614:
    // 0x33c614: 0x1a000015  blez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x33c614u;
    {
        const bool branch_taken_0x33c614 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x33C618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C614u;
        // 0x33c618: 0x84480400  lh          $t0, 0x400($v0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1024), 0x33c618u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c614) {
            ctx->pc = 0x33C66Cu;
            goto label_33c66c;
        }
    }
    // 0x33c61c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x33c61cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33c620:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x33c620: 0x2271821  addu        $v1, $s1, $a3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r7))))));
        // 0x33c624: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x33c628: 0x80620000  lb          $v0, 0x0($v1)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x33C628u));
        // 0x33c62c: 0xf0302a  slt         $a2, $a3, $s0
        SET_GPR_U64(ctx, 6, ((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        // 0x33c630: 0x21040  sll         $v0, $v0, 1
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        // 0x33c634: 0x491021  addu        $v0, $v0, $t1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), static_cast<uint32_t>(bb_r9)));
        // 0x33c638: 0x84430100  lh          $v1, 0x100($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 2), 256), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x33C638u)))));
        // 0x33c63c: 0x1031818  mult        $v1, $t0, $v1
        { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x33c640: 0x246503ff  addiu       $a1, $v1, 0x3FF
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1023));
        // 0x33c644: 0x28640000  slti        $a0, $v1, 0x0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x33c648: 0x60102d  daddu       $v0, $v1, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        // 0x33c64c: 0xa4100b  movn        $v0, $a1, $a0
        if (bb_r4 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        // 0x33c650: 0x21283  sra         $v0, $v0, 10
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 10));
        // 0x33c654: 0x21280  sll         $v0, $v0, 10
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
        // 0x33c658: 0x621823  subu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x33c65c: 0x31840  sll         $v1, $v1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x33c660: 0x691821  addu        $v1, $v1, $t1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r9))))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x33c664: 0x14c0ffee  bnez        $a2, . + 4 + (-0x12 << 2)
    ctx->pc = 0x33c664u;
    {
        const bool branch_taken_0x33c664 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x33C668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C664u;
        // 0x33c668: 0x84680000  lh          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 0), 0x33c668u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c664) {
            ctx->pc = 0x33C620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33c620;
        }
    }
label_33c66c:
    // 0x33c66c: 0x25626080  addiu       $v0, $t3, 0x6080
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 24704));
    // 0x33c670: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33c674: 0x1a000015  blez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x33c674u;
    {
        const bool branch_taken_0x33c674 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x33C678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C674u;
        // 0x33c678: 0x84440600  lh          $a0, 0x600($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1536), 0x33c678u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c674) {
            ctx->pc = 0x33C6CCu;
            goto label_33c6cc;
        }
    }
    // 0x33c67c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x33c67cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33c680:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x33c680: 0x2271821  addu        $v1, $s1, $a3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r7))))));
        // 0x33c684: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x33c688: 0x80620000  lb          $v0, 0x0($v1)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x33C688u));
        // 0x33c68c: 0xf0302a  slt         $a2, $a3, $s0
        SET_GPR_U64(ctx, 6, ((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        // 0x33c690: 0x21040  sll         $v0, $v0, 1
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        // 0x33c694: 0x491021  addu        $v0, $v0, $t1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), static_cast<uint32_t>(bb_r9)));
        // 0x33c698: 0x84430100  lh          $v1, 0x100($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 2), 256), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x33C698u)))));
        // 0x33c69c: 0x831818  mult        $v1, $a0, $v1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x33c6a0: 0x28640000  slti        $a0, $v1, 0x0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x33c6a4: 0x246503ff  addiu       $a1, $v1, 0x3FF
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1023));
        // 0x33c6a8: 0x60102d  daddu       $v0, $v1, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        // 0x33c6ac: 0xa4100b  movn        $v0, $a1, $a0
        if (bb_r4 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        // 0x33c6b0: 0x21283  sra         $v0, $v0, 10
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 10));
        // 0x33c6b4: 0x21280  sll         $v0, $v0, 10
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
        // 0x33c6b8: 0x621823  subu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x33c6bc: 0x31840  sll         $v1, $v1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x33c6c0: 0x691821  addu        $v1, $v1, $t1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r9))))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x33c6c4: 0x14c0ffee  bnez        $a2, . + 4 + (-0x12 << 2)
    ctx->pc = 0x33c6c4u;
    {
        const bool branch_taken_0x33c6c4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x33C6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C6C4u;
        // 0x33c6c8: 0x84640000  lh          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 0), 0x33c6c8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c6c4) {
            ctx->pc = 0x33C680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33c680;
        }
    }
label_33c6cc:
    // 0x33c6cc: 0xa64a0000  sh          $t2, 0x0($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 10), 0x33c6ccu);
    // 0x33c6d0: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33c6d4: 0xa6680000  sh          $t0, 0x0($s3)
    WRITE16_PC(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 8), 0x33c6d4u);
    // 0x33c6d8: 0xa6840000  sh          $a0, 0x0($s4)
    ctx->pc = 0x33c6d8u;
    WRITE16_PC(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 4), 0x33c6d8u);
label_33c6dc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33c6dc: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x33C6DCu));
        // 0x33c6e0: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x33C6E0u));
        // 0x33c6e4: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x33C6E4u));
        // 0x33c6e8: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x33C6E8u));
        // 0x33c6ec: 0xdfb40020  ld          $s4, 0x20($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x33C6ECu));
        // 0x33c6f0: 0xdfbf0028  ld          $ra, 0x28($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x33C6F0u));
    }
    // 0x33c6f4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x33c6f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C6F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33C6FCu;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33c6fc: 0x0  nop
        // NOP
        // 0x33c700: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x33c704: 0x0  nop
        // NOP
        ctx->pc = 0x33c708u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}