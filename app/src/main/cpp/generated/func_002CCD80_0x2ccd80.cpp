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

// Function: func_002CCD80
// Address: 0x2ccd80 - 0x2cd1d0
void func_002CCD80_0x2ccd80(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002CCD80_0x2ccd80");
#endif

    if (__builtin_expect(ctx->pc != 0x2ccd80u, 0)) {
        switch (ctx->pc) {
            case 0x2ccdc0u: goto label_2ccdc0;
            case 0x2ccde4u: goto label_2ccde4;
            case 0x2cce2cu: goto label_2cce2c;
            case 0x2cce58u: goto label_2cce58;
            case 0x2cce6cu: goto label_2cce6c;
            case 0x2cce88u: goto label_2cce88;
            case 0x2ccea8u: goto label_2ccea8;
            case 0x2cceb0u: goto label_2cceb0;
            case 0x2cced8u: goto label_2cced8;
            case 0x2ccee8u: goto label_2ccee8;
            case 0x2ccef0u: goto label_2ccef0;
            case 0x2ccf40u: goto label_2ccf40;
            case 0x2ccf64u: goto label_2ccf64;
            case 0x2ccf80u: goto label_2ccf80;
            case 0x2ccfd8u: goto label_2ccfd8;
            case 0x2ccffcu: goto label_2ccffc;
            case 0x2cd018u: goto label_2cd018;
            case 0x2cd03cu: goto label_2cd03c;
            case 0x2cd058u: goto label_2cd058;
            case 0x2cd060u: goto label_2cd060;
            case 0x2cd080u: goto label_2cd080;
            case 0x2cd0acu: goto label_2cd0ac;
            case 0x2cd0bcu: goto label_2cd0bc;
            case 0x2cd0d0u: goto label_2cd0d0;
            case 0x2cd0e0u: goto label_2cd0e0;
            case 0x2cd0f4u: goto label_2cd0f4;
            case 0x2cd110u: goto label_2cd110;
            case 0x2cd12cu: goto label_2cd12c;
            case 0x2cd14cu: goto label_2cd14c;
            case 0x2cd160u: goto label_2cd160;
            case 0x2cd18cu: goto label_2cd18c;
            default: break;
        }
    }

    ctx->pc = 0x2ccd80u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2ccd80: 0x27bdff70  addiu       $sp, $sp, -0x90
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967152)))));
        // 0x2ccd84: 0x7fb10060  sq          $s1, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CCD84u);
        // 0x2ccd88: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ccd8c: 0x7fb00070  sq          $s0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CCD8Cu);
        // 0x2ccd90: 0x7fb20050  sq          $s2, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CCD90u);
        // 0x2ccd94: 0x7fb40030  sq          $s4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CCD94u);
        // 0x2ccd98: 0x3c100060  lui         $s0, 0x60
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)96 << 16));
        // 0x2ccd9c: 0x7fb50020  sq          $s5, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CCD9Cu);
        // 0x2ccda0: 0x24120001  addiu       $s2, $zero, 0x1
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2ccda4: 0x7fb60010  sq          $s6, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CCDA4u);
        // 0x2ccda8: 0x7fb30040  sq          $s3, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CCDA8u);
        // 0x2ccdac: 0x200b02d  daddu       $s6, $s0, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ccdb0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CCDB0u);
        // 0x2ccdb4: 0x2610ee00  addiu       $s0, $s0, -0x1200
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962688));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2ccdb8: 0xc0b32d6  jal         func_2CCB58
    SET_GPR_U32(ctx, 31, 0x2CCDC0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCDB8u;
    // 0x2ccdbc: 0xe7b40080  swc1        $f20, 0x80($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 128), bits, 0x2ccdbcu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002CCB58_0x2ccb58, 0x2ccb58u, 0x2ccdc0u)) {
        return;
    }
    ctx->pc = 0x2CCDC0u;
label_2ccdc0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2ccdc0: 0x8e2300a8  lw          $v1, 0xA8($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 168), ctx->pc = 0x2CCDC0u)))));
        // 0x2ccdc4: 0x40a82d  daddu       $s5, $v0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ccdc8: 0x8e2600bc  lw          $a2, 0xBC($s1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 188), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CCDC8u)))));
        // 0x2ccdcc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ccdd0: 0x8c650000  lw          $a1, 0x0($v1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2CCDD0u)))));
        // 0x2ccdd4: 0x8c620008  lw          $v0, 0x8($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2CCDD4u)))));
        // 0x2ccdd8: 0xa62818  mult        $a1, $a1, $a2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r5)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x2ccddc: 0xc0b416e  jal         func_2D05B8
        SET_GPR_U32(ctx, 31, 0x2CCDE4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2ccde0: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D05B8_0x2d05b8, 0x2d05b8u, 0x2ccde4u)) {
        return;
    }
