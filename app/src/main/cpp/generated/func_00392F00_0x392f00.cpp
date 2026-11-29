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

// Function: func_00392F00
// Address: 0x392f00 - 0x393230
void func_00392F00_0x392f00(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00392F00_0x392f00");
#endif

    if (__builtin_expect(ctx->pc != 0x392f00u, 0)) {
        switch (ctx->pc) {
            case 0x392f84u: goto label_392f84;
            case 0x392fa0u: goto label_392fa0;
            case 0x39301cu: goto label_39301c;
            case 0x3930f8u: goto label_3930f8;
            case 0x393138u: goto label_393138;
            case 0x3931b8u: goto label_3931b8;
            case 0x3931d0u: goto label_3931d0;
            default: break;
        }
    }

    ctx->pc = 0x392f00u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x392f00: 0x27bdff30  addiu       $sp, $sp, -0xD0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967088)))));
        // 0x392f04: 0xffb400b0  sd          $s4, 0xB0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), bb_r20, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x392F04u);
        // 0x392f08: 0xffb20090  sd          $s2, 0x90($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), bb_r18, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x392F08u);
        // 0x392f0c: 0xa02d  daddu       $s4, $zero, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x392f10: 0xffb10080  sd          $s1, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x392F10u);
        // 0x392f14: 0xa0902d  daddu       $s2, $a1, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x392f18: 0xffb00070  sd          $s0, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bb_r16, Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x392F18u);
        // 0x392f1c: 0xffbf00c0  sd          $ra, 0xC0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x392F1Cu);
        // 0x392f20: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x392f24: 0xffb300a0  sd          $s3, 0xA0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x392F24u);
        // 0x392f28: 0x8e03000c  lw          $v1, 0xC($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x392F28u));
        // 0x392f2c: 0x8e020008  lw          $v0, 0x8($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x392F2Cu));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x392f30: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x392f30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x392f34: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x392f30) {
            ctx->pc = 0x392F4Cu;
            goto label_392f4c;
        }
    }
    ctx->pc = 0x392F38u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x392f38: 0x8e040010  lw          $a0, 0x10($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), ctx->pc = 0x392F38u)))));
        // 0x392f3c: 0x8e030014  lw          $v1, 0x14($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x392F3Cu)))));
        // 0x392f40: 0x831026  xor         $v0, $a0, $v1
        SET_GPR_U64(ctx, 2, bb_r4 ^ bb_r3);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x392f44: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x392f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x392f48: 0x2c540001  sltiu       $s4, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        if (branch_taken_0x392f44) {
            ctx->pc = 0x392F54u;
            goto label_392f54;
        }
    }
    ctx->pc = 0x392F4Cu;
label_392f4c:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x392f4c: 0x8e040010  lw          $a0, 0x10($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), ctx->pc = 0x392F4Cu));
        // 0x392f50: 0x8e030014  lw          $v1, 0x14($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), ctx->pc = 0x392F50u));
    }
label_392f54:
    // 0x392f54: 0x14e00003  bnez        $a3, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x392f54 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        // 0x392f58: 0x83102b  sltu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        if (branch_taken_0x392f54) {
            ctx->pc = 0x392F64u;
            goto label_392f64;
        }
    }
    // 0x392f5c: 0x24110001  addiu       $s1, $zero, 0x1
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x392f60: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x392f60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_392f64:
    // 0x392f64: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x392f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x392f64) {
            ctx->pc = 0x392F7Cu;
            goto label_392f7c;
        }
    }
    ctx->pc = 0x392F6Cu;
    {
        uint64_t bb_r4 = 0;
        // 0x392f6c: 0x8e040000  lw          $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x392F6Cu)))));
        // 0x392f70: 0x30820800  andi        $v0, $a0, 0x800
        SET_GPR_U64(ctx, 2, bb_r4 & (uint64_t)(uint16_t)2048);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x392f74: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x392f74u;
    {
        const bool branch_taken_0x392f74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x392f74) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x392F74u;
            // 0x392f78: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 28), 0x392f78u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x392F90u;
            goto label_392f90;
        }
    }
label_392f7c:
    // 0x392f7c: 0xc0e30bc  jal         func_38C2F0
    SET_GPR_U32(ctx, 31, 0x392F84u);
    // 0x392f80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_switch_to_get_mode_0x38c2f0, 0x38c2f0u, 0x392f84u)) {
        return;
    }
    ctx->pc = 0x392F84u;
