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

// Function: func_001FCF20
// Address: 0x1fcf20 - 0x1fd2c0
void func_001FCF20_0x1fcf20(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001FCF20_0x1fcf20");
#endif

    if (__builtin_expect(ctx->pc != 0x1fcf20u, 0)) {
        switch (ctx->pc) {
            case 0x1fcf90u: goto label_1fcf90;
            case 0x1fcfa0u: goto label_1fcfa0;
            case 0x1fcfb0u: goto label_1fcfb0;
            case 0x1fcfd8u: goto label_1fcfd8;
            case 0x1fcfe0u: goto label_1fcfe0;
            case 0x1fd080u: goto label_1fd080;
            case 0x1fd09cu: goto label_1fd09c;
            case 0x1fd0f4u: goto label_1fd0f4;
            case 0x1fd1e4u: goto label_1fd1e4;
            case 0x1fd224u: goto label_1fd224;
            case 0x1fd23cu: goto label_1fd23c;
            case 0x1fd244u: goto label_1fd244;
            case 0x1fd25cu: goto label_1fd25c;
            default: break;
        }
    }

    ctx->pc = 0x1fcf20u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1fcf20: 0x27bdfe90  addiu       $sp, $sp, -0x170
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966928)))));
        // 0x1fcf24: 0x7fb20130  sq          $s2, 0x130($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FCF24u);
        // 0x1fcf28: 0x7fb00150  sq          $s0, 0x150($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FCF28u);
        // 0x1fcf2c: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fcf30: 0x7fb10140  sq          $s1, 0x140($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FCF30u);
        // 0x1fcf34: 0x7fb30120  sq          $s3, 0x120($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FCF34u);
        // 0x1fcf38: 0x7fb40110  sq          $s4, 0x110($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FCF38u);
        // 0x1fcf3c: 0x7fb50100  sq          $s5, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FCF3Cu);
        // 0x1fcf40: 0x7fb600f0  sq          $s6, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FCF40u);
        // 0x1fcf44: 0x7fb700e0  sq          $s7, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FCF44u);
        // 0x1fcf48: 0x7fbe00d0  sq          $fp, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FCF48u);
        // 0x1fcf4c: 0xffbf00c0  sd          $ra, 0xC0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FCF4Cu);
        // 0x1fcf50: 0xe7b40160  swc1        $f20, 0x160($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FCF50u); }
        // 0x1fcf54: 0x8e420030  lw          $v0, 0x30($s2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 48), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FCF54u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1fcf58: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1fcf58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcf58) {
            // 0x1fcf5c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
            ctx->pc = 0x1FCF84u;
            goto label_1fcf84;
        }
    }
    ctx->pc = 0x1FCF60u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1fcf60: 0x8c420250  lw          $v0, 0x250($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 592), ctx->pc = 0x1FCF60u)))));
        // 0x1fcf64: 0x30428000  andi        $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)32768));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1fcf68: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1fcf68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1fcf6c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1fcf68) {
            ctx->pc = 0x1FCF74u;
            goto label_1fcf74;
        }
    }
    // 0x1fcf70: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fcf74:
    // 0x1fcf74: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fcf78: 0x106200c4  beq         $v1, $v0, . + 4 + (0xC4 << 2)
    ctx->pc = 0x1fcf78u;
    {
        const bool branch_taken_0x1fcf78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FCF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCF78u;
        // 0x1fcf7c: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 336), 0x1fcf7cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcf78) {
            ctx->pc = 0x1FD28Cu;
            goto label_1fd28c;
        }
    }
    // 0x1fcf80: 0x27a40030  addiu       $a0, $sp, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1fcf84:
    // 0x1fcf84: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcf88: 0xc0e94bc  jal         func_3A52F0
    SET_GPR_U32(ctx, 31, 0x1FCF90u);
    // 0x1fcf8c: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x1fcf90u)) {
        return;
    }
