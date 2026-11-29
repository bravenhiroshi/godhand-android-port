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

// Function: func_0037CCE0
// Address: 0x37cce0 - 0x37ce20
void func_0037CCE0_0x37cce0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0037CCE0_0x37cce0");
#endif

    if (__builtin_expect(ctx->pc != 0x37cce0u, 0)) {
        switch (ctx->pc) {
            case 0x37cd1cu: goto label_37cd1c;
            case 0x37cd50u: goto label_37cd50;
            case 0x37cd7cu: goto label_37cd7c;
            case 0x37cd94u: goto label_37cd94;
            case 0x37cd9cu: goto label_37cd9c;
            case 0x37cdb8u: goto label_37cdb8;
            case 0x37cdd0u: goto label_37cdd0;
            case 0x37cde8u: goto label_37cde8;
            case 0x37ce00u: goto label_37ce00;
            default: break;
        }
    }

    ctx->pc = 0x37cce0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37cce0: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x37cce4: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37CCE4u);
        // 0x37cce8: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37CCE8u);
        // 0x37ccec: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37ccf0: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37CCF0u);
        // 0x37ccf4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37CCF4u);
        // 0x37ccf8: 0x92420005  lbu         $v0, 0x5($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 5), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37CCF8u))));
        // 0x37ccfc: 0x30420008  andi        $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x37cd00: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x37cd00u;
    {
        const bool branch_taken_0x37cd00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37CD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CD00u;
        // 0x37cd04: 0x96420006  lhu         $v0, 0x6($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 6), 0x37cd04u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37cd00) {
            ctx->pc = 0x37CDA4u;
            goto label_37cda4;
        }
    }
    // 0x37cd08: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x37cd0c: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x37cd0cu;
    {
        const bool branch_taken_0x37cd0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37cd0c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37CD0Cu;
            // 0x37cd10: 0x96420006  lhu         $v0, 0x6($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 6), 0x37cd10u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37CD80u;
            goto label_37cd80;
        }
    }
    // 0x37cd14: 0xc0df4f2  jal         func_37D3C8
    SET_GPR_U32(ctx, 31, 0x37CD1Cu);
    // 0x37cd18: 0x24110084  addiu       $s1, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037D3C8_0x37d3c8, 0x37d3c8u, 0x37cd1cu)) {
        return;
    }
    ctx->pc = 0x37CD1Cu;
label_37cd1c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r16 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f12 = 0.0f;
        // 0x37cd1c: 0x86440002  lh          $a0, 0x2($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 2), ctx->pc = 0x37CD1Cu)))));
        // 0x37cd20: 0x3c100077  lui         $s0, 0x77
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x37cd24: 0x9642003e  lhu         $v0, 0x3E($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 62), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x37CD24u))));
        // 0x37cd28: 0x2610a600  addiu       $s0, $s0, -0x5A00
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294944256)))));
        // 0x37cd2c: 0x912018  mult        $a0, $a0, $s1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x37cd30: 0x2405ffff  addiu       $a1, $zero, -0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x37cd34: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x37cd38: 0x21603  sra         $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 24)))));
        // 0x37cd3c: 0x44826000  mtc1        $v0, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x37cd40: 0x0  nop
        // NOP
        // 0x37cd44: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x37cd48: 0xc0dce28  jal         func_3738A0
        SET_GPR_U32(ctx, 31, 0x37CD50u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[12] = bb_f12;
    }
    // 0x37cd4c: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003738A0_0x3738a0, 0x3738a0u, 0x37cd50u)) {
        return;
    }
    ctx->pc = 0x37CD50u;
label_37cd50:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f12 = 0.0f;
        // 0x37cd50: 0x86440002  lh          $a0, 0x2($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 2), ctx->pc = 0x37CD50u)))));
        // 0x37cd54: 0x2405ffff  addiu       $a1, $zero, -0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x37cd58: 0x9642003e  lhu         $v0, 0x3E($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 62), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x37CD58u))));
        // 0x37cd5c: 0x911818  mult        $v1, $a0, $s1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        // 0x37cd60: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x37cd64: 0x21603  sra         $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 24)))));
        // 0x37cd68: 0x44826000  mtc1        $v0, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x37cd6c: 0x0  nop
        // NOP
        // 0x37cd70: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x37cd74: 0xc0dcd58  jal         func_373560
        SET_GPR_U32(ctx, 31, 0x37CD7Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[12] = bb_f12;
    }
    // 0x37cd78: 0x702021  addu        $a0, $v1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    if (!runtime->callDirectStatic(rdram, ctx, &UpdateSequenceNodeWeighted_373560_0x373560, 0x373560u, 0x37cd7cu)) {
        return;
    }
label_37cd7c:
    // 0x37cd7c: 0x96420006  lhu         $v0, 0x6($s2)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 6), 0x37cd7cu));