label_2ccde4:
    // 0x2ccde4: 0x8e2300b0  lw          $v1, 0xB0($s1)
    ctx->pc = 0x2ccde4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 176), 0x2ccde4u));
    // 0x2ccde8: 0x1072006c  beq         $v1, $s2, . + 4 + (0x6C << 2)
    {
        const bool branch_taken_0x2ccde8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        // 0x2ccdec: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2ccde8) {
            ctx->pc = 0x2CCF9Cu;
            goto label_2ccf9c;
        }
    }
    // 0x2ccdf0: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x2ccdf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ccdf4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2ccdf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ccdf4) {
            // 0x2ccdf8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x2CCE0Cu;
            goto label_2cce0c;
        }
    }
    // 0x2ccdfc: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2ccdfcu;
    {
        const bool branch_taken_0x2ccdfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ccdfc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CCDFCu;
            // 0x2cce00: 0x8e2200bc  lw          $v0, 0xBC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 188), 0x2cce00u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CCE1Cu;
            goto label_2cce1c;
        }
    }
    // 0x2cce04: 0x100000e7  b           . + 4 + (0xE7 << 2)
    ctx->pc = 0x2cce04u;
    {
        const bool branch_taken_0x2cce04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCE04u;
        // 0x2cce08: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x2cce08u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cce04) {
            ctx->pc = 0x2CD1A4u;
            goto label_2cd1a4;
        }
    }
label_2cce0c:
    // 0x2cce0c: 0x106200c5  beq         $v1, $v0, . + 4 + (0xC5 << 2)
    ctx->pc = 0x2cce0cu;
    {
        const bool branch_taken_0x2cce0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2CCE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCE0Cu;
        // 0x2cce10: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x2cce10u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cce0c) {
            ctx->pc = 0x2CD124u;
            goto label_2cd124;
        }
    }
    // 0x2cce14: 0x100000e4  b           . + 4 + (0xE4 << 2)
    ctx->pc = 0x2cce14u;
    {
        const bool branch_taken_0x2cce14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCE14u;
        // 0x2cce18: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x2cce18u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cce14) {
            ctx->pc = 0x2CD1A8u;
            goto label_2cd1a8;
        }
    }
label_2cce1c:
    // 0x2cce1c: 0x504000e1  beql        $v0, $zero, . + 4 + (0xE1 << 2)
    ctx->pc = 0x2cce1cu;
    {
        const bool branch_taken_0x2cce1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cce1c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CCE1Cu;
            // 0x2cce20: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x2cce20u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CD1A4u;
            goto label_2cd1a4;
        }
    }
    // 0x2cce24: 0xc0b41dc  jal         func_2D0770
    SET_GPR_U32(ctx, 31, 0x2CCE2Cu);
    // 0x2cce28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_GetBgmAttr_0x2d0770, 0x2d0770u, 0x2cce2cu)) {
        return;
    }
    ctx->pc = 0x2CCE2Cu;
label_2cce2c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2cce2c: 0x8e23009c  lw          $v1, 0x9C($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 156), ctx->pc = 0x2CCE2Cu)))));
        // 0x2cce30: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2cce34: 0x104000da  beqz        $v0, . + 4 + (0xDA << 2)
    {
        const bool branch_taken_0x2cce34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2cce38: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        if (branch_taken_0x2cce34) {
            ctx->pc = 0x2CD1A0u;
            goto label_2cd1a0;
        }
    }
    ctx->pc = 0x2CCE3Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2cce3c: 0x8e230098  lw          $v1, 0x98($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 152), ctx->pc = 0x2CCE3Cu)))));
        // 0x2cce40: 0x3442ff00  ori         $v0, $v0, 0xFF00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65280));
        // 0x2cce44: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2cce48: 0x546000d6  bnel        $v1, $zero, . + 4 + (0xD6 << 2)
    ctx->pc = 0x2cce48u;
    {
        const bool branch_taken_0x2cce48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cce48) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CCE48u;
            // 0x2cce4c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x2cce4cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CD1A4u;
            goto label_2cd1a4;
        }
    }
    // 0x2cce50: 0xc0b34e6  jal         func_2CD398
    SET_GPR_U32(ctx, 31, 0x2CCE58u);
    // 0x2cce54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSndBgmNode_Start_0x2cd398, 0x2cd398u, 0x2cce58u)) {
        return;
    }
