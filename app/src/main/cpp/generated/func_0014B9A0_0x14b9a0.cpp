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

// Function: func_0014B9A0
// Address: 0x14b9a0 - 0x14bdb0
void func_0014B9A0_0x14b9a0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0014B9A0_0x14b9a0");
#endif

    if (__builtin_expect(ctx->pc != 0x14b9a0u, 0)) {
        switch (ctx->pc) {
            case 0x14ba14u: goto label_14ba14;
            case 0x14ba1cu: goto label_14ba1c;
            case 0x14ba80u: goto label_14ba80;
            case 0x14bad0u: goto label_14bad0;
            case 0x14baf8u: goto label_14baf8;
            case 0x14bb20u: goto label_14bb20;
            case 0x14bb48u: goto label_14bb48;
            case 0x14bb70u: goto label_14bb70;
            case 0x14bb98u: goto label_14bb98;
            case 0x14bbc8u: goto label_14bbc8;
            case 0x14bbfcu: goto label_14bbfc;
            case 0x14bc04u: goto label_14bc04;
            case 0x14bc40u: goto label_14bc40;
            case 0x14bcc0u: goto label_14bcc0;
            case 0x14bcf4u: goto label_14bcf4;
            case 0x14bd10u: goto label_14bd10;
            case 0x14bd30u: goto label_14bd30;
            case 0x14bd4cu: goto label_14bd4c;
            case 0x14bd68u: goto label_14bd68;
            case 0x14bd80u: goto label_14bd80;
            default: break;
        }
    }

    ctx->pc = 0x14b9a0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x14b9a0: 0x27bdff30  addiu       $sp, $sp, -0xD0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967088)))));
        // 0x14b9a4: 0x3c030074  lui         $v1, 0x74
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x14b9a8: 0x7fb200a0  sq          $s2, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14B9A8u);
        // 0x14b9ac: 0x63400  sll         $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 16)))));
        // 0x14b9b0: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14b9b4: 0x7fb000c0  sq          $s0, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14B9B4u);
        // 0x14b9b8: 0x7fb100b0  sq          $s1, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14B9B8u);
        // 0x14b9bc: 0x63403  sra         $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 16)))));
        // 0x14b9c0: 0x7fb30090  sq          $s3, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14B9C0u);
        // 0x14b9c4: 0x24070014  addiu       $a3, $zero, 0x14
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        // 0x14b9c8: 0x7fb60060  sq          $s6, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14B9C8u);
        // 0x14b9cc: 0xa0982d  daddu       $s3, $a1, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14b9d0: 0x7fb40080  sq          $s4, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14B9D0u);
        // 0x14b9d4: 0x24160002  addiu       $s6, $zero, 0x2
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x14b9d8: 0x7fb50070  sq          $s5, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14B9D8u);
        // 0x14b9dc: 0x7fb70050  sq          $s7, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14B9DCu);
        // 0x14b9e0: 0x7fbe0040  sq          $fp, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14B9E0u);
        // 0x14b9e4: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r31, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14B9E4u);
        // 0x14b9e8: 0x8c6476b0  lw          $a0, 0x76B0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 30384), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14B9E8u)))));
        // 0x14b9ec: 0x8e420250  lw          $v0, 0x250($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 592), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14B9ECu)))));
        // 0x14b9f0: 0x30840001  andi        $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & (uint64_t)(uint16_t)1));
        // 0x14b9f4: 0xafa60020  sw          $a2, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14B9F4u);
        // 0x14b9f8: 0xafa40024  sw          $a0, 0x24($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14B9F8u);
        // 0x14b9fc: 0x30422000  andi        $v0, $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)8192));
        // 0x14ba00: 0xe2b00b  movn        $s6, $a3, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 7));
        // 0x14ba04: 0x240202d  daddu       $a0, $s2, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x14ba08: 0x8fa60024  lw          $a2, 0x24($sp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14BA08u)))));
        // 0x14ba0c: 0xc0556fa  jal         func_155BE8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x14BA14u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x14ba10: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00155BE8_0x155be8, 0x155be8u, 0x14ba14u)) {
        return;
    }
label_14ba14:
    // 0x14ba14: 0xc056c3c  jal         func_15B0F0
    SET_GPR_U32(ctx, 31, 0x14BA1Cu);
    // 0x14ba18: 0x24040120  addiu       $a0, $zero, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    if (!runtime->callDirectStatic(rdram, ctx, &PostInc_D_00566E10_0015B0F0_15B0F0_0x15b0f0, 0x15b0f0u, 0x14ba1cu)) {
        return;
    }