label_392f84:
    // 0x392f84: 0x144000a2  bnez        $v0, . + 4 + (0xA2 << 2)
    {
        const bool branch_taken_0x392f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x392f88: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x392f84) {
            ctx->pc = 0x393210u;
            goto label_393210;
        }
    }
    // 0x392f8c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x392f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 28), 0x392f8cu));
label_392f90:
    // 0x392f90: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x392f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x392f94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x392f90) {
            ctx->pc = 0x392FC0u;
            goto label_392fc0;
        }
    }
    // 0x392f98: 0xc0e31fc  jal         func_38C7F0
    SET_GPR_U32(ctx, 31, 0x392FA0u);
    // 0x392f9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038C7F0_0x38c7f0, 0x38c7f0u, 0x392fa0u)) {
        return;
    }
    ctx->pc = 0x392FA0u;
label_392fa0:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x392fa0: 0x8e02001c  lw          $v0, 0x1C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), ctx->pc = 0x392FA0u)))));
        // 0x392fa4: 0xae020008  sw          $v0, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x392FA4u);
        // 0x392fa8: 0xae020014  sw          $v0, 0x14($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x392FA8u);
        // 0x392fac: 0xae020010  sw          $v0, 0x10($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x392FACu);
        // 0x392fb0: 0xae020018  sw          $v0, 0x18($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x392FB0u);
        // 0x392fb4: 0xae02000c  sw          $v0, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x392FB4u);
        // 0x392fb8: 0xae020004  sw          $v0, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x392FB8u);
        // 0x392fbc: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_392fc0:
    // 0x392fc0: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x392fc0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        // 0x392fc4: 0x2a220002  slti        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x392fc0) {
            ctx->pc = 0x392FE4u;
            goto label_392fe4;
        }
    }
    // 0x392fc8: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x392fc8u;
    {
        const bool branch_taken_0x392fc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x392fc8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x392FC8u;
            // 0x392fcc: 0xde050040  ld          $a1, 0x40($s0) (Delay Slot)
            SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 16), 64), 0x392fccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x393040u;
            goto label_393040;
        }
    }
    // 0x392fd0: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x392fd4: 0x5222000d  beql        $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x392fd4u;
    {
        const bool branch_taken_0x392fd4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x392fd4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x392FD4u;
            // 0x392fd8: 0x8e030050  lw          $v1, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 80), 0x392fd8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39300Cu;
            goto label_39300c;
        }
    }
    // 0x392fdc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x392fdcu;
    {
        const bool branch_taken_0x392fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x392FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392FDCu;
        // 0x392fe0: 0xde050040  ld          $a1, 0x40($s0) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 16), 64), 0x392fe0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392fdc) {
            ctx->pc = 0x393040u;
            goto label_393040;
        }
    }
    ctx->pc = 0x392FE4u;
label_392fe4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x392fe4: 0x8e020008  lw          $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x392FE4u)))));
        // 0x392fe8: 0x2404ffff  addiu       $a0, $zero, -0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x392fec: 0x8e030004  lw          $v1, 0x4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x392FECu)))));
        // 0x392ff0: 0xde050040  ld          $a1, 0x40($s0)
        SET_GPR_U64(ctx, 5, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x392FF0u));
        // 0x392ff4: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x392ff8: 0x10a4006d  beq         $a1, $a0, . + 4 + (0x6D << 2)
    {
        const bool branch_taken_0x392ff8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        // 0x392ffc: 0x242902f  dsubu       $s2, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) - GPR_U64(ctx, 2));
        if (branch_taken_0x392ff8) {
            ctx->pc = 0x3931B0u;
            goto label_3931b0;
        }
    }
    // 0x393000: 0x245902d  daddu       $s2, $s2, $a1
    ctx->pc = 0x393000u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 5));
    // 0x393004: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x393004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x393008: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x393004) {
            ctx->pc = 0x393040u;
            goto label_393040;
        }
    }
label_39300c:
    // 0x39300c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393010: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x393010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 140), 0x393010u));
    // 0x393014: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39301Cu);
        // 0x393018: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x393014u, 0x39301Cu, "JALR")) {
            return;
        }
    }