label_2cce58:
    // 0x2cce58: 0x504000d2  beql        $v0, $zero, . + 4 + (0xD2 << 2)
    ctx->pc = 0x2cce58u;
    {
        const bool branch_taken_0x2cce58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cce58) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CCE58u;
            // 0x2cce5c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x2cce5cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CD1A4u;
            goto label_2cd1a4;
        }
    }
    // 0x2cce60: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cce64: 0xc0dce04  jal         func_373810
    SET_GPR_U32(ctx, 31, 0x2CCE6Cu);
    // 0x2cce68: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &SetSequenceFlags_373810_0x373810, 0x373810u, 0x2cce6cu)) {
        return;
    }
    ctx->pc = 0x2CCE6Cu;
label_2cce6c:
    {
        uint64_t bb_r2 = 0;
        // 0x2cce6c: 0x8e220098  lw          $v0, 0x98($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 152), ctx->pc = 0x2CCE6Cu)))));
        // 0x2cce70: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2cce74: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x2cce74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2cce78: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2cce74) {
            ctx->pc = 0x2CCEE8u;
            goto label_2ccee8;
        }
    }
    ctx->pc = 0x2CCE7Cu;
    // 0x2cce7c: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x2cce7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2cce80: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2cce7c) {
            ctx->pc = 0x2CCEA8u;
            goto label_2ccea8;
        }
    }
    // 0x2cce84: 0x0  nop
    ctx->pc = 0x2cce84u;
    // NOP
label_2cce88:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f12 = 0.0f;
        // 0x2cce88: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cce8c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cce90: 0x26100002  addiu       $s0, $s0, 0x2
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 2)))));
        // 0x2cce94: 0x44826000  mtc1        $v0, $f12
        { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x2cce98: 0x0  nop
        // NOP
        // 0x2cce9c: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x2ccea0: 0xc0dce28  jal         func_3738A0
        SET_GPR_U32(ctx, 31, 0x2CCEA8u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[12] = bb_f12;
    }
    // 0x2ccea4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003738A0_0x3738a0, 0x3738a0u, 0x2ccea8u)) {
        return;
    }
label_2ccea8:
    // 0x2ccea8: 0xc0dcecc  jal         func_373B30
    SET_GPR_U32(ctx, 31, 0x2CCEB0u);
    // 0x2cceac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00373B30_0x373b30, 0x373b30u, 0x2cceb0u)) {
        return;
    }
label_2cceb0:
    // 0x2cceb0: 0x242102a  slt         $v0, $s2, $v0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cceb4: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x2cceb4u;
    {
        const bool branch_taken_0x2cceb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cceb4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CCEB4u;
            // 0x2cceb8: 0x86020000  lh          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 0), 0x2cceb8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CCE88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cce88;
        }
    }
    ctx->pc = 0x2CCEBCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2ccebc: 0x8e230098  lw          $v1, 0x98($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 152), ctx->pc = 0x2CCEBCu)))));
        // 0x2ccec0: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x2ccec4: 0x3442fffd  ori         $v0, $v0, 0xFFFD
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65533));
        // 0x2ccec8: 0xc6340034  lwc1        $f20, 0x34($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CCEC8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        // 0x2ccecc: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2cced0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2cced0u;
    {
        const bool branch_taken_0x2cced0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCED0u;
        // 0x2cced4: 0xae230098  sw          $v1, 0x98($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 3), 0x2cced4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cced0) {
            ctx->pc = 0x2CCF30u;
            goto label_2ccf30;
        }
    }
label_2cced8:
    // 0x2cced8: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2ccedc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccee0: 0xc0dce28  jal         func_3738A0
    SET_GPR_U32(ctx, 31, 0x2CCEE8u);
    // 0x2ccee4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003738A0_0x3738a0, 0x3738a0u, 0x2ccee8u)) {
        return;
    }
label_2ccee8:
    // 0x2ccee8: 0xc0dcecc  jal         func_373B30
    SET_GPR_U32(ctx, 31, 0x2CCEF0u);
    // 0x2cceec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00373B30_0x373b30, 0x373b30u, 0x2ccef0u)) {
        return;
    }
