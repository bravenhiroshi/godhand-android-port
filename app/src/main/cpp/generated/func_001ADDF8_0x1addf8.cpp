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

// Function: func_001ADDF8
// Address: 0x1addf8 - 0x1ae5b0
void func_001ADDF8_0x1addf8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001ADDF8_0x1addf8");
#endif

    if (__builtin_expect(ctx->pc != 0x1addf8u, 0)) {
        switch (ctx->pc) {
            case 0x1ade20u: goto label_1ade20;
            case 0x1ade5cu: goto label_1ade5c;
            case 0x1ade70u: goto label_1ade70;
            case 0x1ade7cu: goto label_1ade7c;
            case 0x1ade94u: goto label_1ade94;
            case 0x1adea4u: goto label_1adea4;
            case 0x1adeccu: goto label_1adecc;
            case 0x1adf30u: goto label_1adf30;
            case 0x1adf3cu: goto label_1adf3c;
            case 0x1adfe4u: goto label_1adfe4;
            case 0x1adff0u: goto label_1adff0;
            case 0x1ae084u: goto label_1ae084;
            case 0x1ae090u: goto label_1ae090;
            case 0x1ae16cu: goto label_1ae16c;
            case 0x1ae188u: goto label_1ae188;
            case 0x1ae228u: goto label_1ae228;
            case 0x1ae280u: goto label_1ae280;
            case 0x1ae2c8u: goto label_1ae2c8;
            case 0x1ae2d4u: goto label_1ae2d4;
            case 0x1ae2e8u: goto label_1ae2e8;
            case 0x1ae2f4u: goto label_1ae2f4;
            case 0x1ae2fcu: goto label_1ae2fc;
            case 0x1ae318u: goto label_1ae318;
            case 0x1ae39cu: goto label_1ae39c;
            case 0x1ae518u: goto label_1ae518;
            default: break;
        }
    }

    ctx->pc = 0x1addf8u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1addf8: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x1addfc: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1ade00: 0x7fb10080  sq          $s1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1ADE00u);
        // 0x1ade04: 0x3a0102d  daddu       $v0, $sp, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ade08: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ade0c: 0x7fb00090  sq          $s0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1ADE0Cu);
        // 0x1ade10: 0x7fb20070  sq          $s2, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1ADE10u);
        // 0x1ade14: 0x2404ffff  addiu       $a0, $zero, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x1ade18: 0xffbf0060  sd          $ra, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1ADE18u);
        // 0x1ade1c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_1ade20:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1ade20: 0xf8400000  sqc2        $vf0, 0x0($v0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x1ADE20u);
        // 0x1ade24: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x1ade28: 0x0  nop
        // NOP
        // 0x1ade2c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1ade30: 0x1464fffb  bne         $v1, $a0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x1ade30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x1ade34: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        if (branch_taken_0x1ade30) {
            ctx->pc = 0x1ADE20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ade20;
        }
    }
    // 0x1ade38: 0xfba00020  sqc2        $vf0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[0]), 0x1ade38u);
    // 0x1ade3c: 0x8e220620  lw          $v0, 0x620($s1)
    ctx->pc = 0x1ade3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1568), 0x1ade3cu));
    // 0x1ade40: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1ade40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1ade44: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1ade40) {
            ctx->pc = 0x1ADE74u;
            goto label_1ade74;
        }
    }
    // 0x1ade48: 0x922302f6  lbu         $v1, 0x2F6($s1)
    ctx->pc = 0x1ade48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x1ade48u));
    // 0x1ade4c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1ade4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x1ade50: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1ade4c) {
            ctx->pc = 0x1ADE64u;
            goto label_1ade64;
        }
    }
    // 0x1ade54: 0xc06b98c  jal         func_1AE630
    SET_GPR_U32(ctx, 31, 0x1ADE5Cu);
    // 0x1ade58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001AE630_0x1ae630, 0x1ae630u, 0x1ade5cu)) {
        return;
    }
    ctx->pc = 0x1ADE5Cu;
label_1ade5c:
    // 0x1ade5c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1ade5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1ade60: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1ade5c) {
            ctx->pc = 0x1ADE74u;
            goto label_1ade74;
        }
    }
label_1ade64:
    // 0x1ade64: 0x8e250620  lw          $a1, 0x620($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1568), 0x1ade64u));
    // 0x1ade68: 0xc0b2ee8  jal         func_2CBBA0
    SET_GPR_U32(ctx, 31, 0x1ADE70u);
    // 0x1ade6c: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeStop_0x2cbba0, 0x2cbba0u, 0x1ade70u)) {
        return;
    }
label_1ade70:
    // 0x1ade70: 0xae200620  sw          $zero, 0x620($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1568), GPR_U32(ctx, 0), 0x1ade70u);
label_1ade74:
    // 0x1ade74: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1ADE7Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADE74u;
    // 0x1ade78: 0xa220060c  sb          $zero, 0x60C($s1) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1548), (uint8_t)GPR_U32(ctx, 0), 0x1ade78u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1ade7cu)) {
        return;
    }
label_1ade7c:
    // 0x1ade7c: 0x8443054a  lh          $v1, 0x54A($v0)
    ctx->pc = 0x1ade7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1354), 0x1ade7cu));
    // 0x1ade80: 0x186001c4  blez        $v1, . + 4 + (0x1C4 << 2)
    {
        const bool branch_taken_0x1ade80 = (GPR_S64(ctx, 3) <= 0);
        // 0x1ade84: 0x3c020058  lui         $v0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x1ade80) {
            ctx->pc = 0x1AE594u;
            goto label_1ae594;
        }
    }
    // 0x1ade88: 0x245064f0  addiu       $s0, $v0, 0x64F0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 25840));
    // 0x1ade8c: 0xc0a4c48  jal         func_293120
    SET_GPR_U32(ctx, 31, 0x1ADE94u);
    // 0x1ade90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_CkPlSorry_0x293120, 0x293120u, 0x1ade94u)) {
        return;
    }
label_1ade94:
    // 0x1ade94: 0x544001c0  bnel        $v0, $zero, . + 4 + (0x1C0 << 2)
    ctx->pc = 0x1ade94u;
    {
        const bool branch_taken_0x1ade94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ade94) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ADE94u;
            // 0x1ade98: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x1ade98u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AE598u;
            goto label_1ae598;
        }
    }
    // 0x1ade9c: 0xc0a4c40  jal         func_293100
    SET_GPR_U32(ctx, 31, 0x1ADEA4u);
    // 0x1adea0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_CkPlCatched_0x293100, 0x293100u, 0x1adea4u)) {
        return;
    }
