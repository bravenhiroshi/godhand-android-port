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

// Function: func_0037BF10
// Address: 0x37bf10 - 0x37c160
void func_0037BF10_0x37bf10(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0037BF10_0x37bf10");
#endif

    if (__builtin_expect(ctx->pc != 0x37bf10u, 0)) {
        switch (ctx->pc) {
            case 0x37bf50u: goto label_37bf50;
            case 0x37bf60u: goto label_37bf60;
            case 0x37bf74u: goto label_37bf74;
            case 0x37bf8cu: goto label_37bf8c;
            case 0x37bf98u: goto label_37bf98;
            case 0x37bfacu: goto label_37bfac;
            case 0x37bfb8u: goto label_37bfb8;
            case 0x37bfc4u: goto label_37bfc4;
            case 0x37bfe8u: goto label_37bfe8;
            case 0x37c054u: goto label_37c054;
            case 0x37c068u: goto label_37c068;
            case 0x37c084u: goto label_37c084;
            case 0x37c094u: goto label_37c094;
            case 0x37c09cu: goto label_37c09c;
            case 0x37c0ccu: goto label_37c0cc;
            case 0x37c0f8u: goto label_37c0f8;
            case 0x37c118u: goto label_37c118;
            case 0x37c120u: goto label_37c120;
            case 0x37c130u: goto label_37c130;
            default: break;
        }
    }

    ctx->pc = 0x37bf10u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37bf10: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x37bf14: 0x7fb00070  sq          $s0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37BF14u);
        // 0x37bf18: 0x7fb30040  sq          $s3, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37BF18u);
        // 0x37bf1c: 0x7fb10060  sq          $s1, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37BF1Cu);
        // 0x37bf20: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37bf24: 0x7fb20050  sq          $s2, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37BF24u);
        // 0x37bf28: 0x7fb40030  sq          $s4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37BF28u);
        // 0x37bf2c: 0x7fb50020  sq          $s5, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37BF2Cu);
        // 0x37bf30: 0x7fb60010  sq          $s6, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37BF30u);
        // 0x37bf34: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37BF34u);
        // 0x37bf38: 0x9262000d  lbu         $v0, 0xD($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 13), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37BF38u))));
        // 0x37bf3c: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x37bf40: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x37bf40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x37bf44: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x37bf40) {
            ctx->pc = 0x37BF58u;
            goto label_37bf58;
        }
    }
    // 0x37bf48: 0xc0df3c0  jal         func_37CF00
    SET_GPR_U32(ctx, 31, 0x37BF50u);
    // 0x37bf4c: 0x26640020  addiu       $a0, $s3, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037CF00_0x37cf00, 0x37cf00u, 0x37bf50u)) {
        return;
    }
    ctx->pc = 0x37BF50u;
label_37bf50:
    // 0x37bf50: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x37bf50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x37bf54: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x37bf50) {
            ctx->pc = 0x37BF64u;
            goto label_37bf64;
        }
    }
label_37bf58:
    // 0x37bf58: 0xc0df3b8  jal         func_37CEE0
    SET_GPR_U32(ctx, 31, 0x37BF60u);
    // 0x37bf5c: 0x26640020  addiu       $a0, $s3, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037CEE0_0x37cee0, 0x37cee0u, 0x37bf60u)) {
        return;
    }
label_37bf60:
    // 0x37bf60: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x37bf60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37bf64:
    // 0x37bf64: 0x12200073  beqz        $s1, . + 4 + (0x73 << 2)
    {
        const bool branch_taken_0x37bf64 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x37bf68: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x37bf64) {
            ctx->pc = 0x37C134u;
            goto label_37c134;
        }
    }
    // 0x37bf6c: 0xc0df4a6  jal         func_37D298
    SET_GPR_U32(ctx, 31, 0x37BF74u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37BF6Cu;
    // 0x37bf70: 0x82640026  lb          $a0, 0x26($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 38), 0x37bf70u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037D298_0x37d298, 0x37d298u, 0x37bf74u)) {
        return;
    }
label_37bf74:
    // 0x37bf74: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x37bf74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37bf78: 0x1240006e  beqz        $s2, . + 4 + (0x6E << 2)
    {
        const bool branch_taken_0x37bf78 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        // 0x37bf7c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x37bf78) {
            ctx->pc = 0x37C134u;
            goto label_37c134;
        }
    }
    // 0x37bf80: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37bf84: 0xc0df058  jal         func_37C160
    SET_GPR_U32(ctx, 31, 0x37BF8Cu);
    // 0x37bf88: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037C160_0x37c160, 0x37c160u, 0x37bf8cu)) {
        return;
    }
