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

// Function: func_00332EA0
// Address: 0x332ea0 - 0x333048
void func_00332EA0_0x332ea0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00332EA0_0x332ea0");
#endif

    if (__builtin_expect(ctx->pc != 0x332ea0u, 0)) {
        switch (ctx->pc) {
            case 0x332f00u: goto label_332f00;
            case 0x332f30u: goto label_332f30;
            case 0x332f90u: goto label_332f90;
            case 0x332fb0u: goto label_332fb0;
            case 0x332fc0u: goto label_332fc0;
            case 0x332fe0u: goto label_332fe0;
            case 0x332fe8u: goto label_332fe8;
            case 0x332ff0u: goto label_332ff0;
            case 0x332ff8u: goto label_332ff8;
            case 0x333000u: goto label_333000;
            default: break;
        }
    }

    ctx->pc = 0x332ea0u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x332ea0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x332ea4: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x332EA4u);
        // 0x332ea8: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x332eac: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x332EACu);
        // 0x332eb0: 0xc0882d  daddu       $s1, $a2, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x332eb4: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r18, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x332EB4u);
        // 0x332eb8: 0xa0902d  daddu       $s2, $a1, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x332ebc: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x332EBCu);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x332ec0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x332ec0u;
    {
        const bool branch_taken_0x332ec0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x332EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332EC0u;
        // 0x332ec4: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31), 0x332ec4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x332ec0) {
            ctx->pc = 0x332ED8u;
            goto label_332ed8;
        }
    }
    // 0x332ec8: 0x3c050045  lui         $a1, 0x45
    ctx->pc = 0x332ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x332ecc: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x332ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x332ed0: 0x24a54458  addiu       $a1, $a1, 0x4458 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17496));
        if (branch_taken_0x332ecc) {
            ctx->pc = 0x332EF8u;
            goto label_332ef8;
        }
    }
    // 0x332ed4: 0x0  nop
    ctx->pc = 0x332ed4u;
    // NOP
label_332ed8:
    // 0x332ed8: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x332ed8 = (GPR_S64(ctx, 18) >= 0);
        // 0x332edc: 0x3c050045  lui         $a1, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x332ed8) {
            ctx->pc = 0x332EE8u;
            goto label_332ee8;
        }
    }
    ctx->pc = 0x332EE0u;
    // 0x332ee0: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x332ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x332ee4: 0x24a54470  addiu       $a1, $a1, 0x4470 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17520));
        if (branch_taken_0x332ee0) {
            ctx->pc = 0x332EF8u;
            goto label_332ef8;
        }
    }
label_332ee8:
    // 0x332ee8: 0x56200007  bnel        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x332ee8u;
    {
        const bool branch_taken_0x332ee8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x332ee8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x332EE8u;
            // 0x332eec: 0x82030002  lb          $v1, 0x2($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 2), 0x332eecu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x332F08u;
            goto label_332f08;
        }
    }
    ctx->pc = 0x332EF0u;
    {
        uint64_t bb_r5 = 0;
        // 0x332ef0: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x332ef4: 0x24a54490  addiu       $a1, $a1, 0x4490
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 17552)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_332ef8:
    // 0x332ef8: 0xc0cca02  jal         func_332808
    SET_GPR_U32(ctx, 31, 0x332F00u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00332808_0x332808, 0x332808u, 0x332f00u)) {
        return;
    }
    ctx->pc = 0x332F00u;
label_332f00:
    // 0x332f00: 0x10000049  b           . + 4 + (0x49 << 2)
    {
        const bool branch_taken_0x332f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x332f04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x332f00) {
            ctx->pc = 0x333028u;
            goto label_333028;
        }
    }
label_332f08:
    // 0x332f08: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x332f08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x332f0c: 0x10730046  beq         $v1, $s3, . + 4 + (0x46 << 2)
    {
        const bool branch_taken_0x332f0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        // 0x332f10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x332f0c) {
            ctx->pc = 0x333028u;
            goto label_333028;
        }
    }
    ctx->pc = 0x332F14u;
    // 0x332f14: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x332f14 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        // 0x332f18: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x332f14) {
            ctx->pc = 0x332F28u;
            goto label_332f28;
        }
    }
    // 0x332f1c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x332f1cu;
    {
        const bool branch_taken_0x332f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x332F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332F1Cu;
        // 0x332f20: 0xa2030002  sb          $v1, 0x2($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3), 0x332f20u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x332f1c) {
            ctx->pc = 0x333028u;
            goto label_333028;
        }
    }
    // 0x332f24: 0x0  nop
    // NOP