label_1fcf90:
    // 0x1fcf90: 0x8e54003c  lw          $s4, 0x3C($s2)
    SET_GPR_S32(ctx, 20, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 60), 0x1fcf90u));
    // 0x1fcf94: 0x128000bd  beqz        $s4, . + 4 + (0xBD << 2)
    ctx->pc = 0x1fcf94u;
    {
        const bool branch_taken_0x1fcf94 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCF94u;
        // 0x1fcf98: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 336), 0x1fcf98u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcf94) {
            ctx->pc = 0x1FD28Cu;
            goto label_1fd28c;
        }
    }
    // 0x1fcf9c: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1fcfa0:
    // 0x1fcfa0: 0x27a50030  addiu       $a1, $sp, 0x30
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1fcfa4: 0x24060014  addiu       $a2, $zero, 0x14
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1fcfa8: 0xc07f204  jal         func_1FC810
    SET_GPR_U32(ctx, 31, 0x1FCFB0u);
    // 0x1fcfac: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FC810_0x1fc810, 0x1fc810u, 0x1fcfb0u)) {
        return;
    }
label_1fcfb0:
    // 0x1fcfb0: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x1fcfb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1fcfb0u));
    // 0x1fcfb4: 0x108000b1  beqz        $a0, . + 4 + (0xB1 << 2)
    {
        const bool branch_taken_0x1fcfb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x1fcfb8: 0x26420010  addiu       $v0, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        if (branch_taken_0x1fcfb4) {
            ctx->pc = 0x1FD27Cu;
            goto label_1fd27c;
        }
    }
    ctx->pc = 0x1FCFBCu;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1fcfbc: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1fcfc0: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x1fcfc4: 0xafa200b0  sw          $v0, 0xB0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x1FCFC4u);
        // 0x1fcfc8: 0x27be00a0  addiu       $fp, $sp, 0xA0
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 160));
        // 0x1fcfcc: 0x27b50080  addiu       $s5, $sp, 0x80
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128));
        // 0x1fcfd0: 0x3c170057  lui         $s7, 0x57
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)87 << 16));
        // 0x1fcfd4: 0x24840014  addiu       $a0, $a0, 0x14
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 20)))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_1fcfd8:
    // 0x1fcfd8: 0xc0aec4e  jal         func_2BB138
    SET_GPR_U32(ctx, 31, 0x1FCFE0u);
    // 0x1fcfdc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BB138_0x2bb138, 0x2bb138u, 0x1fcfe0u)) {
        return;
    }
    ctx->pc = 0x1FCFE0u;