label_14ba1c:
    // 0x14ba1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14ba1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ba20: 0x120000d7  beqz        $s0, . + 4 + (0xD7 << 2)
    {
        const bool branch_taken_0x14ba20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x14ba24: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x14ba20) {
            ctx->pc = 0x14BD80u;
            goto label_14bd80;
        }
    }
    ctx->pc = 0x14BA28u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x14ba28: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x14ba2c: 0x3442000d  ori         $v0, $v0, 0xD
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)13));
        // 0x14ba30: 0xae000008  sw          $zero, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x14BA30u);
        // 0x14ba34: 0xfe020000  sd          $v0, 0x0($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x14BA34u);
        // 0x14ba38: 0x3c030100  lui         $v1, 0x100
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)256 << 16)))));
        // 0x14ba3c: 0xae00000c  sw          $zero, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14BA3Cu);
        // 0x14ba40: 0x34630404  ori         $v1, $v1, 0x404
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)1028));
        // 0x14ba44: 0x26100010  addiu       $s0, $s0, 0x10
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 16)))));
        // 0x14ba48: 0x3c026c0c  lui         $v0, 0x6C0C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)27660 << 16)))));
        // 0x14ba4c: 0x344200c8  ori         $v0, $v0, 0xC8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)200));
        // 0x14ba50: 0xae030008  sw          $v1, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x14BA50u);
        // 0x14ba54: 0xae02000c  sw          $v0, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x14BA54u);
        // 0x14ba58: 0x3c03003c  lui         $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x14ba5c: 0xae000000  sw          $zero, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x14BA5Cu);
        // 0x14ba60: 0x2463d860  addiu       $v1, $v1, -0x27A0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294957152)))));
        // 0x14ba64: 0xae000004  sw          $zero, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x14BA64u);
        // 0x14ba68: 0x26020010  addiu       $v0, $s0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 16)))));
        // 0x14ba6c: 0x24040003  addiu       $a0, $zero, 0x3
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x14ba70: 0x3c0a003c  lui         $t2, 0x3C
        SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)60 << 16));
        // 0x14ba74: 0x3c08003c  lui         $t0, 0x3C
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)60 << 16));
        // 0x14ba78: 0x3c140075  lui         $s4, 0x75
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)117 << 16));
        // 0x14ba7c: 0x2405ffff  addiu       $a1, $zero, -0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_14ba80:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        // 0x14ba80: 0xc4600000  lwc1        $f0, 0x0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x14BA80u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14ba84: 0x2484ffff  addiu       $a0, $a0, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967295)))));
        // 0x14ba88: 0x24630004  addiu       $v1, $v1, 0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4)))));
        // 0x14ba8c: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 0), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x14BA8Cu); }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
    }
    // 0x14ba90: 0x1485fffb  bne         $a0, $a1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x14ba90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        // 0x14ba94: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        if (branch_taken_0x14ba90) {
            ctx->pc = 0x14BA80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ba80;
        }
    }
    ctx->pc = 0x14BA98u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x14ba98: 0x26020020  addiu       $v0, $s0, 0x20
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 32));
        // 0x14ba9c: 0x24040003  addiu       $a0, $zero, 0x3
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x14baa0: 0x2543d870  addiu       $v1, $t2, -0x2790
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 4294957168));
        // 0x14baa4: 0x26060030  addiu       $a2, $s0, 0x30
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 48));
        // 0x14baa8: 0x26070040  addiu       $a3, $s0, 0x40
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 64));
        // 0x14baac: 0x26090050  addiu       $t1, $s0, 0x50
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 80));
        // 0x14bab0: 0x260b0060  addiu       $t3, $s0, 0x60
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 96));
        // 0x14bab4: 0x260c0070  addiu       $t4, $s0, 0x70
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 112));
        // 0x14bab8: 0x260d0080  addiu       $t5, $s0, 0x80
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 128));
        // 0x14babc: 0x26150090  addiu       $s5, $s0, 0x90
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 144));
        // 0x14bac0: 0x261e00c0  addiu       $fp, $s0, 0xC0
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 192));
        // 0x14bac4: 0x261700d0  addiu       $s7, $s0, 0xD0
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 208));
        // 0x14bac8: 0x2405ffff  addiu       $a1, $zero, -0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x14bacc: 0x0  nop
        // NOP
    }