label_332f28:
    // 0x332f28: 0xc0cc3fa  jal         func_330FE8
    SET_GPR_U32(ctx, 31, 0x332F30u);
    if (!runtime->callDirectStatic(rdram, ctx, &SRD_Create_0x330fe8, 0x330fe8u, 0x332f30u)) {
        return;
    }
label_332f30:
    // 0x332f30: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332f34: 0x1060003c  beqz        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x332f34u;
    {
        const bool branch_taken_0x332f34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x332F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332F34u;
        // 0x332f38: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3), 0x332f38u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x332f34) {
            ctx->pc = 0x333028u;
            goto label_333028;
        }
    }
    ctx->pc = 0x332F3Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x332f3c: 0x3c06003e  lui         $a2, 0x3E
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x332f40: 0x8e02000c  lw          $v0, 0xC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x332F40u)))));
        // 0x332f44: 0x24c69dd0  addiu       $a2, $a2, -0x6230
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294942160)))));
        // 0x332f48: 0x8e030008  lw          $v1, 0x8($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x332F48u));
        // 0x332f4c: 0x90c50000  lbu         $a1, 0x0($a2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)FAST_READ8(0x3D9DD0u))));
        // 0x332f50: 0x240382d  daddu       $a3, $s2, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x332f54: 0x621823  subu        $v1, $v1, $v0
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2)));
        // 0x332f58: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x332f5c: 0xa2050044  sb          $a1, 0x44($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 68), (uint8_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x332F5Cu);
        // 0x332f60: 0x243102a  slt         $v0, $s2, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x332f64: 0x62380a  movz        $a3, $v1, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
        // 0x332f68: 0x90c80001  lbu         $t0, 0x1($a2)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 1), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x332F68u))));
        // 0x332f6c: 0x72ac0  sll         $a1, $a3, 11
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 7), 11)))));
        // 0x332f70: 0x2252821  addu        $a1, $s1, $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r5))))));
        // 0x332f74: 0xa2080045  sb          $t0, 0x45($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 69), (uint8_t)static_cast<uint32_t>(bb_r8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x332F74u);
        // 0x332f78: 0x24a5ffff  addiu       $a1, $a1, -0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294967295)))));
        // 0x332f7c: 0x90c20002  lbu         $v0, 0x2($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x332F7Cu))));
        // 0x332f80: 0xae070010  sw          $a3, 0x10($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), GPR_U32(ctx, 7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x332F80u);
        // 0x332f84: 0xa2020046  sb          $v0, 0x46($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 70), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x332F84u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x332f88: 0xc0ec190  jal         func_3B0640
    SET_GPR_U32(ctx, 31, 0x332F90u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332F88u;
    // 0x332f8c: 0xae110018  sw          $s1, 0x18($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17), 0x332f8cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003B0640_0x3b0640, 0x3b0640u, 0x332f90u)) {
        return;
    }
    ctx->pc = 0x332F90u;
label_332f90:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x332f90: 0x8e020020  lw          $v0, 0x20($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), ctx->pc = 0x332F90u)))));
        // 0x332f94: 0x8e05000c  lw          $a1, 0xC($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x332F94u)))));
        // 0x332f98: 0x26080044  addiu       $t0, $s0, 0x44
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 68));
        // 0x332f9c: 0x8e04001c  lw          $a0, 0x1C($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x332F9Cu));
        // 0x332fa0: 0x8e060010  lw          $a2, 0x10($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x332FA0u));
        // 0x332fa4: 0x452821  addu        $a1, $v0, $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r5))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x332fa8: 0xc0cc444  jal         func_331110
    SET_GPR_U32(ctx, 31, 0x332FB0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332FA8u;
    // 0x332fac: 0x8e070018  lw          $a3, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 24), 0x332facu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00331110_0x331110, 0x331110u, 0x332fb0u)) {
        return;
    }
    ctx->pc = 0x332FB0u;
