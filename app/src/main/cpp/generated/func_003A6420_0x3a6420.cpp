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

// Function: func_003A6420
// Address: 0x3a6420 - 0x3a6830
void func_003A6420_0x3a6420(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003A6420_0x3a6420");
#endif

    if (__builtin_expect(ctx->pc != 0x3a6420u, 0)) {
        switch (ctx->pc) {
            case 0x3a6480u: goto label_3a6480;
            case 0x3a649cu: goto label_3a649c;
            case 0x3a64e8u: goto label_3a64e8;
            case 0x3a6508u: goto label_3a6508;
            case 0x3a6518u: goto label_3a6518;
            case 0x3a65a0u: goto label_3a65a0;
            case 0x3a65d8u: goto label_3a65d8;
            case 0x3a6630u: goto label_3a6630;
            case 0x3a6668u: goto label_3a6668;
            case 0x3a675cu: goto label_3a675c;
            case 0x3a678cu: goto label_3a678c;
            case 0x3a67c4u: goto label_3a67c4;
            case 0x3a67dcu: goto label_3a67dc;
            default: break;
        }
    }

    ctx->pc = 0x3a6420u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a6420: 0x27bdff00  addiu       $sp, $sp, -0x100
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967040)))));
        // 0x3a6424: 0x7fb000f0  sq          $s0, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6424u);
        // 0x3a6428: 0x7fb400b0  sq          $s4, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6428u);
        // 0x3a642c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a6430: 0x7fb60090  sq          $s6, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6430u);
        // 0x3a6434: 0xc0a02d  daddu       $s4, $a2, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a6438: 0x7fb100e0  sq          $s1, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6438u);
        // 0x3a643c: 0x7fb200d0  sq          $s2, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A643Cu);
        // 0x3a6440: 0x7fb300c0  sq          $s3, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6440u);
        // 0x3a6444: 0x7fb500a0  sq          $s5, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6444u);
        // 0x3a6448: 0x7fb70080  sq          $s7, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6448u);
        // 0x3a644c: 0xffbf0070  sd          $ra, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A644Cu);
        // 0x3a6450: 0x8e020054  lw          $v0, 0x54($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 84), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6450u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3a6454: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3a6454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3a6458: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3a6454) {
            ctx->pc = 0x3A6468u;
            goto label_3a6468;
        }
    }
    ctx->pc = 0x3A645Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x3a645c: 0x3c020040  lui         $v0, 0x40
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        // 0x3a6460: 0x8c43a62c  lw          $v1, -0x59D4($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3FA62Cu)))));
        // 0x3a6464: 0xae030054  sw          $v1, 0x54($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 84), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A6464u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3a6468:
    {
        uint64_t bb_r4 = 0;
        // 0x3a6468: 0x8e040054  lw          $a0, 0x54($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 84), ctx->pc = 0x3A6468u)))));
        // 0x3a646c: 0x8c820038  lw          $v0, 0x38($a0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 56), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3A646Cu));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3a6470: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3a6470u;
    {
        const bool branch_taken_0x3a6470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a6470) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6470u;
            // 0x3a6474: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x3a6474u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A6484u;
            goto label_3a6484;
        }
    }
    // 0x3a6478: 0xc0e987c  jal         func_3A61F0
    SET_GPR_U32(ctx, 31, 0x3A6480u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A61F0_0x3a61f0, 0x3a61f0u, 0x3a6480u)) {
        return;
    }
label_3a6480:
    // 0x3a6480: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3a6480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x3a6480u));
label_3a6484:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3a6484: 0x24030108  addiu       $v1, $zero, 0x108
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
        // 0x3a6488: 0x30420108  andi        $v0, $v0, 0x108
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)264));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a648c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3a648cu;
    {
        const bool branch_taken_0x3a648c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3A6490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A648Cu;
        // 0x3a6490: 0x8e110054  lw          $s1, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 84), 0x3a6490u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a648c) {
            ctx->pc = 0x3A649Cu;
            goto label_3a649c;
        }
    }
    // 0x3a6494: 0xc0e9808  jal         func_3A6020
    SET_GPR_U32(ctx, 31, 0x3A649Cu);
    // 0x3a6498: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &fflush_0x3a6020, 0x3a6020u, 0x3a649cu)) {
        return;
    }
