#include "godhand/frame_patches.h"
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

// Function: func_001AC980
// Address: 0x1ac980 - 0x1acb50
void func_001AC980_0x1ac980(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AC980_0x1ac980");
#endif

    if (__builtin_expect(ctx->pc != 0x1ac980u, 0)) {
        switch (ctx->pc) {
            case 0x1aca14u: goto label_1aca14;
            case 0x1acb18u: goto label_1acb18;
            case 0x1acb20u: goto label_1acb20;
            case 0x1acb40u: goto label_1acb40;
            default: break;
        }
    }


    // 0x1ac980: 0x27bdffe0  addiu       $sp, $sp, -0x20
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ac984: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x1ac988: 0x7fb00010  sq          $s0, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16), 0x1ac988u);
    // 0x1ac98c: 0x2446dc40  addiu       $a2, $v0, -0x23C0
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958144));
    // 0x1ac990: 0xffbf0000  sd          $ra, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x1ac990u);
    // 0x1ac994: 0x80802d  daddu       $s0, $a0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac998: 0x40402d  daddu       $t0, $v0, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac99c: 0x920302f5  lbu         $v1, 0x2F5($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x1ac99cu));
    // 0x1ac9a0: 0x310c0  sll         $v0, $v1, 3
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1ac9a4: 0x462021  addu        $a0, $v0, $a2
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1ac9a8: 0x84850002  lh          $a1, 0x2($a0)
    ctx->pc = 0x1ac9a8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 2), 0x1ac9a8u));
    // 0x1ac9ac: 0x4a0000a  bltz        $a1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1ac9ac = (GPR_S64(ctx, 5) < 0);
        // 0x1ac9b0: 0xc21021  addu        $v0, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        if (branch_taken_0x1ac9ac) {
            ctx->pc = 0x1AC9D8u;
            goto label_1ac9d8;
        }
    }
    // 0x1ac9b4: 0x84820004  lh          $v0, 0x4($a0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 4), 0x1ac9b4u));
    // 0x1ac9b8: 0x518c0  sll         $v1, $a1, 3
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1ac9bc: 0x2021021  addu        $v0, $s0, $v0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1ac9c0: 0x8c440000  lw          $a0, 0x0($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1ac9c0u));
    // 0x1ac9c4: 0x641821  addu        $v1, $v1, $a0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ac9c8: 0xdc67fff8  ld          $a3, -0x8($v1)
    SET_GPR_U64(ctx, 7, READ64_PC(ADD32(GPR_U32(ctx, 3), 4294967288), 0x1ac9c8u));
    // 0x1ac9cc: 0x7303f  dsra32      $a2, $a3, 0
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x1ac9d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1AC9D0u;
    {
        const bool branch_taken_0x1ac9d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC9D0u;
        // 0x1ac9d4: 0x920202f5  lbu         $v0, 0x2F5($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x1ac9d4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac9d0) {
            ctx->pc = 0x1AC9E0u;
            goto label_1ac9e0;
        }
    }
label_1ac9d8:
    // 0x1ac9d8: 0x8c460004  lw          $a2, 0x4($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1ac9d8u));
    // 0x1ac9dc: 0x920202f5  lbu         $v0, 0x2F5($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x1ac9dcu));
label_1ac9e0:
    // 0x1ac9e0: 0x2503dc40  addiu       $v1, $t0, -0x23C0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294958144));
    // 0x1ac9e4: 0x210c0  sll         $v0, $v0, 3
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1ac9e8: 0x431021  addu        $v0, $v0, $v1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ac9ec: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AC9ECu;
    {
        const bool branch_taken_0x1ac9ec = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x1AC9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC9ECu;
        // 0x1ac9f0: 0x84430000  lh          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1ac9f0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac9ec) {
            ctx->pc = 0x1ACA08u;
            goto label_1aca08;
        }
    }
    // 0x1ac9f4: 0x30e2ffff  andi        $v0, $a3, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x1ac9f8: 0x21400  sll         $v0, $v0, 16
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1ac9fc: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x1ac9fcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1aca00: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1aca00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1aca04: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        if (branch_taken_0x1aca00) {
            ctx->pc = 0x1ACA0Cu;
            goto label_1aca0c;
        }
    }