label_1fcfe0:
    {
        uint64_t bb_r16 = 0;
        // 0x1fcfe0: 0x40802d  daddu       $s0, $v0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1fcfe4: 0x8e110030  lw          $s1, 0x30($s0)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 48), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x1FCFE4u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x1fcfe8: 0x52200045  beql        $s1, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x1fcfe8u;
    {
        const bool branch_taken_0x1fcfe8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcfe8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCFE8u;
            // 0x1fcfec: 0x8e020060  lw          $v0, 0x60($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 96), 0x1fcfecu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD100u;
            goto label_1fd100;
        }
    }
    ctx->pc = 0x1FCFF0u;
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1fcff0: 0xc621054c  lwc1        $f1, 0x54C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1356), ctx->pc = 0x1FCFF0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1fcff4: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1fcff8: 0x0  nop
        // NOP
        // 0x1fcffc: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1fd000: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1fd004: 0x45030096  bc1tl       . + 4 + (0x96 << 2)
    {
        const bool branch_taken_0x1fd004 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fd004) {
            // 0x1fd008: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->pc = 0x1FD260u;
            goto label_1fd260;
        }
    }
    // 0x1fd00c: 0x8e450030  lw          $a1, 0x30($s2)
    ctx->pc = 0x1fd00cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 48), 0x1fd00cu));
    // 0x1fd010: 0x52250093  beql        $s1, $a1, . + 4 + (0x93 << 2)
    {
        const bool branch_taken_0x1fd010 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fd010) {
            // 0x1fd014: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->pc = 0x1FD260u;
            goto label_1fd260;
        }
    }
    // 0x1fd018: 0x8e420038  lw          $v0, 0x38($s2)
    ctx->pc = 0x1fd018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 56), 0x1fd018u));
    // 0x1fd01c: 0x52220090  beql        $s1, $v0, . + 4 + (0x90 << 2)
    {
        const bool branch_taken_0x1fd01c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fd01c) {
            // 0x1fd020: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->pc = 0x1FD260u;
            goto label_1fd260;
        }
    }
    ctx->pc = 0x1FD024u;
    {
        uint64_t bb_r2 = 0;
        // 0x1fd024: 0x8e220250  lw          $v0, 0x250($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 592), ctx->pc = 0x1FD024u)))));
        // 0x1fd028: 0x30428000  andi        $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)32768));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1fd02c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1fd02c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1fd030: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1fd02c) {
            ctx->pc = 0x1FD038u;
            goto label_1fd038;
        }
    }
    // 0x1fd034: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fd038:
    // 0x1fd038: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1fd038u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd03c: 0x50530088  beql        $v0, $s3, . + 4 + (0x88 << 2)
    {
        const bool branch_taken_0x1fd03c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x1fd03c) {
            // 0x1fd040: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->pc = 0x1FD260u;
            goto label_1fd260;
        }
    }
    ctx->pc = 0x1FD044u;
    {
        uint64_t bb_r2 = 0;
        // 0x1fd044: 0x9e020000  lwu         $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x1FD044u))));
        // 0x1fd048: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1fd04c: 0x5440002c  bnel        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x1fd04cu;
    {
        const bool branch_taken_0x1fd04c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd04c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD04Cu;
            // 0x1fd050: 0x8e020060  lw          $v0, 0x60($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 96), 0x1fd050u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD100u;
            goto label_1fd100;
        }
    }
    ctx->pc = 0x1FD054u;
    {
        uint64_t bb_r2 = 0;
        // 0x1fd054: 0x9e420000  lwu         $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x1FD054u))));
        // 0x1fd058: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1fd05c: 0x54400028  bnel        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x1fd05cu;
    {
        const bool branch_taken_0x1fd05c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd05c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD05Cu;
            // 0x1fd060: 0x8e020060  lw          $v0, 0x60($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 96), 0x1fd060u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD100u;
            goto label_1fd100;
        }
    }
    // 0x1fd064: 0x50a00026  beql        $a1, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x1fd064u;
    {
        const bool branch_taken_0x1fd064 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd064) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD064u;
            // 0x1fd068: 0x8e020060  lw          $v0, 0x60($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 96), 0x1fd068u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD100u;
            goto label_1fd100;
        }
    }
    ctx->pc = 0x1FD06Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x1fd06c: 0x8ca30214  lw          $v1, 0x214($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 532), ctx->pc = 0x1FD06Cu)))));
        // 0x1fd070: 0x84640090  lh          $a0, 0x90($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 144), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1FD070u));
        // 0x1fd074: 0x8c620094  lw          $v0, 0x94($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 148), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1FD074u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1fd078: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FD080u);
        // 0x1fd07c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1FD078u, 0x1FD080u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FD080u;
label_1fd080:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x1fd080: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x1FD080u));
        // 0x1fd084: 0xfba40080  sqc2        $vf4, 0x80($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1FD084u);
        // 0x1fd088: 0x8e230214  lw          $v1, 0x214($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 532), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1FD088u)))));
        // 0x1fd08c: 0x84640090  lh          $a0, 0x90($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 144), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1FD08Cu));
        // 0x1fd090: 0x8c620094  lw          $v0, 0x94($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 148), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1FD090u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x1fd094: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FD09Cu);
        // 0x1fd098: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1FD094u, 0x1FD09Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FD09Cu;