label_2ccef0:
    // 0x2ccef0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x2ccef0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2ccef4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x2ccef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2ccef8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2ccef4) {
            ctx->pc = 0x2CCED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cced8;
        }
    }
    // 0x2ccefc: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ccf00: 0x56a20004  bnel        $s5, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2ccf00u;
    {
        const bool branch_taken_0x2ccf00 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ccf00) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CCF00u;
            // 0x2ccf04: 0x8e2200c0  lw          $v0, 0xC0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 192), 0x2ccf04u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CCF14u;
            goto label_2ccf14;
        }
    }
    // 0x2ccf08: 0x26c2ee00  addiu       $v0, $s6, -0x1200
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294962688));
    // 0x2ccf0c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2ccf0cu;
    {
        const bool branch_taken_0x2ccf0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCF0Cu;
        // 0x2ccf10: 0xc4540124  lwc1        $f20, 0x124($v0) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 292), 0x2ccf10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccf0c) {
            ctx->pc = 0x2CCF30u;
            goto label_2ccf30;
        }
    }
    ctx->pc = 0x2CCF14u;
label_2ccf14:
    // 0x2ccf14: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2ccf14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ccf14) {
            ctx->pc = 0x2CCF28u;
            goto label_2ccf28;
        }
    }
    // 0x2ccf1c: 0x8e2200a8  lw          $v0, 0xA8($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 168), 0x2ccf1cu));
    // 0x2ccf20: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2ccf20u;
    {
        const bool branch_taken_0x2ccf20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCF20u;
        // 0x2ccf24: 0xc454000c  lwc1        $f20, 0xC($v0) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 12), 0x2ccf24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccf20) {
            ctx->pc = 0x2CCF30u;
            goto label_2ccf30;
        }
    }
    ctx->pc = 0x2CCF28u;
label_2ccf28:
    {
        uint64_t bb_r1 = 0;
        // 0x2ccf28: 0x3c014270  lui         $at, 0x4270
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17008 << 16)))));
        // 0x2ccf2c: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_2ccf30:
    // 0x2ccf30: 0x902d  daddu       $s2, $zero, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccf34: 0x280982d  daddu       $s3, $s4, $zero
    ctx->pc = 0x2ccf34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccf38: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x2ccf38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2ccf3c: 0x263000cc  addiu       $s0, $s1, 0xCC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 204));
        if (branch_taken_0x2ccf38) {
            ctx->pc = 0x2CCF78u;
            goto label_2ccf78;
        }
    }
    ctx->pc = 0x2CCF40u;
label_2ccf40:
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        float bb_f0 = 0.0f;
        // 0x2ccf40: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ccf44: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ccf48: 0x26730002  addiu       $s3, $s3, 0x2
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 2)))));
        // 0x2ccf4c: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2ccf50: 0x0  nop
        // NOP
        // 0x2ccf54: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x2ccf58: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        ctx->f[0] = bb_f0;
    }
    // 0x2ccf5c: 0xc0dce4e  jal         func_373938
    SET_GPR_U32(ctx, 31, 0x2CCF64u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCF5Cu;
    // 0x2ccf60: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), bits, 0x2ccf60u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &GetSequenceBlendWeight_373938_0x373938, 0x373938u, 0x2ccf64u)) {
        return;
    }
    ctx->pc = 0x2CCF64u;
label_2ccf64:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f1 = 0.0f;
        // 0x2ccf64: 0xc6010000  lwc1        $f1, 0x0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x2CCF64u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2ccf68: 0x46000841  sub.s       $f1, $f1, $f0
        bb_f1 = FPU_SUB_S(bb_f1, ctx->f[0]);
        // 0x2ccf6c: 0x46140843  div.s       $f1, $f1, $f20
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, ctx->f[20]);
        // 0x2ccf70: 0xe6010008  swc1        $f1, 0x8($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2CCF70u); }
        // 0x2ccf74: 0x26100004  addiu       $s0, $s0, 0x4
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4)))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[1] = bb_f1;
    }
label_2ccf78:
    // 0x2ccf78: 0xc0dcecc  jal         func_373B30
    SET_GPR_U32(ctx, 31, 0x2CCF80u);
    // 0x2ccf7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00373B30_0x373b30, 0x373b30u, 0x2ccf80u)) {
        return;
    }
