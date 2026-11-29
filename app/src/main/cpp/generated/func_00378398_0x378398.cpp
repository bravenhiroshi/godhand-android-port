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

// Function: func_00378398
// Address: 0x378398 - 0x378540
void func_00378398_0x378398(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00378398_0x378398");
#endif

    if (__builtin_expect(ctx->pc != 0x378398u, 0)) {
        switch (ctx->pc) {
            case 0x3783f0u: goto label_3783f0;
            case 0x378460u: goto label_378460;
            default: break;
        }
    }

    ctx->pc = 0x378398u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x378398: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x37839c: 0x42400  sll         $a0, $a0, 16
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 16)))));
        // 0x3783a0: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3783A0u);
        // 0x3783a4: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3783A4u);
        // 0x3783a8: 0x49403  sra         $s2, $a0, 16
        SET_GPR_S32(ctx, 18, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r4)), 16));
        // 0x3783ac: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3783ACu);
        // 0x3783b0: 0xc0982d  daddu       $s3, $a2, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3783b4: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3783B4u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3783b8: 0x6400036  bltz        $s2, . + 4 + (0x36 << 2)
    ctx->pc = 0x3783b8u;
    {
        const bool branch_taken_0x3783b8 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x3783BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3783B8u;
        // 0x3783bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x3783bcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3783b8) {
            ctx->pc = 0x378494u;
            goto label_378494;
        }
    }
    ctx->pc = 0x3783C0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r16 = 0;
        // 0x3783c0: 0x84a30000  lh          $v1, 0x0($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), ctx->pc = 0x3783C0u)))));
        // 0x3783c4: 0x3c020077  lui         $v0, 0x77
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x3783c8: 0x2442df10  addiu       $v0, $v0, -0x20F0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294958864)))));
        // 0x3783cc: 0x80a4001e  lb          $a0, 0x1E($a1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3783CCu)))));
        // 0x3783d0: 0x31940  sll         $v1, $v1, 5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 5)))));
        // 0x3783d4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x3783d8: 0x42080  sll         $a0, $a0, 2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x3783dc: 0x8c700010  lw          $s0, 0x10($v1)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3783DCu)))));
        // 0x3783e0: 0x8e020004  lw          $v0, 0x4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3783E0u)))));
        // 0x3783e4: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        // 0x3783e8: 0xc0dd5bc  jal         func_3756F0
        SET_GPR_U32(ctx, 31, 0x3783F0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3783ec: 0x448821  addu        $s1, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_D_0076A7A4_3756F0_0x3756f0, 0x3756f0u, 0x3783f0u)) {
        return;
    }
label_3783f0:
    // 0x3783f0: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3783f4: 0x54430002  bnel        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3783f4u;
    {
        const bool branch_taken_0x3783f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3783f4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3783F4u;
            // 0x3783f8: 0x82230001  lb          $v1, 0x1($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1), 0x3783f8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x378400u;
            goto label_378400;
        }
    }
    // 0x3783fc: 0x82230003  lb          $v1, 0x3($s1)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 3), 0x3783fcu));
label_378400:
    // 0x378400: 0x4630004  bgezl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x378400u;
    {
        const bool branch_taken_0x378400 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x378400) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x378400u;
            // 0x378404: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x378404u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x378414u;
            goto label_378414;
        }
    }
    // 0x378408: 0xa6600000  sh          $zero, 0x0($s3)
    ctx->pc = 0x378408u;
    WRITE16_PC(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 0), 0x378408u);
    // 0x37840c: 0x10000043  b           . + 4 + (0x43 << 2)
    {
        const bool branch_taken_0x37840c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x378410: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x37840c) {
            ctx->pc = 0x37851Cu;
            goto label_37851c;
        }
    }
    ctx->pc = 0x378414u;