label_1fd09c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        const float bb_f20 = ctx->f[20];
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x1fd09c: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->pc = 0x1FD09Cu));
        // 0x1fd0a0: 0xfba40090  sqc2        $vf4, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1FD0A0u);
        // 0x1fd0a4: 0xc7a00084  lwc1        $f0, 0x84($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1FD0A4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1fd0a8: 0x27a40080  addiu       $a0, $sp, 0x80
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128));
        // 0x1fd0ac: 0xc7a10094  lwc1        $f1, 0x94($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1FD0ACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1fd0b0: 0x27a50090  addiu       $a1, $sp, 0x90
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 144));
        // 0x1fd0b4: 0x46140000  add.s       $f0, $f0, $f20
        bb_f0 = FPU_ADD_S(bb_f0, bb_f20);
        // 0x1fd0b8: 0xafb30020  sw          $s3, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U32(ctx, 19), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1FD0B8u);
        // 0x1fd0bc: 0x46140840  add.s       $f1, $f1, $f20
        bb_f1 = FPU_ADD_S(bb_f1, bb_f20);
        // 0x1fd0c0: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1FD0C0u);
        // 0x1fd0c4: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1FD0C4u);
        // 0x1fd0c8: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fd0cc: 0xe7a00084  swc1        $f0, 0x84($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1FD0CCu); }
        // 0x1fd0d0: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fd0d4: 0xe7a10094  swc1        $f1, 0x94($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1FD0D4u); }
        // 0x1fd0d8: 0x24080007  addiu       $t0, $zero, 0x7
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x1fd0dc: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1FD0DCu);
        // 0x1fd0e0: 0x24090034  addiu       $t1, $zero, 0x34
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        // 0x1fd0e4: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1FD0E4u);
        // 0x1fd0e8: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fd0ec: 0xc04c784  jal         func_131E10
        SET_GPR_U32(ctx, 31, 0x1FD0F4u);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x1fd0f0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ChkLine_0x131e10, 0x131e10u, 0x1fd0f4u)) {
        return;
    }
    ctx->pc = 0x1FD0F4u;
label_1fd0f4:
    // 0x1fd0f4: 0x5440005a  bnel        $v0, $zero, . + 4 + (0x5A << 2)
    {
        const bool branch_taken_0x1fd0f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd0f4) {
            // 0x1fd0f8: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->pc = 0x1FD260u;
            goto label_1fd260;
        }
    }
    // 0x1fd0fc: 0x8e020060  lw          $v0, 0x60($s0)
    ctx->pc = 0x1fd0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 96), 0x1fd0fcu));