label_1adea4:
    // 0x1adea4: 0x544001bc  bnel        $v0, $zero, . + 4 + (0x1BC << 2)
    ctx->pc = 0x1adea4u;
    {
        const bool branch_taken_0x1adea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1adea4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ADEA4u;
            // 0x1adea8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x1adea8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AE598u;
            goto label_1ae598;
        }
    }
    ctx->pc = 0x1ADEACu;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x1adeac: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x1adeb0: 0x3c040100  lui         $a0, 0x100
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)256 << 16)))));
        // 0x1adeb4: 0x8c437a84  lw          $v1, 0x7A84($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A84u)))));
        // 0x1adeb8: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1adebc: 0x546001b6  bnel        $v1, $zero, . + 4 + (0x1B6 << 2)
    ctx->pc = 0x1adebcu;
    {
        const bool branch_taken_0x1adebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1adebc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ADEBCu;
            // 0x1adec0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x1adec0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AE598u;
            goto label_1ae598;
        }
    }
    // 0x1adec4: 0xc06b98c  jal         func_1AE630
    SET_GPR_U32(ctx, 31, 0x1ADECCu);
    // 0x1adec8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001AE630_0x1ae630, 0x1ae630u, 0x1adeccu)) {
        return;
    }
label_1adecc:
    // 0x1adecc: 0x544001b2  bnel        $v0, $zero, . + 4 + (0x1B2 << 2)
    ctx->pc = 0x1adeccu;
    {
        const bool branch_taken_0x1adecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1adecc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ADECCu;
            // 0x1aded0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x1aded0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AE598u;
            goto label_1ae598;
        }
    }
    ctx->pc = 0x1ADED4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x1aded4: 0x8e230600  lw          $v1, 0x600($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1536), ctx->pc = 0x1ADED4u)))));
        // 0x1aded8: 0x3c024000  lui         $v0, 0x4000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x1adedc: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1adee0: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1adee0u;
    {
        const bool branch_taken_0x1adee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1adee0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ADEE0u;
            // 0x1adee4: 0x922202f6  lbu         $v0, 0x2F6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x1adee4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ADF1Cu;
            goto label_1adf1c;
        }
    }
    ctx->pc = 0x1ADEE8u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1adee8: 0xc6210614  lwc1        $f1, 0x614($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1556), ctx->pc = 0x1ADEE8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1adeec: 0x3c0142b4  lui         $at, 0x42B4
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17076 << 16)))));
        // 0x1adef0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1adef4: 0x0  nop
        // NOP
        // 0x1adef8: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1adefc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1adf00: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1adf00 = (!(ctx->fcr31 & 0x800000));
        // 0x1adf04: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        if (branch_taken_0x1adf00) {
            ctx->pc = 0x1ADF18u;
            goto label_1adf18;
        }
    }
    // 0x1adf08: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1adf08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1adf0c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1adf0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1adf10: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1adf0c) {
            ctx->pc = 0x1ADF18u;
            goto label_1adf18;
        }
    }
    // 0x1adf14: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x1adf14u);
label_1adf18:
    // 0x1adf18: 0x922202f6  lbu         $v0, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x1adf18u));
label_1adf1c:
    // 0x1adf1c: 0x2c420003  sltiu       $v0, $v0, 0x3
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1adf20: 0x5040006c  beql        $v0, $zero, . + 4 + (0x6C << 2)
    ctx->pc = 0x1adf20u;
    {
        const bool branch_taken_0x1adf20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1adf20) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ADF20u;
            // 0x1adf24: 0x922302f6  lbu         $v1, 0x2F6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x1adf24u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AE0D4u;
            goto label_1ae0d4;
        }
    }
    // 0x1adf28: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1ADF30u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1adf30u)) {
        return;
    }
label_1adf30:
    // 0x1adf30: 0x8c4400f0  lw          $a0, 0xF0($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x1adf30u));
    // 0x1adf34: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x1ADF3Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADF34u;
    // 0x1adf38: 0x8e2500f0  lw          $a1, 0xF0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x1adf38u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x1adf3cu)) {
        return;
    }
    ctx->pc = 0x1ADF3Cu;
label_1adf3c:
    {
        uint64_t bb_r1 = 0;
        float bb_f1 = 0.0f;
        // 0x1adf3c: 0x3c0143fa  lui         $at, 0x43FA
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17402 << 16)))));
        // 0x1adf40: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1adf44: 0x0  nop
        // NOP
        // 0x1adf48: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1adf4c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
    }
    // 0x1adf50: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1adf50u;
    {
        const bool branch_taken_0x1adf50 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1ADF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADF50u;
        // 0x1adf54: 0xe6200614  swc1        $f0, 0x614($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1556), bits, 0x1adf54u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adf50) {
            ctx->pc = 0x1ADF60u;
            goto label_1adf60;
        }
    }
    // 0x1adf58: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x1adf58u;
    {
        const bool branch_taken_0x1adf58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADF58u;
        // 0x1adf5c: 0xa22002f6  sb          $zero, 0x2F6($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x1adf5cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adf58) {
            ctx->pc = 0x1AE0D0u;
            goto label_1ae0d0;
        }
    }
label_1adf60:
    // 0x1adf60: 0x8e240604  lw          $a0, 0x604($s1)
    ctx->pc = 0x1adf60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1540), 0x1adf60u));
    // 0x1adf64: 0x10800024  beqz        $a0, . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x1adf64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1adf64) {
            ctx->pc = 0x1ADFF8u;
            goto label_1adff8;
        }
    }
    // 0x1adf6c: 0x8c8209d0  lw          $v0, 0x9D0($a0)
    ctx->pc = 0x1adf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 2512), 0x1adf6cu));
    // 0x1adf70: 0x4400021  bltz        $v0, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x1adf70 = (GPR_S64(ctx, 2) < 0);
        // 0x1adf74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1adf70) {
            ctx->pc = 0x1ADFF8u;
            goto label_1adff8;
        }
    }
    ctx->pc = 0x1ADF78u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1adf78: 0x908302b4  lbu         $v1, 0x2B4($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 692), ctx->pc = 0x1ADF78u))));
        // 0x1adf7c: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1adf80: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1adf80u;
    {
        const bool branch_taken_0x1adf80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADF80u;
        // 0x1adf84: 0xafa30040  sw          $v1, 0x40($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3), 0x1adf84u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adf80) {
            ctx->pc = 0x1ADF94u;
            goto label_1adf94;
        }
    }
    // 0x1adf88: 0x8c820278  lw          $v0, 0x278($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 632), 0x1adf88u));
    // 0x1adf8c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1adf8cu;
    {
        const bool branch_taken_0x1adf8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADF8Cu;
        // 0x1adf90: 0x8c430004  lw          $v1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1adf90u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adf8c) {
            ctx->pc = 0x1ADF98u;
            goto label_1adf98;
        }
    }