label_37bf8c:
    // 0x37bf8c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37bf90: 0xc0df06e  jal         func_37C1B8
    SET_GPR_U32(ctx, 31, 0x37BF98u);
    // 0x37bf94: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037C1B8_0x37c1b8, 0x37c1b8u, 0x37bf98u)) {
        return;
    }
    ctx->pc = 0x37BF98u;
label_37bf98:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x37bf98: 0xae320008  sw          $s2, 0x8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), static_cast<uint32_t>(bb_r18), ctx->pc = 0x37BF98u);
        // 0x37bf9c: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x37bfa0: 0xae510008  sw          $s1, 0x8($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8), static_cast<uint32_t>(bb_r17), ctx->pc = 0x37BFA0u);
        // 0x37bfa4: 0xc0df08a  jal         func_37C228
        SET_GPR_U32(ctx, 31, 0x37BFACu);
    }
    // 0x37bfa8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037C228_0x37c228, 0x37c228u, 0x37bfacu)) {
        return;
    }
label_37bfac:
    // 0x37bfac: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37bfb0: 0xc0df0aa  jal         func_37C2A8
    SET_GPR_U32(ctx, 31, 0x37BFB8u);
    // 0x37bfb4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037C2A8_0x37c2a8, 0x37c2a8u, 0x37bfb8u)) {
        return;
    }
label_37bfb8:
    // 0x37bfb8: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37bfbc: 0xc0df0b8  jal         func_37C2E0
    SET_GPR_U32(ctx, 31, 0x37BFC4u);
    // 0x37bfc0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037C2E0_0x37c2e0, 0x37c2e0u, 0x37bfc4u)) {
        return;
    }
    ctx->pc = 0x37BFC4u;
label_37bfc4:
    {
        uint64_t bb_r2 = 0;
        // 0x37bfc4: 0x9262000d  lbu         $v0, 0xD($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 13), ctx->pc = 0x37BFC4u))));
        // 0x37bfc8: 0x30420008  andi        $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x37bfcc: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    {
        const bool branch_taken_0x37bfcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x37bfd0: 0x3c020077  lui         $v0, 0x77 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)119 << 16));
        if (branch_taken_0x37bfcc) {
            ctx->pc = 0x37C128u;
            goto label_37c128;
        }
    }
    // 0x37bfd4: 0x2442cec0  addiu       $v0, $v0, -0x3140
    ctx->pc = 0x37bfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954688));
    // 0x37bfd8: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x37bfd8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        // 0x37bfdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x37bfd8) {
            ctx->pc = 0x37C000u;
            goto label_37c000;
        }
    }
    ctx->pc = 0x37BFE0u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x37bfe0: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37bfe4: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_37bfe8:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x37bfe8: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x37bfec: 0x28820003  slti        $v0, $a0, 0x3
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x37bff0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x37bff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x37bff4: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        if (branch_taken_0x37bff0) {
            ctx->pc = 0x37C000u;
            goto label_37c000;
        }
    }
    ctx->pc = 0x37BFF8u;
    // 0x37bff8: 0x1471fffb  bne         $v1, $s1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x37bff8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        // 0x37bffc: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        if (branch_taken_0x37bff8) {
            ctx->pc = 0x37BFE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_37bfe8;
        }
    }