label_3a649c:
    // 0x3a649c: 0x8e150028  lw          $s5, 0x28($s0)
    ctx->pc = 0x3a649cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 40), 0x3a649cu));
    // 0x3a64a0: 0x16a00003  bnez        $s5, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3a64a0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        // 0x3a64a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x3a64a0) {
            ctx->pc = 0x3A64B0u;
            goto label_3a64b0;
        }
    }
    ctx->pc = 0x3A64A8u;
    // 0x3a64a8: 0x10000036  b           . + 4 + (0x36 << 2)
    {
        const bool branch_taken_0x3a64a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a64ac: 0x2403001d  addiu       $v1, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        if (branch_taken_0x3a64a8) {
            ctx->pc = 0x3A6584u;
            goto label_3a6584;
        }
    }
    ctx->pc = 0x3A64B0u;
label_3a64b0:
    // 0x3a64b0: 0x1282000b  beq         $s4, $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x3a64b0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        // 0x3a64b4: 0x2a820002  slti        $v0, $s4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x3a64b0) {
            ctx->pc = 0x3A64E0u;
            goto label_3a64e0;
        }
    }
    ctx->pc = 0x3A64B8u;
    // 0x3a64b8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3a64b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a64bc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x3a64b8) {
            ctx->pc = 0x3A64D0u;
            goto label_3a64d0;
        }
    }
    ctx->pc = 0x3A64C0u;
    // 0x3a64c0: 0x1280002d  beqz        $s4, . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x3a64c0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        // 0x3a64c4: 0x24030016  addiu       $v1, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        if (branch_taken_0x3a64c0) {
            ctx->pc = 0x3A6578u;
            goto label_3a6578;
        }
    }
    ctx->pc = 0x3A64C8u;
    // 0x3a64c8: 0x1000002f  b           . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x3a64c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a64cc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x3a64c8) {
            ctx->pc = 0x3A6588u;
            goto label_3a6588;
        }
    }
    ctx->pc = 0x3A64D0u;
label_3a64d0:
    // 0x3a64d0: 0x12820029  beq         $s4, $v0, . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x3a64d0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        // 0x3a64d4: 0x24030016  addiu       $v1, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        if (branch_taken_0x3a64d0) {
            ctx->pc = 0x3A6578u;
            goto label_3a6578;
        }
    }
    ctx->pc = 0x3A64D8u;
    // 0x3a64d8: 0x1000002b  b           . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x3a64d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a64dc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x3a64d8) {
            ctx->pc = 0x3A6588u;
            goto label_3a6588;
        }
    }
label_3a64e0:
    // 0x3a64e0: 0xc0e9808  jal         func_3A6020
    SET_GPR_U32(ctx, 31, 0x3A64E8u);
    // 0x3a64e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &fflush_0x3a6020, 0x3a6020u, 0x3a64e8u)) {
        return;
    }
    ctx->pc = 0x3A64E8u;
label_3a64e8:
    {
        uint64_t bb_r3 = 0;
        // 0x3a64e8: 0x9603000c  lhu         $v1, 0xC($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 12), ctx->pc = 0x3A64E8u))));
        // 0x3a64ec: 0x30631000  andi        $v1, $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)4096));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3a64f0: 0x5460000b  bnel        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x3a64f0u;
    {
        const bool branch_taken_0x3a64f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a64f0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A64F0u;
            // 0x3a64f4: 0x8e120050  lw          $s2, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 80), 0x3a64f4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A6520u;
            goto label_3a6520;
        }
    }
    // 0x3a64f8: 0x8e04001c  lw          $a0, 0x1C($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 28), 0x3a64f8u));
    // 0x3a64fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a64fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6500: 0x2a0f809  jalr        $s5
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 21);
        SET_GPR_U32(ctx, 31, 0x3A6508u);
        // 0x3a6504: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3A6500u, 0x3A6508u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A6508u;