label_378414:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x378414: 0x318c0  sll         $v1, $v1, 3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 3)))));
        // 0x378418: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        // 0x37841c: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x378420: 0x94460006  lhu         $a2, 0x6($v0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x378420u))));
        // 0x378424: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x378424u)))));
        // 0x378428: 0x61880  sll         $v1, $a2, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 2)))));
        // 0x37842c: 0x2042821  addu        $a1, $s0, $a0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r4))))));
        // 0x378430: 0x2463fffc  addiu       $v1, $v1, -0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967292)))));
        // 0x378434: 0xa33821  addu        $a3, $a1, $v1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r3))))));
        // 0x378438: 0x84e20000  lh          $v0, 0x0($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x378438u)))));
        // 0x37843c: 0x242102a  slt         $v0, $s2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 18) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x378440: 0x50400034  beql        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x378440u;
    {
        const bool branch_taken_0x378440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x378440) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x378440u;
            // 0x378444: 0x94e20002  lhu         $v0, 0x2($a3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 7), 2), 0x378444u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x378514u;
            goto label_378514;
        }
    }
    ctx->pc = 0x378448u;
    // 0x378448: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x378448 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x37844c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x378448) {
            ctx->pc = 0x378494u;
            goto label_378494;
        }
    }
    // 0x378450: 0xc0182d  daddu       $v1, $a2, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x378454: 0x3c090001  lui         $t1, 0x1
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x378458: 0xa0402d  daddu       $t0, $a1, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37845c: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x37845cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
label_378460:
    {
        uint64_t bb_r2 = 0;
        // 0x378460: 0x41080  sll         $v0, $a0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 4), 2)))));
        // 0x378464: 0x85060000  lh          $a2, 0x0($t0)
        SET_GPR_S32(ctx, 6, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x378464u));
        // 0x378468: 0xa23821  addu        $a3, $a1, $v0
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x37846c: 0x12460028  beq         $s2, $a2, . + 4 + (0x28 << 2)
    ctx->pc = 0x37846cu;
    {
        const bool branch_taken_0x37846c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 6));
        ctx->pc = 0x378470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37846Cu;
        // 0x378470: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 8), 0), 0x378470u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37846c) {
            ctx->pc = 0x378510u;
            goto label_378510;
        }
    }
    // 0x378474: 0x246102a  slt         $v0, $s2, $a2
    ctx->pc = 0x378474u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x378478: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x378478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x37847c: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x378478) {
            ctx->pc = 0x3784A0u;
            goto label_3784a0;
        }
    }
    ctx->pc = 0x378480u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x378480: 0x25080004  addiu       $t0, $t0, 0x4
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4)))));
        // 0x378484: 0x22403  sra         $a0, $v0, 16
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        // 0x378488: 0x83102a  slt         $v0, $a0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x37848c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    {
        const bool branch_taken_0x37848c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x378490: 0x12a4821  addu        $t1, $t1, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
        if (branch_taken_0x37848c) {
            ctx->pc = 0x378460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_378460;
        }
    }
label_378494:
    // 0x378494: 0xa6600000  sh          $zero, 0x0($s3)
    ctx->pc = 0x378494u;
    WRITE16_PC(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 0), 0x378494u);
    // 0x378498: 0x10000020  b           . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x378498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x37849c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x378498) {
            ctx->pc = 0x37851Cu;
            goto label_37851c;
        }
    }
    ctx->pc = 0x3784A0u;
label_3784a0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x3784a0: 0x94e3fffc  lhu         $v1, -0x4($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4294967292), ctx->pc = 0x3784A0u))));
        // 0x3784a4: 0x94e5fffe  lhu         $a1, -0x2($a3)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4294967294), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3784A4u))));
        // 0x3784a8: 0x94e20002  lhu         $v0, 0x2($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3784A8u))));
        // 0x3784ac: 0x832023  subu        $a0, $a0, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r3))))));
        // 0x3784b0: 0x42400  sll         $a0, $a0, 16
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 16)))));
        // 0x3784b4: 0x31c00  sll         $v1, $v1, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 16)))));
        // 0x3784b8: 0xa21023  subu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x3784bc: 0x42403  sra         $a0, $a0, 16
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r4)), 16)))));
        // 0x3784c0: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x3784c4: 0x44841000  mtc1        $a0, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r4); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x3784c8: 0x0  nop
        // NOP
        // 0x3784cc: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x3784d0: 0x21403  sra         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        // 0x3784d4: 0x31c03  sra         $v1, $v1, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 16)))));
        // 0x3784d8: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x3784dc: 0x0  nop
        // NOP
        // 0x3784e0: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x3784e4: 0x2431823  subu        $v1, $s2, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 18), static_cast<uint32_t>(bb_r3))))));
        // 0x3784e8: 0x44830800  mtc1        $v1, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x3784ec: 0x0  nop
        // NOP
        // 0x3784f0: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x3784f4: 0x46020003  div.s       $f0, $f0, $f2
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f2);
        // 0x3784f8: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x3784fc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x378500: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x378504: 0xa22823  subu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x378508: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x378508u;
    {
        const bool branch_taken_0x378508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378508u;
        // 0x37850c: 0xa6650000  sh          $a1, 0x0($s3) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 5), 0x37850cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x378508) {
            ctx->pc = 0x378518u;
            goto label_378518;
        }
    }
label_378510:
    // 0x378510: 0x94e20002  lhu         $v0, 0x2($a3)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 7), 2), 0x378510u));
label_378514:
    // 0x378514: 0xa6620000  sh          $v0, 0x0($s3)
    WRITE16_PC(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2), 0x378514u);
label_378518:
    // 0x378518: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x378518u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37851c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37851c: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x37851Cu));
        // 0x378520: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x378520u));
        // 0x378524: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x378524u));
        // 0x378528: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x378528u));
        // 0x37852c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x37852Cu));
    }
    // 0x378530: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x378534: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x378538u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x378538: 0x21403  sra         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        // 0x37853c: 0x0  nop
        // NOP
        ctx->pc = 0x378540u;
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
}