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

// Function: AdxDecodeSwapCopy
// Address: 0x341120 - 0x3412d8
void AdxDecodeSwapCopy_0x341120(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("AdxDecodeSwapCopy_0x341120");
#endif

    if (__builtin_expect(ctx->pc != 0x341120u, 0)) {
        switch (ctx->pc) {
            case 0x341154u: goto label_341154;
            case 0x341174u: goto label_341174;
            case 0x3411d8u: goto label_3411d8;
            case 0x341240u: goto label_341240;
            case 0x3412b4u: goto label_3412b4;
            default: break;
        }
    }

    ctx->pc = 0x341120u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x341120: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x341124: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x341128: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x341128u);
        // 0x34112c: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x341130: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x341130u);
        // 0x341134: 0x26110048  addiu       $s1, $s0, 0x48
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 72)))));
        // 0x341138: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x341138u);
        // 0x34113c: 0xffbf0018  sd          $ra, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34113Cu);
        // 0x341140: 0x8e030004  lw          $v1, 0x4($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x341140u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x341144: 0x14620053  bne         $v1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x341144u;
    {
        const bool branch_taken_0x341144 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x341148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341144u;
        // 0x341148: 0x8e320000  lw          $s2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x341148u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341144) {
            ctx->pc = 0x341294u;
            goto label_341294;
        }
    }
    // 0x34114c: 0xc0cfe9a  jal         func_33FA68
    SET_GPR_U32(ctx, 31, 0x341154u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34114Cu;
    // 0x341150: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x341150u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33F8_GetWord_C_FA68_0x33fa68, 0x33fa68u, 0x341154u)) {
        return;
    }
label_341154:
    // 0x341154: 0x5440004f  bnel        $v0, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x341154u;
    {
        const bool branch_taken_0x341154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x341154) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x341154u;
            // 0x341158: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x341158u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x341294u;
            goto label_341294;
        }
    }
    ctx->pc = 0x34115Cu;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x34115c: 0x8e04007c  lw          $a0, 0x7C($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 124), ctx->pc = 0x34115Cu));
        // 0x341160: 0x26050068  addiu       $a1, $s0, 0x68
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 104));
        // 0x341164: 0x8e020078  lw          $v0, 0x78($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 120), ctx->pc = 0x341164u));
        // 0x341168: 0x2606006c  addiu       $a2, $s0, 0x6C
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 108));
    }
    // 0x34116c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x341174u);
        // 0x341170: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x34116Cu, 0x341174u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x341174u;