label_3a6508:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3a6508: 0x40902d  daddu       $s2, $v0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a650c: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a6510: 0x56420004  bnel        $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3a6510u;
    {
        const bool branch_taken_0x3a6510 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x3a6510) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6510u;
            // 0x3a6514: 0x9603000c  lhu         $v1, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x3a6514u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A6524u;
            goto label_3a6524;
        }
    }
    ctx->pc = 0x3A6518u;
label_3a6518:
    // 0x3a6518: 0x100000b9  b           . + 4 + (0xB9 << 2)
    {
        const bool branch_taken_0x3a6518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a651c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x3a6518) {
            ctx->pc = 0x3A6800u;
            goto label_3a6800;
        }
    }
label_3a6520:
    // 0x3a6520: 0x9603000c  lhu         $v1, 0xC($s0)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x3a6520u));
label_3a6524:
    // 0x3a6524: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x3a6524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x3a6528: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x3a6528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a652c: 0x30620008  andi        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
        if (branch_taken_0x3a6528) {
            ctx->pc = 0x3A6550u;
            goto label_3a6550;
        }
    }
    ctx->pc = 0x3A6530u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3a6530: 0x8e020004  lw          $v0, 0x4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x3A6530u)))));
        // 0x3a6534: 0x8e030030  lw          $v1, 0x30($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3A6534u));
        // 0x3a6538: 0x242902f  dsubu       $s2, $s2, $v0
        static_cast<void>(bb_r18 = static_cast<uint64_t>(bb_r18 - bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x3a653c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x3a653cu;
    {
        const bool branch_taken_0x3a653c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A653Cu;
        // 0x3a6540: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x3a6540u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a653c) {
            ctx->pc = 0x3A6568u;
            goto label_3a6568;
        }
    }
    // 0x3a6544: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x3a6544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 60), 0x3a6544u));
    // 0x3a6548: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3a6548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a654c: 0x242902f  dsubu       $s2, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) - GPR_U64(ctx, 2));
        if (branch_taken_0x3a6548) {
            ctx->pc = 0x3A6568u;
            goto label_3a6568;
        }
    }
label_3a6550:
    // 0x3a6550: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3a6550u;
    {
        const bool branch_taken_0x3a6550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6550u;
        // 0x3a6554: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x3a6554u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6550) {
            ctx->pc = 0x3A6568u;
            goto label_3a6568;
        }
    }
    // 0x3a6558: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3a6558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x3a6558u));
    // 0x3a655c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x3a655c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a6560: 0x461023  subu        $v0, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        if (branch_taken_0x3a655c) {
            ctx->pc = 0x3A6568u;
            goto label_3a6568;
        }
    }
    // 0x3a6564: 0x242902d  daddu       $s2, $s2, $v0
    ctx->pc = 0x3a6564u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 2));
label_3a6568:
    {
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x3a6568: 0x2d2b02d  daddu       $s6, $s6, $s2
        static_cast<void>(bb_r22 = static_cast<uint64_t>((uint64_t)bb_r22 + (uint64_t)GPR_U64(ctx, 18)));
        // 0x3a656c: 0xa02d  daddu       $s4, $zero, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x3a6570: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3a6570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a6574: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x3a6570) {
            ctx->pc = 0x3A6590u;
            goto label_3a6590;
        }
    }
label_3a6578:
    // 0x3a6578: 0xb82d  daddu       $s7, $zero, $zero
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a657c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3a657cu;
    {
        const bool branch_taken_0x3a657c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A657Cu;
        // 0x3a6580: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x3a6580u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a657c) {
            ctx->pc = 0x3A6590u;
            goto label_3a6590;
        }
    }
label_3a6584:
    // 0x3a6584: 0x2402ffff  addiu       $v0, $zero, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3a6588:
    // 0x3a6588: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x3a6588u;
    {
        const bool branch_taken_0x3a6588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A658Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6588u;
        // 0x3a658c: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3), 0x3a658cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6588) {
            ctx->pc = 0x3A6800u;
            goto label_3a6800;
        }
    }
