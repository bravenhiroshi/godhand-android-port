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

// Function: func_002CABE8
// Address: 0x2cabe8 - 0x2cae10
void func_002CABE8_0x2cabe8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002CABE8_0x2cabe8");
#endif

    if (__builtin_expect(ctx->pc != 0x2cabe8u, 0)) {
        switch (ctx->pc) {
            case 0x2cac34u: goto label_2cac34;
            case 0x2cac4cu: goto label_2cac4c;
            case 0x2cac90u: goto label_2cac90;
            case 0x2cacbcu: goto label_2cacbc;
            case 0x2cacd8u: goto label_2cacd8;
            case 0x2cacf4u: goto label_2cacf4;
            case 0x2cad08u: goto label_2cad08;
            case 0x2cad1cu: goto label_2cad1c;
            case 0x2cad34u: goto label_2cad34;
            case 0x2cad48u: goto label_2cad48;
            case 0x2cad50u: goto label_2cad50;
            case 0x2cad5cu: goto label_2cad5c;
            case 0x2cad74u: goto label_2cad74;
            case 0x2cad84u: goto label_2cad84;
            case 0x2cad98u: goto label_2cad98;
            case 0x2cadb0u: goto label_2cadb0;
            default: break;
        }
    }

    ctx->pc = 0x2cabe8u;

    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2cabe8: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x2cabec: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2cabf0: 0x7fb00060  sq          $s0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CABF0u);
        // 0x2cabf4: 0x24a5ccb8  addiu       $a1, $a1, -0x3348
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294954168)))));
        // 0x2cabf8: 0x7fb50010  sq          $s5, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CABF8u);
        // 0x2cabfc: 0x3c100074  lui         $s0, 0x74
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)116 << 16));
        // 0x2cac00: 0x7fb10050  sq          $s1, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CAC00u);
        // 0x2cac04: 0x200a82d  daddu       $s5, $s0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cac08: 0x7fb30030  sq          $s3, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CAC08u);
        // 0x2cac0c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cac10: 0x7fb20040  sq          $s2, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CAC10u);
        // 0x2cac14: 0x261074a0  addiu       $s0, $s0, 0x74A0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29856));
        // 0x2cac18: 0x7fb40020  sq          $s4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CAC18u);
        // 0x2cac1c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cac20: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CAC20u);
        // 0x2cac24: 0x3c13000c  lui         $s3, 0xC
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)12 << 16));
        // 0x2cac28: 0x36738000  ori         $s3, $s3, 0x8000
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)32768);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2cac2c: 0xc0c733c  jal         func_31CCF0
    SET_GPR_U32(ctx, 31, 0x2CAC34u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAC2Cu;
    // 0x2cac30: 0x8e0405ac  lw          $a0, 0x5AC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1452), 0x2cac30u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SearchData_0x31ccf0, 0x31ccf0u, 0x2cac34u)) {
        return;
    }
    ctx->pc = 0x2CAC34u;
label_2cac34:
    {
        uint64_t bb_r5 = 0;
        // 0x2cac34: 0xae220024  sw          $v0, 0x24($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2), ctx->pc = 0x2CAC34u);
        // 0x2cac38: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2cac3c: 0x24a5ccb0  addiu       $a1, $a1, -0x3350
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294954160)))));
        // 0x2cac40: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2cac44: 0xc0c733c  jal         func_31CCF0
    SET_GPR_U32(ctx, 31, 0x2CAC4Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAC44u;
    // 0x2cac48: 0x8e0405ac  lw          $a0, 0x5AC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1452), 0x2cac48u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SearchData_0x31ccf0, 0x31ccf0u, 0x2cac4cu)) {
        return;
    }
