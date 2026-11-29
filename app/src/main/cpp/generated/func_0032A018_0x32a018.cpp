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

// Function: func_0032A018
// Address: 0x32a018 - 0x32a148
void func_0032A018_0x32a018(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0032A018_0x32a018");
#endif

    if (__builtin_expect(ctx->pc != 0x32a018u, 0)) {
        switch (ctx->pc) {
            case 0x32a05cu: goto label_32a05c;
            case 0x32a068u: goto label_32a068;
            case 0x32a074u: goto label_32a074;
            case 0x32a084u: goto label_32a084;
            case 0x32a0bcu: goto label_32a0bc;
            case 0x32a0c8u: goto label_32a0c8;
            case 0x32a0d4u: goto label_32a0d4;
            default: break;
        }
    }

    ctx->pc = 0x32a018u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32a018: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x32a01c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32A01Cu);
        // 0x32a020: 0xc0802d  daddu       $s0, $a2, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x32a024: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r18, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32A024u);
        // 0x32a028: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x32a02c: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r19, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32A02Cu);
        // 0x32a030: 0xa0982d  daddu       $s3, $a1, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x32a034: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32A034u);
        // 0x32a038: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32A038u);
        // 0x32a03c: 0x92420001  lbu         $v0, 0x1($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 1), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32A03Cu))));
        // 0x32a040: 0x21e00  sll         $v1, $v0, 24
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(static_cast<uint32_t>(bb_r2), 24));
        // 0x32a044: 0x2442fffd  addiu       $v0, $v0, -0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967293)))));
        // 0x32a048: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x32a04c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x32a04c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x32a050: 0x31e03  sra         $v1, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
        if (branch_taken_0x32a04c) {
            ctx->pc = 0x32A0A8u;
            goto label_32a0a8;
        }
    }
    // 0x32a054: 0xc0c9de2  jal         func_327788
    SET_GPR_U32(ctx, 31, 0x32A05Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A054u;
    // 0x32a058: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x32a058u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_GetVia4_Obj33C8_14_7788_0x327788, 0x327788u, 0x32a05cu)) {
        return;
    }
label_32a05c:
    // 0x32a05c: 0x8e440004  lw          $a0, 0x4($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x32a05cu));
    // 0x32a060: 0xc0c9dc4  jal         func_327710
    SET_GPR_U32(ctx, 31, 0x32A068u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A060u;
    // 0x32a064: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2), 0x32a064u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_GetField_2C_0x327710, 0x327710u, 0x32a068u)) {
        return;
    }
label_32a068:
    // 0x32a068: 0x8e44000c  lw          $a0, 0xC($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12), 0x32a068u));
    // 0x32a06c: 0xc0c98d6  jal         func_326358
    SET_GPR_U32(ctx, 31, 0x32A074u);
    // 0x32a070: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3260_Tramp_003383B0_D358_0x326358, 0x326358u, 0x32a074u)) {
        return;
    }
label_32a074:
    // 0x32a074: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a078: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a07c: 0xc0cab6a  jal         func_32ADA8
    SET_GPR_U32(ctx, 31, 0x32A084u);
    // 0x32a080: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ADXT_GetNumSmplObuf_0x32ada8, 0x32ada8u, 0x32a084u)) {
        return;
    }
    ctx->pc = 0x32A084u;
label_32a084:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x32a084: 0x8e4300a8  lw          $v1, 0xA8($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 168), ctx->pc = 0x32A084u)))));
        // 0x32a088: 0x8e4400a4  lw          $a0, 0xA4($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 164), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32A088u)))));
        // 0x32a08c: 0x2038023  subu        $s0, $s0, $v1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r3))))));
        // 0x32a090: 0x2028021  addu        $s0, $s0, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), GPR_U32(ctx, 2))))));
        // 0x32a094: 0x2308823  subu        $s1, $s1, $s0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r16))))));
        // 0x32a098: 0x2248821  addu        $s1, $s1, $a0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r4))))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x32a09c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x32a09cu;
    {
        const bool branch_taken_0x32a09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A09Cu;
        // 0x32a0a0: 0xae710000  sw          $s1, 0x0($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17), 0x32a0a0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a09c) {
            ctx->pc = 0x32A110u;
            goto label_32a110;
        }
    }
    // 0x32a0a4: 0x0  nop
    // NOP