label_3a6590:
    // 0x3a6590: 0x54c00004  bnel        $a2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3a6590u;
    {
        const bool branch_taken_0x3a6590 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a6590) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6590u;
            // 0x3a6594: 0x9603000c  lhu         $v1, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x3a6594u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A65A4u;
            goto label_3a65a4;
        }
    }
    // 0x3a6598: 0xc0e9a54  jal         func_3A6950
    SET_GPR_U32(ctx, 31, 0x3A65A0u);
    // 0x3a659c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___smakebuf_0x3a6950, 0x3a6950u, 0x3a65a0u)) {
        return;
    }
label_3a65a0:
    // 0x3a65a0: 0x9603000c  lhu         $v1, 0xC($s0)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x3a65a0u));
label_3a65a4:
    // 0x3a65a4: 0x3062081a  andi        $v0, $v1, 0x81A
    ctx->pc = 0x3a65a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2074);
    // 0x3a65a8: 0x14400084  bnez        $v0, . + 4 + (0x84 << 2)
    {
        const bool branch_taken_0x3a65a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3a65ac: 0x30620400  andi        $v0, $v1, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
        if (branch_taken_0x3a65a8) {
            ctx->pc = 0x3A67BCu;
            goto label_3a67bc;
        }
    }
    ctx->pc = 0x3A65B0u;
    // 0x3a65b0: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x3a65b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3a65b4: 0x3c02003a  lui         $v0, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
        if (branch_taken_0x3a65b0) {
            ctx->pc = 0x3A6614u;
            goto label_3a6614;
        }
    }
    // 0x3a65b8: 0x24426e60  addiu       $v0, $v0, 0x6E60
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28256));
    // 0x3a65bc: 0x56a2000e  bnel        $s5, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3a65bcu;
    {
        const bool branch_taken_0x3a65bc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x3a65bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A65BCu;
            // 0x3a65c0: 0x9602000c  lhu         $v0, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x3a65c0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A65F8u;
            goto label_3a65f8;
        }
    }
    // 0x3a65c4: 0x8605000e  lh          $a1, 0xE($s0)
    ctx->pc = 0x3a65c4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 14), 0x3a65c4u));
    // 0x3a65c8: 0x4a0000a  bltz        $a1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x3a65c8 = (GPR_S64(ctx, 5) < 0);
        // 0x3a65cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3a65c8) {
            ctx->pc = 0x3A65F4u;
            goto label_3a65f4;
        }
    }
    // 0x3a65d0: 0xc0eb7ea  jal         func_3ADFA8
    SET_GPR_U32(ctx, 31, 0x3A65D8u);
    // 0x3a65d4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003ADFA8_0x3adfa8, 0x3adfa8u, 0x3a65d8u)) {
        return;
    }
label_3a65d8:
    // 0x3a65d8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x3a65d8u;
    {
        const bool branch_taken_0x3a65d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a65d8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A65D8u;
            // 0x3a65dc: 0x9602000c  lhu         $v0, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x3a65dcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A65F8u;
            goto label_3a65f8;
        }
    }
    ctx->pc = 0x3A65E0u;
    {
        uint64_t bb_r2 = 0;
        // 0x3a65e0: 0x8fa20004  lw          $v0, 0x4($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 4), ctx->pc = 0x3A65E0u)))));
        // 0x3a65e4: 0x34038000  ori         $v1, $zero, 0x8000
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        // 0x3a65e8: 0x3042f000  andi        $v0, $v0, 0xF000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)61440));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a65ec: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3a65ecu;
    {
        const bool branch_taken_0x3a65ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3a65ec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A65ECu;
            // 0x3a65f0: 0x9602000c  lhu         $v0, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x3a65f0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A6604u;
            goto label_3a6604;
        }
    }
label_3a65f4:
    // 0x3a65f4: 0x9602000c  lhu         $v0, 0xC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x3a65f4u));