label_37c000:
    // 0x37c000: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x37c000u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x37c004: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x37c004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x37c008: 0x3c020077  lui         $v0, 0x77 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)119 << 16));
        if (branch_taken_0x37c004) {
            ctx->pc = 0x37C08Cu;
            goto label_37c08c;
        }
    }
    ctx->pc = 0x37C00Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r20 = 0;
        // 0x37c00c: 0xa6300002  sh          $s0, 0x2($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2), (uint16_t)static_cast<uint32_t>(bb_r16), ctx->pc = 0x37C00Cu);
        // 0x37c010: 0xa6500002  sh          $s0, 0x2($s2)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)static_cast<uint32_t>(bb_r16), ctx->pc = 0x37C010u);
        // 0x37c014: 0x24423250  addiu       $v0, $v0, 0x3250
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 12880)))));
        // 0x37c018: 0x86710020  lh          $s1, 0x20($s3)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37C018u)))));
        // 0x37c01c: 0x111880  sll         $v1, $s1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r17), 2)))));
        // 0x37c020: 0x62a021  addu        $s4, $v1, $v0
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x37c024: 0x8e840000  lw          $a0, 0x0($s4)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x37C024u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x37c028: 0x10800041  beqz        $a0, . + 4 + (0x41 << 2)
    {
        const bool branch_taken_0x37c028 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x37c02c: 0x108400  sll         $s0, $s0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
        if (branch_taken_0x37c028) {
            ctx->pc = 0x37C130u;
            goto label_37c130;
        }
    }
    ctx->pc = 0x37C030u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r22 = 0;
        // 0x37c030: 0x24160084  addiu       $s6, $zero, 0x84
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 132)))));
        // 0x37c034: 0x108403  sra         $s0, $s0, 16
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r16)), 16)))));
        // 0x37c038: 0x3c020077  lui         $v0, 0x77
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x37c03c: 0x2168018  mult        $s0, $s0, $s6
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r16)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r22)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x37c040: 0x2455a600  addiu       $s5, $v0, -0x5A00
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294944256));
        // 0x37c044: 0x26310082  addiu       $s1, $s1, 0x82
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 130)))));
        // 0x37c048: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37c04c: 0xc0df18c  jal         func_37C630
        SET_GPR_U32(ctx, 31, 0x37C054u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x37c050: 0x2158021  addu        $s0, $s0, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037C630_0x37c630, 0x37c630u, 0x37c054u)) {
        return;
    }
label_37c054:
    // 0x37c054: 0x8e860000  lw          $a2, 0x0($s4)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 0), 0x37c054u));
    // 0x37c058: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37c05c: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37c060: 0xc0dcc46  jal         func_373118
    SET_GPR_U32(ctx, 31, 0x37C068u);
    // 0x37c064: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00373118_0x373118, 0x373118u, 0x37c068u)) {
        return;
    }
    ctx->pc = 0x37C068u;
label_37c068:
    // 0x37c068: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x37c068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37c068) {
            ctx->pc = 0x37C08Cu;
            goto label_37c08c;
        }
    }
    ctx->pc = 0x37C070u;
    {
        uint64_t bb_r4 = 0;
        // 0x37c070: 0x86440002  lh          $a0, 0x2($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 18), 2), ctx->pc = 0x37C070u)))));
        // 0x37c074: 0x96650048  lhu         $a1, 0x48($s3)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 72), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x37C074u));
        // 0x37c078: 0x961018  mult        $v0, $a0, $s6
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        // 0x37c07c: 0xc0dcca6  jal         func_373298
        SET_GPR_U32(ctx, 31, 0x37C084u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x37c080: 0x552021  addu        $a0, $v0, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    if (!runtime->callDirectStatic(rdram, ctx, &UpdateSequenceEntry_373298_0x373298, 0x373298u, 0x37c084u)) {
        return;
    }
label_37c084:
    // 0x37c084: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x37c084u;
    {
        const bool branch_taken_0x37c084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37c084) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37C084u;
            // 0x37c088: 0x86440002  lh          $a0, 0x2($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 2), 0x37c088u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37C0A4u;
            goto label_37c0a4;
        }
    }
label_37c08c:
    // 0x37c08c: 0xc0df452  jal         func_37D148
    SET_GPR_U32(ctx, 31, 0x37C094u);
    // 0x37c090: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037D148_0x37d148, 0x37d148u, 0x37c094u)) {
        return;
    }
label_37c094:
    // 0x37c094: 0xc0df4ec  jal         func_37D3B0
    SET_GPR_U32(ctx, 31, 0x37C09Cu);
    // 0x37c098: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037D3B0_0x37d3b0, 0x37d3b0u, 0x37c09cu)) {
        return;
    }
    ctx->pc = 0x37C09Cu;
label_37c09c:
    // 0x37c09c: 0x10000025  b           . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x37c09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x37c0a0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x37c09c) {
            ctx->pc = 0x37C134u;
            goto label_37c134;
        }
    }
    ctx->pc = 0x37C0A4u;