label_1adf94:
    // 0x1adf94: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1adf94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1adf98:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x1adf98: 0xc46300b8  lwc1        $f3, 0xB8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 184), ctx->pc = 0x1ADF98u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x1adf9c: 0x27a20030  addiu       $v0, $sp, 0x30
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x1adfa0: 0xc46000b0  lwc1        $f0, 0xB0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 176), ctx->f[3] = bb_f3; ctx->pc = 0x1ADFA0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1adfa4: 0xc46100b4  lwc1        $f1, 0xB4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 180), ctx->f[0] = bb_f0; ctx->f[3] = bb_f3; ctx->pc = 0x1ADFA4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1adfa8: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1adfac: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
        // 0x1adfb0: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x1ADFB0u); }
        // 0x1adfb4: 0xe7a10034  swc1        $f1, 0x34($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x1ADFB4u); }
        // 0x1adfb8: 0xe7a30038  swc1        $f3, 0x38($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x1ADFB8u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[3] = bb_f3;
    }
    // 0x1adfbc: 0x13a20007  beq         $sp, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1adfbcu;
    {
        const bool branch_taken_0x1adfbc = (GPR_U64(ctx, 29) == GPR_U64(ctx, 2));
        ctx->pc = 0x1ADFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADFBCu;
        // 0x1adfc0: 0xe442000c  swc1        $f2, 0xC($v0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 12), bits, 0x1adfc0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adfbc) {
            ctx->pc = 0x1ADFDCu;
            goto label_1adfdc;
        }
    }
    ctx->pc = 0x1ADFC4u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x1adfc4: 0xc7a00030  lwc1        $f0, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1ADFC4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1adfc8: 0xc7a10034  lwc1        $f1, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->f[0] = bb_f0; ctx->pc = 0x1ADFC8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1adfcc: 0xc7a20038  lwc1        $f2, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1ADFCCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1adfd0: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1ADFD0u); }
        // 0x1adfd4: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1ADFD4u); }
        // 0x1adfd8: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1ADFD8u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_1adfdc:
    // 0x1adfdc: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1ADFE4u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1adfe4u)) {
        return;
    }
label_1adfe4:
    // 0x1adfe4: 0x8c4400f0  lw          $a0, 0xF0($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x1adfe4u));
    // 0x1adfe8: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x1ADFF0u);
    // 0x1adfec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x1adff0u)) {
        return;
    }
label_1adff0:
    // 0x1adff0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1adff0u;
    {
        const bool branch_taken_0x1adff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADFF0u;
        // 0x1adff4: 0xe6200618  swc1        $f0, 0x618($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1560), bits, 0x1adff4u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adff0) {
            ctx->pc = 0x1AE00Cu;
            goto label_1ae00c;
        }
    }
    ctx->pc = 0x1ADFF8u;
label_1adff8:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x1adff8: 0x3c01459c  lui         $at, 0x459C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17820 << 16)))));
        // 0x1adffc: 0x34214000  ori         $at, $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)16384));
        // 0x1ae000: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1ae004: 0x0  nop
        // NOP
        // 0x1ae008: 0xe6200618  swc1        $f0, 0x618($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1560), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1AE008u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_1ae00c:
    // 0x1ae00c: 0x8e240608  lw          $a0, 0x608($s1)
    ctx->pc = 0x1ae00cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1544), 0x1ae00cu));
    // 0x1ae010: 0x10800021  beqz        $a0, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x1ae010 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae010) {
            ctx->pc = 0x1AE098u;
            goto label_1ae098;
        }
    }
    // 0x1ae018: 0x8c8209d0  lw          $v0, 0x9D0($a0)
    ctx->pc = 0x1ae018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 2512), 0x1ae018u));
    // 0x1ae01c: 0x440001e  bltz        $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x1ae01c = (GPR_S64(ctx, 2) < 0);
        // 0x1ae020: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1ae01c) {
            ctx->pc = 0x1AE098u;
            goto label_1ae098;
        }
    }
    ctx->pc = 0x1AE024u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1ae024: 0x908302b4  lbu         $v1, 0x2B4($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 692), ctx->pc = 0x1AE024u))));
        // 0x1ae028: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1ae02c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ae02cu;
    {
        const bool branch_taken_0x1ae02c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE02Cu;
        // 0x1ae030: 0xafa30050  sw          $v1, 0x50($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3), 0x1ae030u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae02c) {
            ctx->pc = 0x1AE040u;
            goto label_1ae040;
        }
    }
    // 0x1ae034: 0x8c820278  lw          $v0, 0x278($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 632), 0x1ae034u));
    // 0x1ae038: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1ae038u;
    {
        const bool branch_taken_0x1ae038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE038u;
        // 0x1ae03c: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1ae03cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae038) {
            ctx->pc = 0x1AE044u;
            goto label_1ae044;
        }
    }
label_1ae040:
    // 0x1ae040: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ae040u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ae044:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x1ae044: 0xc44000b0  lwc1        $f0, 0xB0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 176), ctx->pc = 0x1AE044u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1ae048: 0xc44200b8  lwc1        $f2, 0xB8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 184), ctx->f[0] = bb_f0; ctx->pc = 0x1AE048u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1ae04c: 0xc44100b4  lwc1        $f1, 0xB4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 180), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x1AE04Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1ae050: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1AE050u); }
        // 0x1ae054: 0xe7a10034  swc1        $f1, 0x34($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1AE054u); }
        // 0x1ae058: 0xe7a20038  swc1        $f2, 0x38($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1AE058u); }
        // 0x1ae05c: 0x46000046  mov.s       $f1, $f0
        bb_f1 = FPU_MOV_S(bb_f0);
        // 0x1ae060: 0xc7a20034  lwc1        $f2, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1AE060u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1ae064: 0xc7a30038  lwc1        $f3, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1AE064u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        // 0x1ae068: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1ae06c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1ae070: 0xe7a10010  swc1        $f1, 0x10($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1AE070u); }
        // 0x1ae074: 0xe7a0003c  swc1        $f0, 0x3C($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 60), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1AE074u); }
        // 0x1ae078: 0xe7a20014  swc1        $f2, 0x14($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1AE078u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x1ae07c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1AE084u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE07Cu;
    // 0x1ae080: 0xe7a30018  swc1        $f3, 0x18($sp) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), bits, 0x1ae080u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1ae084u)) {
        return;
    }
label_1ae084:
    // 0x1ae084: 0x8c4400f0  lw          $a0, 0xF0($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x1ae084u));
    // 0x1ae088: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x1AE090u);
    // 0x1ae08c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x1ae090u)) {
        return;
    }
label_1ae090:
    // 0x1ae090: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1ae090u;
    {
        const bool branch_taken_0x1ae090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE090u;
        // 0x1ae094: 0xe620061c  swc1        $f0, 0x61C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1564), bits, 0x1ae094u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae090) {
            ctx->pc = 0x1AE0ACu;
            goto label_1ae0ac;
        }
    }
    ctx->pc = 0x1AE098u;