label_37cd80:
    // 0x37cd80: 0x30420002  andi        $v0, $v0, 0x2
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x37cd84: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x37cd84u;
    {
        const bool branch_taken_0x37cd84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37cd84) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37CD84u;
            // 0x37cd88: 0xa6400006  sh          $zero, 0x6($s2) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 0), 0x37cd88u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x37CE04u;
            goto label_37ce04;
        }
    }
    // 0x37cd8c: 0xc0df5a0  jal         func_37D680
    SET_GPR_U32(ctx, 31, 0x37CD94u);
    // 0x37cd90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037D680_0x37d680, 0x37d680u, 0x37cd94u)) {
        return;
    }
label_37cd94:
    // 0x37cd94: 0xc0df1c8  jal         func_37C720
    SET_GPR_U32(ctx, 31, 0x37CD9Cu);
    // 0x37cd98: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037C720_0x37c720, 0x37c720u, 0x37cd9cu)) {
        return;
    }
label_37cd9c:
    // 0x37cd9c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x37cd9cu;
    {
        const bool branch_taken_0x37cd9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37CDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CD9Cu;
        // 0x37cda0: 0xa6400006  sh          $zero, 0x6($s2) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 0), 0x37cda0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x37cd9c) {
            ctx->pc = 0x37CE04u;
            goto label_37ce04;
        }
    }
label_37cda4:
    // 0x37cda4: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x37cda8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x37cda8u;
    {
        const bool branch_taken_0x37cda8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37cda8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37CDA8u;
            // 0x37cdac: 0x96420006  lhu         $v0, 0x6($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 6), 0x37cdacu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37CDBCu;
            goto label_37cdbc;
        }
    }
    // 0x37cdb0: 0xc0df4f2  jal         func_37D3C8
    SET_GPR_U32(ctx, 31, 0x37CDB8u);
    // 0x37cdb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037D3C8_0x37d3c8, 0x37d3c8u, 0x37cdb8u)) {
        return;
    }
label_37cdb8:
    // 0x37cdb8: 0x96420006  lhu         $v0, 0x6($s2)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 6), 0x37cdb8u));
label_37cdbc:
    // 0x37cdbc: 0x30420002  andi        $v0, $v0, 0x2
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x37cdc0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x37cdc0u;
    {
        const bool branch_taken_0x37cdc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37cdc0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37CDC0u;
            // 0x37cdc4: 0x96420006  lhu         $v0, 0x6($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 6), 0x37cdc4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37CDD4u;
            goto label_37cdd4;
        }
    }
    // 0x37cdc8: 0xc0df5a0  jal         func_37D680
    SET_GPR_U32(ctx, 31, 0x37CDD0u);
    // 0x37cdcc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037D680_0x37d680, 0x37d680u, 0x37cdd0u)) {
        return;
    }
label_37cdd0:
    // 0x37cdd0: 0x96420006  lhu         $v0, 0x6($s2)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 6), 0x37cdd0u));
label_37cdd4:
    // 0x37cdd4: 0x30420004  andi        $v0, $v0, 0x4
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x37cdd8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x37cdd8u;
    {
        const bool branch_taken_0x37cdd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37cdd8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37CDD8u;
            // 0x37cddc: 0x96420006  lhu         $v0, 0x6($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 6), 0x37cddcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37CDECu;
            goto label_37cdec;
        }
    }
    // 0x37cde0: 0xc0df5ca  jal         func_37D728
    SET_GPR_U32(ctx, 31, 0x37CDE8u);
    // 0x37cde4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037D728_0x37d728, 0x37d728u, 0x37cde8u)) {
        return;
    }
label_37cde8:
    // 0x37cde8: 0x96420006  lhu         $v0, 0x6($s2)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 6), 0x37cde8u));
label_37cdec:
    // 0x37cdec: 0x30420008  andi        $v0, $v0, 0x8
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x37cdf0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x37cdf0u;
    {
        const bool branch_taken_0x37cdf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37cdf0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37CDF0u;
            // 0x37cdf4: 0xa6400006  sh          $zero, 0x6($s2) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 0), 0x37cdf4u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x37CE04u;
            goto label_37ce04;
        }
    }
    // 0x37cdf8: 0xc0df556  jal         func_37D558
    SET_GPR_U32(ctx, 31, 0x37CE00u);
    // 0x37cdfc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037D558_0x37d558, 0x37d558u, 0x37ce00u)) {
        return;
    }
label_37ce00:
    // 0x37ce00: 0xa6400006  sh          $zero, 0x6($s2)
    ctx->pc = 0x37ce00u;
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 0), 0x37ce00u);
label_37ce04:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37ce04: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x37CE04u));
        // 0x37ce08: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x37CE08u));
        // 0x37ce0c: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x37CE0Cu));
        // 0x37ce10: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x37CE10u));
    }
    // 0x37ce14: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x37ce18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37CE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x37ce1c: 0x0  nop
    // NOP
    ctx->pc = 0x37ce20u;
}