label_2cac4c:
    // 0x2cac4c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cac50: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2cac50u;
    {
        const bool branch_taken_0x2cac50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CAC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAC50u;
        // 0x2cac54: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2), 0x2cac54u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cac50) {
            ctx->pc = 0x2CAC84u;
            goto label_2cac84;
        }
    }
    ctx->pc = 0x2CAC58u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2cac58: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 4), ctx->pc = 0x2CAC58u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2cac5c: 0x3c013f8c  lui         $at, 0x3F8C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16268 << 16)))));
        // 0x2cac60: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x2cac64: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2cac68: 0x0  nop
        // NOP
        // 0x2cac6c: 0x46000832  c.eq.s      $f1, $f0
        ctx->fcr31 = (FPU_C_EQ_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2cac70: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2cac74: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2cac74u;
    {
        const bool branch_taken_0x2cac74 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cac74) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CAC74u;
            // 0x2cac78: 0xae200020  sw          $zero, 0x20($s1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0), 0x2cac78u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CAC84u;
            goto label_2cac84;
        }
    }
    ctx->pc = 0x2CAC7Cu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2cac7c: 0x8c450010  lw          $a1, 0x10($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), ctx->pc = 0x2CAC7Cu));
        // 0x2cac80: 0x8c53000c  lw          $s3, 0xC($v0)
        SET_GPR_S32(ctx, 19, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), ctx->pc = 0x2CAC80u));
    }
label_2cac84:
    // 0x2cac84: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cac88: 0xc0b28e4  jal         func_2CA390
    SET_GPR_U32(ctx, 31, 0x2CAC90u);
    // 0x2cac8c: 0x3c12000f  lui         $s2, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002CA390_0x2ca390, 0x2ca390u, 0x2cac90u)) {
        return;
    }
    ctx->pc = 0x2CAC90u;
label_2cac90:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x2cac90: 0x8e240130  lw          $a0, 0x130($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 304), ctx->pc = 0x2CAC90u)))));
        // 0x2cac94: 0x24020018  addiu       $v0, $zero, 0x18
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 24)))));
        // 0x2cac98: 0x3c030045  lui         $v1, 0x45
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2cac9c: 0x822818  mult        $a1, $a0, $v0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x2caca0: 0x2463ccc0  addiu       $v1, $v1, -0x3340
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294954176)))));
        // 0x2caca4: 0x651021  addu        $v0, $v1, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r5))))));
        // 0x2caca8: 0x8444000c  lh          $a0, 0xC($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2CACA8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2cacac: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2cacac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x2cacb0: 0x3652ffc0  ori         $s2, $s2, 0xFFC0 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65472);
        if (branch_taken_0x2cacac) {
            ctx->pc = 0x2CACCCu;
            goto label_2caccc;
        }
    }
    // 0x2cacb4: 0xc0dd2b8  jal         func_374AE0
    SET_GPR_U32(ctx, 31, 0x2CACBCu);
    // 0x2cacb8: 0x3c100060  lui         $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)96 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00374AE0_0x374ae0, 0x374ae0u, 0x2cacbcu)) {
        return;
    }
    ctx->pc = 0x2CACBCu;
label_2cacbc:
    {
        uint64_t bb_r3 = 0;
        // 0x2cacbc: 0x3c03000d  lui         $v1, 0xD
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)13 << 16)))));
        // 0x2cacc0: 0x3463ffc0  ori         $v1, $v1, 0xFFC0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65472));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2cacc4: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2cacc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2cacc8: 0x629023  subu        $s2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        if (branch_taken_0x2cacc4) {
            ctx->pc = 0x2CACE0u;
            goto label_2cace0;
        }
    }
label_2caccc:
    // 0x2caccc: 0xa31021  addu        $v0, $a1, $v1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2cacd0: 0xc0dd2b8  jal         func_374AE0
    SET_GPR_U32(ctx, 31, 0x2CACD8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CACD0u;
    // 0x2cacd4: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 0), 0x2cacd4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00374AE0_0x374ae0, 0x374ae0u, 0x2cacd8u)) {
        return;
    }
    ctx->pc = 0x2CACD8u;