label_1aca08:
    // 0x1aca08: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1aca08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1aca0c:
    // 0x1aca0c: 0xc0f809  jalr        $a2
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x1ACA14u);
        // 0x1aca10: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1ACA0Cu, 0x1ACA14u, "JALR")) {
            return;
        }
    }
label_1aca14:
    // 0x1aca14: 0x92020621  lbu         $v0, 0x621($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1569), 0x1aca14u));
    // 0x1aca18: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1aca1c: 0x21e00  sll         $v1, $v0, 24
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x1aca20: 0x1c60000c  bgtz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1ACA20u;
    {
        const bool branch_taken_0x1aca20 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x1ACA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA20u;
        // 0x1aca24: 0xa2020621  sb          $v0, 0x621($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 1569), (uint8_t)GPR_U32(ctx, 2), 0x1aca24u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca20) {
            ctx->pc = 0x1ACA54u;
            goto label_1aca54;
        }
    }
    // 0x1aca28: 0x8602054a  lh          $v0, 0x54A($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x1aca28u));
    // 0x1aca2c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1aca2cu;
    if (ps2xPatchFlag("fps60")) {
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    } else {
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    }
    // 0x1aca30: 0x86030548  lh          $v1, 0x548($s0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1352), 0x1aca30u));
    // 0x1aca34: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1aca38: 0xa2040621  sb          $a0, 0x621($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 1569), (uint8_t)GPR_U32(ctx, 4), 0x1aca38u);
    // 0x1aca3c: 0x43182a  slt         $v1, $v0, $v1
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1aca40: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ACA40u;
    {
        const bool branch_taken_0x1aca40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ACA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA40u;
        // 0x1aca44: 0x96040548  lhu         $a0, 0x548($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1352), 0x1aca44u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca40) {
            ctx->pc = 0x1ACA50u;
            goto label_1aca50;
        }
    }
    // 0x1aca48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1ACA48u;
    {
        const bool branch_taken_0x1aca48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA48u;
        // 0x1aca4c: 0xa604054a  sh          $a0, 0x54A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 4), 0x1aca4cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca48) {
            ctx->pc = 0x1ACA54u;
            goto label_1aca54;
        }
    }
label_1aca50:
    // 0x1aca50: 0xa602054a  sh          $v0, 0x54A($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 2), 0x1aca50u);
label_1aca54:
    // 0x1aca54: 0x9202060d  lbu         $v0, 0x60D($s0)
    ctx->pc = 0x1aca54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1549), 0x1aca54u));
    // 0x1aca58: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x1aca58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aca58) {
            ctx->pc = 0x1ACB18u;
            goto label_1acb18;
        }
    }
    // 0x1aca60: 0x8e030624  lw          $v1, 0x624($s0)
    ctx->pc = 0x1aca60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1572), 0x1aca60u));
    // 0x1aca64: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
    {
        const bool branch_taken_0x1aca64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aca64) {
            ctx->pc = 0x1ACB18u;
            goto label_1acb18;
        }
    }
    // 0x1aca6c: 0x9c620060  lwu         $v0, 0x60($v1)
    SET_GPR_ZE32(ctx, 2, READ32_PC(ADD32(GPR_U32(ctx, 3), 96), 0x1aca6cu));
    // 0x1aca70: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1aca70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1aca74: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x1aca74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aca74) {
            ctx->pc = 0x1ACB18u;
            goto label_1acb18;
        }
    }
    // 0x1aca7c: 0x8c65004c  lw          $a1, 0x4C($v1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 76), 0x1aca7cu));
    // 0x1aca80: 0x8603054a  lh          $v1, 0x54A($s0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x1aca80u));
    // 0x1aca84: 0x3c014040  lui         $at, 0x4040
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x1aca88: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aca8c: 0x86020548  lh          $v0, 0x548($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1352), 0x1aca8cu));
    // 0x1aca90: 0x651823  subu        $v1, $v1, $a1
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1aca94: 0xe600054c  swc1        $f0, 0x54C($s0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1356), bits, 0x1aca94u); }
    // 0x1aca98: 0x62102a  slt         $v0, $v1, $v0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1aca9c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ACA9Cu;
    {
        const bool branch_taken_0x1aca9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ACAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA9Cu;
        // 0x1acaa0: 0x96040548  lhu         $a0, 0x548($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1352), 0x1acaa0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca9c) {
            ctx->pc = 0x1ACAACu;
            goto label_1acaac;
        }
    }
    // 0x1acaa4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1ACAA4u;
    {
        const bool branch_taken_0x1acaa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACAA4u;
        // 0x1acaa8: 0xa604054a  sh          $a0, 0x54A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 4), 0x1acaa8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acaa4) {
            ctx->pc = 0x1ACAB0u;
            goto label_1acab0;
        }
    }