label_39301c:
    // 0x39301c: 0x14400064  bnez        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x39301cu;
    {
        const bool branch_taken_0x39301c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x393020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39301Cu;
        // 0x393020: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x393020u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39301c) {
            ctx->pc = 0x3931B0u;
            goto label_3931b0;
        }
    }
    ctx->pc = 0x393024u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x393024: 0x34038000  ori         $v1, $zero, 0x8000
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        // 0x393028: 0x3042f000  andi        $v0, $v0, 0xF000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)61440));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39302c: 0x14430060  bne         $v0, $v1, . + 4 + (0x60 << 2)
    ctx->pc = 0x39302cu;
    {
        const bool branch_taken_0x39302c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x393030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39302Cu;
        // 0x393030: 0xdfa20010  ld          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x393030u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39302c) {
            ctx->pc = 0x3931B0u;
            goto label_3931b0;
        }
    }
    ctx->pc = 0x393034u;
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x393034: 0x882d  daddu       $s1, $zero, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x393038: 0xde050040  ld          $a1, 0x40($s0)
        SET_GPR_U64(ctx, 5, READ64_PC_EX(ADD32(GPR_U32(ctx, 16), 64), ctx->pc = 0x393038u));
        // 0x39303c: 0x242902d  daddu       $s2, $s2, $v0
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 2)));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
label_393040:
    // 0x393040: 0x2402ffff  addiu       $v0, $zero, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x393044: 0x10a2001a  beq         $a1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x393044u;
    {
        const bool branch_taken_0x393044 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x393048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393044u;
        // 0x393048: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x393048u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393044) {
            ctx->pc = 0x3930B0u;
            goto label_3930b0;
        }
    }
    // 0x39304c: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x39304cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x39304cu));
    // 0x393050: 0x10c00017  beqz        $a2, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x393050 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x393050) {
            ctx->pc = 0x3930B0u;
            goto label_3930b0;
        }
    }
    // 0x393058: 0x30820100  andi        $v0, $a0, 0x100
    ctx->pc = 0x393058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)256);
    // 0x39305c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x39305c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x393060: 0x30820004  andi        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
        if (branch_taken_0x39305c) {
            ctx->pc = 0x3930B4u;
            goto label_3930b4;
        }
    }
    ctx->pc = 0x393064u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x393064: 0x8e020008  lw          $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->pc = 0x393064u)))));
        // 0x393068: 0x245182f  dsubu       $v1, $s2, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 18) - GPR_U64(ctx, 5)));
        // 0x39306c: 0x461023  subu        $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 6))))));
        // 0x393070: 0x62182d  daddu       $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r3 + (uint64_t)bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x393074: 0x460000e  bltz        $v1, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x393074 = (GPR_S64(ctx, 3) < 0);
        // 0x393078: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        if (branch_taken_0x393074) {
            ctx->pc = 0x3930B0u;
            goto label_3930b0;
        }
    }
    ctx->pc = 0x39307Cu;
    // 0x39307c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x39307c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x393080: 0x30820004  andi        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
        if (branch_taken_0x39307c) {
            ctx->pc = 0x3930B4u;
            goto label_3930b4;
        }
    }
    ctx->pc = 0x393084u;
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x393084: 0x8e04001c  lw          $a0, 0x1C($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), ctx->pc = 0x393084u)))));
        // 0x393088: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x39308c: 0x3183f  dsra32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> (32 + 0)));
        // 0x393090: 0x240102d  daddu       $v0, $s2, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x393094: 0x831821  addu        $v1, $a0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r3))))));
        // 0x393098: 0xae040018  sw          $a0, 0x18($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x393098u);
        // 0x39309c: 0xae030004  sw          $v1, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x39309Cu);
        // 0x3930a0: 0xae04000c  sw          $a0, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3930A0u);
        // 0x3930a4: 0xae040014  sw          $a0, 0x14($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3930A4u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3930a8: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x3930a8u;
    {
        const bool branch_taken_0x3930a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3930ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3930A8u;
        // 0x3930ac: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4), 0x3930acu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3930a8) {
            ctx->pc = 0x393210u;
            goto label_393210;
        }
    }
label_3930b0:
    // 0x3930b0: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x3930b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
