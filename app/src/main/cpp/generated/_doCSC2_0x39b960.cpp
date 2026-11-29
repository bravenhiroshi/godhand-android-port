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

// Function: _doCSC2
// Address: 0x39b960 - 0x39bb20
void _doCSC2_0x39b960(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_doCSC2_0x39b960");
#endif

    if (__builtin_expect(ctx->pc != 0x39b960u, 0)) {
        switch (ctx->pc) {
            case 0x39b9d0u: goto label_39b9d0;
            case 0x39ba00u: goto label_39ba00;
            case 0x39ba1cu: goto label_39ba1c;
            case 0x39ba24u: goto label_39ba24;
            case 0x39ba6cu: goto label_39ba6c;
            case 0x39ba94u: goto label_39ba94;
            case 0x39baa0u: goto label_39baa0;
            case 0x39bad0u: goto label_39bad0;
            case 0x39bad8u: goto label_39bad8;
            case 0x39bafcu: goto label_39bafc;
            case 0x39bb08u: goto label_39bb08;
            default: break;
        }
    }

    ctx->pc = 0x39b960u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39b960: 0x240703ff  addiu       $a3, $zero, 0x3FF
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1023)))));
        // 0x39b964: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x39b968: 0xc7001a  div         $zero, $a2, $a3
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r7));    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        // 0x39b96c: 0xffb00040  sd          $s0, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r16, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39B96Cu);
        // 0x39b970: 0x3c02000f  lui         $v0, 0xF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15 << 16)))));
        // 0x39b974: 0xa0802d  daddu       $s0, $a1, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39b978: 0x3442fc00  ori         $v0, $v0, 0xFC00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)64512));
        // 0x39b97c: 0x3c030fff  lui         $v1, 0xFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4095 << 16)))));
        // 0x39b980: 0xffb10050  sd          $s1, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39B980u);
        // 0x39b984: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x39b988: 0xffbf0070  sd          $ra, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39B988u);
        // 0x39b98c: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        // 0x39b990: 0xffb20060  sd          $s2, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39B990u);
        // 0x39b994: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x39b998: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x39b998u;
    {
        const bool branch_taken_0x39b998 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x39b998) {
            ctx->pc = 0x39B99Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39B998u;
            // 0x39b99c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x39B9A0u;
            goto label_39b9a0;
        }
    }
    ctx->pc = 0x39B9A0u;
label_39b9a0:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39b9a0: 0x3c031000  lui         $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39b9a4: 0xafa60028  sw          $a2, 0x28($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U32(ctx, 6), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39B9A4u);
        // 0x39b9a8: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39b9ac: 0xafa2002c  sw          $v0, 0x2C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 44), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39B9ACu);
        // 0x39b9b0: 0x27a70020  addiu       $a3, $sp, 0x20
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x39b9b4: 0xafa00024  sw          $zero, 0x24($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39B9B4u);
        // 0x39b9b8: 0x34632010  ori         $v1, $v1, 0x2010
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)8208));
        // 0x39b9bc: 0xafa00020  sw          $zero, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39B9BCu);
        // 0x39b9c0: 0x4012  mflo        $t0
        static_cast<void>(bb_r8 = static_cast<uint64_t>(ctx->lo));
        // 0x39b9c4: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x39b9c8: 0xafa80030  sw          $t0, 0x30($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), static_cast<uint32_t>(bb_r8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x39B9C8u);
        // 0x39b9cc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