label_1fd100:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f3 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x1fd100: 0x34420003  ori         $v0, $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)3));
        // 0x1fd104: 0xae020060  sw          $v0, 0x60($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 96), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1FD104u);
        // 0x1fd108: 0x86430046  lh          $v1, 0x46($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 70), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1FD108u)))));
        // 0x1fd10c: 0xa6030046  sh          $v1, 0x46($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 70), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1FD10Cu);
        // 0x1fd110: 0x8e430040  lw          $v1, 0x40($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1FD110u)))));
        // 0x1fd114: 0x86420044  lh          $v0, 0x44($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 68), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1FD114u)))));
        // 0x1fd118: 0xae030040  sw          $v1, 0x40($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 64), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1FD118u);
        // 0x1fd11c: 0xa6020044  sh          $v0, 0x44($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 68), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1FD11Cu);
        // 0x1fd120: 0x8fa200b0  lw          $v0, 0xB0($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1FD120u)))));
        // 0x1fd124: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1FD124u));
        // 0x1fd128: 0xfba40080  sqc2        $vf4, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1FD128u);
        // 0x1fd12c: 0x44801800  mtc1        $zero, $f3
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x1fd130: 0xc7a00080  lwc1        $f0, 0x80($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1FD130u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1fd134: 0x46030032  c.eq.s      $f0, $f3
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f3)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1fd138: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[3] = bb_f3;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x1fd13c: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x1fd13cu;
    {
        const bool branch_taken_0x1fd13c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1FD140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD13Cu;
        // 0x1fd140: 0xc7a00084  lwc1        $f0, 0x84($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 132), 0x1fd140u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd13c) {
            ctx->pc = 0x1FD1A8u;
            goto label_1fd1a8;
        }
    }
    // 0x1fd144: 0x46030032  c.eq.s      $f0, $f3
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fd148: 0x0  nop
    // NOP
    // 0x1fd14c: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x1fd14cu;
    {
        const bool branch_taken_0x1fd14c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1FD150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD14Cu;
        // 0x1fd150: 0xc7a00088  lwc1        $f0, 0x88($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 136), 0x1fd150u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd14c) {
            ctx->pc = 0x1FD1A8u;
            goto label_1fd1a8;
        }
    }
    // 0x1fd154: 0x46030032  c.eq.s      $f0, $f3
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fd158: 0x0  nop
    ctx->pc = 0x1fd158u;
    // NOP
    // 0x1fd15c: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x1fd15c = (!(ctx->fcr31 & 0x800000));
        // 0x1fd160: 0x26020010  addiu       $v0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        if (branch_taken_0x1fd15c) {
            ctx->pc = 0x1FD1ACu;
            goto label_1fd1ac;
        }
    }
    // 0x1fd164: 0x52200011  beql        $s1, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1fd164u;
    {
        const bool branch_taken_0x1fd164 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd164) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD164u;
            // 0x1fd168: 0xe7a30084  swc1        $f3, 0x84($sp) (Delay Slot)
            { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 132), bits, 0x1fd168u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD1ACu;
            goto label_1fd1ac;
        }
    }
    ctx->pc = 0x1FD16Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x1fd16c: 0x8e2200f0  lw          $v0, 0xF0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 240), ctx->pc = 0x1FD16Cu)))));
        // 0x1fd170: 0xfba000a0  sqc2        $vf0, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1FD170u);
        // 0x1fd174: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1FD174u));
        // 0x1fd178: 0xda850000  lqc2        $vf5, 0x0($s4)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 20), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1FD178u));
        // 0x1fd17c: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x1fd180: 0xfba400a0  sqc2        $vf4, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1FD180u);
        // 0x1fd184: 0xdbc40000  lqc2        $vf4, 0x0($fp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 30), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1FD184u));
        // 0x1fd188: 0xfba40090  sqc2        $vf4, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1FD188u);
        // 0x1fd18c: 0xc7a00090  lwc1        $f0, 0x90($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1FD18Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1fd190: 0xc7a10094  lwc1        $f1, 0x94($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1FD190u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1fd194: 0xc7a20098  lwc1        $f2, 0x98($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1FD194u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1fd198: 0xe7a00080  swc1        $f0, 0x80($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1FD198u); }
        // 0x1fd19c: 0xe7a10084  swc1        $f1, 0x84($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1FD19Cu); }
        // 0x1fd1a0: 0xe7a20088  swc1        $f2, 0x88($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1FD1A0u); }
        // 0x1fd1a4: 0xe7a30084  swc1        $f3, 0x84($sp)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1FD1A4u); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