label_1acaac:
    // 0x1acaac: 0xa603054a  sh          $v1, 0x54A($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 3), 0x1acaacu);
label_1acab0:
    // 0x1acab0: 0x8e020618  lw          $v0, 0x618($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1560), 0x1acab0u));
    // 0x1acab4: 0x8603054a  lh          $v1, 0x54A($s0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x1acab4u));
    // 0x1acab8: 0x451021  addu        $v0, $v0, $a1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1acabc: 0x1c600007  bgtz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ACABCu;
    {
        const bool branch_taken_0x1acabc = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x1ACAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACABCu;
        // 0x1acac0: 0xae020618  sw          $v0, 0x618($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1560), GPR_U32(ctx, 2), 0x1acac0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acabc) {
            ctx->pc = 0x1ACADCu;
            goto label_1acadc;
        }
    }
    // 0x1acac4: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1acac8: 0xa20002f5  sb          $zero, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 0), 0x1acac8u);
    // 0x1acacc: 0xa20202f4  sb          $v0, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 2), 0x1acaccu);
    // 0x1acad0: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x1acad0u);
    // 0x1acad4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1ACAD4u;
    {
        const bool branch_taken_0x1acad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACAD4u;
        // 0x1acad8: 0xa20002f7  sb          $zero, 0x2F7($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x1acad8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acad4) {
            ctx->pc = 0x1ACAF0u;
            goto label_1acaf0;
        }
    }
label_1acadc:
    // 0x1acadc: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1acadcu;
    if (ps2xPatchFlag("fps60")) {
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    }
    // 0x1acae0: 0x8e0300f0  lw          $v1, 0xF0($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x1acae0u));
    // 0x1acae4: 0xa6020610  sh          $v0, 0x610($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1552), (uint16_t)GPR_U32(ctx, 2), 0x1acae4u);
    // 0x1acae8: 0xc4600004  lwc1        $f0, 0x4($v1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x1acae8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1acaec: 0xe6000614  swc1        $f0, 0x614($s0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1556), bits, 0x1acaecu); }
label_1acaf0:
    // 0x1acaf0: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x1acaf4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acaf8: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1acafc: 0x2406000a  addiu       $a2, $zero, 0xA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1acb00: 0x200382d  daddu       $a3, $s0, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acb04: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acb08: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acb0c: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acb10: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1ACB18u);
    // 0x1acb14: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1acb18u)) {
        return;
    }
label_1acb18:
    // 0x1acb18: 0xc06b0dc  jal         func_1AC370
    SET_GPR_U32(ctx, 31, 0x1ACB20u);
    // 0x1acb1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001AC370_0x1ac370, 0x1ac370u, 0x1acb20u)) {
        return;
    }
label_1acb20:
    // 0x1acb20: 0x9203060c  lbu         $v1, 0x60C($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1548), 0x1acb20u));
    // 0x1acb24: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1acb28: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ACB28u;
    {
        const bool branch_taken_0x1acb28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1acb28) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACB28u;
            // 0x1acb2c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1acb2cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACB44u;
            goto label_1acb44;
        }
    }
    // 0x1acb30: 0x3c014000  lui         $at, 0x4000
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x1acb34: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1acb38: 0xc06dfb8  jal         func_1B7EE0
    SET_GPR_U32(ctx, 31, 0x1ACB40u);
    // 0x1acb3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001B7EE0_0x1b7ee0, 0x1b7ee0u, 0x1acb40u)) {
        return;
    }
label_1acb40:
    // 0x1acb40: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1acb40u));
label_1acb44:
    // 0x1acb44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1acb44u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1acb44u));
    // 0x1acb48: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1acb4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ACB48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ACB50u;
}