label_39b9d0:
    // 0x39b9d0: 0x8c620000  lw          $v0, 0x0($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x39b9d0u));
    // 0x39b9d4: 0x0  nop
    // NOP
    // 0x39b9d8: 0x0  nop
    // NOP
    // 0x39b9dc: 0x0  nop
    // NOP
    // 0x39b9e0: 0x0  nop
    ctx->pc = 0x39b9e0u;
    // NOP
    // 0x39b9e4: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x39b9e4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x39b9e4) {
            ctx->pc = 0x39B9D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_39b9d0;
        }
    }
    ctx->pc = 0x39B9ECu;
    {
        uint64_t bb_r5 = 0;
        // 0x39b9ec: 0x3c05003a  lui         $a1, 0x3A
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)58 << 16)))));
        // 0x39b9f0: 0x24040003  addiu       $a0, $zero, 0x3
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x39b9f4: 0x24a5bff8  addiu       $a1, $a1, -0x4008
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294950904)))));
        // 0x39b9f8: 0xc0ebe70  jal         func_3AF9C0
        SET_GPR_U32(ctx, 31, 0x39BA00u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x39b9fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &AddDmacHandler2_0x3af9c0, 0x3af9c0u, 0x39ba00u)) {
        return;
    }
    ctx->pc = 0x39BA00u;
label_39ba00:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x39ba00: 0x40902d  daddu       $s2, $v0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39ba04: 0x24030008  addiu       $v1, $zero, 0x8
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x39ba08: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39ba0c: 0x24040003  addiu       $a0, $zero, 0x3
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x39ba10: 0x3442e010  ori         $v0, $v0, 0xE010
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)57360));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39ba14: 0xc0ec204  jal         func_3B0810
    SET_GPR_U32(ctx, 31, 0x39BA1Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BA14u;
    // 0x39ba18: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3), 0x39ba18u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003B0810_0x3b0810, 0x3b0810u, 0x39ba1cu)) {
        return;
    }
label_39ba1c:
    // 0x39ba1c: 0xc0ed8e8  jal         func_3B63A0
    SET_GPR_U32(ctx, 31, 0x39BA24u);
    if (!runtime->callDirectStatic(rdram, ctx, &DIntr_0x3b63a0, 0x3b63a0u, 0x39ba24u)) {
        return;
    }
    ctx->pc = 0x39BA24u;
label_39ba24:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x39ba24: 0x3c030fff  lui         $v1, 0xFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4095 << 16)))));
        // 0x39ba28: 0x3c041000  lui         $a0, 0x1000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39ba2c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x39ba30: 0x3484b010  ori         $a0, $a0, 0xB010
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)45072));
        // 0x39ba34: 0x2031824  and         $v1, $s0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 16) & bb_r3));
        // 0x39ba38: 0x3c051000  lui         $a1, 0x1000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39ba3c: 0xac830000  sw          $v1, 0x0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x39BA3Cu);
        // 0x39ba40: 0x34a5b020  ori         $a1, $a1, 0xB020
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)45088));
        // 0x39ba44: 0x3403ffc0  ori         $v1, $zero, 0xFFC0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472));
        // 0x39ba48: 0x3c041000  lui         $a0, 0x1000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x39ba4c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x39ba4cu;
    runtime->Store32(rdram, ctx, 0x1000B020u, GPR_U32(ctx, 3));
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x39ba50: 0x3484b000  ori         $a0, $a0, 0xB000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)45056));
        // 0x39ba54: 0x24030100  addiu       $v1, $zero, 0x100
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x39ba58: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x39ba58u;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 3));
    // 0x39ba5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x39ba5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x39ba60: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        if (branch_taken_0x39ba5c) {
            ctx->pc = 0x39BA70u;
            goto label_39ba70;
        }
    }
    // 0x39ba64: 0xc0ed8fc  jal         func_3B63F0
    SET_GPR_U32(ctx, 31, 0x39BA6Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &EIntr_0x3b63f0, 0x3b63f0u, 0x39ba6cu)) {
        return;
    }