label_1fd1a8:
    // 0x1fd1a8: 0x26020010  addiu       $v0, $s0, 0x10
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_1fd1ac:
    // 0x1fd1ac: 0x10550006  beq         $v0, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x1fd1acu;
    {
        const bool branch_taken_0x1fd1ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x1FD1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD1ACu;
        // 0x1fd1b0: 0xc7a00080  lwc1        $f0, 0x80($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1fd1b0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd1ac) {
            ctx->pc = 0x1FD1C8u;
            goto label_1fd1c8;
        }
    }
    ctx->pc = 0x1FD1B4u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x1fd1b4: 0xe6000010  swc1        $f0, 0x10($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 16), bits, ctx->pc = 0x1FD1B4u); }
        // 0x1fd1b8: 0xc7a10084  lwc1        $f1, 0x84($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), ctx->pc = 0x1FD1B8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1fd1bc: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x1FD1BCu); }
        // 0x1fd1c0: 0xc7a00088  lwc1        $f0, 0x88($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), ctx->f[1] = bb_f1; ctx->pc = 0x1FD1C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1fd1c4: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1FD1C4u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1fd1c8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x1fd1c8: 0x8e820028  lw          $v0, 0x28($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 40), ctx->pc = 0x1FD1C8u)))));
        // 0x1fd1cc: 0x8c440034  lw          $a0, 0x34($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1FD1CCu)))));
        // 0x1fd1d0: 0x8c830100  lw          $v1, 0x100($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 256), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1FD1D0u)))));
        // 0x1fd1d4: 0x84650040  lh          $a1, 0x40($v1)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1FD1D4u));
        // 0x1fd1d8: 0x8c620044  lw          $v0, 0x44($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1FD1D8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1fd1dc: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FD1E4u);
        // 0x1fd1e0: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1FD1DCu, 0x1FD1E4u, "JALR")) {
            return;
        }
    }
label_1fd1e4:
    // 0x1fd1e4: 0x26030020  addiu       $v1, $s0, 0x20
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1fd1e8: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1fd1e8u;
    {
        const bool branch_taken_0x1fd1e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fd1e8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD1E8u;
            // 0x1fd1ec: 0x8e43004c  lw          $v1, 0x4C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 76), 0x1fd1ecu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD20Cu;
            goto label_1fd20c;
        }
    }
    ctx->pc = 0x1FD1F0u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1fd1f0: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x1FD1F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1fd1f4: 0xe6000020  swc1        $f0, 0x20($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 32), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1FD1F4u); }
        // 0x1fd1f8: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1FD1F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1fd1fc: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1FD1FCu); }
        // 0x1fd200: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1FD200u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1fd204: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1FD204u); }
        // 0x1fd208: 0x8e43004c  lw          $v1, 0x4C($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 76), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1FD208u)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1fd20c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1fd20c: 0x8e040030  lw          $a0, 0x30($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 48), ctx->pc = 0x1FD20Cu));
        // 0x1fd210: 0xae03004c  sw          $v1, 0x4C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 76), GPR_U32(ctx, 3), ctx->pc = 0x1FD210u);
        // 0x1fd214: 0x8e420030  lw          $v0, 0x30($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 48), ctx->pc = 0x1FD214u)))));
        // 0x1fd218: 0xae020034  sw          $v0, 0x34($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 52), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1FD218u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1fd21c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1FD224u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD21Cu;
    // 0x1fd220: 0xae440034  sw          $a0, 0x34($s2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 4), 0x1fd220u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1fd224u)) {
        return;
    }
label_1fd224:
    // 0x1fd224: 0x8e430030  lw          $v1, 0x30($s2)
    ctx->pc = 0x1fd224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 48), 0x1fd224u));
    // 0x1fd228: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1fd228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x1fd22c: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x1fd228) {
            ctx->pc = 0x1FD23Cu;
            goto label_1fd23c;
        }
    }
    // 0x1fd230: 0x26e44380  addiu       $a0, $s7, 0x4380
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 17280));
    // 0x1fd234: 0xc07f8d2  jal         func_1FE348
    SET_GPR_U32(ctx, 31, 0x1FD23Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD234u;
    // 0x1fd238: 0x8c45f190  lw          $a1, -0xE70($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4294963600), 0x1fd238u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SetField_ACD0_1FE348_0x1fe348, 0x1fe348u, 0x1fd23cu)) {
        return;
    }