label_2ccf80:
    // 0x2ccf80: 0x242102a  slt         $v0, $s2, $v0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2ccf84: 0x5440ffee  bnel        $v0, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2ccf84u;
    {
        const bool branch_taken_0x2ccf84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ccf84) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CCF84u;
            // 0x2ccf88: 0x86620000  lh          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 0), 0x2ccf88u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CCF40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ccf40;
        }
    }
    ctx->pc = 0x2CCF8Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2ccf8c: 0x8e2300bc  lw          $v1, 0xBC($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 188), ctx->pc = 0x2CCF8Cu)))));
        // 0x2ccf90: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x2ccf94: 0xae2200b0  sw          $v0, 0xB0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 176), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CCF94u);
        // 0x2ccf98: 0xae2300ac  sw          $v1, 0xAC($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 172), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CCF98u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2ccf9c:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2ccf9c: 0x8e2300bc  lw          $v1, 0xBC($s1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 188), ctx->pc = 0x2CCF9Cu));
        // 0x2ccfa0: 0x8e2200ac  lw          $v0, 0xAC($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 172), ctx->pc = 0x2CCFA0u));
    }
    // 0x2ccfa4: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x2ccfa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2ccfa8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2ccfa4) {
            ctx->pc = 0x2CD04Cu;
            goto label_2cd04c;
        }
    }
    // 0x2ccfac: 0x56a20004  bnel        $s5, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2ccfacu;
    {
        const bool branch_taken_0x2ccfac = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ccfac) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CCFACu;
            // 0x2ccfb0: 0x8e2200a8  lw          $v0, 0xA8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 168), 0x2ccfb0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CCFC0u;
            goto label_2ccfc0;
        }
    }
    // 0x2ccfb4: 0x26c2ee00  addiu       $v0, $s6, -0x1200
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294962688));
    // 0x2ccfb8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2ccfb8u;
    {
        const bool branch_taken_0x2ccfb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCFB8u;
        // 0x2ccfbc: 0xc4540124  lwc1        $f20, 0x124($v0) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 292), 0x2ccfbcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccfb8) {
            ctx->pc = 0x2CCFC4u;
            goto label_2ccfc4;
        }
    }
label_2ccfc0:
    // 0x2ccfc0: 0xc454000c  lwc1        $f20, 0xC($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 12), 0x2ccfc0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2ccfc4:
    // 0x2ccfc4: 0x280982d  daddu       $s3, $s4, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccfc8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2ccfc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccfcc: 0x10000010  b           . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x2ccfcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2ccfd0: 0x263000cc  addiu       $s0, $s1, 0xCC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 204));
        if (branch_taken_0x2ccfcc) {
            ctx->pc = 0x2CD010u;
            goto label_2cd010;
        }
    }
    // 0x2ccfd4: 0x0  nop
    ctx->pc = 0x2ccfd4u;
    // NOP
label_2ccfd8:
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        float bb_f0 = 0.0f;
        // 0x2ccfd8: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ccfdc: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ccfe0: 0x26730002  addiu       $s3, $s3, 0x2
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 2)))));
        // 0x2ccfe4: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2ccfe8: 0x0  nop
        // NOP
        // 0x2ccfec: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x2ccff0: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        ctx->f[0] = bb_f0;
    }
    // 0x2ccff4: 0xc0dce4e  jal         func_373938
    SET_GPR_U32(ctx, 31, 0x2CCFFCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCFF4u;
    // 0x2ccff8: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), bits, 0x2ccff8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &GetSequenceBlendWeight_373938_0x373938, 0x373938u, 0x2ccffcu)) {
        return;
    }
    ctx->pc = 0x2CCFFCu;
label_2ccffc:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f1 = 0.0f;
        // 0x2ccffc: 0xc6010000  lwc1        $f1, 0x0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x2CCFFCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2cd000: 0x46000841  sub.s       $f1, $f1, $f0
        bb_f1 = FPU_SUB_S(bb_f1, ctx->f[0]);
        // 0x2cd004: 0x46140843  div.s       $f1, $f1, $f20
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, ctx->f[20]);
        // 0x2cd008: 0xe6010008  swc1        $f1, 0x8($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2CD008u); }
        // 0x2cd00c: 0x26100004  addiu       $s0, $s0, 0x4
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4)))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[1] = bb_f1;
    }
label_2cd010:
    // 0x2cd010: 0xc0dcecc  jal         func_373B30
    SET_GPR_U32(ctx, 31, 0x2CD018u);
    // 0x2cd014: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00373B30_0x373b30, 0x373b30u, 0x2cd018u)) {
        return;
    }