label_3a65f8:
    // 0x3a65f8: 0x34420800  ori         $v0, $v0, 0x800
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x3a65fc: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x3a65fcu;
    {
        const bool branch_taken_0x3a65fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A65FCu;
        // 0x3a6600: 0xa602000c  sh          $v0, 0xC($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2), 0x3a6600u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a65fc) {
            ctx->pc = 0x3A67BCu;
            goto label_3a67bc;
        }
    }
    ctx->pc = 0x3A6604u;
label_3a6604:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3a6604: 0x24030400  addiu       $v1, $zero, 0x400
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1024)))));
        // 0x3a6608: 0xae03004c  sw          $v1, 0x4C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 76), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A6608u);
        // 0x3a660c: 0x34420400  ori         $v0, $v0, 0x400
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1024));
        // 0x3a6610: 0xa602000c  sh          $v0, 0xC($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A6610u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3a6614:
    // 0x3a6614: 0x56800003  bnel        $s4, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3a6614u;
    {
        const bool branch_taken_0x3a6614 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a6614) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6614u;
            // 0x3a6618: 0x8605000e  lh          $a1, 0xE($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 14), 0x3a6618u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A6624u;
            goto label_3a6624;
        }
    }
    ctx->pc = 0x3A661Cu;
    // 0x3a661c: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3a661c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a6620: 0x2c0982d  daddu       $s3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3a661c) {
            ctx->pc = 0x3A663Cu;
            goto label_3a663c;
        }
    }
label_3a6624:
    // 0x3a6624: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6628: 0xc0eb7ea  jal         func_3ADFA8
    SET_GPR_U32(ctx, 31, 0x3A6630u);
    // 0x3a662c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003ADFA8_0x3adfa8, 0x3adfa8u, 0x3a6630u)) {
        return;
    }
label_3a6630:
    // 0x3a6630: 0x14400062  bnez        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x3a6630u;
    {
        const bool branch_taken_0x3a6630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A6634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6630u;
        // 0x3a6634: 0xdfa20010  ld          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x3a6634u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6630) {
            ctx->pc = 0x3A67BCu;
            goto label_3a67bc;
        }
    }
    // 0x3a6638: 0x56982d  daddu       $s3, $v0, $s6
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 22));
label_3a663c:
    // 0x3a663c: 0x56e00015  bnel        $s7, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x3a663cu;
    {
        const bool branch_taken_0x3a663c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a663c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A663Cu;
            // 0x3a6640: 0x8e020030  lw          $v0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x3a6640u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A6694u;
            goto label_3a6694;
        }
    }
    ctx->pc = 0x3A6644u;
    {
        uint64_t bb_r2 = 0;
        // 0x3a6644: 0x9602000c  lhu         $v0, 0xC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 12), ctx->pc = 0x3A6644u))));
        // 0x3a6648: 0x30421000  andi        $v0, $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4096));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a664c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3a664cu;
    {
        const bool branch_taken_0x3a664c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a664c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A664Cu;
            // 0x3a6650: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 28), 0x3a6650u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A665Cu;
            goto label_3a665c;
        }
    }
    // 0x3a6654: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3a6654u;
    {
        const bool branch_taken_0x3a6654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6654u;
        // 0x3a6658: 0x8e120050  lw          $s2, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 80), 0x3a6658u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6654) {
            ctx->pc = 0x3A6678u;
            goto label_3a6678;
        }
    }
label_3a665c:
    // 0x3a665c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a665cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6660: 0x2a0f809  jalr        $s5
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 21);
        SET_GPR_U32(ctx, 31, 0x3A6668u);
        // 0x3a6664: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3A6660u, 0x3A6668u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A6668u;
label_3a6668:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3a6668: 0x40902d  daddu       $s2, $v0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a666c: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a6670: 0x12420052  beq         $s2, $v0, . + 4 + (0x52 << 2)
    {
        const bool branch_taken_0x3a6670 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x3a6670) {
            ctx->pc = 0x3A67BCu;
            goto label_3a67bc;
        }
    }
    ctx->pc = 0x3A6678u;