label_341174:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x341174: 0x8e240018  lw          $a0, 0x18($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 24), ctx->pc = 0x341174u)))));
        // 0x341178: 0x8e270020  lw          $a3, 0x20($s1)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 32), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x341178u)))));
        // 0x34117c: 0x24060002  addiu       $a2, $zero, 0x2
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x341180: 0x8e230024  lw          $v1, 0x24($s1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 36), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x341180u));
        // 0x341184: 0x875023  subu        $t2, $a0, $a3
        SET_GPR_S32(ctx, 10, (int32_t)SUB32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r7)));
        // 0x341188: 0x8204000e  lb          $a0, 0xE($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 14), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x341188u)))));
        // 0x34118c: 0x6a102a  slt         $v0, $v1, $t2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0));
        // 0x341190: 0x8e250004  lw          $a1, 0x4($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x341190u));
        // 0x341194: 0x62500b  movn        $t2, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 3));
        // 0x341198: 0x71840  sll         $v1, $a3, 1
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(static_cast<uint32_t>(bb_r7), 1));
        // 0x34119c: 0x8e280014  lw          $t0, 0x14($s1)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x34119Cu)))));
        // 0x3411a0: 0xaa102a  slt         $v0, $a1, $t2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0));
        // 0x3411a4: 0xa2500b  movn        $t2, $a1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 5));
        // 0x3411a8: 0x1036021  addu        $t4, $t0, $v1
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(static_cast<uint32_t>(bb_r8), GPR_U32(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x3411ac: 0x14860020  bne         $a0, $a2, . + 4 + (0x20 << 2)
    ctx->pc = 0x3411acu;
    {
        const bool branch_taken_0x3411ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x3411B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3411ACu;
        // 0x3411b0: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 14), 0x3411b0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3411ac) {
            ctx->pc = 0x341230u;
            goto label_341230;
        }
    }
    ctx->pc = 0x3411B4u;
    {
        uint64_t bb_r2 = 0;
        // 0x3411b4: 0x8e22001c  lw          $v0, 0x1C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 28), ctx->pc = 0x3411B4u)))));
        // 0x3411b8: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3411bc: 0x471021  addu        $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 7))))));
        // 0x3411c0: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3411c4: 0x1940002b  blez        $t2, . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x3411c4 = (GPR_S64(ctx, 10) <= 0);
        // 0x3411c8: 0x1026821  addu        $t5, $t0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
        if (branch_taken_0x3411c4) {
            ctx->pc = 0x341274u;
            goto label_341274;
        }
    }
    // 0x3411cc: 0x240402d  daddu       $t0, $s2, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3411d0: 0x240bff00  addiu       $t3, $zero, -0x100
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x3411d4: 0x0  nop
    ctx->pc = 0x3411d4u;
    // NOP
label_3411d8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        const uint64_t bb_r11 = Ps2GetGprU64(ctx, 11);
        // 0x3411d8: 0x95040000  lhu         $a0, 0x0($t0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), ctx->pc = 0x3411D8u))));
        // 0x3411dc: 0x92840  sll         $a1, $t1, 1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r9), 1)))));
        // 0x3411e0: 0xac3021  addu        $a2, $a1, $t4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), GPR_U32(ctx, 12))))));
        // 0x3411e4: 0xad2821  addu        $a1, $a1, $t5
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), GPR_U32(ctx, 13))))));
        // 0x3411e8: 0x41200  sll         $v0, $a0, 8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 8)))));
        // 0x3411ec: 0x42202  srl         $a0, $a0, 8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r4), 8)))));
        // 0x3411f0: 0x4b1024  and         $v0, $v0, $t3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r11));
        // 0x3411f4: 0x25290001  addiu       $t1, $t1, 0x1
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 1)))));
        // 0x3411f8: 0x822025  or          $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | bb_r2));
        // 0x3411fc: 0x12a382a  slt         $a3, $t1, $t2
        SET_GPR_U64(ctx, 7, ((int64_t)static_cast<int64_t>(bb_r9) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
        // 0x341200: 0xa4c40000  sh          $a0, 0x0($a2)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), (uint16_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x341200u);
        // 0x341204: 0x95030002  lhu         $v1, 0x2($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x341204u))));
        // 0x341208: 0x25080004  addiu       $t0, $t0, 0x4
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4)))));
        // 0x34120c: 0x31200  sll         $v0, $v1, 8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 8)))));
        // 0x341210: 0x31a02  srl         $v1, $v1, 8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 8)))));
        // 0x341214: 0x4b1024  and         $v0, $v0, $t3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r11));
        // 0x341218: 0x621825  or          $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x34121c: 0x14e0ffee  bnez        $a3, . + 4 + (-0x12 << 2)
    ctx->pc = 0x34121cu;
    {
        const bool branch_taken_0x34121c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x341220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34121Cu;
        // 0x341220: 0xa4a30000  sh          $v1, 0x0($a1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3), 0x341220u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34121c) {
            ctx->pc = 0x3411D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3411d8;
        }
    }
    // 0x341224: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x341224u;
    {
        const bool branch_taken_0x341224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x341228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341224u;
        // 0x341228: 0x9203000e  lbu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 14), 0x341228u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x341224) {
            ctx->pc = 0x341274u;
            goto label_341274;
        }
    }
    // 0x34122c: 0x0  nop
    ctx->pc = 0x34122cu;
    // NOP
