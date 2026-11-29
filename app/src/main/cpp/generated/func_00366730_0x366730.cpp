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

// Function: func_00366730
// Address: 0x366730 - 0x366840
void func_00366730_0x366730(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00366730_0x366730");
#endif

    if (__builtin_expect(ctx->pc != 0x366730u, 0)) {
        switch (ctx->pc) {
            case 0x366788u: goto label_366788;
            case 0x3667c0u: goto label_3667c0;
            case 0x3667d0u: goto label_3667d0;
            case 0x3667d8u: goto label_3667d8;
            default: break;
        }
    }

    ctx->pc = 0x366730u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r10 = 0;
        uint64_t bb_r15 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x366730: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x366734: 0x80782d  daddu       $t7, $a0, $zero
        static_cast<void>(bb_r15 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x366738: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x366738u);
        // 0x36673c: 0xa0c02d  daddu       $t8, $a1, $zero
        SET_GPR_U64(ctx, 24, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x366740: 0x702d  daddu       $t6, $zero, $zero
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x366744: 0x8de30008  lw          $v1, 0x8($t7)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r15), 8), Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x366744u));
        // 0x366748: 0x8de2000c  lw          $v0, 0xC($t7)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r15), 12), Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x366748u));
        // 0x36674c: 0x28650000  slti        $a1, $v1, 0x0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x366750: 0x2468000f  addiu       $t0, $v1, 0xF
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
        // 0x366754: 0x2447001f  addiu       $a3, $v0, 0x1F
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 31));
        // 0x366758: 0x28440000  slti        $a0, $v0, 0x0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x36675c: 0x105180b  movn        $v1, $t0, $a1
        if (bb_r5 != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 8));
        // 0x366760: 0x8de50004  lw          $a1, 0x4($t7)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r15), 4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x366760u)))));
        // 0x366764: 0xe4100b  movn        $v0, $a3, $a0
        if (bb_r4 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
        // 0x366768: 0x3c903  sra         $t9, $v1, 4
        SET_GPR_S32(ctx, 25, SRA32(GPR_S32(ctx, 3), 4));
        // 0x36676c: 0x25143  sra         $t2, $v0, 5
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(GPR_S32(ctx, 2), 5)))));
        // 0x366770: 0x8cc60000  lw          $a2, 0x0($a2)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x366770u)))));
        // 0x366774: 0xa8040  sll         $s0, $t2, 1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r10), 1)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
        Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x366778: 0x1b20002d  blez        $t9, . + 4 + (0x2D << 2)
    ctx->pc = 0x366778u;
    {
        const bool branch_taken_0x366778 = (GPR_S64(ctx, 25) <= 0);
        ctx->pc = 0x36677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366778u;
        // 0x36677c: 0x8f0d0010  lw          $t5, 0x10($t8) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 24), 16), 0x36677cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366778) {
            ctx->pc = 0x366830u;
            goto label_366830;
        }
    }
    ctx->pc = 0x366780u;
    // 0x366780: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x366780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x366784: 0x14e2018  mult        $a0, $t2, $t6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        if (branch_taken_0x366780) {
            ctx->pc = 0x366790u;
            goto label_366790;
        }
    }
label_366788:
    // 0x366788: 0x14e2018  mult        $a0, $t2, $t6
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x36678c: 0x0  nop
    ctx->pc = 0x36678cu;
    // NOP
label_366790:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x366790: 0x20a1821  addu        $v1, $s0, $t2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10))))));
        // 0x366794: 0x319c0  sll         $v1, $v1, 7
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 7)))));
        // 0x366798: 0x582d  daddu       $t3, $zero, $zero
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x36679c: 0x41040  sll         $v0, $a0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x3667a0: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x3667a4: 0x21200  sll         $v0, $v0, 8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 8)))));
        // 0x3667a8: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3667ac: 0x1940001c  blez        $t2, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x3667ac = (GPR_S64(ctx, 10) <= 0);
        // 0x3667b0: 0x453821  addu        $a3, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        if (branch_taken_0x3667ac) {
            ctx->pc = 0x366820u;
            goto label_366820;
        }
    }
    // 0x3667b4: 0xe4180  sll         $t0, $t6, 6
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 14), 6));
    // 0x3667b8: 0xd6100  sll         $t4, $t5, 4
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
    // 0x3667bc: 0x0  nop
    ctx->pc = 0x3667bcu;
    // NOP