label_2cd018:
    // 0x2cd018: 0x242102a  slt         $v0, $s2, $v0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cd01c: 0x5440ffee  bnel        $v0, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2cd01cu;
    {
        const bool branch_taken_0x2cd01c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cd01c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CD01Cu;
            // 0x2cd020: 0x86620000  lh          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 0), 0x2cd020u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CCFD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ccfd8;
        }
    }
    // 0x2cd024: 0x8e2200bc  lw          $v0, 0xBC($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 188), 0x2cd024u));
    // 0x2cd028: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2cd028u;
    {
        const bool branch_taken_0x2cd028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cd028) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CD028u;
            // 0x2cd02c: 0xae2200ac  sw          $v0, 0xAC($s1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 17), 172), GPR_U32(ctx, 2), 0x2cd02cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CD04Cu;
            goto label_2cd04c;
        }
    }
    // 0x2cd030: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2cd034: 0xc0b352a  jal         func_2CD4A8
    SET_GPR_U32(ctx, 31, 0x2CD03Cu);
    // 0x2cd038: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSndBgmNode_FadeOut_0x2cd4a8, 0x2cd4a8u, 0x2cd03cu)) {
        return;
    }
    ctx->pc = 0x2CD03Cu;
label_2cd03c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2cd03c: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x2cd040: 0xae2200b0  sw          $v0, 0xB0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 176), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2CD040u);
        // 0x2cd044: 0x8e2200bc  lw          $v0, 0xBC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 188), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2CD044u)))));
        // 0x2cd048: 0xae2200ac  sw          $v0, 0xAC($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 172), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2CD048u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2cd04c:
    // 0x2cd04c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2cd04cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd050: 0x10000021  b           . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x2cd050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2cd054: 0x263000d4  addiu       $s0, $s1, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 212));
        if (branch_taken_0x2cd050) {
            ctx->pc = 0x2CD0D8u;
            goto label_2cd0d8;
        }
    }
label_2cd058:
    // 0x2cd058: 0xc0dce4e  jal         func_373938
    SET_GPR_U32(ctx, 31, 0x2CD060u);
    // 0x2cd05c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetSequenceBlendWeight_373938_0x373938, 0x373938u, 0x2cd060u)) {
        return;
    }
    ctx->pc = 0x2CD060u;
label_2cd060:
    {
        float bb_f1 = 0.0f;
        // 0x2cd060: 0xc601fff8  lwc1        $f1, -0x8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4294967288), ctx->pc = 0x2CD060u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2cd064: 0x46010032  c.eq.s      $f0, $f1
        ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2cd068: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x2cd06c: 0x45030019  bc1tl       . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x2cd06c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cd06c) {
            // 0x2cd070: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
            ctx->pc = 0x2CD0D4u;
            goto label_2cd0d4;
        }
    }
    // 0x2cd074: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd078: 0xc0dce4e  jal         func_373938
    SET_GPR_U32(ctx, 31, 0x2CD080u);
    // 0x2cd07c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetSequenceBlendWeight_373938_0x373938, 0x373938u, 0x2cd080u)) {
        return;
    }
    ctx->pc = 0x2CD080u;
label_2cd080:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        // 0x2cd080: 0xc60cfff8  lwc1        $f12, -0x8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4294967288), ctx->pc = 0x2CD080u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x2cd084: 0xc6010000  lwc1        $f1, 0x0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->f[12] = bb_f12; ctx->pc = 0x2CD084u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2cd088: 0x46006001  sub.s       $f0, $f12, $f0
        bb_f0 = FPU_SUB_S(bb_f12, bb_f0);
        // 0x2cd08c: 0x46000845  abs.s       $f1, $f1
        bb_f1 = FPU_ABS_S(bb_f1);
        // 0x2cd090: 0x46000005  abs.s       $f0, $f0
        bb_f0 = FPU_ABS_S(bb_f0);
        // 0x2cd094: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2cd098: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
    }
    // 0x2cd09c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2cd09c = (!(ctx->fcr31 & 0x800000));
        // 0x2cd0a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2cd09c) {
            ctx->pc = 0x2CD0B4u;
            goto label_2cd0b4;
        }
    }
    // 0x2cd0a4: 0xc0dce28  jal         func_3738A0
    SET_GPR_U32(ctx, 31, 0x2CD0ACu);
    // 0x2cd0a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003738A0_0x3738a0, 0x3738a0u, 0x2cd0acu)) {
        return;
    }
    ctx->pc = 0x2CD0ACu;