label_14bad0:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        // 0x14bad0: 0xc4600000  lwc1        $f0, 0x0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x14BAD0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14bad4: 0x2484ffff  addiu       $a0, $a0, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967295)))));
        // 0x14bad8: 0x24630004  addiu       $v1, $v1, 0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4)))));
        // 0x14badc: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 0), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x14BADCu); }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
    }
    // 0x14bae0: 0x1485fffb  bne         $a0, $a1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x14bae0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        // 0x14bae4: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        if (branch_taken_0x14bae0) {
            ctx->pc = 0x14BAD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14bad0;
        }
    }
    // 0x14bae8: 0xc0102d  daddu       $v0, $a2, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14baec: 0x2544d870  addiu       $a0, $t2, -0x2790
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 4294957168));
    // 0x14baf0: 0x24030003  addiu       $v1, $zero, 0x3
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14baf4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x14baf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_14baf8:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        // 0x14baf8: 0xc4800000  lwc1        $f0, 0x0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x14BAF8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14bafc: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x14bb00: 0x24840004  addiu       $a0, $a0, 0x4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4)))));
        // 0x14bb04: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 0), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x14BB04u); }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
    }
    // 0x14bb08: 0x1465fffb  bne         $v1, $a1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x14bb08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        // 0x14bb0c: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        if (branch_taken_0x14bb08) {
            ctx->pc = 0x14BAF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14baf8;
        }
    }
    // 0x14bb10: 0xe0102d  daddu       $v0, $a3, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bb14: 0x24040003  addiu       $a0, $zero, 0x3
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14bb18: 0x2503d880  addiu       $v1, $t0, -0x2780
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294957184));
    // 0x14bb1c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x14bb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_14bb20:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        // 0x14bb20: 0xc4600000  lwc1        $f0, 0x0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x14BB20u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14bb24: 0x2484ffff  addiu       $a0, $a0, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967295)))));
        // 0x14bb28: 0x24630004  addiu       $v1, $v1, 0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4)))));
        // 0x14bb2c: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 0), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x14BB2Cu); }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
    }
    // 0x14bb30: 0x1485fffb  bne         $a0, $a1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x14bb30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        // 0x14bb34: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        if (branch_taken_0x14bb30) {
            ctx->pc = 0x14BB20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14bb20;
        }
    }
    // 0x14bb38: 0x120102d  daddu       $v0, $t1, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bb3c: 0x24040003  addiu       $a0, $zero, 0x3
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14bb40: 0x2503d880  addiu       $v1, $t0, -0x2780
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294957184));
    // 0x14bb44: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x14bb44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_14bb48:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        // 0x14bb48: 0xc4600000  lwc1        $f0, 0x0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x14BB48u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14bb4c: 0x2484ffff  addiu       $a0, $a0, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967295)))));
        // 0x14bb50: 0x24630004  addiu       $v1, $v1, 0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4)))));
        // 0x14bb54: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 0), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x14BB54u); }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
    }
    // 0x14bb58: 0x1485fffb  bne         $a0, $a1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x14bb58 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        // 0x14bb5c: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        if (branch_taken_0x14bb58) {
            ctx->pc = 0x14BB48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14bb48;
        }
    }
    // 0x14bb60: 0x160102d  daddu       $v0, $t3, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bb64: 0x24040003  addiu       $a0, $zero, 0x3
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14bb68: 0x2503d880  addiu       $v1, $t0, -0x2780
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294957184));
    // 0x14bb6c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x14bb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_14bb70:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        // 0x14bb70: 0xc4600000  lwc1        $f0, 0x0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x14BB70u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14bb74: 0x2484ffff  addiu       $a0, $a0, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967295)))));
        // 0x14bb78: 0x24630004  addiu       $v1, $v1, 0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4)))));
        // 0x14bb7c: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 0), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x14BB7Cu); }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
    }
    // 0x14bb80: 0x1485fffb  bne         $a0, $a1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x14bb80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        // 0x14bb84: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        if (branch_taken_0x14bb80) {
            ctx->pc = 0x14BB70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14bb70;
        }
    }
    // 0x14bb88: 0x180102d  daddu       $v0, $t4, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bb8c: 0x2504d880  addiu       $a0, $t0, -0x2780
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 4294957184));
    // 0x14bb90: 0x24030003  addiu       $v1, $zero, 0x3
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14bb94: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x14bb94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_14bb98:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        // 0x14bb98: 0xc4800000  lwc1        $f0, 0x0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x14BB98u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14bb9c: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x14bba0: 0x24840004  addiu       $a0, $a0, 0x4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4)))));
        // 0x14bba4: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 0), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x14BBA4u); }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
    }
    // 0x14bba8: 0x1465fffb  bne         $v1, $a1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x14bba8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        // 0x14bbac: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        if (branch_taken_0x14bba8) {
            ctx->pc = 0x14BB98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14bb98;
        }
    }
    ctx->pc = 0x14BBB0u;
    {
        uint64_t bb_r2 = 0;
        // 0x14bbb0: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x14bbb4: 0x1a0182d  daddu       $v1, $t5, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14bbb8: 0x2442d890  addiu       $v0, $v0, -0x2770
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294957200)))));
        // 0x14bbbc: 0x24040003  addiu       $a0, $zero, 0x3
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x14bbc0: 0x2405ffff  addiu       $a1, $zero, -0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x14bbc4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_14bbc8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        // 0x14bbc8: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x14BBC8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14bbcc: 0x2484ffff  addiu       $a0, $a0, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967295)))));
        // 0x14bbd0: 0x24420004  addiu       $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x14bbd4: 0xe4600000  swc1        $f0, 0x0($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x14BBD4u); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
    }
    // 0x14bbd8: 0x1485fffb  bne         $a0, $a1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x14bbd8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        // 0x14bbdc: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        if (branch_taken_0x14bbd8) {
            ctx->pc = 0x14BBC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14bbc8;
        }
    }
    ctx->pc = 0x14BBE0u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r5 = 0;
        // 0x14bbe0: 0x3c01437f  lui         $at, 0x437F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17279 << 16)))));
        // 0x14bbe4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x14bbe8: 0x3c05004a  lui         $a1, 0x4A
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)74 << 16)))));
        // 0x14bbec: 0x24a56940  addiu       $a1, $a1, 0x6940
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 26944)))));
        // 0x14bbf0: 0x2a0202d  daddu       $a0, $s5, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x14bbf4: 0xc0c2952  jal         func_30A548
    SET_GPR_U32(ctx, 31, 0x14BBFCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BBF4u;
    // 0x14bbf8: 0xe600002c  swc1        $f0, 0x2C($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 44), bits, 0x14bbf8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0CopyMatrix_0x30a548, 0x30a548u, 0x14bbfcu)) {
        return;
    }