label_3a6678:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3a6678: 0x8e020004  lw          $v0, 0x4($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x3A6678u));
        // 0x3a667c: 0x8e030030  lw          $v1, 0x30($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 48), ctx->pc = 0x3A667Cu));
    }
    // 0x3a6680: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x3a6680 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x3a6684: 0x242902f  dsubu       $s2, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) - GPR_U64(ctx, 2));
        if (branch_taken_0x3a6680) {
            ctx->pc = 0x3A66C8u;
            goto label_3a66c8;
        }
    }
    ctx->pc = 0x3A6688u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3a6688: 0x8e02003c  lw          $v0, 0x3C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 60), ctx->pc = 0x3A6688u)))));
        // 0x3a668c: 0x242902f  dsubu       $s2, $s2, $v0
        static_cast<void>(bb_r18 = static_cast<uint64_t>(bb_r18 - bb_r2));
        // 0x3a6690: 0x8e020030  lw          $v0, 0x30($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x3A6690u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
label_3a6694:
    // 0x3a6694: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x3a6694u;
    {
        const bool branch_taken_0x3a6694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a6694) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6694u;
            // 0x3a6698: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x3a6698u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A66CCu;
            goto label_3a66cc;
        }
    }
    ctx->pc = 0x3A669Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = 0;
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3a669c: 0x8e020010  lw          $v0, 0x10($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), ctx->pc = 0x3A669Cu)))));
        // 0x3a66a0: 0x8e030038  lw          $v1, 0x38($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3A66A0u)))));
        // 0x3a66a4: 0x8e050004  lw          $a1, 0x4($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A66A4u)))));
        // 0x3a66a8: 0x40302d  daddu       $a2, $v0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a66ac: 0x628823  subu        $s1, $v1, $v0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x3a66b0: 0x8e04003c  lw          $a0, 0x3C($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 60), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3A66B0u));
        // 0x3a66b4: 0x11103c  dsll32      $v0, $s1, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r17 << (32 + 0)));
        // 0x3a66b8: 0x245902d  daddu       $s2, $s2, $a1
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)bb_r18 + (uint64_t)bb_r5));
        // 0x3a66bc: 0x2103e  dsrl32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x3a66c0: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x3a66c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a66c4: 0x2248821  addu        $s1, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        if (branch_taken_0x3a66c0) {
            ctx->pc = 0x3A66E8u;
            goto label_3a66e8;
        }
    }
label_3a66c8:
    // 0x3a66c8: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x3a66c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x3a66c8u));
label_3a66cc:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = 0;
        // 0x3a66cc: 0x8e040000  lw          $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x3A66CCu)))));
        // 0x3a66d0: 0x8e050004  lw          $a1, 0x4($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3A66D0u)))));
        // 0x3a66d4: 0x60302d  daddu       $a2, $v1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a66d8: 0x838823  subu        $s1, $a0, $v1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r3))))));
        // 0x3a66dc: 0x11103c  dsll32      $v0, $s1, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r17 << (32 + 0)));
        // 0x3a66e0: 0x2103e  dsrl32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> (32 + 0)));
        // 0x3a66e4: 0x2258821  addu        $s1, $s1, $a1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r5))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