label_1ae098:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x1ae098: 0x3c01459c  lui         $at, 0x459C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17820 << 16)))));
        // 0x1ae09c: 0x34214000  ori         $at, $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)16384));
        // 0x1ae0a0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1ae0a4: 0x0  nop
        // NOP
        // 0x1ae0a8: 0xe620061c  swc1        $f0, 0x61C($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1564), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x1AE0A8u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_1ae0ac:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1ae0ac: 0xc6210618  lwc1        $f1, 0x618($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1560), ctx->pc = 0x1AE0ACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1ae0b0: 0xc620061c  lwc1        $f0, 0x61C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1564), ctx->f[1] = bb_f1; ctx->pc = 0x1AE0B0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1ae0b4: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1ae0b8: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1ae0bc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1ae0bc = (!(ctx->fcr31 & 0x800000));
        // 0x1ae0c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1ae0bc) {
            ctx->pc = 0x1AE0CCu;
            goto label_1ae0cc;
        }
    }
    // 0x1ae0c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1ae0c4u;
    {
        const bool branch_taken_0x1ae0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE0C4u;
        // 0x1ae0c8: 0xae200610  sw          $zero, 0x610($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1552), GPR_U32(ctx, 0), 0x1ae0c8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae0c4) {
            ctx->pc = 0x1AE0D0u;
            goto label_1ae0d0;
        }
    }
label_1ae0cc:
    // 0x1ae0cc: 0xae220610  sw          $v0, 0x610($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1552), GPR_U32(ctx, 2), 0x1ae0ccu);
label_1ae0d0:
    // 0x1ae0d0: 0x922302f6  lbu         $v1, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x1ae0d0u));
label_1ae0d4:
    // 0x1ae0d4: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x1ae0d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1ae0d8: 0x1040012e  beqz        $v0, . + 4 + (0x12E << 2)
    {
        const bool branch_taken_0x1ae0d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1ae0dc: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x1ae0d8) {
            ctx->pc = 0x1AE594u;
            goto label_1ae594;
        }
    }
    ctx->pc = 0x1AE0E0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1ae0e0: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x1ae0e4: 0x24427f30  addiu       $v0, $v0, 0x7F30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 32560)))));
        // 0x1ae0e8: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1ae0ec: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1AE0ECu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1ae0f0: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1AE0F8u: goto label_1ae0f8;
            case 0x1AE128u: goto label_1ae128;
            case 0x1AE24Cu: goto label_1ae24c;
            case 0x1AE3B8u: goto label_1ae3b8;
            case 0x1AE504u: goto label_1ae504;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AE0F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1AE0F8u;
label_1ae0f8:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1ae0f8: 0xc6210614  lwc1        $f1, 0x614($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1556), ctx->pc = 0x1AE0F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1ae0fc: 0x3c0143fa  lui         $at, 0x43FA
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17402 << 16)))));
        // 0x1ae100: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1ae104: 0x0  nop
        // NOP
        // 0x1ae108: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1ae10c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1ae110: 0x45000121  bc1f        . + 4 + (0x121 << 2)
    ctx->pc = 0x1ae110u;
    {
        const bool branch_taken_0x1ae110 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AE114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE110u;
        // 0x1ae114: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x1ae114u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae110) {
            ctx->pc = 0x1AE598u;
            goto label_1ae598;
        }
    }
    ctx->pc = 0x1AE118u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1ae118: 0x922202f6  lbu         $v0, 0x2F6($s1)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), ctx->pc = 0x1AE118u));
        // 0x1ae11c: 0xae200610  sw          $zero, 0x610($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1552), GPR_U32(ctx, 0), ctx->pc = 0x1AE11Cu);
    }
    // 0x1ae120: 0x1000011b  b           . + 4 + (0x11B << 2)
    {
        const bool branch_taken_0x1ae120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1ae124: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        if (branch_taken_0x1ae120) {
            ctx->pc = 0x1AE590u;
            goto label_1ae590;
        }
    }
    ctx->pc = 0x1AE128u;
label_1ae128:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1ae128: 0x8e220610  lw          $v0, 0x610($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1552), ctx->pc = 0x1AE128u)))));
        // 0x1ae12c: 0x26300604  addiu       $s0, $s1, 0x604
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1540)))));
        // 0x1ae130: 0x27a30020  addiu       $v1, $sp, 0x20
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        // 0x1ae134: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x1ae138: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        // 0x1ae13c: 0x8c420000  lw          $v0, 0x0($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x1AE13Cu)))));
        // 0x1ae140: 0x24440100  addiu       $a0, $v0, 0x100
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 256));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x1ae144: 0x10640007  beq         $v1, $a0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1ae144 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1ae144) {
            ctx->pc = 0x1AE164u;
            goto label_1ae164;
        }
    }
    ctx->pc = 0x1AE14Cu;
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1ae14c: 0xc4400100  lwc1        $f0, 0x100($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 256), ctx->pc = 0x1AE14Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1ae150: 0xe7a00020  swc1        $f0, 0x20($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1AE150u); }
        // 0x1ae154: 0xc4810004  lwc1        $f1, 0x4($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1AE154u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1ae158: 0xe7a10024  swc1        $f1, 0x24($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1AE158u); }
        // 0x1ae15c: 0xc4800008  lwc1        $f0, 0x8($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1AE15Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1ae160: 0xe7a00028  swc1        $f0, 0x28($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1AE160u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1ae164:
    // 0x1ae164: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1AE16Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1ae16cu)) {
        return;
    }
    ctx->pc = 0x1AE16Cu;
label_1ae16c:
    {
        uint64_t bb_r1 = 0;
        // 0x1ae16c: 0x8c4500f0  lw          $a1, 0xF0($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 240), ctx->pc = 0x1AE16Cu));
        // 0x1ae170: 0x8e2400f0  lw          $a0, 0xF0($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 240), ctx->pc = 0x1AE170u));
        // 0x1ae174: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x1ae178: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x1ae17c: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1ae180: 0xc0b680e  jal         func_2DA038
    SET_GPR_U32(ctx, 31, 0x1AE188u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE180u;
    // 0x1ae184: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 36), 0x1ae184u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x1ae188u)) {
        return;
    }
    ctx->pc = 0x1AE188u;
label_1ae188:
    {
        float bb_f1 = 0.0f;
        // 0x1ae188: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1ae18c: 0x0  nop
        // NOP
        // 0x1ae190: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1ae194: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x1ae198: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1ae198 = (!(ctx->fcr31 & 0x800000));
        // 0x1ae19c: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x1ae198) {
            ctx->pc = 0x1AE1A4u;
            goto label_1ae1a4;
        }
    }
    // 0x1ae1a0: 0x46000087  neg.s       $f2, $f0
    ctx->pc = 0x1ae1a0u;
    ctx->f[2] = FPU_NEG_S(ctx->f[0]);