label_2cacd8:
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2cacd8: 0x2429023  subu        $s2, $s2, $v0
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r18), GPR_U32(ctx, 2))))));
        // 0x2cacdc: 0x3c100060  lui         $s0, 0x60
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)96 << 16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
label_2cace0:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2cace0: 0x240302d  daddu       $a2, $s2, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cace4: 0x26103310  addiu       $s0, $s0, 0x3310
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 13072)))));
        // 0x2cace8: 0x3c050010  lui         $a1, 0x10
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        // 0x2cacec: 0xc0b359a  jal         func_2CD668
        SET_GPR_U32(ctx, 31, 0x2CACF4u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2cacf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSndMemHeap_OpenRoot_0x2cd668, 0x2cd668u, 0x2cacf4u)) {
        return;
    }
    ctx->pc = 0x2CACF4u;
label_2cacf4:
    {
        uint64_t bb_r4 = 0;
        // 0x2cacf4: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x2cacf8: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cacfc: 0x248436a0  addiu       $a0, $a0, 0x36A0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 13984)))));
        // 0x2cad00: 0xc0b35b4  jal         func_2CD6D0
        SET_GPR_U32(ctx, 31, 0x2CAD08u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2cad04: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSndMemHeap_OpenSub_0x2cd6d0, 0x2cd6d0u, 0x2cad08u)) {
        return;
    }
    ctx->pc = 0x2CAD08u;
label_2cad08:
    {
        uint64_t bb_r2 = 0;
        // 0x2cad08: 0x26a274a0  addiu       $v0, $s5, 0x74A0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 21), 29856)))));
        // 0x2cad0c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cad10: 0x944605b0  lhu         $a2, 0x5B0($v0)
        SET_GPR_ZE32(ctx, 6, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1456), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2CAD10u));
        // 0x2cad14: 0xc0b2da8  jal         func_2CB6A0
        SET_GPR_U32(ctx, 31, 0x2CAD1Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2cad18: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeLoadNo_0x2cb6a0, 0x2cb6a0u, 0x2cad1cu)) {
        return;
    }
    ctx->pc = 0x2CAD1Cu;
label_2cad1c:
    // 0x2cad1c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2cad1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2cad20: 0x3c140045  lui         $s4, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x2cad1c) {
            ctx->pc = 0x2CAD38u;
            goto label_2cad38;
        }
    }
    // 0x2cad24: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cad28: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cad2c: 0xc0b2da8  jal         func_2CB6A0
    SET_GPR_U32(ctx, 31, 0x2CAD34u);
    // 0x2cad30: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeLoadNo_0x2cb6a0, 0x2cb6a0u, 0x2cad34u)) {
        return;
    }
label_2cad34:
    // 0x2cad34: 0x3c140045  lui         $s4, 0x45
    ctx->pc = 0x2cad34u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)69 << 16));
label_2cad38:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2cad38: 0x26320060  addiu       $s2, $s1, 0x60
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 96));
        // 0x2cad3c: 0x26330074  addiu       $s3, $s1, 0x74
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 116));
    }
    // 0x2cad40: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2cad40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2cad44: 0x26300088  addiu       $s0, $s1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 136));
        if (branch_taken_0x2cad40) {
            ctx->pc = 0x2CAD50u;
            goto label_2cad50;
        }
    }
label_2cad48:
    // 0x2cad48: 0xc0b5494  jal         func_2D5250
    SET_GPR_U32(ctx, 31, 0x2CAD50u);
    // 0x2cad4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D5250_0x2d5250, 0x2d5250u, 0x2cad50u)) {
        return;
    }
label_2cad50:
    // 0x2cad50: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cad54: 0xc0b2dde  jal         func_2CB778
    SET_GPR_U32(ctx, 31, 0x2CAD5Cu);
    // 0x2cad58: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeIsLoaded_0x2cb778, 0x2cb778u, 0x2cad5cu)) {
        return;
    }
    ctx->pc = 0x2CAD5Cu;
label_2cad5c:
    // 0x2cad5c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x2cad5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2cad60: 0x26a274a0  addiu       $v0, $s5, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 29856));
        if (branch_taken_0x2cad5c) {
            ctx->pc = 0x2CAD48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cad48;
        }
    }
    // 0x2cad64: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cad68: 0x8c4405ac  lw          $a0, 0x5AC($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1452), 0x2cad68u));
    // 0x2cad6c: 0xc0c733c  jal         func_31CCF0
    SET_GPR_U32(ctx, 31, 0x2CAD74u);
    // 0x2cad70: 0x2685ce38  addiu       $a1, $s4, -0x31C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294954552));
    if (!runtime->callDirectStatic(rdram, ctx, &SearchData_0x31ccf0, 0x31ccf0u, 0x2cad74u)) {
        return;
    }
    ctx->pc = 0x2CAD74u;