label_14bbfc:
    // 0x14bbfc: 0xc0c2968  jal         func_30A5A0
    SET_GPR_U32(ctx, 31, 0x14BC04u);
    // 0x14bc00: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0UnitMatrix_0x30a5a0, 0x30a5a0u, 0x14bc04u)) {
        return;
    }
    ctx->pc = 0x14BC04u;
label_14bc04:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x14bc04: 0xc660038c  lwc1        $f0, 0x38C($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 908), ctx->pc = 0x14BC04u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14bc08: 0x2406ffff  addiu       $a2, $zero, -0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x14bc0c: 0xc6610390  lwc1        $f1, 0x390($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 912), ctx->f[0] = bb_f0; ctx->pc = 0x14BC0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x14bc10: 0x3c0202d  daddu       $a0, $fp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14bc14: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x14bc18: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x14bc1c: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x14bc20: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x14BC20u); }
        // 0x14bc24: 0x3a0182d  daddu       $v1, $sp, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14bc28: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x14BC28u); }
        // 0x14bc2c: 0xe7a2001c  swc1        $f2, 0x1C($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 28), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x14BC2Cu); }
        // 0x14bc30: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x14BC30u);
        // 0x14bc34: 0x7ba20010  lq          $v0, 0x10($sp)
        SET_GPR_VEC(ctx, 2, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x14BC34u));
        // 0x14bc38: 0x7fa20000  sq          $v0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_VEC(ctx, 2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x14BC38u);
        // 0x14bc3c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_14bc40:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        float bb_f0 = 0.0f;
        // 0x14bc40: 0xc4600000  lwc1        $f0, 0x0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x14BC40u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14bc44: 0x24a5ffff  addiu       $a1, $a1, -0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294967295)))));
        // 0x14bc48: 0x24630004  addiu       $v1, $v1, 0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4)))));
        // 0x14bc4c: 0xe4800000  swc1        $f0, 0x0($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x14BC4Cu); }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
    }
    // 0x14bc50: 0x14a6fffb  bne         $a1, $a2, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x14bc50 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        // 0x14bc54: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        if (branch_taken_0x14bc50) {
            ctx->pc = 0x14BC40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14bc40;
        }
    }
    ctx->pc = 0x14BC58u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r16 = 0;
        const uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        // 0x14bc58: 0x2e0802d  daddu       $s0, $s7, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r23 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x14bc5c: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x14bc60: 0xfe020000  sd          $v0, 0x0($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x14BC60u);
        // 0x14bc64: 0x240300b0  addiu       $v1, $zero, 0xB0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 176)))));
        // 0x14bc68: 0xae000008  sw          $zero, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x14BC68u);
        // 0x14bc6c: 0x2c0302d  daddu       $a2, $s6, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14bc70: 0x8fa40024  lw          $a0, 0x24($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x14BC70u)))));
        // 0x14bc74: 0xae00000c  sw          $zero, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x14BC74u);
        // 0x14bc78: 0x832018  mult        $a0, $a0, $v1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x14bc7c: 0x26100010  addiu       $s0, $s0, 0x10
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 16)))));
        // 0x14bc80: 0xfe020000  sd          $v0, 0x0($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x14BC80u);
        // 0x14bc84: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14bc88: 0xae000008  sw          $zero, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x14BC88u);
        // 0x14bc8c: 0xae00000c  sw          $zero, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x14BC8Cu);
        // 0x14bc90: 0x931821  addu        $v1, $a0, $s3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 19))))));
        // 0x14bc94: 0x26100010  addiu       $s0, $s0, 0x10
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 16)))));
        // 0x14bc98: 0xdc620090  ld          $v0, 0x90($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 144), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x14BC98u)));
        // 0x14bc9c: 0x2e0202d  daddu       $a0, $s7, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r23 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x14bca0: 0xae000008  sw          $zero, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x14BCA0u);
        // 0x14bca4: 0xfe020000  sd          $v0, 0x0($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x14BCA4u);
        // 0x14bca8: 0xae00000c  sw          $zero, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x14BCA8u);
        // 0x14bcac: 0x26100010  addiu       $s0, $s0, 0x10
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 16)))));
        // 0x14bcb0: 0xfe000000  sd          $zero, 0x0($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), GPR_U64(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x14BCB0u);
        // 0x14bcb4: 0xae000008  sw          $zero, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x14BCB4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x14bcb8: 0xc05571a  jal         func_155C68
    SET_GPR_U32(ctx, 31, 0x14BCC0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BCB8u;
    // 0x14bcbc: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0), 0x14bcbcu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00155C68_0x155c68, 0x155c68u, 0x14bcc0u)) {
        return;
    }