label_3a66e8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3a66e8: 0x242902f  dsubu       $s2, $s2, $v0
        static_cast<void>(bb_r18 = static_cast<uint64_t>(bb_r18 - bb_r2));
        // 0x3a66ec: 0x9603000c  lhu         $v1, 0xC($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 12), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x3A66ECu))));
        // 0x3a66f0: 0x30622000  andi        $v0, $v1, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)8192));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x3a66f4: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x3a66f4u;
    {
        const bool branch_taken_0x3a66f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a66f4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A66F4u;
            // 0x3a66f8: 0x8e02004c  lw          $v0, 0x4C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 76), 0x3a66f8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A6744u;
            goto label_3a6744;
        }
    }
    // 0x3a66fc: 0x272102a  slt         $v0, $s3, $s2
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x3a6700: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x3a6700u;
    {
        const bool branch_taken_0x3a6700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a6700) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6700u;
            // 0x3a6704: 0x8e02004c  lw          $v0, 0x4C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 76), 0x3a6704u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A6744u;
            goto label_3a6744;
        }
    }
    ctx->pc = 0x3A6708u;
    {
        uint64_t bb_r2 = 0;
        // 0x3a6708: 0x11103c  dsll32      $v0, $s1, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 17) << (32 + 0)));
        // 0x3a670c: 0x2103e  dsrl32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> (32 + 0)));
        // 0x3a6710: 0x242102d  daddu       $v0, $s2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 18) + (uint64_t)bb_r2));
        // 0x3a6714: 0x262102a  slt         $v0, $s3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 19) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a6718: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x3a6718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a671c: 0x272102f  dsubu       $v0, $s3, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) - GPR_U64(ctx, 18));
        if (branch_taken_0x3a6718) {
            ctx->pc = 0x3A6740u;
            goto label_3a6740;
        }
    }
    ctx->pc = 0x3A6720u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x3a6720: 0x3063ffdf  andi        $v1, $v1, 0xFFDF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)65503));
        // 0x3a6724: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x3a6728: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x3a672c: 0xa603000c  sh          $v1, 0xC($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A672Cu);
        // 0x3a6730: 0x2222023  subu        $a0, $s1, $v0
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r2)));
        // 0x3a6734: 0xc21021  addu        $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 6), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3a6738: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x3a6738u;
    {
        const bool branch_taken_0x3a6738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A673Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6738u;
        // 0x3a673c: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4), 0x3a673cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6738) {
            ctx->pc = 0x3A67B0u;
            goto label_3a67b0;
        }
    }
label_3a6740:
    // 0x3a6740: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x3a6740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 76), 0x3a6740u));
label_3a6744:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3a6744: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a6748: 0x8e04001c  lw          $a0, 0x1C($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 28), ctx->pc = 0x3A6748u));
        // 0x3a674c: 0x21023  negu        $v0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 0), static_cast<uint32_t>(bb_r2))))));
        // 0x3a6750: 0x539024  and         $s2, $v0, $s3
        SET_GPR_U64(ctx, 18, bb_r2 & GPR_U64(ctx, 19));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a6754: 0x2a0f809  jalr        $s5
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 21);
        SET_GPR_U32(ctx, 31, 0x3A675Cu);
        // 0x3a6758: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3A6754u, 0x3A675Cu, "JALR")) {
            return;
        }
    }
label_3a675c:
    // 0x3a675c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3a675cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3a6760: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x3a6760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x3a6764: 0x272102f  dsubu       $v0, $s3, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) - GPR_U64(ctx, 18));
        if (branch_taken_0x3a6760) {
            ctx->pc = 0x3A67BCu;
            goto label_3a67bc;
        }
    }
    ctx->pc = 0x3A6768u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = 0;
        // 0x3a6768: 0x9603000c  lhu         $v1, 0xC($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), ctx->pc = 0x3A6768u))));
        // 0x3a676c: 0x2883c  dsll32      $s1, $v0, 0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(GPR_U64(ctx, 2) << (32 + 0)));
        // 0x3a6770: 0x11883f  dsra32      $s1, $s1, 0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(bb_r17) >> (32 + 0)));
        // 0x3a6774: 0xae000004  sw          $zero, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3A6774u);
        // 0x3a6778: 0x3063ffdf  andi        $v1, $v1, 0xFFDF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)65503));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3a677c: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x3a677cu;
    {
        const bool branch_taken_0x3a677c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A677Cu;
        // 0x3a6780: 0xa603000c  sh          $v1, 0xC($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 3), 0x3a6780u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a677c) {
            ctx->pc = 0x3A67B4u;
            goto label_3a67b4;
        }
    }
    // 0x3a6784: 0xc0e9aaa  jal         func_3A6AA8
    SET_GPR_U32(ctx, 31, 0x3A678Cu);
    // 0x3a6788: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___srefill_0x3a6aa8, 0x3a6aa8u, 0x3a678cu)) {
        return;
    }
    ctx->pc = 0x3A678Cu;