label_3667c0:
    {
        uint64_t bb_r2 = 0;
        // 0x3667c0: 0x8f020004  lw          $v0, 0x4($t8)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 24), 4), ctx->pc = 0x3667C0u)))));
        // 0x3667c4: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3667c8: 0x1021021  addu        $v0, $t0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 8), static_cast<uint32_t>(bb_r2))))));
        // 0x3667cc: 0x24440003  addiu       $a0, $v0, 0x3
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3667d0:
    // 0x3667d0: 0x2405000f  addiu       $a1, $zero, 0xF
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x3667d4: 0x0  nop
    ctx->pc = 0x3667d4u;
    // NOP
label_3667d8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x3667d8: 0x90e30000  lbu         $v1, 0x0($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), ctx->pc = 0x3667D8u))));
        // 0x3667dc: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x3667e0: 0x24a5ffff  addiu       $a1, $a1, -0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294967295)))));
        // 0x3667e4: 0xc31821  addu        $v1, $a2, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 6), static_cast<uint32_t>(bb_r3))))));
        // 0x3667e8: 0x90620000  lbu         $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3667E8u))));
        // 0x3667ec: 0xa0820000  sb          $v0, 0x0($a0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3667ECu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x3667f0: 0x4a1fff9  bgez        $a1, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x3667f0 = (GPR_S64(ctx, 5) >= 0);
        // 0x3667f4: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        if (branch_taken_0x3667f0) {
            ctx->pc = 0x3667D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3667d8;
        }
    }
    ctx->pc = 0x3667F8u;
    {
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x3667f8: 0x25290001  addiu       $t1, $t1, 0x1
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 1)))));
        // 0x3667fc: 0x8d1021  addu        $v0, $a0, $t5
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
        // 0x366800: 0x29230010  slti        $v1, $t1, 0x10
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r9) < (int64_t)(int32_t)16) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x366804: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    {
        const bool branch_taken_0x366804 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x366808: 0x2444ffc0  addiu       $a0, $v0, -0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967232));
        if (branch_taken_0x366804) {
            ctx->pc = 0x3667D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3667d0;
        }
    }
    ctx->pc = 0x36680Cu;
    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r11 = Ps2GetGprU64(ctx, 11);
        // 0x36680c: 0x256b0001  addiu       $t3, $t3, 0x1
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r11), 1)))));
        // 0x366810: 0x24e70080  addiu       $a3, $a3, 0x80
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 128)))));
        // 0x366814: 0x16a102a  slt         $v0, $t3, $t2
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r11) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
    }
    // 0x366818: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    {
        const bool branch_taken_0x366818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x36681c: 0x10c4021  addu        $t0, $t0, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 12)));
        if (branch_taken_0x366818) {
            ctx->pc = 0x3667C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3667c0;
        }
    }
    ctx->pc = 0x366820u;
label_366820:
    {
        uint64_t bb_r14 = Ps2GetGprU64(ctx, 14);
        // 0x366820: 0x25ce0001  addiu       $t6, $t6, 0x1
        static_cast<void>(bb_r14 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r14), 1)))));
        // 0x366824: 0x1d9102a  slt         $v0, $t6, $t9
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r14) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14));
    }
    // 0x366828: 0x5440ffd7  bnel        $v0, $zero, . + 4 + (-0x29 << 2)
    ctx->pc = 0x366828u;
    {
        const bool branch_taken_0x366828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x366828) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x366828u;
            // 0x36682c: 0x8de50004  lw          $a1, 0x4($t7) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 15), 4), 0x36682cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x366788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_366788;
        }
    }
label_366830:
    // 0x366830: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x366830u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x366830u));
    // 0x366834: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x366838: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x36683c: 0x0  nop
    // NOP
    ctx->pc = 0x366840u;
}