label_1ae1a4:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x1ae1a4: 0x3c013db2  lui         $at, 0x3DB2
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15794 << 16)))));
        // 0x1ae1a8: 0x3421b8c2  ori         $at, $at, 0xB8C2
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)47298));
        // 0x1ae1ac: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1ae1b0: 0x0  nop
        // NOP
        // 0x1ae1b4: 0x46020034  c.lt.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1ae1b8: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x1ae1bc: 0x450100f4  bc1t        . + 4 + (0xF4 << 2)
    {
        const bool branch_taken_0x1ae1bc = ((ctx->fcr31 & 0x800000));
        // 0x1ae1c0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1ae1bc) {
            ctx->pc = 0x1AE590u;
            goto label_1ae590;
        }
    }
    ctx->pc = 0x1AE1C4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1ae1c4: 0x8e220610  lw          $v0, 0x610($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1552), ctx->pc = 0x1AE1C4u)))));
        // 0x1ae1c8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x1ae1cc: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x1ae1d0: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x1ae1d4: 0x2028021  addu        $s0, $s0, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        // 0x1ae1d8: 0x8e040000  lw          $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x1AE1D8u)))));
        // 0x1ae1dc: 0xdc8202f0  ld          $v0, 0x2F0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 752), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x1AE1DCu)));
        // 0x1ae1e0: 0x431824  and         $v1, $v0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x1ae1e4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1ae1e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x1ae1e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1ae1e4) {
            ctx->pc = 0x1AE1F8u;
            goto label_1ae1f8;
        }
    }
    ctx->pc = 0x1AE1ECu;
    {
        uint64_t bb_r2 = 0;
        // 0x1ae1ec: 0x8c8209d4  lw          $v0, 0x9D4($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 2516), ctx->pc = 0x1AE1ECu)))));
        // 0x1ae1f0: 0x2c420001  sltiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
        // 0x1ae1f4: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1ae1f8:
    // 0x1ae1f8: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1ae1f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1ae1fc: 0x104000e4  beqz        $v0, . + 4 + (0xE4 << 2)
    {
        const bool branch_taken_0x1ae1fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1ae200: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1ae1fc) {
            ctx->pc = 0x1AE590u;
            goto label_1ae590;
        }
    }
    ctx->pc = 0x1AE204u;
    // 0x1ae204: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1ae204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x1ae208: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1ae204) {
            ctx->pc = 0x1AE214u;
            goto label_1ae214;
        }
    }
    ctx->pc = 0x1AE20Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x1ae20c: 0x8c8209d4  lw          $v0, 0x9D4($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 2516), ctx->pc = 0x1AE20Cu)))));
        // 0x1ae210: 0x2c420001  sltiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1ae214:
    // 0x1ae214: 0x304200ff  andi        $v0, $v0, 0xFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ae218: 0x504000df  beql        $v0, $zero, . + 4 + (0xDF << 2)
    ctx->pc = 0x1ae218u;
    {
        const bool branch_taken_0x1ae218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae218) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AE218u;
            // 0x1ae21c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x1ae21cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AE598u;
            goto label_1ae598;
        }
    }
    // 0x1ae220: 0xc06b9c0  jal         func_1AE700
    SET_GPR_U32(ctx, 31, 0x1AE228u);
    // 0x1ae224: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001AE700_0x1ae700, 0x1ae700u, 0x1ae228u)) {
        return;
    }
    ctx->pc = 0x1AE228u;
label_1ae228:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x1ae228: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x1AE228u)))));
        // 0x1ae22c: 0x24040001  addiu       $a0, $zero, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1ae230: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1ae234: 0xa06202f7  sb          $v0, 0x2F7($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 759), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AE234u);
        // 0x1ae238: 0xa06402f5  sb          $a0, 0x2F5($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 757), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AE238u);
        // 0x1ae23c: 0xa06002f4  sb          $zero, 0x2F4($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 756), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AE23Cu);
        // 0x1ae240: 0xa06002f6  sb          $zero, 0x2F6($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 758), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AE240u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1ae244: 0x100000d3  b           . + 4 + (0xD3 << 2)
    ctx->pc = 0x1ae244u;
    {
        const bool branch_taken_0x1ae244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE244u;
        // 0x1ae248: 0xa22502f6  sb          $a1, 0x2F6($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 5), 0x1ae248u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae244) {
            ctx->pc = 0x1AE594u;
            goto label_1ae594;
        }
    }
label_1ae24c:
    // 0x1ae24c: 0x8e220620  lw          $v0, 0x620($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1568), 0x1ae24cu));
    // 0x1ae250: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1ae250u;
    {
        const bool branch_taken_0x1ae250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ae250) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AE250u;
            // 0x1ae254: 0x8e220610  lw          $v0, 0x610($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1552), 0x1ae254u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AE288u;
            goto label_1ae288;
        }
    }
    ctx->pc = 0x1AE258u;
    {
        uint64_t bb_r4 = 0;
        // 0x1ae258: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1ae25c: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1ae260: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1ae264: 0x2406007d  addiu       $a2, $zero, 0x7D
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        // 0x1ae268: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ae26c: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ae270: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ae274: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ae278: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x1AE280u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1ae27c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1ae280u)) {
        return;
    }
    ctx->pc = 0x1AE280u;
label_1ae280:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1ae280: 0xae220620  sw          $v0, 0x620($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1568), static_cast<uint32_t>(bb_r2), ctx->pc = 0x1AE280u);
        // 0x1ae284: 0x8e220610  lw          $v0, 0x610($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1552), ctx->pc = 0x1AE284u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1ae288:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r18 = 0;
        // 0x1ae288: 0x26320604  addiu       $s2, $s1, 0x604
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 1540)))));
        // 0x1ae28c: 0x27a30020  addiu       $v1, $sp, 0x20
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        // 0x1ae290: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x1ae294: 0x2421021  addu        $v0, $s2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), static_cast<uint32_t>(bb_r2))))));
        // 0x1ae298: 0x8c420000  lw          $v0, 0x0($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x1AE298u)))));
        // 0x1ae29c: 0x24440100  addiu       $a0, $v0, 0x100
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 256));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x1ae2a0: 0x10640007  beq         $v1, $a0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1ae2a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1ae2a0) {
            ctx->pc = 0x1AE2C0u;
            goto label_1ae2c0;
        }
    }
    ctx->pc = 0x1AE2A8u;
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1ae2a8: 0xc4400100  lwc1        $f0, 0x100($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 256), ctx->pc = 0x1AE2A8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1ae2ac: 0xe7a00020  swc1        $f0, 0x20($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1AE2ACu); }
        // 0x1ae2b0: 0xc4810004  lwc1        $f1, 0x4($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1AE2B0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1ae2b4: 0xe7a10024  swc1        $f1, 0x24($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1AE2B4u); }
        // 0x1ae2b8: 0xc4800008  lwc1        $f0, 0x8($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1AE2B8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1ae2bc: 0xe7a00028  swc1        $f0, 0x28($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1AE2BCu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1ae2c0:
    // 0x1ae2c0: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1AE2C8u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1ae2c8u)) {
        return;
    }
