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

// Function: _motionVectors
// Address: 0x39df50 - 0x39e0f0
void _motionVectors_0x39df50(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_motionVectors_0x39df50");
#endif

    if (__builtin_expect(ctx->pc != 0x39df50u, 0)) {
        switch (ctx->pc) {
            case 0x39dfc0u: goto label_39dfc0;
            case 0x39dfe4u: goto label_39dfe4;
            case 0x39e01cu: goto label_39e01c;
            case 0x39e028u: goto label_39e028;
            case 0x39e0acu: goto label_39e0ac;
            default: break;
        }
    }

    ctx->pc = 0x39df50u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39df50: 0x27bdff50  addiu       $sp, $sp, -0xB0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967120)))));
        // 0x39df54: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x39df58: 0xffbe0090  sd          $fp, 0x90($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_U64(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39DF58u);
        // 0x39df5c: 0xffb70080  sd          $s7, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bb_r23, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39DF5Cu);
        // 0x39df60: 0xffb60070  sd          $s6, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bb_r22, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39DF60u);
        // 0x39df64: 0xc0b82d  daddu       $s7, $a2, $zero
        static_cast<void>(bb_r23 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39df68: 0xffb50060  sd          $s5, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bb_r21, Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39DF68u);
        // 0x39df6c: 0xffb40050  sd          $s4, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r20, Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39DF6Cu);
        // 0x39df70: 0x160a82d  daddu       $s5, $t3, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39df74: 0xffb30040  sd          $s3, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r19, Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39DF74u);
        // 0x39df78: 0xa0a02d  daddu       $s4, $a1, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39df7c: 0xffb20030  sd          $s2, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r18, Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39DF7Cu);
        // 0x39df80: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r16, Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39DF80u);
        // 0x39df84: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39df88: 0xffbf00a0  sd          $ra, 0xA0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39DF88u);
        // 0x39df8c: 0x100802d  daddu       $s0, $t0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39df90: 0xffb10020  sd          $s1, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39DF90u);
        // 0x39df94: 0xafa70000  sw          $a3, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 7), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39DF94u);
        // 0x39df98: 0x8fb600b0  lw          $s6, 0xB0($sp)
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39DF98u)))));
        // 0x39df9c: 0x8fb300b8  lw          $s3, 0xB8($sp)
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39DF9Cu)))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x39dfa0: 0x1522000d  bne         $t1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x39dfa0u;
    {
        const bool branch_taken_0x39dfa0 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x39DFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DFA0u;
        // 0x39dfa4: 0x8fbe00c0  lw          $fp, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 192), 0x39dfa4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dfa0) {
            ctx->pc = 0x39DFD8u;
            goto label_39dfd8;
        }
    }
    ctx->pc = 0x39DFA8u;
    // 0x39dfa8: 0x55400036  bnel        $t2, $zero, . + 4 + (0x36 << 2)
    {
        const bool branch_taken_0x39dfa8 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x39dfa8) {
            // 0x39dfac: 0x1080c0  sll         $s0, $s0, 3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
            ctx->pc = 0x39E084u;
            goto label_39e084;
        }
    }
    ctx->pc = 0x39DFB0u;
    // 0x39dfb0: 0x56600034  bnel        $s3, $zero, . + 4 + (0x34 << 2)
    {
        const bool branch_taken_0x39dfb0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x39dfb0) {
            // 0x39dfb4: 0x1080c0  sll         $s0, $s0, 3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
            ctx->pc = 0x39E084u;
            goto label_39e084;
        }
    }
    // 0x39dfb8: 0xc0e7aaa  jal         func_39EAA8
    SET_GPR_U32(ctx, 31, 0x39DFC0u);
    // 0x39dfbc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x39dfc0u)) {
        return;
    }
    ctx->pc = 0x39DFC0u;
label_39dfc0:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x39dfc0: 0x8fa40000  lw          $a0, 0x0($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->pc = 0x39DFC0u)))));
        // 0x39dfc4: 0x101880  sll         $v1, $s0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 16), 2)))));
        // 0x39dfc8: 0x641821  addu        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x39dfcc: 0xac620008  sw          $v0, 0x8($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x39DFCCu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x39dfd0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x39dfd0u;
    {
        const bool branch_taken_0x39dfd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DFD0u;
        // 0x39dfd4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2), 0x39dfd4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dfd0) {
            ctx->pc = 0x39E080u;
            goto label_39e080;
        }
    }
label_39dfd8:
    // 0x39dfd8: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39dfdc: 0xc0e7aaa  jal         func_39EAA8
    SET_GPR_U32(ctx, 31, 0x39DFE4u);
    // 0x39dfe0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x39dfe4u)) {
        return;
    }
    ctx->pc = 0x39DFE4u;
label_39dfe4:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = 0;
        // 0x39dfe4: 0x1088c0  sll         $s1, $s0, 3
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r16), 3)))));
        // 0x39dfe8: 0x8fa30000  lw          $v1, 0x0($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x39DFE8u)))));
        // 0x39dfec: 0x108080  sll         $s0, $s0, 2
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r16), 2)))));
        // 0x39dff0: 0x2912821  addu        $a1, $s4, $s1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), static_cast<uint32_t>(bb_r17)));
        // 0x39dff4: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39dff8: 0x2038021  addu        $s0, $s0, $v1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r3))))));
        // 0x39dffc: 0x2e0302d  daddu       $a2, $s7, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e000: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x39E000u);
        // 0x39e004: 0x2a0382d  daddu       $a3, $s5, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e008: 0x2c0402d  daddu       $t0, $s6, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e00c: 0x260482d  daddu       $t1, $s3, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e010: 0x3c0502d  daddu       $t2, $fp, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e014: 0xc0e76ca  jal         func_39DB28
        SET_GPR_U32(ctx, 31, 0x39E01Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x39e018: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_motionVector_0x39db28, 0x39db28u, 0x39e01cu)) {
        return;
    }