label_39ba6c:
    // 0x39ba6c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x39ba6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_39ba70:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x39ba70: 0x3c037000  lui         $v1, 0x7000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)28672 << 16)))));
        // 0x39ba74: 0x34422000  ori         $v0, $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8192));
        // 0x39ba78: 0x346303ff  ori         $v1, $v1, 0x3FF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)1023));
        // 0x39ba7c: 0xac430000  sw          $v1, 0x0($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39BA7Cu);
        // 0x39ba80: 0x24060004  addiu       $a2, $zero, 0x4
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x39ba84: 0x8e240868  lw          $a0, 0x868($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 2152), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39BA84u));
        // 0x39ba88: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x39ba8c: 0xc0e6ac8  jal         func_39AB20
    SET_GPR_U32(ctx, 31, 0x39BA94u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BA8Cu;
    // 0x39ba90: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6), 0x39ba90u);
    ctx->in_delay_slot = false;
    ctx->pc = 0x39AB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39AB20u, 0x39BA8Cu, 0x39BA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BA94u;
label_39ba94:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39ba94: 0x8fa40024  lw          $a0, 0x24($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->pc = 0x39BA94u));
        // 0x39ba98: 0x8fa30030  lw          $v1, 0x30($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x39BA98u));
        // 0x39ba9c: 0x0  nop
        // NOP
    }
label_39baa0:
    {
        uint64_t bb_r2 = 0;
        // 0x39baa0: 0x8fa20020  lw          $v0, 0x20($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 32), ctx->pc = 0x39BAA0u)))));
        // 0x39baa4: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x39baa8: 0x0  nop
        // NOP
        // 0x39baac: 0x0  nop
        // NOP
        // 0x39bab0: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39bab4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x39bab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39bab4) {
            ctx->pc = 0x39BAA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_39baa0;
        }
    }
    ctx->pc = 0x39BABCu;
    // 0x39babc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x39babc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x39bac0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39babc) {
            ctx->pc = 0x39BAD0u;
            goto label_39bad0;
        }
    }
    // 0x39bac4: 0x3c050046  lui         $a1, 0x46
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)70 << 16));
    // 0x39bac8: 0xc0e70e4  jal         func_39C390
    SET_GPR_U32(ctx, 31, 0x39BAD0u);
    // 0x39bacc: 0x24a5e5f8  addiu       $a1, $a1, -0x1A08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960632));
    ctx->pc = 0x39C390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39C390u, 0x39BAC8u, 0x39BAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BAD0u;
label_39bad0:
    {
        uint64_t bb_r3 = 0;
        // 0x39bad0: 0x3c031000  lui         $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x39bad4: 0x34632010  ori         $v1, $v1, 0x2010
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)8208));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_39bad8:
    // 0x39bad8: 0x8c620000  lw          $v0, 0x0($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x39bad8u));
    // 0x39badc: 0x0  nop
    // NOP
    // 0x39bae0: 0x0  nop
    // NOP
    // 0x39bae4: 0x0  nop
    // NOP
    // 0x39bae8: 0x0  nop
    ctx->pc = 0x39bae8u;
    // NOP
    // 0x39baec: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x39baec = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x39baec) {
            ctx->pc = 0x39BAD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_39bad8;
        }
    }
    // 0x39baf4: 0xc0ec1ea  jal         func_3B07A8
    SET_GPR_U32(ctx, 31, 0x39BAFCu);
    // 0x39baf8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003B07A8_0x3b07a8, 0x3b07a8u, 0x39bafcu)) {
        return;
    }
label_39bafc:
    // 0x39bafc: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39bb00: 0xc0ebe74  jal         func_3AF9D0
    SET_GPR_U32(ctx, 31, 0x39BB08u);
    // 0x39bb04: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &RemoveDmacHandler_0x3af9d0, 0x3af9d0u, 0x39bb08u)) {
        return;
    }
    ctx->pc = 0x39BB08u;
label_39bb08:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39bb08: 0xdfbf0070  ld          $ra, 0x70($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x39BB08u));
        // 0x39bb0c: 0xdfb20060  ld          $s2, 0x60($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x39BB0Cu));
        // 0x39bb10: 0xdfb10050  ld          $s1, 0x50($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x39BB10u));
        // 0x39bb14: 0xdfb00040  ld          $s0, 0x40($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x39BB14u));
    }
    // 0x39bb18: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x39bb1c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BB20u;
}