label_1ae2c8:
    // 0x1ae2c8: 0x8c5000f0  lw          $s0, 0xF0($v0)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x1ae2c8u));
    // 0x1ae2cc: 0xc06b9a8  jal         func_1AE6A0
    SET_GPR_U32(ctx, 31, 0x1AE2D4u);
    // 0x1ae2d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001AE6A0_0x1ae6a0, 0x1ae6a0u, 0x1ae2d4u)) {
        return;
    }
label_1ae2d4:
    // 0x1ae2d4: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 36), 0x1ae2d4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1ae2d8: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae2dc: 0x8e2400f0  lw          $a0, 0xF0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x1ae2dcu));
    // 0x1ae2e0: 0xc0b680e  jal         func_2DA038
    SET_GPR_U32(ctx, 31, 0x1AE2E8u);
    // 0x1ae2e4: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x1ae2e8u)) {
        return;
    }
label_1ae2e8:
    // 0x1ae2e8: 0xc62c0104  lwc1        $f12, 0x104($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 260), 0x1ae2e8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1ae2ec: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x1AE2F4u);
    // 0x1ae2f0: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x1ae2f4u)) {
        return;
    }
label_1ae2f4:
    // 0x1ae2f4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1AE2FCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE2F4u;
    // 0x1ae2f8: 0xe6200104  swc1        $f0, 0x104($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 260), bits, 0x1ae2f8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1ae2fcu)) {
        return;
    }
    ctx->pc = 0x1AE2FCu;
label_1ae2fc:
    {
        uint64_t bb_r1 = 0;
        // 0x1ae2fc: 0x8c4500f0  lw          $a1, 0xF0($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 240), ctx->pc = 0x1AE2FCu));
        // 0x1ae300: 0x8e2400f0  lw          $a0, 0xF0($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 240), ctx->pc = 0x1AE300u));
        // 0x1ae304: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x1ae308: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x1ae30c: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1ae310: 0xc0b680e  jal         func_2DA038
    SET_GPR_U32(ctx, 31, 0x1AE318u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE310u;
    // 0x1ae314: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 36), 0x1ae314u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x1ae318u)) {
        return;
    }
    ctx->pc = 0x1AE318u;
label_1ae318:
    {
        float bb_f1 = 0.0f;
        // 0x1ae318: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1ae31c: 0x0  nop
        // NOP
        // 0x1ae320: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1ae324: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x1ae328: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1ae328 = (!(ctx->fcr31 & 0x800000));
        // 0x1ae32c: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x1ae328) {
            ctx->pc = 0x1AE334u;
            goto label_1ae334;
        }
    }
    // 0x1ae330: 0x46000087  neg.s       $f2, $f0
    ctx->pc = 0x1ae330u;
    ctx->f[2] = FPU_NEG_S(ctx->f[0]);
label_1ae334:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x1ae334: 0x3c013db2  lui         $at, 0x3DB2
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15794 << 16)))));
        // 0x1ae338: 0x3421b8c2  ori         $at, $at, 0xB8C2
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)47298));
        // 0x1ae33c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1ae340: 0x0  nop
        // NOP
        // 0x1ae344: 0x46001034  c.lt.s      $f2, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1ae348: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x1ae34c: 0x45000092  bc1f        . + 4 + (0x92 << 2)
    ctx->pc = 0x1ae34cu;
    {
        const bool branch_taken_0x1ae34c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AE350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE34Cu;
        // 0x1ae350: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x1ae350u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae34c) {
            ctx->pc = 0x1AE598u;
            goto label_1ae598;
        }
    }
    ctx->pc = 0x1AE354u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r16 = 0;
        // 0x1ae354: 0x8e220610  lw          $v0, 0x610($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1552), ctx->pc = 0x1AE354u)))));
        // 0x1ae358: 0x3403ffff  ori         $v1, $zero, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x1ae35c: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x1ae360: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x1ae364: 0x2428021  addu        $s0, $s2, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), static_cast<uint32_t>(bb_r2))))));
        // 0x1ae368: 0x8e040000  lw          $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x1AE368u)))));
        // 0x1ae36c: 0xdc8202f0  ld          $v0, 0x2F0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 752), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x1AE36Cu)));
        // 0x1ae370: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x1ae374: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1ae374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1ae378: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1ae374) {
            ctx->pc = 0x1AE388u;
            goto label_1ae388;
        }
    }
    ctx->pc = 0x1AE37Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x1ae37c: 0x8c8209d4  lw          $v0, 0x9D4($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 2516), ctx->pc = 0x1AE37Cu)))));
        // 0x1ae380: 0x2c420001  sltiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
        // 0x1ae384: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1ae388:
    // 0x1ae388: 0x30a200ff  andi        $v0, $a1, 0xFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1ae38c: 0x50400082  beql        $v0, $zero, . + 4 + (0x82 << 2)
    ctx->pc = 0x1ae38cu;
    {
        const bool branch_taken_0x1ae38c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae38c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AE38Cu;
            // 0x1ae390: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x1ae390u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AE598u;
            goto label_1ae598;
        }
    }
    // 0x1ae394: 0xc06b9c0  jal         func_1AE700
    SET_GPR_U32(ctx, 31, 0x1AE39Cu);
    // 0x1ae398: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001AE700_0x1ae700, 0x1ae700u, 0x1ae39cu)) {
        return;
    }
    ctx->pc = 0x1AE39Cu;
label_1ae39c:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x1ae39c: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x1AE39Cu)))));
        // 0x1ae3a0: 0x24040001  addiu       $a0, $zero, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1ae3a4: 0xa06202f7  sb          $v0, 0x2F7($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 759), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AE3A4u);
        // 0x1ae3a8: 0xa06402f5  sb          $a0, 0x2F5($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 757), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AE3A8u);
        // 0x1ae3ac: 0xa06002f4  sb          $zero, 0x2F4($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 756), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AE3ACu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1ae3b0: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x1ae3b0u;
    {
        const bool branch_taken_0x1ae3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE3B0u;
        // 0x1ae3b4: 0xa06002f6  sb          $zero, 0x2F6($v1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 3), 758), (uint8_t)GPR_U32(ctx, 0), 0x1ae3b4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae3b0) {
            ctx->pc = 0x1AE594u;
            goto label_1ae594;
        }
    }
    ctx->pc = 0x1AE3B8u;