label_3930b4:
    // 0x3930b4: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
    {
        const bool branch_taken_0x3930b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3930b4) {
            ctx->pc = 0x3931B0u;
            goto label_3931b0;
        }
    }
    ctx->pc = 0x3930BCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3930bc: 0x8e020020  lw          $v0, 0x20($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), ctx->pc = 0x3930BCu)))));
        // 0x3930c0: 0x8e03001c  lw          $v1, 0x1C($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3930C0u)))));
        // 0x3930c4: 0x622023  subu        $a0, $v1, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x3930c8: 0x2442824  and         $a1, $s2, $a0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r18 & bb_r4));
        // 0x3930cc: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x3930d0: 0x245882f  dsubu       $s1, $s2, $a1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(bb_r18 - bb_r5));
        // 0x3930d4: 0x51102a  slt         $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r17)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3930d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3930d8u;
    {
        const bool branch_taken_0x3930d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3930DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3930D8u;
        // 0x3930dc: 0x8e030050  lw          $v1, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 80), 0x3930dcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3930d8) {
            ctx->pc = 0x3930E8u;
            goto label_3930e8;
        }
    }
    // 0x3930e0: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3930e4: 0x882d  daddu       $s1, $zero, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3930e8:
    // 0x3930e8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3930ec: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x3930ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 124), 0x3930ecu));
    // 0x3930f0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3930F8u);
        // 0x3930f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3930F0u, 0x3930F8u, "JALR")) {
            return;
        }
    }
label_3930f8:
    // 0x3930f8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3930f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3930fc: 0x6600044  bltz        $s3, . + 4 + (0x44 << 2)
    {
        const bool branch_taken_0x3930fc = (GPR_S64(ctx, 19) < 0);
        // 0x393100: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x3930fc) {
            ctx->pc = 0x393210u;
            goto label_393210;
        }
    }
    ctx->pc = 0x393104u;
    // 0x393104: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x393104 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x393108: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x393104) {
            ctx->pc = 0x39315Cu;
            goto label_39315c;
        }
    }
    // 0x39310c: 0x16800005  bnez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x39310cu;
    {
        const bool branch_taken_0x39310c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x393110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39310Cu;
        // 0x393110: 0x8e040050  lw          $a0, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 80), 0x393110u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39310c) {
            ctx->pc = 0x393124u;
            goto label_393124;
        }
    }
    ctx->pc = 0x393114u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x393114: 0x8e030020  lw          $v1, 0x20($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), ctx->pc = 0x393114u));
        // 0x393118: 0x8e02001c  lw          $v0, 0x1C($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), ctx->pc = 0x393118u));
    }
    // 0x39311c: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x39311c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x393120: 0x623023  subu        $a2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        if (branch_taken_0x39311c) {
            ctx->pc = 0x393128u;
            goto label_393128;
        }
    }
label_393124:
    // 0x393124: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_393128:
    // 0x393128: 0x8c82006c  lw          $v0, 0x6C($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 108), 0x393128u));
    // 0x39312c: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x39312cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 28), 0x39312cu));
    // 0x393130: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x393138u);
        // 0x393134: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x393130u, 0x393138u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393138u;
label_393138:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r7 = 0;
        // 0x393138: 0x40382d  daddu       $a3, $v0, $zero
        static_cast<void>(bb_r7 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39313c: 0xf1102a  slt         $v0, $a3, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x393140: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x393140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x393144: 0x71827  nor         $v1, $zero, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
        if (branch_taken_0x393140) {
            ctx->pc = 0x39315Cu;
            goto label_39315c;
        }
    }
    ctx->pc = 0x393148u;
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = 0;
        // 0x393148: 0x220902d  daddu       $s2, $s1, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39314c: 0x247102f  dsubu       $v0, $s2, $a3
        SET_GPR_U64(ctx, 2, bb_r18 - GPR_U64(ctx, 7));
        // 0x393150: 0x24110001  addiu       $s1, $zero, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x393154: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x393154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x393158: 0x43900b  movn        $s2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        if (branch_taken_0x393154) {
            ctx->pc = 0x3931B0u;
            goto label_3931b0;
        }
    }
    ctx->pc = 0x39315Cu;