label_341230:
    // 0x341230: 0x19400010  blez        $t2, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x341230 = (GPR_S64(ctx, 10) <= 0);
        // 0x341234: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x341230) {
            ctx->pc = 0x341274u;
            goto label_341274;
        }
    }
    // 0x341238: 0x2406ff00  addiu       $a2, $zero, -0x100
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x34123c: 0x0  nop
    ctx->pc = 0x34123cu;
    // NOP
label_341240:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x341240: 0x92040  sll         $a0, $t1, 1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r9), 1)))));
        // 0x341244: 0x25290001  addiu       $t1, $t1, 0x1
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 1)))));
        // 0x341248: 0x921021  addu        $v0, $a0, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 18))))));
        // 0x34124c: 0x8c2021  addu        $a0, $a0, $t4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 12))))));
        // 0x341250: 0x94430000  lhu         $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x341250u))));
        // 0x341254: 0x12a282a  slt         $a1, $t1, $t2
        SET_GPR_U64(ctx, 5, ((int64_t)static_cast<int64_t>(bb_r9) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
        // 0x341258: 0x31200  sll         $v0, $v1, 8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 8)))));
        // 0x34125c: 0x31a02  srl         $v1, $v1, 8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 8)))));
        // 0x341260: 0x461024  and         $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 6)));
        // 0x341264: 0x621825  or          $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x341268: 0x14a0fff5  bnez        $a1, . + 4 + (-0xB << 2)
    ctx->pc = 0x341268u;
    {
        const bool branch_taken_0x341268 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x34126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x341268u;
        // 0x34126c: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3), 0x34126cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x341268) {
            ctx->pc = 0x341240u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_341240;
        }
    }
    // 0x341270: 0x9203000e  lbu         $v1, 0xE($s0)
    ctx->pc = 0x341270u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 14), 0x341270u));
label_341274:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x341274: 0x31600  sll         $v0, $v1, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 24)))));
        // 0x341278: 0x24030002  addiu       $v1, $zero, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x34127c: 0x21603  sra         $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 24)))));
        // 0x341280: 0xae030004  sw          $v1, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x341280u);
        // 0x341284: 0x1421018  mult        $v0, $t2, $v0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r10)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x341288: 0xae0a0090  sw          $t2, 0x90($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 144), static_cast<uint32_t>(bb_r10), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x341288u);
        // 0x34128c: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x341290: 0xae020094  sw          $v0, 0x94($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 148), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x341290u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_341294:
    // 0x341294: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x341298: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x341298u;
    {
        const bool branch_taken_0x341298 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x341298) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x341298u;
            // 0x34129c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x34129cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3412C0u;
            goto label_3412c0;
        }
    }
    ctx->pc = 0x3412A0u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3412a0: 0x8e030080  lw          $v1, 0x80($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 128), ctx->pc = 0x3412A0u));
        // 0x3412a4: 0x8e040084  lw          $a0, 0x84($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 132), ctx->pc = 0x3412A4u));
        // 0x3412a8: 0x8e050094  lw          $a1, 0x94($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 148), ctx->pc = 0x3412A8u));
    }
    // 0x3412ac: 0x60f809  jalr        $v1
    ctx->pc = 0x3412acu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3412B4u);
        ctx->pc = 0x3412B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3412ACu;
        // 0x3412b0: 0x8e060090  lw          $a2, 0x90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 144), 0x3412b0u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3412ACu, 0x3412B4u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3412B4u;
label_3412b4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3412b4: 0x24020003  addiu       $v0, $zero, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x3412b8: 0xae020004  sw          $v0, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3412B8u);
        // 0x3412bc: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3412BCu)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_3412c0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3412c0: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x3412C0u));
        // 0x3412c4: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3412C4u));
        // 0x3412c8: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x3412C8u));
    }
    // 0x3412cc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3412d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3412CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3412d4: 0x0  nop
    // NOP
    ctx->pc = 0x3412d8u;
}