label_39e01c:
    // 0x39e01c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39e020: 0xc0e7aaa  jal         func_39EAA8
    SET_GPR_U32(ctx, 31, 0x39E028u);
    // 0x39e024: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextBit_0x39eaa8, 0x39eaa8u, 0x39e028u)) {
        return;
    }
    ctx->pc = 0x39E028u;
label_39e028:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        // 0x39e028: 0x26310010  addiu       $s1, $s1, 0x10
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 16)))));
        // 0x39e02c: 0xae020008  sw          $v0, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x39E02Cu);
        // 0x39e030: 0x2912821  addu        $a1, $s4, $s1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r20), static_cast<uint32_t>(bb_r17)));
        // 0x39e034: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e038: 0x2e0302d  daddu       $a2, $s7, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r23 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e03c: 0x2a0382d  daddu       $a3, $s5, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r21 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e040: 0x2c0402d  daddu       $t0, $s6, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)bb_r22 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e044: 0x260482d  daddu       $t1, $s3, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e048: 0x3c0502d  daddu       $t2, $fp, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)bb_r30 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e04c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x39E04Cu));
        // 0x39e050: 0xdfbe0090  ld          $fp, 0x90($sp)
        static_cast<void>(bb_r30 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x39E050u)));
        // 0x39e054: 0x582d  daddu       $t3, $zero, $zero
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e058: 0xdfb70080  ld          $s7, 0x80($sp)
        static_cast<void>(bb_r23 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x39E058u)));
        // 0x39e05c: 0xdfb60070  ld          $s6, 0x70($sp)
        static_cast<void>(bb_r22 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x39E05Cu)));
        // 0x39e060: 0xdfb50060  ld          $s5, 0x60($sp)
        static_cast<void>(bb_r21 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x39E060u)));
        // 0x39e064: 0xdfb40050  ld          $s4, 0x50($sp)
        static_cast<void>(bb_r20 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x39E064u)));
        // 0x39e068: 0xdfb30040  ld          $s3, 0x40($sp)
        static_cast<void>(bb_r19 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x39E068u)));
        // 0x39e06c: 0xdfb20030  ld          $s2, 0x30($sp)
        static_cast<void>(bb_r18 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x39E06Cu)));
        // 0x39e070: 0xdfb10020  ld          $s1, 0x20($sp)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x39E070u)));
        // 0x39e074: 0xdfb00010  ld          $s0, 0x10($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x39E074u)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
    }
    // 0x39e078: 0x80e76ca  j           func_39DB28
    // 0x39e07c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->pc = 0x39DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39DB28u, 0x39E078u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_39e080:
    // 0x39e080: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x39e080u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_39e084:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x39e084: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e088: 0x2908021  addu        $s0, $s4, $s0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), static_cast<uint32_t>(bb_r16))))));
        // 0x39e08c: 0x2e0302d  daddu       $a2, $s7, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e090: 0x2a0382d  daddu       $a3, $s5, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e094: 0x2c0402d  daddu       $t0, $s6, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e098: 0x260482d  daddu       $t1, $s3, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e09c: 0x3c0502d  daddu       $t2, $fp, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e0a0: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39e0a4: 0xc0e76ca  jal         func_39DB28
        SET_GPR_U32(ctx, 31, 0x39E0ACu);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x39e0a8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_motionVector_0x39db28, 0x39db28u, 0x39e0acu)) {
        return;
    }
    ctx->pc = 0x39E0ACu;
label_39e0ac:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39e0ac: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x39E0ACu)))));
        // 0x39e0b0: 0x8e030004  lw          $v1, 0x4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39E0B0u)))));
        // 0x39e0b4: 0xae020010  sw          $v0, 0x10($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39E0B4u);
        // 0x39e0b8: 0xae030014  sw          $v1, 0x14($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39E0B8u);
        // 0x39e0bc: 0xdfbf00a0  ld          $ra, 0xA0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39E0BCu));
        // 0x39e0c0: 0xdfbe0090  ld          $fp, 0x90($sp)
        SET_GPR_U64(ctx, 30, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39E0C0u));
        // 0x39e0c4: 0xdfb70080  ld          $s7, 0x80($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39E0C4u));
        // 0x39e0c8: 0xdfb60070  ld          $s6, 0x70($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39E0C8u));
        // 0x39e0cc: 0xdfb50060  ld          $s5, 0x60($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39E0CCu));
        // 0x39e0d0: 0xdfb40050  ld          $s4, 0x50($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39E0D0u));
        // 0x39e0d4: 0xdfb30040  ld          $s3, 0x40($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39E0D4u));
        // 0x39e0d8: 0xdfb20030  ld          $s2, 0x30($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39E0D8u));
        // 0x39e0dc: 0xdfb10020  ld          $s1, 0x20($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39E0DCu));
        // 0x39e0e0: 0xdfb00010  ld          $s0, 0x10($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39E0E0u)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x39e0e4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x39e0e8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x39e0ec: 0x0  nop
    // NOP
    ctx->pc = 0x39e0f0u;
}