label_39315c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x39315c: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x39315Cu)))));
        // 0x393160: 0x2403ffef  addiu       $v1, $zero, -0x11
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967279)))));
        // 0x393164: 0x8e06001c  lw          $a2, 0x1C($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x393164u)))));
        // 0x393168: 0x7283c  dsll32      $a1, $a3, 0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r7 << (32 + 0)));
        // 0x39316c: 0x5283f  dsra32      $a1, $a1, 0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(bb_r5) >> (32 + 0)));
        // 0x393170: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x393174: 0x11203c  dsll32      $a0, $s1, 0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 17) << (32 + 0)));
        // 0x393178: 0x4203f  dsra32      $a0, $a0, 0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(bb_r4) >> (32 + 0)));
        // 0x39317c: 0x267382d  daddu       $a3, $s3, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 19) + (uint64_t)bb_r7));
        // 0x393180: 0xc42021  addu        $a0, $a2, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r4))))));
        // 0x393184: 0xc52821  addu        $a1, $a2, $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r5))))));
        // 0x393188: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x393188u);
        // 0x39318c: 0xae040004  sw          $a0, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x39318Cu);
        // 0x393190: 0x240102d  daddu       $v0, $s2, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x393194: 0xae050008  sw          $a1, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x393194u);
        // 0x393198: 0xae060018  sw          $a2, 0x18($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x393198u);
        // 0x39319c: 0xfe070040  sd          $a3, 0x40($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 64), bb_r7, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x39319Cu);
        // 0x3931a0: 0xae06000c  sw          $a2, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3931A0u);
        // 0x3931a4: 0xae060014  sw          $a2, 0x14($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3931A4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x3931a8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x3931a8u;
    {
        const bool branch_taken_0x3931a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3931ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3931A8u;
        // 0x3931ac: 0xae060010  sw          $a2, 0x10($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6), 0x3931acu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3931a8) {
            ctx->pc = 0x393210u;
            goto label_393210;
        }
    }
label_3931b0:
    // 0x3931b0: 0xc0e3450  jal         func_38D140
    SET_GPR_U32(ctx, 31, 0x3931B8u);
    // 0x3931b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038D140_0x38d140, 0x38d140u, 0x3931b8u)) {
        return;
    }
    ctx->pc = 0x3931B8u;
label_3931b8:
    {
        uint64_t bb_r3 = 0;
        // 0x3931b8: 0x8e030050  lw          $v1, 0x50($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 80), ctx->pc = 0x3931B8u)))));
        // 0x3931bc: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3931c0: 0x220302d  daddu       $a2, $s1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3931c4: 0x8c62007c  lw          $v0, 0x7C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 124), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3931C4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3931c8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3931D0u);
        // 0x3931cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3931C8u, 0x3931D0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3931D0u;
label_3931d0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3931d0: 0x40982d  daddu       $s3, $v0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3931d4: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3931d8: 0x12620004  beq         $s3, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3931d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        // 0x3931dc: 0x2403ffef  addiu       $v1, $zero, -0x11 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
        if (branch_taken_0x3931d8) {
            ctx->pc = 0x3931ECu;
            goto label_3931ec;
        }
    }
    ctx->pc = 0x3931E0u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3931e0: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x3931E0u)))));
        // 0x3931e4: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 3)));
        // 0x3931e8: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3931E8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3931ec:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x3931ec: 0x8e03001c  lw          $v1, 0x1C($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), ctx->pc = 0x3931ECu)))));
        // 0x3931f0: 0x260102d  daddu       $v0, $s3, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3931f4: 0xfe130040  sd          $s3, 0x40($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 64), bb_r19, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3931F4u);
        // 0x3931f8: 0xae030018  sw          $v1, 0x18($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3931F8u);
        // 0x3931fc: 0xae03000c  sw          $v1, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3931FCu);
        // 0x393200: 0xae030004  sw          $v1, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x393200u);
        // 0x393204: 0xae030008  sw          $v1, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x393204u);
        // 0x393208: 0xae030014  sw          $v1, 0x14($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x393208u);
        // 0x39320c: 0xae030010  sw          $v1, 0x10($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39320Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_393210:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x393210: 0xdfbf00c0  ld          $ra, 0xC0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x393210u));
        // 0x393214: 0xdfb400b0  ld          $s4, 0xB0($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x393214u));
        // 0x393218: 0xdfb300a0  ld          $s3, 0xA0($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x393218u));
        // 0x39321c: 0xdfb20090  ld          $s2, 0x90($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x39321Cu));
        // 0x393220: 0xdfb10080  ld          $s1, 0x80($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x393220u));
        // 0x393224: 0xdfb00070  ld          $s0, 0x70($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x393224u));
    }
    // 0x393228: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x39322c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x393230u;
}