label_37c0a4:
    {
        uint64_t bb_r2 = 0;
        float bb_f12 = 0.0f;
        // 0x37c0a4: 0x2405ffff  addiu       $a1, $zero, -0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x37c0a8: 0x9642003e  lhu         $v0, 0x3E($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 18), 62), ctx->pc = 0x37C0A8u))));
        // 0x37c0ac: 0x961818  mult        $v1, $a0, $s6
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        // 0x37c0b0: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x37c0b4: 0x21603  sra         $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 24)))));
        // 0x37c0b8: 0x44826000  mtc1        $v0, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x37c0bc: 0x0  nop
        // NOP
        // 0x37c0c0: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x37c0c4: 0xc0dce28  jal         func_3738A0
        SET_GPR_U32(ctx, 31, 0x37C0CCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[12] = bb_f12;
    }
    // 0x37c0c8: 0x752021  addu        $a0, $v1, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003738A0_0x3738a0, 0x3738a0u, 0x37c0ccu)) {
        return;
    }
    ctx->pc = 0x37C0CCu;
label_37c0cc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f12 = 0.0f;
        // 0x37c0cc: 0x86440002  lh          $a0, 0x2($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 2), ctx->pc = 0x37C0CCu)))));
        // 0x37c0d0: 0x2405ffff  addiu       $a1, $zero, -0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x37c0d4: 0x9642003e  lhu         $v0, 0x3E($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 62), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x37C0D4u))));
        // 0x37c0d8: 0x961818  mult        $v1, $a0, $s6
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        // 0x37c0dc: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x37c0e0: 0x21603  sra         $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 24)))));
        // 0x37c0e4: 0x44826000  mtc1        $v0, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x37c0e8: 0x0  nop
        // NOP
        // 0x37c0ec: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x37c0f0: 0xc0dcd58  jal         func_373560
        SET_GPR_U32(ctx, 31, 0x37C0F8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[12] = bb_f12;
    }
    // 0x37c0f4: 0x752021  addu        $a0, $v1, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    if (!runtime->callDirectStatic(rdram, ctx, &UpdateSequenceNodeWeighted_373560_0x373560, 0x373560u, 0x37c0f8u)) {
        return;
    }
    ctx->pc = 0x37C0F8u;
label_37c0f8:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r4 = 0;
        // 0x37c0f8: 0x86440002  lh          $a0, 0x2($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 18), 2), ctx->pc = 0x37C0F8u)))));
        // 0x37c0fc: 0x2405ffff  addiu       $a1, $zero, -0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x37c100: 0x44806800  mtc1        $zero, $f13
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x37c104: 0x961018  mult        $v0, $a0, $s6
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        // 0x37c108: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x37c10c: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x37c110: 0xc0dcd78  jal         func_3735E0
        SET_GPR_U32(ctx, 31, 0x37C118u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x37c114: 0x552021  addu        $a0, $v0, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003735E0_0x3735e0, 0x3735e0u, 0x37c118u)) {
        return;
    }
label_37c118:
    // 0x37c118: 0xc0df1c8  jal         func_37C720
    SET_GPR_U32(ctx, 31, 0x37C120u);
    // 0x37c11c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037C720_0x37c720, 0x37c720u, 0x37c120u)) {
        return;
    }
    ctx->pc = 0x37C120u;
label_37c120:
    // 0x37c120: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x37c120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x37c124: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x37c120) {
            ctx->pc = 0x37C134u;
            goto label_37c134;
        }
    }
label_37c128:
    // 0x37c128: 0xc0df556  jal         func_37D558
    SET_GPR_U32(ctx, 31, 0x37C130u);
    // 0x37c12c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037D558_0x37d558, 0x37d558u, 0x37c130u)) {
        return;
    }
label_37c130:
    // 0x37c130: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x37c130u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37c134:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37c134: 0x7bb00070  lq          $s0, 0x70($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x37C134u));
        // 0x37c138: 0x7bb10060  lq          $s1, 0x60($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x37C138u));
        // 0x37c13c: 0x7bb20050  lq          $s2, 0x50($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x37C13Cu));
        // 0x37c140: 0x7bb30040  lq          $s3, 0x40($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x37C140u));
        // 0x37c144: 0x7bb40030  lq          $s4, 0x30($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x37C144u));
        // 0x37c148: 0x7bb50020  lq          $s5, 0x20($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x37C148u));
        // 0x37c14c: 0x7bb60010  lq          $s6, 0x10($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x37C14Cu));
        // 0x37c150: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x37C150u));
    }
    // 0x37c154: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x37c158: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37C154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x37c15c: 0x0  nop
    // NOP
    ctx->pc = 0x37c160u;
}