label_1fd23c:
    // 0x1fd23c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1FD244u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1fd244u)) {
        return;
    }
    ctx->pc = 0x1FD244u;
label_1fd244:
    // 0x1fd244: 0x54510006  bnel        $v0, $s1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1fd244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x1fd244) {
            // 0x1fd248: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->pc = 0x1FD260u;
            goto label_1fd260;
        }
    }
    // 0x1fd24c: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x1fd250: 0x26e44380  addiu       $a0, $s7, 0x4380
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 17280));
    // 0x1fd254: 0xc07f8d2  jal         func_1FE348
    SET_GPR_U32(ctx, 31, 0x1FD25Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD254u;
    // 0x1fd258: 0x8c45f194  lw          $a1, -0xE6C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4294963604), 0x1fd258u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SetField_ACD0_1FE348_0x1fe348, 0x1fe348u, 0x1fd25cu)) {
        return;
    }
label_1fd25c:
    // 0x1fd25c: 0x26d60001  addiu       $s6, $s6, 0x1
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_1fd260:
    // 0x1fd260: 0x2ac20014  slti        $v0, $s6, 0x14
    ctx->pc = 0x1fd260u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1fd264: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1fd264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1fd268: 0x161080  sll         $v0, $s6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
        if (branch_taken_0x1fd264) {
            ctx->pc = 0x1FD27Cu;
            goto label_1fd27c;
        }
    }
    ctx->pc = 0x1FD26Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x1fd26c: 0x3a21821  addu        $v1, $sp, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2))))));
        // 0x1fd270: 0x8c640030  lw          $a0, 0x30($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 48), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1FD270u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1fd274: 0x5480ff58  bnel        $a0, $zero, . + 4 + (-0xA8 << 2)
    {
        const bool branch_taken_0x1fd274 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd274) {
            // 0x1fd278: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
            ctx->pc = 0x1FCFD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fcfd8;
        }
    }
label_1fd27c:
    // 0x1fd27c: 0x8e940024  lw          $s4, 0x24($s4)
    ctx->pc = 0x1fd27cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 36), 0x1fd27cu));
    // 0x1fd280: 0x5680ff47  bnel        $s4, $zero, . + 4 + (-0xB9 << 2)
    {
        const bool branch_taken_0x1fd280 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd280) {
            // 0x1fd284: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x1FCFA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fcfa0;
        }
    }
    // 0x1fd288: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x1fd288u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 336), 0x1fd288u));
label_1fd28c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1fd28c: 0x7bb10140  lq          $s1, 0x140($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), ctx->pc = 0x1FD28Cu));
        // 0x1fd290: 0x7bb20130  lq          $s2, 0x130($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), ctx->pc = 0x1FD290u));
        // 0x1fd294: 0x7bb30120  lq          $s3, 0x120($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), ctx->pc = 0x1FD294u));
        // 0x1fd298: 0x7bb40110  lq          $s4, 0x110($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), ctx->pc = 0x1FD298u));
        // 0x1fd29c: 0x7bb50100  lq          $s5, 0x100($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x1FD29Cu));
        // 0x1fd2a0: 0x7bb600f0  lq          $s6, 0xF0($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x1FD2A0u));
        // 0x1fd2a4: 0x7bb700e0  lq          $s7, 0xE0($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x1FD2A4u));
        // 0x1fd2a8: 0x7bbe00d0  lq          $fp, 0xD0($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x1FD2A8u));
        // 0x1fd2ac: 0xdfbf00c0  ld          $ra, 0xC0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x1FD2ACu));
        // 0x1fd2b0: 0xc7b40160  lwc1        $f20, 0x160($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), ctx->pc = 0x1FD2B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x1fd2b4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1fd2b8: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD2B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1fd2bc: 0x0  nop
    // NOP
    ctx->pc = 0x1fd2c0u;
}