label_14bcc0:
    // 0x14bcc0: 0x8e4502c0  lw          $a1, 0x2C0($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 704), 0x14bcc0u));
    // 0x14bcc4: 0x2402000a  addiu       $v0, $zero, 0xA
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x14bcc8: 0x14a20022  bne         $a1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x14bcc8u;
    {
        const bool branch_taken_0x14bcc8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x14BCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BCC8u;
        // 0x14bccc: 0x8e630380  lw          $v1, 0x380($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 896), 0x14bcccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bcc8) {
            ctx->pc = 0x14BD54u;
            goto label_14bd54;
        }
    }
    // 0x14bcd0: 0x30624080  andi        $v0, $v1, 0x4080
    ctx->pc = 0x14bcd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16512);
    // 0x14bcd4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x14bcd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14bcd4) {
            ctx->pc = 0x14BD18u;
            goto label_14bd18;
        }
    }
    // 0x14bcdc: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x14bcdcu;
    {
        const bool branch_taken_0x14bcdc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x14BCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BCDCu;
        // 0x14bce0: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x14bce0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bcdc) {
            ctx->pc = 0x14BCFCu;
            goto label_14bcfc;
        }
    }
    // 0x14bce4: 0x26844c80  addiu       $a0, $s4, 0x4C80
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 19584));
    // 0x14bce8: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bcec: 0xc0c6980  jal         func_31A600
    SET_GPR_U32(ctx, 31, 0x14BCF4u);
    // 0x14bcf0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A600_0x31a600, 0x31a600u, 0x14bcf4u)) {
        return;
    }
label_14bcf4:
    // 0x14bcf4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x14bcf4u;
    {
        const bool branch_taken_0x14bcf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BCF4u;
        // 0x14bcf8: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x14bcf8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bcf4) {
            ctx->pc = 0x14BD84u;
            goto label_14bd84;
        }
    }
label_14bcfc:
    // 0x14bcfc: 0x26844c80  addiu       $a0, $s4, 0x4C80
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 19584));
    // 0x14bd00: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bd04: 0x200402d  daddu       $t0, $s0, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bd08: 0xc0c6994  jal         func_31A650
    SET_GPR_U32(ctx, 31, 0x14BD10u);
    // 0x14bd0c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A650_0x31a650, 0x31a650u, 0x14bd10u)) {
        return;
    }