label_332fb0:
    // 0x332fb0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x332fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x332fb0) {
            // 0x332fb4: 0x3c02003e  lui         $v0, 0x3E (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
            ctx->pc = 0x332FC8u;
            goto label_332fc8;
        }
    }
    // 0x332fb8: 0xc0cc41c  jal         func_331070
    SET_GPR_U32(ctx, 31, 0x332FC0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332FB8u;
    // 0x332fbc: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 28), 0x332fbcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00331070_0x331070, 0x331070u, 0x332fc0u)) {
        return;
    }
    ctx->pc = 0x332FC0u;
label_332fc0:
    // 0x332fc0: 0x10000019  b           . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x332fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x332fc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x332fc0) {
            ctx->pc = 0x333028u;
            goto label_333028;
        }
    }
label_332fc8:
    // 0x332fc8: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x332fcc: 0x8c519dd4  lw          $s1, -0x622C($v0)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4294942164), 0x332fccu));
    // 0x332fd0: 0x56230013  bnel        $s1, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x332fd0u;
    {
        const bool branch_taken_0x332fd0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x332fd0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x332FD0u;
            // 0x332fd4: 0xa2130002  sb          $s3, 0x2($s0) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 19), 0x332fd4u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x333020u;
            goto label_333020;
        }
    }
    // 0x332fd8: 0xc0e6368  jal         func_398DA0
    SET_GPR_U32(ctx, 31, 0x332FE0u);
    // 0x332fdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x398DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x398DA0u, 0x332FD8u, 0x332FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_332fe0:
    // 0x332fe0: 0xc0cc6fc  jal         func_331BF0
    SET_GPR_U32(ctx, 31, 0x332FE8u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00331BF0_0x331bf0, 0x331bf0u, 0x332fe8u)) {
        return;
    }
label_332fe8:
    // 0x332fe8: 0xc0cc6b6  jal         func_331AD8
    SET_GPR_U32(ctx, 31, 0x332FF0u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00331AD8_0x331ad8, 0x331ad8u, 0x332ff0u)) {
        return;
    }
label_332ff0:
    // 0x332ff0: 0xc0cc516  jal         func_331458
    SET_GPR_U32(ctx, 31, 0x332FF8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332FF0u;
    // 0x332ff4: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 28), 0x332ff4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00331458_0x331458, 0x331458u, 0x332ff8u)) {
        return;
    }
label_332ff8:
    // 0x332ff8: 0xc0cc41c  jal         func_331070
    SET_GPR_U32(ctx, 31, 0x333000u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332FF8u;
    // 0x332ffc: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 28), 0x332ffcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00331070_0x331070, 0x331070u, 0x333000u)) {
        return;
    }
    ctx->pc = 0x333000u;
label_333000:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x333000: 0xae00001c  sw          $zero, 0x1C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), GPR_U32(ctx, 0), ctx->pc = 0x333000u);
        // 0x333004: 0x8e02000c  lw          $v0, 0xC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), ctx->pc = 0x333004u)))));
        // 0x333008: 0x8e030010  lw          $v1, 0x10($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x333008u)))));
        // 0x33300c: 0xae120014  sw          $s2, 0x14($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), GPR_U32(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x33300Cu);
        // 0x333010: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x333014: 0xa2110002  sb          $s1, 0x2($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2), (uint8_t)GPR_U32(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x333014u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x333018: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x333018u;
    {
        const bool branch_taken_0x333018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33301Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333018u;
        // 0x33301c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2), 0x33301cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x333018) {
            ctx->pc = 0x333024u;
            goto label_333024;
        }
    }
label_333020:
    // 0x333020: 0x8e030010  lw          $v1, 0x10($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x333020u));
label_333024:
    // 0x333024: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x333024u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_333028:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x333028: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x333028u));
        // 0x33302c: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x33302Cu));
        // 0x333030: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x333030u));
        // 0x333034: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x333034u));
        // 0x333038: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x333038u));
    }
    // 0x33303c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x333040: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33303Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x333044: 0x0  nop
    // NOP
    ctx->pc = 0x333048u;
}