label_2cd0ac:
    // 0x2cd0ac: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2cd0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2cd0b0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        if (branch_taken_0x2cd0ac) {
            ctx->pc = 0x2CD0D4u;
            goto label_2cd0d4;
        }
    }
label_2cd0b4:
    // 0x2cd0b4: 0xc0dce4e  jal         func_373938
    SET_GPR_U32(ctx, 31, 0x2CD0BCu);
    // 0x2cd0b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetSequenceBlendWeight_373938_0x373938, 0x373938u, 0x2cd0bcu)) {
        return;
    }
label_2cd0bc:
    // 0x2cd0bc: 0xc60c0000  lwc1        $f12, 0x0($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x2cd0bcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2cd0c0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd0c4: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd0c8: 0xc0dce28  jal         func_3738A0
    SET_GPR_U32(ctx, 31, 0x2CD0D0u);
    // 0x2cd0cc: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003738A0_0x3738a0, 0x3738a0u, 0x2cd0d0u)) {
        return;
    }
label_2cd0d0:
    // 0x2cd0d0: 0x26100004  addiu       $s0, $s0, 0x4
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_2cd0d4:
    // 0x2cd0d4: 0x26520001  addiu       $s2, $s2, 0x1
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2cd0d8:
    // 0x2cd0d8: 0xc0dcecc  jal         func_373B30
    SET_GPR_U32(ctx, 31, 0x2CD0E0u);
    // 0x2cd0dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00373B30_0x373b30, 0x373b30u, 0x2cd0e0u)) {
        return;
    }
label_2cd0e0:
    // 0x2cd0e0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x2cd0e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cd0e4: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    {
        const bool branch_taken_0x2cd0e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2cd0e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2cd0e4) {
            ctx->pc = 0x2CD058u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cd058;
        }
    }
    // 0x2cd0ec: 0xc0b41dc  jal         func_2D0770
    SET_GPR_U32(ctx, 31, 0x2CD0F4u);
    // 0x2cd0f0: 0x26c4ee00  addiu       $a0, $s6, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_GetBgmAttr_0x2d0770, 0x2d0770u, 0x2cd0f4u)) {
        return;
    }
    ctx->pc = 0x2CD0F4u;
label_2cd0f4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2cd0f4: 0x8e23009c  lw          $v1, 0x9C($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 156), ctx->pc = 0x2CD0F4u)))));
        // 0x2cd0f8: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2cd0fc: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2cd0fcu;
    {
        const bool branch_taken_0x2cd0fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CD100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD0FCu;
        // 0x2cd100: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x2cd100u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd0fc) {
            ctx->pc = 0x2CD1A4u;
            goto label_2cd1a4;
        }
    }
    // 0x2cd104: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2cd108: 0xc0b352a  jal         func_2CD4A8
    SET_GPR_U32(ctx, 31, 0x2CD110u);
    // 0x2cd10c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSndBgmNode_FadeOut_0x2cd4a8, 0x2cd4a8u, 0x2cd110u)) {
        return;
    }
    ctx->pc = 0x2CD110u;
label_2cd110:
    {
        uint64_t bb_r2 = 0;
        // 0x2cd110: 0x2403003c  addiu       $v1, $zero, 0x3C
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        // 0x2cd114: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x2cd118: 0xae2200b0  sw          $v0, 0xB0($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 176), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2CD118u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2cd11c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2cd11cu;
    {
        const bool branch_taken_0x2cd11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD11Cu;
        // 0x2cd120: 0xae2300b4  sw          $v1, 0xB4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 180), GPR_U32(ctx, 3), 0x2cd120u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd11c) {
            ctx->pc = 0x2CD1A0u;
            goto label_2cd1a0;
        }
    }
label_2cd124:
    // 0x2cd124: 0xc0dce96  jal         func_373A58
    SET_GPR_U32(ctx, 31, 0x2CD12Cu);
    // 0x2cd128: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00373A58_0x373a58, 0x373a58u, 0x2cd12cu)) {
        return;
    }
    ctx->pc = 0x2CD12Cu;