label_32a0a8:
    // 0x32a0a8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x32a0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32a0ac: 0x54620016  bnel        $v1, $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x32a0ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32a0ac) {
            // 0x32a0b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->pc = 0x32A108u;
            goto label_32a108;
        }
    }
    // 0x32a0b4: 0xc0c9dfa  jal         func_3277E8
    SET_GPR_U32(ctx, 31, 0x32A0BCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A0B4u;
    // 0x32a0b8: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x32a0b8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_GetVia4_Obj33C8_18_77E8_0x3277e8, 0x3277e8u, 0x32a0bcu)) {
        return;
    }
label_32a0bc:
    // 0x32a0bc: 0x8e440004  lw          $a0, 0x4($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x32a0bcu));
    // 0x32a0c0: 0xc0c9de2  jal         func_327788
    SET_GPR_U32(ctx, 31, 0x32A0C8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A0C0u;
    // 0x32a0c4: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2), 0x32a0c4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_GetVia4_Obj33C8_14_7788_0x327788, 0x327788u, 0x32a0c8u)) {
        return;
    }
label_32a0c8:
    // 0x32a0c8: 0x8e440004  lw          $a0, 0x4($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x32a0c8u));
    // 0x32a0cc: 0xc0c9dee  jal         func_3277B8
    SET_GPR_U32(ctx, 31, 0x32A0D4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A0CCu;
    // 0x32a0d0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2), 0x32a0d0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3270_GetVia4_0033CEF0_77B8_0x3277b8, 0x3277b8u, 0x32a0d4u)) {
        return;
    }
    ctx->pc = 0x32A0D4u;
label_32a0d4:
    {
        uint64_t bb_r3 = 0;
        // 0x32a0d4: 0x24030010  addiu       $v1, $zero, 0x10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 16)))));
        // 0x32a0d8: 0x62001a  div         $zero, $v1, $v0
        { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = static_cast<int32_t>(static_cast<uint32_t>(bb_r3));    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x32a0dc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x32a0dcu;
    {
        const bool branch_taken_0x32a0dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a0dc) {
            ctx->pc = 0x32A0E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32A0DCu;
            // 0x32a0e0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x32A0E4u;
            goto label_32a0e4;
        }
    }
    ctx->pc = 0x32A0E4u;
label_32a0e4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x32a0e4: 0x8e620000  lw          $v0, 0x0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), ctx->pc = 0x32A0E4u)))));
        // 0x32a0e8: 0x1812  mflo        $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(ctx->lo));
        // 0x32a0ec: 0x431018  mult        $v0, $v0, $v1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x32a0f0: 0xae620000  sw          $v0, 0x0($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32A0F0u);
        // 0x32a0f4: 0x8e4300a4  lw          $v1, 0xA4($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 164), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32A0F4u)))));
        // 0x32a0f8: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x32a0fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x32a0fcu;
    {
        const bool branch_taken_0x32a0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A0FCu;
        // 0x32a100: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2), 0x32a100u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a0fc) {
            ctx->pc = 0x32A110u;
            goto label_32a110;
        }
    }
    // 0x32a104: 0x0  nop
    // NOP
label_32a108:
    // 0x32a108: 0xae600000  sw          $zero, 0x0($s3)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0), 0x32a108u);
    // 0x32a10c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x32a10cu;
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2), 0x32a10cu);
label_32a110:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32a110: 0x8e420088  lw          $v0, 0x88($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 136), ctx->pc = 0x32A110u)))));
        // 0x32a114: 0x8e630000  lw          $v1, 0x0($s3)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x32A114u));
        // 0x32a118: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x32A118u));
        // 0x32a11c: 0x621821  addu        $v1, $v1, $v0
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2)));
        // 0x32a120: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x32A120u));
        // 0x32a124: 0x28640000  slti        $a0, $v1, 0x0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x32a128: 0xdfb20010  ld          $s2, 0x10($sp)
        static_cast<void>(bb_r18 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x32A128u)));
        // 0x32a12c: 0x4180b  movn        $v1, $zero, $a0
        if (bb_r4 != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
        // 0x32a130: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x32A130u));
        // 0x32a134: 0xae630000  sw          $v1, 0x0($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x32A134u);
        // 0x32a138: 0xdfb30018  ld          $s3, 0x18($sp)
        static_cast<void>(bb_r19 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x32A138u)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x32a13c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x32a140: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A13Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x32a144: 0x0  nop
    // NOP
    ctx->pc = 0x32a148u;
}