label_1ae3b8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1ae3b8: 0x8e240600  lw          $a0, 0x600($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1536), ctx->pc = 0x1AE3B8u)))));
        // 0x1ae3bc: 0x3c024000  lui         $v0, 0x4000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x1ae3c0: 0x8e260610  lw          $a2, 0x610($s1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1552), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AE3C0u)))));
        // 0x1ae3c4: 0x26230604  addiu       $v1, $s1, 0x604
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1540)))));
        // 0x1ae3c8: 0x822025  or          $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | bb_r2));
        // 0x1ae3cc: 0x60282d  daddu       $a1, $v1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ae3d0: 0x38c20001  xori        $v0, $a2, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r6 ^ (uint64_t)(uint16_t)1));
        // 0x1ae3d4: 0xae240600  sw          $a0, 0x600($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1536), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1AE3D4u);
        // 0x1ae3d8: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x1ae3dc: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1ae3e0: 0x8c630000  lw          $v1, 0x0($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1AE3E0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x1ae3e4: 0x50600024  beql        $v1, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x1ae3e4u;
    {
        const bool branch_taken_0x1ae3e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae3e4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AE3E4u;
            // 0x1ae3e8: 0x8e220610  lw          $v0, 0x610($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1552), 0x1ae3e8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AE478u;
            goto label_1ae478;
        }
    }
    // 0x1ae3ec: 0x8c6209d0  lw          $v0, 0x9D0($v1)
    ctx->pc = 0x1ae3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 2512), 0x1ae3ecu));
    // 0x1ae3f0: 0x4400020  bltz        $v0, . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x1ae3f0 = (GPR_S64(ctx, 2) < 0);
        // 0x1ae3f4: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        if (branch_taken_0x1ae3f0) {
            ctx->pc = 0x1AE474u;
            goto label_1ae474;
        }
    }
    ctx->pc = 0x1AE3F8u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        // 0x1ae3f8: 0xa21021  addu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), static_cast<uint32_t>(bb_r2))))));
        // 0x1ae3fc: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1AE3FCu)))));
        // 0x1ae400: 0x908302f4  lbu         $v1, 0x2F4($a0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 756), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AE400u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1ae404: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1ae404u;
    {
        const bool branch_taken_0x1ae404 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ae404) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AE404u;
            // 0x1ae408: 0x8e220610  lw          $v0, 0x610($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1552), 0x1ae408u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AE430u;
            goto label_1ae430;
        }
    }
    // 0x1ae40c: 0x908202f5  lbu         $v0, 0x2F5($a0)
    ctx->pc = 0x1ae40cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 757), 0x1ae40cu));
    // 0x1ae410: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1ae410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1ae414: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1ae410) {
            ctx->pc = 0x1AE42Cu;
            goto label_1ae42c;
        }
    }
    ctx->pc = 0x1AE418u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1ae418: 0x908302f7  lbu         $v1, 0x2F7($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 759), ctx->pc = 0x1AE418u))));
        // 0x1ae41c: 0xa08202f5  sb          $v0, 0x2F5($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 757), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1AE41Cu);
        // 0x1ae420: 0xa08302f7  sb          $v1, 0x2F7($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 759), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1AE420u);
        // 0x1ae424: 0xa08002f4  sb          $zero, 0x2F4($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 756), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1AE424u);
        // 0x1ae428: 0xa08002f6  sb          $zero, 0x2F6($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 758), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1AE428u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1ae42c:
    // 0x1ae42c: 0x8e220610  lw          $v0, 0x610($s1)
    ctx->pc = 0x1ae42cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1552), 0x1ae42cu));
label_1ae430:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1ae430: 0x24040003  addiu       $a0, $zero, 0x3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x1ae434: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        // 0x1ae438: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x1ae43c: 0xa21021  addu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), static_cast<uint32_t>(bb_r2))))));
        // 0x1ae440: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AE440u)))));
        // 0x1ae444: 0xa06402f5  sb          $a0, 0x2F5($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 757), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AE444u);
        // 0x1ae448: 0xa06002f7  sb          $zero, 0x2F7($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AE448u);
        // 0x1ae44c: 0xa06002f4  sb          $zero, 0x2F4($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 756), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AE44Cu);
        // 0x1ae450: 0xa06002f6  sb          $zero, 0x2F6($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 758), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AE450u);
        // 0x1ae454: 0xa22002f7  sb          $zero, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AE454u);
        // 0x1ae458: 0x8e220610  lw          $v0, 0x610($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1552), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AE458u)))));
        // 0x1ae45c: 0x922302f6  lbu         $v1, 0x2F6($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AE45Cu))));
        // 0x1ae460: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        // 0x1ae464: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x1ae468: 0xae220610  sw          $v0, 0x610($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1552), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AE468u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1ae46c: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x1ae46cu;
    {
        const bool branch_taken_0x1ae46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE46Cu;
        // 0x1ae470: 0xa22302f6  sb          $v1, 0x2F6($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 3), 0x1ae470u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae46c) {
            ctx->pc = 0x1AE594u;
            goto label_1ae594;
        }
    }
label_1ae474:
    // 0x1ae474: 0x8e220610  lw          $v0, 0x610($s1)
    ctx->pc = 0x1ae474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1552), 0x1ae474u));
label_1ae478:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x1ae478: 0x3404ffff  ori         $a0, $zero, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x1ae47c: 0x4203c  dsll32      $a0, $a0, 0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << (32 + 0)));
        // 0x1ae480: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x1ae484: 0xa21021  addu        $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x1ae488: 0x8c450000  lw          $a1, 0x0($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AE488u)))));
        // 0x1ae48c: 0xdca302f0  ld          $v1, 0x2F0($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 752), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1AE48Cu)));
        // 0x1ae490: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1ae494: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1ae494 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x1ae498: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1ae494) {
            ctx->pc = 0x1AE4A8u;
            goto label_1ae4a8;
        }
    }
    ctx->pc = 0x1AE49Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x1ae49c: 0x8ca209d4  lw          $v0, 0x9D4($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 2516), ctx->pc = 0x1AE49Cu)))));
        // 0x1ae4a0: 0x2c420001  sltiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
        // 0x1ae4a4: 0x40302d  daddu       $a2, $v0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1ae4a8:
    // 0x1ae4a8: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x1ae4a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1ae4ac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x1ae4ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1ae4b0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1ae4ac) {
            ctx->pc = 0x1AE4D4u;
            goto label_1ae4d4;
        }
    }
    ctx->pc = 0x1AE4B4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1ae4b4: 0xa0a002f7  sb          $zero, 0x2F7($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 759), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1AE4B4u);
        // 0x1ae4b8: 0xa0a202f5  sb          $v0, 0x2F5($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 757), (uint8_t)static_cast<uint32_t>(bb_r2), ctx->pc = 0x1AE4B8u);
        // 0x1ae4bc: 0xa0a002f4  sb          $zero, 0x2F4($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 756), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1AE4BCu);
        // 0x1ae4c0: 0xa0a002f6  sb          $zero, 0x2F6($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 758), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1AE4C0u);
        // 0x1ae4c4: 0xa22002f7  sb          $zero, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1AE4C4u);
        // 0x1ae4c8: 0x922202f6  lbu         $v0, 0x2F6($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), ctx->pc = 0x1AE4C8u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1ae4cc: 0x10000030  b           . + 4 + (0x30 << 2)
    {
        const bool branch_taken_0x1ae4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1ae4d0: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        if (branch_taken_0x1ae4cc) {
            ctx->pc = 0x1AE590u;
            goto label_1ae590;
        }
    }