label_3a678c:
    // 0x3a678c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x3a678c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a678c) {
            ctx->pc = 0x3A67BCu;
            goto label_3a67bc;
        }
    }
    ctx->pc = 0x3A6794u;
    {
        uint64_t bb_r3 = 0;
        // 0x3a6794: 0x8e030004  lw          $v1, 0x4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), ctx->pc = 0x3A6794u)))));
        // 0x3a6798: 0x71102b  sltu        $v0, $v1, $s1
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3a679c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3a679c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3a67a0: 0x711823  subu        $v1, $v1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
        if (branch_taken_0x3a679c) {
            ctx->pc = 0x3A67BCu;
            goto label_3a67bc;
        }
    }
    ctx->pc = 0x3A67A4u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3a67a4: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x3A67A4u)))));
        // 0x3a67a8: 0xae030004  sw          $v1, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3A67A8u);
        // 0x3a67ac: 0x511021  addu        $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 17))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3a67b0:
    // 0x3a67b0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3a67b0u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2), 0x3a67b0u);
label_3a67b4:
    // 0x3a67b4: 0x10000012  b           . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x3a67b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a67b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3a67b4) {
            ctx->pc = 0x3A6800u;
            goto label_3a6800;
        }
    }
label_3a67bc:
    // 0x3a67bc: 0xc0e9808  jal         func_3A6020
    SET_GPR_U32(ctx, 31, 0x3A67C4u);
    // 0x3a67c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &fflush_0x3a6020, 0x3a6020u, 0x3a67c4u)) {
        return;
    }
    ctx->pc = 0x3A67C4u;
label_3a67c4:
    // 0x3a67c4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x3a67c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3a67c8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x3a67c4) {
            ctx->pc = 0x3A6800u;
            goto label_3a6800;
        }
    }
    // 0x3a67cc: 0x8e04001c  lw          $a0, 0x1C($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 28), 0x3a67ccu));
    // 0x3a67d0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3a67d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a67d4: 0x2a0f809  jalr        $s5
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 21);
        SET_GPR_U32(ctx, 31, 0x3A67DCu);
        // 0x3a67d8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3A67D4u, 0x3A67DCu, "JALR")) {
            return;
        }
    }
label_3a67dc:
    // 0x3a67dc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3a67dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3a67e0: 0x1043ff4d  beq         $v0, $v1, . + 4 + (-0xB3 << 2)
    {
        const bool branch_taken_0x3a67e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x3a67e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3a67e0) {
            ctx->pc = 0x3A6518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a6518;
        }
    }
    ctx->pc = 0x3A67E8u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3a67e8: 0x9603000c  lhu         $v1, 0xC($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), ctx->pc = 0x3A67E8u))));
        // 0x3a67ec: 0x8e040010  lw          $a0, 0x10($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A67ECu)))));
        // 0x3a67f0: 0x3063ffdf  andi        $v1, $v1, 0xFFDF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)65503));
        // 0x3a67f4: 0xae000004  sw          $zero, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3A67F4u);
        // 0x3a67f8: 0xa603000c  sh          $v1, 0xC($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3A67F8u);
        // 0x3a67fc: 0xae040000  sw          $a0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3A67FCu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_3a6800:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a6800: 0x7bb000f0  lq          $s0, 0xF0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x3A6800u));
        // 0x3a6804: 0x7bb100e0  lq          $s1, 0xE0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x3A6804u));
        // 0x3a6808: 0x7bb200d0  lq          $s2, 0xD0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x3A6808u));
        // 0x3a680c: 0x7bb300c0  lq          $s3, 0xC0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x3A680Cu));
        // 0x3a6810: 0x7bb400b0  lq          $s4, 0xB0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x3A6810u));
        // 0x3a6814: 0x7bb500a0  lq          $s5, 0xA0($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x3A6814u));
        // 0x3a6818: 0x7bb60090  lq          $s6, 0x90($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x3A6818u));
        // 0x3a681c: 0x7bb70080  lq          $s7, 0x80($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x3A681Cu));
        // 0x3a6820: 0xdfbf0070  ld          $ra, 0x70($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x3A6820u));
    }
    // 0x3a6824: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3a6828: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3a682c: 0x0  nop
    // NOP
    ctx->pc = 0x3a6830u;
}