label_2cd12c:
    // 0x2cd12c: 0x1452000a  bne         $v0, $s2, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x2cd12c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x2cd12c) {
            ctx->pc = 0x2CD158u;
            goto label_2cd158;
        }
    }
    // 0x2cd134: 0x8e2200b4  lw          $v0, 0xB4($s1)
    ctx->pc = 0x2cd134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 180), 0x2cd134u));
    // 0x2cd138: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2cd138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2cd13c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x2cd138) {
            ctx->pc = 0x2CD154u;
            goto label_2cd154;
        }
    }
    // 0x2cd140: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd144: 0xc0dce16  jal         func_373858
    SET_GPR_U32(ctx, 31, 0x2CD14Cu);
    // 0x2cd148: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearFlagBits_373858_0x373858, 0x373858u, 0x2cd14cu)) {
        return;
    }
label_2cd14c:
    // 0x2cd14c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2cd14cu;
    {
        const bool branch_taken_0x2cd14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD14Cu;
        // 0x2cd150: 0xae2000b0  sw          $zero, 0xB0($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 0), 0x2cd150u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd14c) {
            ctx->pc = 0x2CD1A0u;
            goto label_2cd1a0;
        }
    }
label_2cd154:
    // 0x2cd154: 0xae2200b4  sw          $v0, 0xB4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 180), GPR_U32(ctx, 2), 0x2cd154u);
label_2cd158:
    // 0x2cd158: 0xc0b41dc  jal         func_2D0770
    SET_GPR_U32(ctx, 31, 0x2CD160u);
    // 0x2cd15c: 0x26c4ee00  addiu       $a0, $s6, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_GetBgmAttr_0x2d0770, 0x2d0770u, 0x2cd160u)) {
        return;
    }
    ctx->pc = 0x2CD160u;
label_2cd160:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2cd160: 0x8e23009c  lw          $v1, 0x9C($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 156), ctx->pc = 0x2CD160u)))));
        // 0x2cd164: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2cd168: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2cd168u;
    {
        const bool branch_taken_0x2cd168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD168u;
        // 0x2cd16c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x2cd16cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd168) {
            ctx->pc = 0x2CD1A4u;
            goto label_2cd1a4;
        }
    }
    // 0x2cd170: 0x8e2200bc  lw          $v0, 0xBC($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 188), 0x2cd170u));
    // 0x2cd174: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2cd174u;
    {
        const bool branch_taken_0x2cd174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd174) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CD174u;
            // 0x2cd178: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x2cd178u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CD1A8u;
            goto label_2cd1a8;
        }
    }
    ctx->pc = 0x2CD17Cu;
    {
        uint64_t bb_r1 = 0;
        // 0x2cd17c: 0x3c014270  lui         $at, 0x4270
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17008 << 16)))));
        // 0x2cd180: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x2cd184: 0xc0b351c  jal         func_2CD470
        SET_GPR_U32(ctx, 31, 0x2CD18Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2cd188: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSndBgmNode_FadeIn_0x2cd470, 0x2cd470u, 0x2cd18cu)) {
        return;
    }
    ctx->pc = 0x2CD18Cu;
label_2cd18c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2cd18c: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x2cd190: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x2cd194: 0xae2200ac  sw          $v0, 0xAC($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 172), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CD194u);
        // 0x2cd198: 0xae2300b0  sw          $v1, 0xB0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 176), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CD198u);
        // 0x2cd19c: 0xae2000b4  sw          $zero, 0xB4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 180), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CD19Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2cd1a0:
    // 0x2cd1a0: 0x7bb00070  lq          $s0, 0x70($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x2cd1a0u));
label_2cd1a4:
    // 0x2cd1a4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2cd1a4u;
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x2cd1a4u));
label_2cd1a8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2cd1a8: 0x7bb20050  lq          $s2, 0x50($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2CD1A8u));
        // 0x2cd1ac: 0x7bb30040  lq          $s3, 0x40($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2CD1ACu));
        // 0x2cd1b0: 0x7bb40030  lq          $s4, 0x30($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2CD1B0u));
        // 0x2cd1b4: 0x7bb50020  lq          $s5, 0x20($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2CD1B4u));
        // 0x2cd1b8: 0x7bb60010  lq          $s6, 0x10($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2CD1B8u));
        // 0x2cd1bc: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2CD1BCu));
        // 0x2cd1c0: 0xc7b40080  lwc1        $f20, 0x80($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x2CD1C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2cd1c4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2cd1c8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CD1C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2cd1cc: 0x0  nop
    // NOP
    ctx->pc = 0x2cd1d0u;
}