label_1ae4d4:
    // 0x1ae4d4: 0x90a202f4  lbu         $v0, 0x2F4($a1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 756), 0x1ae4d4u));
    // 0x1ae4d8: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1ae4d8u;
    {
        const bool branch_taken_0x1ae4d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE4D8u;
        // 0x1ae4dc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x1ae4dcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae4d8) {
            ctx->pc = 0x1AE598u;
            goto label_1ae598;
        }
    }
    // 0x1ae4e0: 0x90a202f5  lbu         $v0, 0x2F5($a1)
    ctx->pc = 0x1ae4e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 757), 0x1ae4e0u));
    // 0x1ae4e4: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    {
        const bool branch_taken_0x1ae4e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1ae4e8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1ae4e4) {
            ctx->pc = 0x1AE598u;
            goto label_1ae598;
        }
    }
    ctx->pc = 0x1AE4ECu;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x1ae4ec: 0x90a302f7  lbu         $v1, 0x2F7($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 759), ctx->pc = 0x1AE4ECu))));
        // 0x1ae4f0: 0xa0a202f5  sb          $v0, 0x2F5($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 757), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1AE4F0u);
        // 0x1ae4f4: 0xa0a302f7  sb          $v1, 0x2F7($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 759), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1AE4F4u);
        // 0x1ae4f8: 0xa0a002f4  sb          $zero, 0x2F4($a1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 756), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1AE4F8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1ae4fc: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1ae4fcu;
    {
        const bool branch_taken_0x1ae4fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE4FCu;
        // 0x1ae500: 0xa0a002f6  sb          $zero, 0x2F6($a1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 5), 758), (uint8_t)GPR_U32(ctx, 0), 0x1ae500u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae4fc) {
            ctx->pc = 0x1AE598u;
            goto label_1ae598;
        }
    }
label_1ae504:
    // 0x1ae504: 0x3c020043  lui         $v0, 0x43
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
    // 0x1ae508: 0xc6200104  lwc1        $f0, 0x104($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 260), 0x1ae508u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ae50c: 0xc44c8018  lwc1        $f12, -0x7FE8($v0)
    { uint32_t bits = FAST_READ32(0x428018u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1ae510: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x1AE518u);
    // 0x1ae514: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x1ae518u)) {
        return;
    }
    ctx->pc = 0x1AE518u;
label_1ae518:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1ae518: 0x922302f7  lbu         $v1, 0x2F7($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), ctx->pc = 0x1AE518u))));
        // 0x1ae51c: 0xe6200104  swc1        $f0, 0x104($s1)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 260), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1AE51Cu); }
        // 0x1ae520: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x1ae524: 0x306200ff  andi        $v0, $v1, 0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)255));
        // 0x1ae528: 0x2c42003d  sltiu       $v0, $v0, 0x3D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1ae52c: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1ae52cu;
    {
        const bool branch_taken_0x1ae52c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE52Cu;
        // 0x1ae530: 0xa22302f7  sb          $v1, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 3), 0x1ae530u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae52c) {
            ctx->pc = 0x1AE594u;
            goto label_1ae594;
        }
    }
    ctx->pc = 0x1AE534u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1ae534: 0x8e240600  lw          $a0, 0x600($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1536), ctx->pc = 0x1AE534u)))));
        // 0x1ae538: 0x3c02bfff  lui         $v0, 0xBFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49151 << 16)))));
        // 0x1ae53c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x1ae540: 0x8e230610  lw          $v1, 0x610($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1552), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AE540u)))));
        // 0x1ae544: 0x822024  and         $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & bb_r2));
        // 0x1ae548: 0x3405ffff  ori         $a1, $zero, 0xFFFF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x1ae54c: 0x5283c  dsll32      $a1, $a1, 0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 0)));
        // 0x1ae550: 0xae240600  sw          $a0, 0x600($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1536), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1AE550u);
        // 0x1ae554: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x1ae558: 0x2231821  addu        $v1, $s1, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r3))))));
        // 0x1ae55c: 0x3404c000  ori         $a0, $zero, 0xC000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152));
        // 0x1ae560: 0x426b8  dsll        $a0, $a0, 26
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 26));
        // 0x1ae564: 0x8c630604  lw          $v1, 0x604($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1540), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1AE564u)))));
        // 0x1ae568: 0xdc6202f0  ld          $v0, 0x2F0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 752), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1AE568u)));
        // 0x1ae56c: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r5));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1ae570: 0x14440007  bne         $v0, $a0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1ae570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        // 0x1ae574: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1ae570) {
            ctx->pc = 0x1AE590u;
            goto label_1ae590;
        }
    }
    ctx->pc = 0x1AE578u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1ae578: 0x24020003  addiu       $v0, $zero, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x1ae57c: 0xa06002f7  sb          $zero, 0x2F7($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1AE57Cu);
        // 0x1ae580: 0xa06202f6  sb          $v0, 0x2F6($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1AE580u);
        // 0x1ae584: 0xa06002f4  sb          $zero, 0x2F4($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 756), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1AE584u);
        // 0x1ae588: 0xa06202f5  sb          $v0, 0x2F5($v1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 757), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1AE588u);
        // 0x1ae58c: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1ae590:
    // 0x1ae590: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x1ae590u);
label_1ae594:
    // 0x1ae594: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1ae594u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x1ae594u));
label_1ae598:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1ae598: 0x7bb10080  lq          $s1, 0x80($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x1AE598u));
        // 0x1ae59c: 0x7bb20070  lq          $s2, 0x70($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x1AE59Cu));
        // 0x1ae5a0: 0xdfbf0060  ld          $ra, 0x60($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x1AE5A0u));
    }
    // 0x1ae5a4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1ae5a8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AE5A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1ae5ac: 0x0  nop
    // NOP
    ctx->pc = 0x1ae5b0u;
}