label_14bd10:
    // 0x14bd10: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x14bd10u;
    {
        const bool branch_taken_0x14bd10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BD10u;
        // 0x14bd14: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x14bd14u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bd10) {
            ctx->pc = 0x14BD84u;
            goto label_14bd84;
        }
    }
    ctx->pc = 0x14BD18u;
label_14bd18:
    // 0x14bd18: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x14bd18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x14bd1c: 0x26844c80  addiu       $a0, $s4, 0x4C80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 19584));
        if (branch_taken_0x14bd18) {
            ctx->pc = 0x14BD38u;
            goto label_14bd38;
        }
    }
    // 0x14bd20: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bd24: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14bd28: 0xc0c6980  jal         func_31A600
    SET_GPR_U32(ctx, 31, 0x14BD30u);
    // 0x14bd2c: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A600_0x31a600, 0x31a600u, 0x14bd30u)) {
        return;
    }
label_14bd30:
    // 0x14bd30: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x14bd30u;
    {
        const bool branch_taken_0x14bd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BD30u;
        // 0x14bd34: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x14bd34u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bd30) {
            ctx->pc = 0x14BD84u;
            goto label_14bd84;
        }
    }
label_14bd38:
    // 0x14bd38: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bd3c: 0x200402d  daddu       $t0, $s0, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bd40: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14bd44: 0xc0c6994  jal         func_31A650
    SET_GPR_U32(ctx, 31, 0x14BD4Cu);
    // 0x14bd48: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A650_0x31a650, 0x31a650u, 0x14bd4cu)) {
        return;
    }
label_14bd4c:
    // 0x14bd4c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x14bd4cu;
    {
        const bool branch_taken_0x14bd4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BD4Cu;
        // 0x14bd50: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x14bd50u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bd4c) {
            ctx->pc = 0x14BD84u;
            goto label_14bd84;
        }
    }
label_14bd54:
    // 0x14bd54: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14bd54u;
    {
        const bool branch_taken_0x14bd54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x14BD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BD54u;
        // 0x14bd58: 0x864602ac  lh          $a2, 0x2AC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 684), 0x14bd58u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bd54) {
            ctx->pc = 0x14BD70u;
            goto label_14bd70;
        }
    }
    // 0x14bd5c: 0x26844c80  addiu       $a0, $s4, 0x4C80
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 19584));
    // 0x14bd60: 0xc0c6980  jal         func_31A600
    SET_GPR_U32(ctx, 31, 0x14BD68u);
    // 0x14bd64: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A600_0x31a600, 0x31a600u, 0x14bd68u)) {
        return;
    }
label_14bd68:
    // 0x14bd68: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14bd68u;
    {
        const bool branch_taken_0x14bd68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BD68u;
        // 0x14bd6c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x14bd6cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bd68) {
            ctx->pc = 0x14BD84u;
            goto label_14bd84;
        }
    }
label_14bd70:
    // 0x14bd70: 0x26844c80  addiu       $a0, $s4, 0x4C80
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 19584));
    // 0x14bd74: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bd78: 0xc0c6994  jal         func_31A650
    SET_GPR_U32(ctx, 31, 0x14BD80u);
    // 0x14bd7c: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A650_0x31a650, 0x31a650u, 0x14bd80u)) {
        return;
    }
label_14bd80:
    // 0x14bd80: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x14bd80u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x14bd80u));
label_14bd84:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14bd84: 0x7bb100b0  lq          $s1, 0xB0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x14BD84u));
        // 0x14bd88: 0x7bb200a0  lq          $s2, 0xA0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x14BD88u));
        // 0x14bd8c: 0x7bb30090  lq          $s3, 0x90($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x14BD8Cu));
        // 0x14bd90: 0x7bb40080  lq          $s4, 0x80($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x14BD90u));
        // 0x14bd94: 0x7bb50070  lq          $s5, 0x70($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x14BD94u));
        // 0x14bd98: 0x7bb60060  lq          $s6, 0x60($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x14BD98u));
        // 0x14bd9c: 0x7bb70050  lq          $s7, 0x50($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x14BD9Cu));
        // 0x14bda0: 0x7bbe0040  lq          $fp, 0x40($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x14BDA0u));
        // 0x14bda4: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x14BDA4u));
    }
    // 0x14bda8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x14bdac: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14BDA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14BDB0u;
}