label_2cad74:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2cad74: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cad78: 0xae220028  sw          $v0, 0x28($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 40), static_cast<uint32_t>(bb_r2), ctx->pc = 0x2CAD78u);
        // 0x2cad7c: 0xc0b2c20  jal         func_2CB080
        SET_GPR_U32(ctx, 31, 0x2CAD84u);
    }
    // 0x2cad80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002CB080_0x2cb080, 0x2cb080u, 0x2cad84u)) {
        return;
    }
    ctx->pc = 0x2CAD84u;
label_2cad84:
    {
        uint64_t bb_r1 = 0;
        // 0x2cad84: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2cad88: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x2cad8c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2cad90: 0xc0b4b3c  jal         func_2D2CF0
    SET_GPR_U32(ctx, 31, 0x2CAD98u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAD90u;
    // 0x2cad94: 0xe620009c  swc1        $f0, 0x9C($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 156), bits, 0x2cad94u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_GetBgmHitScale_0x2d2cf0, 0x2d2cf0u, 0x2cad98u)) {
        return;
    }
label_2cad98:
    // 0x2cad98: 0xe62000a0  swc1        $f0, 0xA0($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 160), bits, 0x2cad98u); }
    // 0x2cad9c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cada0: 0x240182d  daddu       $v1, $s2, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cada4: 0x260102d  daddu       $v0, $s3, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cada8: 0x24050004  addiu       $a1, $zero, 0x4
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2cadac: 0x0  nop
    ctx->pc = 0x2cadacu;
    // NOP
label_2cadb0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        // 0x2cadb0: 0xc620009c  lwc1        $f0, 0x9C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 156), ctx->pc = 0x2CADB0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2cadb4: 0x24a5ffff  addiu       $a1, $a1, -0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294967295)))));
        // 0x2cadb8: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2CADB8u); }
        // 0x2cadbc: 0xe4600000  swc1        $f0, 0x0($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bits, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2CADBCu); }
        // 0x2cadc0: 0x24420004  addiu       $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x2cadc4: 0x24630004  addiu       $v1, $v1, 0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4)))));
        // 0x2cadc8: 0xc62000a0  lwc1        $f0, 0xA0($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 160), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2CADC8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2cadcc: 0xe4800000  swc1        $f0, 0x0($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x2CADCCu); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
    }
    // 0x2cadd0: 0x4a1fff7  bgez        $a1, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x2cadd0 = (GPR_S64(ctx, 5) >= 0);
        // 0x2cadd4: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        if (branch_taken_0x2cadd0) {
            ctx->pc = 0x2CADB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cadb0;
        }
    }
    ctx->pc = 0x2CADD8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2cadd8: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x2caddc: 0x2402fffe  addiu       $v0, $zero, -0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967294)))));
        // 0x2cade0: 0xae230120  sw          $v1, 0x120($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 288), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CADE0u);
        // 0x2cade4: 0xae22011c  sw          $v0, 0x11C($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 284), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CADE4u);
        // 0x2cade8: 0xae230118  sw          $v1, 0x118($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 280), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CADE8u);
        // 0x2cadec: 0x7bb00060  lq          $s0, 0x60($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CADECu));
        // 0x2cadf0: 0x7bb10050  lq          $s1, 0x50($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CADF0u));
        // 0x2cadf4: 0x7bb20040  lq          $s2, 0x40($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CADF4u));
        // 0x2cadf8: 0x7bb30030  lq          $s3, 0x30($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CADF8u));
        // 0x2cadfc: 0x7bb40020  lq          $s4, 0x20($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CADFCu));
        // 0x2cae00: 0x7bb50010  lq          $s5, 0x10($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CAE00u));
        // 0x2cae04: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CAE04u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2cae08: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2cae0c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CAE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CAE10u;
}