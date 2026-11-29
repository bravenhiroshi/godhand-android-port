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

// Function: func_0029AC10
// Address: 0x29ac10 - 0x29bab8
void func_0029AC10_0x29ac10(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0029AC10_0x29ac10");
#endif

    if (__builtin_expect(ctx->pc != 0x29ac10u, 0)) {
        switch (ctx->pc) {
            case 0x29ac7cu: goto label_29ac7c;
            case 0x29acb8u: goto label_29acb8;
            case 0x29ad00u: goto label_29ad00;
            case 0x29ad18u: goto label_29ad18;
            case 0x29ad30u: goto label_29ad30;
            case 0x29ad40u: goto label_29ad40;
            case 0x29ad74u: goto label_29ad74;
            case 0x29adccu: goto label_29adcc;
            case 0x29addcu: goto label_29addc;
            case 0x29adf4u: goto label_29adf4;
            case 0x29ae04u: goto label_29ae04;
            case 0x29ae38u: goto label_29ae38;
            case 0x29ae68u: goto label_29ae68;
            case 0x29ae90u: goto label_29ae90;
            case 0x29aed4u: goto label_29aed4;
            case 0x29af18u: goto label_29af18;
            case 0x29af54u: goto label_29af54;
            case 0x29afacu: goto label_29afac;
            case 0x29b00cu: goto label_29b00c;
            case 0x29b054u: goto label_29b054;
            case 0x29b070u: goto label_29b070;
            case 0x29b0a0u: goto label_29b0a0;
            case 0x29b0f8u: goto label_29b0f8;
            case 0x29b108u: goto label_29b108;
            case 0x29b138u: goto label_29b138;
            case 0x29b168u: goto label_29b168;
            case 0x29b180u: goto label_29b180;
            case 0x29b1c4u: goto label_29b1c4;
            case 0x29b1f8u: goto label_29b1f8;
            case 0x29b22cu: goto label_29b22c;
            case 0x29b27cu: goto label_29b27c;
            case 0x29b288u: goto label_29b288;
            case 0x29b298u: goto label_29b298;
            case 0x29b2a8u: goto label_29b2a8;
            case 0x29b2b8u: goto label_29b2b8;
            case 0x29b2f4u: goto label_29b2f4;
            case 0x29b32cu: goto label_29b32c;
            case 0x29b33cu: goto label_29b33c;
            case 0x29b384u: goto label_29b384;
            case 0x29b3f4u: goto label_29b3f4;
            case 0x29b404u: goto label_29b404;
            case 0x29b438u: goto label_29b438;
            case 0x29b468u: goto label_29b468;
            case 0x29b490u: goto label_29b490;
            case 0x29b4d4u: goto label_29b4d4;
            case 0x29b530u: goto label_29b530;
            case 0x29b56cu: goto label_29b56c;
            case 0x29b5f0u: goto label_29b5f0;
            case 0x29b604u: goto label_29b604;
            case 0x29b614u: goto label_29b614;
            case 0x29b62cu: goto label_29b62c;
            case 0x29b654u: goto label_29b654;
            case 0x29b67cu: goto label_29b67c;
            case 0x29b6a4u: goto label_29b6a4;
            case 0x29b6c8u: goto label_29b6c8;
            case 0x29b6e0u: goto label_29b6e0;
            case 0x29b6f0u: goto label_29b6f0;
            case 0x29b708u: goto label_29b708;
            case 0x29b730u: goto label_29b730;
            case 0x29b758u: goto label_29b758;
            case 0x29b780u: goto label_29b780;
            case 0x29b79cu: goto label_29b79c;
            case 0x29b7b0u: goto label_29b7b0;
            case 0x29b7e8u: goto label_29b7e8;
            case 0x29b810u: goto label_29b810;
            case 0x29b828u: goto label_29b828;
            case 0x29b858u: goto label_29b858;
            case 0x29b8c8u: goto label_29b8c8;
            case 0x29b8d8u: goto label_29b8d8;
            case 0x29b918u: goto label_29b918;
            case 0x29b940u: goto label_29b940;
            case 0x29b96cu: goto label_29b96c;
            case 0x29b9a8u: goto label_29b9a8;
            case 0x29ba08u: goto label_29ba08;
            case 0x29ba4cu: goto label_29ba4c;
            default: break;
        }
    }

    ctx->pc = 0x29ac10u;

    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f20 = ctx->f[20];
        // 0x29ac10: 0x27bdff30  addiu       $sp, $sp, -0xD0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967088)))));
        // 0x29ac14: 0x3c020001  lui         $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x29ac18: 0x7fb30080  sq          $s3, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x29AC18u);
        // 0x29ac1c: 0x2405003f  addiu       $a1, $zero, 0x3F
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        // 0x29ac20: 0x7fb50060  sq          $s5, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x29AC20u);
        // 0x29ac24: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29ac28: 0x7fb000b0  sq          $s0, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x29AC28u);
        // 0x29ac2c: 0x262a821  addu        $s5, $s3, $v0
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), static_cast<uint32_t>(bb_r2)));
        // 0x29ac30: 0x7fb100a0  sq          $s1, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x29AC30u);
        // 0x29ac34: 0x7fb20090  sq          $s2, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x29AC34u);
        // 0x29ac38: 0x240600ff  addiu       $a2, $zero, 0xFF
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        // 0x29ac3c: 0x7fb40070  sq          $s4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x29AC3Cu);
        // 0x29ac40: 0x3c11003c  lui         $s1, 0x3C
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)60 << 16));
        // 0x29ac44: 0x7fb70040  sq          $s7, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x29AC44u);
        // 0x29ac48: 0x2412ffff  addiu       $s2, $zero, -0x1
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x29ac4c: 0x7fbe0030  sq          $fp, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x29AC4Cu);
        // 0x29ac50: 0x3c10003c  lui         $s0, 0x3C
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
        // 0x29ac54: 0xe7b400c0  swc1        $f20, 0xC0($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x29AC54u); }
        // 0x29ac58: 0x220b82d  daddu       $s7, $s1, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29ac5c: 0x7fb60050  sq          $s6, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x29AC5Cu);
        // 0x29ac60: 0x200f02d  daddu       $fp, $s0, $zero
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29ac64: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x29AC64u);
        // 0x29ac68: 0xa02d  daddu       $s4, $zero, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29ac6c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x29ac70: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[20] = bb_f20;
    }
    // 0x29ac74: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x29AC7Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29AC74u;
    // 0x29ac78: 0xaea00018  sw          $zero, 0x18($s5) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 21), 24), GPR_U32(ctx, 0), 0x29ac78u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29ac7cu)) {
        return;
    }
    ctx->pc = 0x29AC7Cu;
label_29ac7c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        // 0x29ac7c: 0x8e231180  lw          $v1, 0x1180($s1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4480), ctx->pc = 0x29AC7Cu));
        // 0x29ac80: 0x3c04003c  lui         $a0, 0x3C
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
        // 0x29ac84: 0x8c8211ac  lw          $v0, 0x11AC($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C11ACu)))));
        // 0x29ac88: 0x243282a  slt         $a1, $s2, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x29ac8c: 0x2466007f  addiu       $a2, $v1, 0x7F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 127));
        // 0x29ac90: 0x65300b  movn        $a2, $v1, $a1
        if (bb_r5 != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
        // 0x29ac94: 0x21142  srl         $v0, $v0, 5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 5)))));
        // 0x29ac98: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x29ac9c: 0x631c3  sra         $a2, $a2, 7
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 7));
        // 0x29aca0: 0x2103e  dsrl32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> (32 + 0)));
        // 0x29aca4: 0x63438  dsll        $a2, $a2, 16
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
        // 0x29aca8: 0x463025  or          $a2, $v0, $a2
        SET_GPR_U64(ctx, 6, bb_r2 | GPR_U64(ctx, 6));
        // 0x29acac: 0x2405004d  addiu       $a1, $zero, 0x4D
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 77)))));
        // 0x29acb0: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29ACB8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x29acb4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29acb8u)) {
        return;
    }
    ctx->pc = 0x29ACB8u;
label_29acb8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        // 0x29acb8: 0x8e06118c  lw          $a2, 0x118C($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4492), ctx->pc = 0x29ACB8u)))));
        // 0x29acbc: 0x24050800  addiu       $a1, $zero, 0x800
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2048)))));
        // 0x29acc0: 0x8e231180  lw          $v1, 0x1180($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4480), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x29ACC0u)))));
        // 0x29acc4: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29acc8: 0x63fc2  srl         $a3, $a2, 31
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r6), 31)))));
        // 0x29accc: 0xc73021  addu        $a2, $a2, $a3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r7))))));
        // 0x29acd0: 0x317c2  srl         $v0, $v1, 31
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 31)))));
        // 0x29acd4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x29acd8: 0x63043  sra         $a2, $a2, 1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 1)))));
        // 0x29acdc: 0x31843  sra         $v1, $v1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 1)))));
        // 0x29ace0: 0xa63023  subu        $a2, $a1, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r6))))));
        // 0x29ace4: 0xa32823  subu        $a1, $a1, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r3))))));
        // 0x29ace8: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x29acec: 0x52900  sll         $a1, $a1, 4
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 4)))));
        // 0x29acf0: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x29acf4: 0xa63025  or          $a2, $a1, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r5 | bb_r6));
        // 0x29acf8: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29AD00u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x29acfc: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29ad00u)) {
        return;
    }
    ctx->pc = 0x29AD00u;
label_29ad00:
    {
        uint64_t bb_r2 = 0;
        // 0x29ad00: 0x24020e00  addiu       $v0, $zero, 0xE00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3584)))));
        // 0x29ad04: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29ad08: 0xafa20000  sw          $v0, 0x0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x29AD08u);
        // 0x29ad0c: 0x24050043  addiu       $a1, $zero, 0x43
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
        // 0x29ad10: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29AD18u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x29ad14: 0x2406002a  addiu       $a2, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29ad18u)) {
        return;
    }
    ctx->pc = 0x29AD18u;
label_29ad18:
    {
        uint64_t bb_r6 = 0;
        // 0x29ad18: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29ad1c: 0x34068500  ori         $a2, $zero, 0x8500
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34048));
        // 0x29ad20: 0x63478  dsll        $a2, $a2, 17
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 17));
        // 0x29ad24: 0x34c600f8  ori         $a2, $a2, 0xF8
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)248));
        // 0x29ad28: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29AD30u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x29ad2c: 0x2405004f  addiu       $a1, $zero, 0x4F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29ad30u)) {
        return;
    }
label_29ad30:
    // 0x29ad30: 0x3c060003  lui         $a2, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)3 << 16));
    // 0x29ad34: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ad38: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x29AD40u);
    // 0x29ad3c: 0x24050048  addiu       $a1, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29ad40u)) {
        return;
    }
    ctx->pc = 0x29AD40u;
label_29ad40:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x29ad40: 0x8e06118c  lw          $a2, 0x118C($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4492), ctx->pc = 0x29AD40u)))));
        // 0x29ad44: 0x3c030100  lui         $v1, 0x100
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)256 << 16)))));
        // 0x29ad48: 0x3463000a  ori         $v1, $v1, 0xA
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)10));
        // 0x29ad4c: 0x8e221180  lw          $v0, 0x1180($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4480), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x29AD4Cu)))));
        // 0x29ad50: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29ad54: 0x24c6ffff  addiu       $a2, $a2, -0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294967295)))));
        // 0x29ad58: 0x24050009  addiu       $a1, $zero, 0x9
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        // 0x29ad5c: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x29ad60: 0x630bc  dsll32      $a2, $a2, 2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 2)));
        // 0x29ad64: 0xc33025  or          $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r3));
        // 0x29ad68: 0x213b8  dsll        $v0, $v0, 14
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 14));
        // 0x29ad6c: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29AD74u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x29ad70: 0x463025  or          $a2, $v0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29ad74u)) {
        return;
    }
    ctx->pc = 0x29AD74u;
label_29ad74:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x29ad74: 0x8e231180  lw          $v1, 0x1180($s1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4480), ctx->pc = 0x29AD74u));
        // 0x29ad78: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x29ad7c: 0x8c4511b8  lw          $a1, 0x11B8($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C11B8u)))));
        // 0x29ad80: 0x3c042400  lui         $a0, 0x2400
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)9216 << 16)))));
        // 0x29ad84: 0x243102a  slt         $v0, $s2, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x29ad88: 0x2466003f  addiu       $a2, $v1, 0x3F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
        // 0x29ad8c: 0x62300b  movn        $a2, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
        // 0x29ad90: 0x52fb8  dsll        $a1, $a1, 30
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 30));
        // 0x29ad94: 0x8fa30000  lw          $v1, 0x0($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x29AD94u));
        // 0x29ad98: 0x63183  sra         $a2, $a2, 6
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 6));
        // 0x29ad9c: 0x633b8  dsll        $a2, $a2, 14
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 14);
        // 0x29ada0: 0xa42825  or          $a1, $a1, $a0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | bb_r4));
        // 0x29ada4: 0x663025  or          $a2, $v1, $a2
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
        // 0x29ada8: 0x34028100  ori         $v0, $zero, 0x8100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33024));
        // 0x29adac: 0x216f8  dsll        $v0, $v0, 27
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 27));
        // 0x29adb0: 0x3442c000  ori         $v0, $v0, 0xC000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)49152));
        // 0x29adb4: 0x21538  dsll        $v0, $v0, 20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 20));
        // 0x29adb8: 0xc53025  or          $a2, $a2, $a1
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | bb_r5);
        // 0x29adbc: 0x260202d  daddu       $a0, $s3, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x29adc0: 0xc23025  or          $a2, $a2, $v0
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | bb_r2);
        // 0x29adc4: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29ADCCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x29adc8: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29adccu)) {
        return;
    }
label_29adcc:
    // 0x29adcc: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29add0: 0x24060060  addiu       $a2, $zero, 0x60
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x29add4: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x29ADDCu);
    // 0x29add8: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29addcu)) {
        return;
    }
    ctx->pc = 0x29ADDCu;
label_29addc:
    {
        uint64_t bb_r4 = 0;
        // 0x29addc: 0x4404a000  mfc1        $a0, $f20
        { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x29ade0: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x29ade4: 0x80302d  daddu       $a2, $a0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x29ade8: 0x260202d  daddu       $a0, $s3, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x29adec: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29ADF4u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x29adf0: 0x6303c  dsll32      $a2, $a2, 0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29adf4u)) {
        return;
    }
label_29adf4:
    // 0x29adf4: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29adf8: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29adfc: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x29AE04u);
    // 0x29ae00: 0x24060316  addiu       $a2, $zero, 0x316 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 790));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29ae04u)) {
        return;
    }
    ctx->pc = 0x29AE04u;
label_29ae04:
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x29ae04: 0x8e231180  lw          $v1, 0x1180($s1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4480), ctx->pc = 0x29AE04u));
        // 0x29ae08: 0x243902a  slt         $s2, $s2, $v1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x29ae0c: 0x2462003f  addiu       $v0, $v1, 0x3F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
        // 0x29ae10: 0x72100b  movn        $v0, $v1, $s2
        if (bb_r18 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        // 0x29ae14: 0x21183  sra         $v0, $v0, 6
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x29ae18: 0x18400057  blez        $v0, . + 4 + (0x57 << 2)
    {
        const bool branch_taken_0x29ae18 = (GPR_S64(ctx, 2) <= 0);
        // 0x29ae1c: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x29ae18) {
            ctx->pc = 0x29AF78u;
            goto label_29af78;
        }
    }
    // 0x29ae20: 0x2e0902d  daddu       $s2, $s7, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ae24: 0x3c160058  lui         $s6, 0x58
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)88 << 16));
    // 0x29ae28: 0x3c0a82d  daddu       $s5, $fp, $zero
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ae2c: 0x2411001f  addiu       $s1, $zero, 0x1F
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x29ae30: 0x3c07003c  lui         $a3, 0x3C
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x29ae34: 0x0  nop
    ctx->pc = 0x29ae34u;
    // NOP
label_29ae38:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x29ae38: 0x220302d  daddu       $a2, $s1, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x29ae3c: 0x8ce211b4  lw          $v0, 0x11B4($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 7), 4532), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x29AE3Cu)))));
        // 0x29ae40: 0x141940  sll         $v1, $s4, 5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 20), 5)))));
        // 0x29ae44: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x29ae48: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29ae4c: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x29ae50: 0x663025  or          $a2, $v1, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r3 | bb_r6));
        // 0x29ae54: 0x2143c  dsll32      $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 16)));
        // 0x29ae58: 0x24050041  addiu       $a1, $zero, 0x41
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        // 0x29ae5c: 0xc23025  or          $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r2));
        // 0x29ae60: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29AE68u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x29ae64: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29ae68u)) {
        return;
    }
    ctx->pc = 0x29AE68u;
label_29ae68:
    {
        uint64_t bb_r6 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x29ae68: 0x26310020  addiu       $s1, $s1, 0x20
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 32)))));
        // 0x29ae6c: 0x8e060018  lw          $a2, 0x18($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 24), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x29AE6Cu)))));
        // 0x29ae70: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29ae74: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x29ae78: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x29ae7c: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x29ae80: 0x6303e  dsrl32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 >> (32 + 0)));
        // 0x29ae84: 0x61438  dsll        $v0, $a2, 16
        SET_GPR_U64(ctx, 2, bb_r6 << 16);
        // 0x29ae88: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29AE90u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x29ae8c: 0xc23025  or          $a2, $a2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29ae90u)) {
        return;
    }
    ctx->pc = 0x29AE90u;
label_29ae90:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x29ae90: 0x8e421180  lw          $v0, 0x1180($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4480), ctx->pc = 0x29AE90u)))));
        // 0x29ae94: 0x24070800  addiu       $a3, $zero, 0x800
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2048)))));
        // 0x29ae98: 0x8ec66b80  lw          $a2, 0x6B80($s6)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 27520), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x29AE98u)))));
        // 0x29ae9c: 0x3408ffff  ori         $t0, $zero, 0xFFFF
        static_cast<void>(bb_r8 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x29aea0: 0x8403c  dsll32      $t0, $t0, 0
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 << (32 + 0)));
        // 0x29aea4: 0x21fc2  srl         $v1, $v0, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x29aea8: 0x2405000d  addiu       $a1, $zero, 0xD
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        // 0x29aeac: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x29aeb0: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x29aeb4: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x29aeb8: 0xe23823  subu        $a3, $a3, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r2))))));
        // 0x29aebc: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x29aec0: 0x73900  sll         $a3, $a3, 4
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 4)))));
        // 0x29aec4: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29aec8: 0xe63025  or          $a2, $a3, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r7 | bb_r6));
        // 0x29aecc: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29AED4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x29aed0: 0xc83025  or          $a2, $a2, $t0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 8));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29aed4u)) {
        return;
    }
    ctx->pc = 0x29AED4u;
label_29aed4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x29aed4: 0x8e030018  lw          $v1, 0x18($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 24), ctx->pc = 0x29AED4u)))));
        // 0x29aed8: 0x24050012  addiu       $a1, $zero, 0x12
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 18)))));
        // 0x29aedc: 0x8e421180  lw          $v0, 0x1180($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4480), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x29AEDCu)))));
        // 0x29aee0: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29aee4: 0x651818  mult        $v1, $v1, $a1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r5)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x29aee8: 0x8ea6118c  lw          $a2, 0x118C($s5)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 4492), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x29AEE8u)))));
        // 0x29aeec: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x29aef0: 0x24050003  addiu       $a1, $zero, 0x3
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x29aef4: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x29aef8: 0xc33021  addu        $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r3))))));
        // 0x29aefc: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x29af00: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x29af04: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x29af08: 0x2103e  dsrl32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> (32 + 0)));
        // 0x29af0c: 0x6343a  dsrl        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 >> 16));
        // 0x29af10: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29AF18u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x29af14: 0x463025  or          $a2, $v0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29af18u)) {
        return;
    }
    ctx->pc = 0x29AF18u;
label_29af18:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        // 0x29af18: 0x8ea2118c  lw          $v0, 0x118C($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 4492), ctx->pc = 0x29AF18u)))));
        // 0x29af1c: 0x3407ffff  ori         $a3, $zero, 0xFFFF
        static_cast<void>(bb_r7 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x29af20: 0x7383c  dsll32      $a3, $a3, 0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 << (32 + 0)));
        // 0x29af24: 0x34e78000  ori         $a3, $a3, 0x8000
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | (uint64_t)(uint16_t)32768));
        // 0x29af28: 0x8ec66b80  lw          $a2, 0x6B80($s6)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 27520), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x29AF28u)))));
        // 0x29af2c: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29af30: 0x21fc2  srl         $v1, $v0, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x29af34: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x29af38: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x29af3c: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x29af40: 0xc23021  addu        $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r2))))));
        // 0x29af44: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x29af48: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x29af4c: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29AF54u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x29af50: 0xc73025  or          $a2, $a2, $a3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29af54u)) {
        return;
    }
    ctx->pc = 0x29AF54u;
label_29af54:
    {
        uint64_t bb_r3 = 0;
        // 0x29af54: 0x8e441180  lw          $a0, 0x1180($s2)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4480), ctx->pc = 0x29AF54u));
        // 0x29af58: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x29af5c: 0x64182a  slt         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0));
        // 0x29af60: 0x2482003f  addiu       $v0, $a0, 0x3F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 63));
        // 0x29af64: 0x83100b  movn        $v0, $a0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        // 0x29af68: 0x21183  sra         $v0, $v0, 6
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
        // 0x29af6c: 0x282102a  slt         $v0, $s4, $v0
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x29af70: 0x1440ffb1  bnez        $v0, . + 4 + (-0x4F << 2)
    {
        const bool branch_taken_0x29af70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x29af74: 0x3c07003c  lui         $a3, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x29af70) {
            ctx->pc = 0x29AE38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29ae38;
        }
    }
    ctx->pc = 0x29AF78u;
label_29af78:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r10 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x29af78: 0x3c030001  lui         $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x29af7c: 0x8faa0000  lw          $t2, 0x0($sp)
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x29AF7Cu)))));
        // 0x29af80: 0x2631821  addu        $v1, $s3, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), static_cast<uint32_t>(bb_r3))))));
        // 0x29af84: 0x24060316  addiu       $a2, $zero, 0x316
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 790));
        // 0x29af88: 0x8c620018  lw          $v0, 0x18($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 24), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x29AF88u)))));
        // 0x29af8c: 0xa5142  srl         $t2, $t2, 5
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r10), 5)))));
        // 0x29af90: 0xafaa0010  sw          $t2, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), static_cast<uint32_t>(bb_r10), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x29AF90u);
        // 0x29af94: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x29af98: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        // 0x29af9c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29afa0: 0xac620018  sw          $v0, 0x18($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 24), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x29AFA0u);
        // 0x29afa4: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29AFACu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
    // 0x29afa8: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29afacu)) {
        return;
    }
    ctx->pc = 0x29AFACu;
label_29afac:
    {
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        // 0x29afac: 0x882d  daddu       $s1, $zero, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29afb0: 0x3c02003c  lui         $v0, 0x3C
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        // 0x29afb4: 0x3c07003c  lui         $a3, 0x3C
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x29afb8: 0x8ee31180  lw          $v1, 0x1180($s7)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 23), 4480), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x29AFB8u));
        // 0x29afbc: 0x3409fffc  ori         $t1, $zero, 0xFFFC
        static_cast<void>(bb_r9 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65532));
        // 0x29afc0: 0x94d38  dsll        $t1, $t1, 20
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 << 20));
        // 0x29afc4: 0x35298000  ori         $t1, $t1, 0x8000
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | (uint64_t)(uint16_t)32768));
        // 0x29afc8: 0x94ab8  dsll        $t1, $t1, 10
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 << 10));
        // 0x29afcc: 0x8ce811c8  lw          $t0, 0x11C8($a3)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4552), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x29AFCCu)))));
        // 0x29afd0: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29afd4: 0x8c4611ac  lw          $a2, 0x11AC($v0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 4524), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x29AFD4u)))));
        // 0x29afd8: 0x203382a  slt         $a3, $s0, $v1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x29afdc: 0x2462007f  addiu       $v0, $v1, 0x7F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 127));
        // 0x29afe0: 0x2405004d  addiu       $a1, $zero, 0x4D
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
        // 0x29afe4: 0xc83021  addu        $a2, $a2, $t0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r8))))));
        // 0x29afe8: 0x67100b  movn        $v0, $v1, $a3
        if (bb_r7 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        // 0x29afec: 0x63142  srl         $a2, $a2, 5
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r6), 5)))));
        // 0x29aff0: 0x211c3  sra         $v0, $v0, 7
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
        // 0x29aff4: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x29aff8: 0x21438  dsll        $v0, $v0, 16
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
        // 0x29affc: 0x6303e  dsrl32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 >> (32 + 0)));
        // 0x29b000: 0xc23025  or          $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | GPR_U64(ctx, 2)));
        // 0x29b004: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B00Cu);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x29b008: 0xc93025  or          $a2, $a2, $t1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 9));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b00cu)) {
        return;
    }
    ctx->pc = 0x29B00Cu;
label_29b00c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x29b00c: 0x8fc6118c  lw          $a2, 0x118C($fp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 30), 4492), ctx->pc = 0x29B00Cu)))));
        // 0x29b010: 0x24080800  addiu       $t0, $zero, 0x800
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2048)))));
        // 0x29b014: 0x8ee31180  lw          $v1, 0x1180($s7)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 23), 4480), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x29B014u)))));
        // 0x29b018: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b01c: 0x63fc2  srl         $a3, $a2, 31
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r6), 31)))));
        // 0x29b020: 0x24050019  addiu       $a1, $zero, 0x19
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        // 0x29b024: 0xc73021  addu        $a2, $a2, $a3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r7))))));
        // 0x29b028: 0x317c2  srl         $v0, $v1, 31
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 31)))));
        // 0x29b02c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x29b030: 0x63043  sra         $a2, $a2, 1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 1)))));
        // 0x29b034: 0x31843  sra         $v1, $v1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 1)))));
        // 0x29b038: 0x1063023  subu        $a2, $t0, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r8), static_cast<uint32_t>(bb_r6))))));
        // 0x29b03c: 0x1034023  subu        $t0, $t0, $v1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r8), static_cast<uint32_t>(bb_r3))))));
        // 0x29b040: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x29b044: 0x84100  sll         $t0, $t0, 4
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r8), 4)))));
        // 0x29b048: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x29b04c: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B054u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x29b050: 0x1063025  or          $a2, $t0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b054u)) {
        return;
    }
    ctx->pc = 0x29B054u;
label_29b054:
    {
        uint64_t bb_r6 = 0;
        // 0x29b054: 0x3406ff00  ori         $a2, $zero, 0xFF00
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65280));
        // 0x29b058: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x29b05c: 0x34c6ff80  ori         $a2, $a2, 0xFF80
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)65408));
        // 0x29b060: 0x63278  dsll        $a2, $a2, 9
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 9));
        // 0x29b064: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b068: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B070u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x29b06c: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b070u)) {
        return;
    }
    ctx->pc = 0x29B070u;
label_29b070:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x29b070: 0x8fc6118c  lw          $a2, 0x118C($fp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 30), 4492), ctx->pc = 0x29B070u)))));
        // 0x29b074: 0x2403000a  addiu       $v1, $zero, 0xA
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 10)))));
        // 0x29b078: 0x8ee21180  lw          $v0, 0x1180($s7)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 23), 4480), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x29B078u)))));
        // 0x29b07c: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b080: 0x63040  sll         $a2, $a2, 1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x29b084: 0x24050009  addiu       $a1, $zero, 0x9
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        // 0x29b088: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x29b08c: 0x630bc  dsll32      $a2, $a2, 2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 2)));
        // 0x29b090: 0xc33025  or          $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r3));
        // 0x29b094: 0x213b8  dsll        $v0, $v0, 14
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 14));
        // 0x29b098: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B0A0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x29b09c: 0x463025  or          $a2, $v0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b0a0u)) {
        return;
    }
    ctx->pc = 0x29B0A0u;
label_29b0a0:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x29b0a0: 0x8ee51180  lw          $a1, 0x1180($s7)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 23), 4480), ctx->pc = 0x29B0A0u));
        // 0x29b0a4: 0x3c0a003c  lui         $t2, 0x3C
        SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)60 << 16));
        // 0x29b0a8: 0x8d4311bc  lw          $v1, 0x11BC($t2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C11BCu)))));
        // 0x29b0ac: 0x3c072020  lui         $a3, 0x2020
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8224 << 16)))));
        // 0x29b0b0: 0x205202a  slt         $a0, $s0, $a1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0));
        // 0x29b0b4: 0x24a2007f  addiu       $v0, $a1, 0x7F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 127));
        // 0x29b0b8: 0xa4100b  movn        $v0, $a1, $a0
        if (bb_r4 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        // 0x29b0bc: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x29b0c0: 0x3c04003c  lui         $a0, 0x3C
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x29b0c4: 0x211c3  sra         $v0, $v0, 7
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
        // 0x29b0c8: 0x9c8611ac  lwu         $a2, 0x11AC($a0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4524), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x29B0C8u))));
        // 0x29b0cc: 0x213b8  dsll        $v0, $v0, 14
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 14);
        // 0x29b0d0: 0x31fb8  dsll        $v1, $v1, 30
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 30));
        // 0x29b0d4: 0x3408c000  ori         $t0, $zero, 0xC000
        static_cast<void>(bb_r8 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152));
        // 0x29b0d8: 0x84538  dsll        $t0, $t0, 20
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 << 20));
        // 0x29b0dc: 0xc23025  or          $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | GPR_U64(ctx, 2)));
        // 0x29b0e0: 0x671825  or          $v1, $v1, $a3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r7));
        // 0x29b0e4: 0xc33025  or          $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r3));
        // 0x29b0e8: 0x260202d  daddu       $a0, $s3, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x29b0ec: 0xc83025  or          $a2, $a2, $t0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r8));
        // 0x29b0f0: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B0F8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x29b0f4: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b0f8u)) {
        return;
    }
label_29b0f8:
    // 0x29b0f8: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b0fc: 0x24050015  addiu       $a1, $zero, 0x15
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x29b100: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x29B108u);
    // 0x29b104: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b108u)) {
        return;
    }
    ctx->pc = 0x29B108u;
label_29b108:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x29b108: 0x8ee31180  lw          $v1, 0x1180($s7)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 23), 4480), ctx->pc = 0x29B108u));
        // 0x29b10c: 0x203802a  slt         $s0, $s0, $v1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x29b110: 0x2462007f  addiu       $v0, $v1, 0x7F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 127));
        // 0x29b114: 0x70100b  movn        $v0, $v1, $s0
        if (bb_r16 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        // 0x29b118: 0x211c3  sra         $v0, $v0, 7
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x29b11c: 0x1840004c  blez        $v0, . + 4 + (0x4C << 2)
    {
        const bool branch_taken_0x29b11c = (GPR_S64(ctx, 2) <= 0);
        // 0x29b120: 0x3c14003c  lui         $s4, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x29b11c) {
            ctx->pc = 0x29B250u;
            goto label_29b250;
        }
    }
    // 0x29b124: 0x2e0902d  daddu       $s2, $s7, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b128: 0x3c150058  lui         $s5, 0x58
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)88 << 16));
    // 0x29b12c: 0x2410003f  addiu       $s0, $zero, 0x3F
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x29b130: 0x8e8611b4  lw          $a2, 0x11B4($s4)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 4532), 0x29b130u));
    // 0x29b134: 0x0  nop
    ctx->pc = 0x29b134u;
    // NOP
label_29b138:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x29b138: 0x200102d  daddu       $v0, $s0, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x29b13c: 0x111980  sll         $v1, $s1, 6
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 17), 6)))));
        // 0x29b140: 0x21438  dsll        $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 16));
        // 0x29b144: 0x63040  sll         $a2, $a2, 1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x29b148: 0x621025  or          $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 | bb_r2));
        // 0x29b14c: 0x24c6ffff  addiu       $a2, $a2, -0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294967295)))));
        // 0x29b150: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b154: 0x6343c  dsll32      $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 16)));
        // 0x29b158: 0x24050041  addiu       $a1, $zero, 0x41
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        // 0x29b15c: 0x463025  or          $a2, $v0, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r2 | bb_r6));
        // 0x29b160: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B168u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x29b164: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b168u)) {
        return;
    }
    ctx->pc = 0x29B168u;
label_29b168:
    {
        uint64_t bb_r6 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x29b168: 0x26100040  addiu       $s0, $s0, 0x40
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 64)))));
        // 0x29b16c: 0x3c060008  lui         $a2, 0x8
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8 << 16)))));
        // 0x29b170: 0x34c60008  ori         $a2, $a2, 0x8
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)8));
        // 0x29b174: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b178: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B180u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x29b17c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b180u)) {
        return;
    }
    ctx->pc = 0x29B180u;
label_29b180:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x29b180: 0x8e421180  lw          $v0, 0x1180($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4480), ctx->pc = 0x29B180u)))));
        // 0x29b184: 0x24070808  addiu       $a3, $zero, 0x808
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2056)))));
        // 0x29b188: 0x8ea66b80  lw          $a2, 0x6B80($s5)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 27520), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x29B188u)))));
        // 0x29b18c: 0x3408ffff  ori         $t0, $zero, 0xFFFF
        static_cast<void>(bb_r8 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x29b190: 0x8403c  dsll32      $t0, $t0, 0
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 << (32 + 0)));
        // 0x29b194: 0x21fc2  srl         $v1, $v0, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x29b198: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b19c: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x29b1a0: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x29b1a4: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x29b1a8: 0xe23823  subu        $a3, $a3, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r2))))));
        // 0x29b1ac: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x29b1b0: 0x73900  sll         $a3, $a3, 4
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 4)))));
        // 0x29b1b4: 0x2405000d  addiu       $a1, $zero, 0xD
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        // 0x29b1b8: 0xe63025  or          $a2, $a3, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r7 | bb_r6));
        // 0x29b1bc: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B1C4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x29b1c0: 0xc83025  or          $a2, $a2, $t0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 8));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b1c4u)) {
        return;
    }
    ctx->pc = 0x29B1C4u;
label_29b1c4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x29b1c4: 0x8e421180  lw          $v0, 0x1180($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4480), ctx->pc = 0x29B1C4u)))));
        // 0x29b1c8: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b1cc: 0x8e8611b4  lw          $a2, 0x11B4($s4)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4532), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x29B1CCu)))));
        // 0x29b1d0: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x29b1d4: 0x21fc2  srl         $v1, $v0, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x29b1d8: 0x63140  sll         $a2, $a2, 5
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 5)))));
        // 0x29b1dc: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x29b1e0: 0x24c60009  addiu       $a2, $a2, 0x9
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 9)))));
        // 0x29b1e4: 0x210c0  sll         $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 3)))));
        // 0x29b1e8: 0x34420009  ori         $v0, $v0, 0x9
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)9));
        // 0x29b1ec: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x29b1f0: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B1F8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x29b1f4: 0x463025  or          $a2, $v0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b1f8u)) {
        return;
    }
    ctx->pc = 0x29B1F8u;
label_29b1f8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x29b1f8: 0x8e8211b4  lw          $v0, 0x11B4($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4532), ctx->pc = 0x29B1F8u)))));
        // 0x29b1fc: 0x3403ffff  ori         $v1, $zero, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x29b200: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x29b204: 0x34638080  ori         $v1, $v1, 0x8080
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)32896));
        // 0x29b208: 0x8ea66b80  lw          $a2, 0x6B80($s5)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 27520), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x29B208u)))));
        // 0x29b20c: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b210: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x29b214: 0xc23021  addu        $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r2))))));
        // 0x29b218: 0xc23021  addu        $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r2))))));
        // 0x29b21c: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x29b220: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x29b224: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B22Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x29b228: 0xc33025  or          $a2, $a2, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b22cu)) {
        return;
    }
    ctx->pc = 0x29B22Cu;
label_29b22c:
    {
        uint64_t bb_r3 = 0;
        // 0x29b22c: 0x8e441180  lw          $a0, 0x1180($s2)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4480), ctx->pc = 0x29B22Cu));
        // 0x29b230: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x29b234: 0x64182a  slt         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0));
        // 0x29b238: 0x2482007f  addiu       $v0, $a0, 0x7F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 127));
        // 0x29b23c: 0x83100b  movn        $v0, $a0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        // 0x29b240: 0x211c3  sra         $v0, $v0, 7
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
        // 0x29b244: 0x222102a  slt         $v0, $s1, $v0
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x29b248: 0x5440ffbb  bnel        $v0, $zero, . + 4 + (-0x45 << 2)
    ctx->pc = 0x29b248u;
    {
        const bool branch_taken_0x29b248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29b248) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B248u;
            // 0x29b24c: 0x8e8611b4  lw          $a2, 0x11B4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 4532), 0x29b24cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29b138;
        }
    }
    ctx->pc = 0x29B250u;
label_29b250:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r16 = 0;
        // 0x29b250: 0x3c040001  lui         $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x29b254: 0x3c10005a  lui         $s0, 0x5A
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)90 << 16)))));
        // 0x29b258: 0x26100780  addiu       $s0, $s0, 0x780
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1920)))));
        // 0x29b25c: 0x348440dc  ori         $a0, $a0, 0x40DC
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)16604));
        // 0x29b260: 0x3c078080  lui         $a3, 0x8080
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32896 << 16)))));
        // 0x29b264: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b268: 0x34e78080  ori         $a3, $a3, 0x8080
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | (uint64_t)(uint16_t)32896));
        // 0x29b26c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b270: 0x2642021  addu        $a0, $s3, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), static_cast<uint32_t>(bb_r4))))));
        // 0x29b274: 0xc0a8bb4  jal         func_2A2ED0
        SET_GPR_U32(ctx, 31, 0x29B27Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x29b278: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A2ED0_0x2a2ed0, 0x2a2ed0u, 0x29b27cu)) {
        return;
    }
label_29b27c:
    // 0x29b27c: 0x902d  daddu       $s2, $zero, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b280: 0xc0a6642  jal         func_299908
    SET_GPR_U32(ctx, 31, 0x29B288u);
    // 0x29b284: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00299908_0x299908, 0x299908u, 0x29b288u)) {
        return;
    }
label_29b288:
    // 0x29b288: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b28c: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b290: 0xc0a668a  jal         func_299A28
    SET_GPR_U32(ctx, 31, 0x29B298u);
    // 0x29b294: 0x24051c04  addiu       $a1, $zero, 0x1C04 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7172));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00299A28_0x299a28, 0x299a28u, 0x29b298u)) {
        return;
    }
label_29b298:
    // 0x29b298: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b29c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b2a0: 0xc0a6636  jal         func_2998D8
    SET_GPR_U32(ctx, 31, 0x29B2A8u);
    // 0x29b2a4: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002998D8_0x2998d8, 0x2998d8u, 0x29b2a8u)) {
        return;
    }
label_29b2a8:
    // 0x29b2a8: 0x24060356  addiu       $a2, $zero, 0x356
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 854));
    // 0x29b2ac: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b2b0: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x29B2B8u);
    // 0x29b2b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b2b8u)) {
        return;
    }
    ctx->pc = 0x29B2B8u;
label_29b2b8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x29b2b8: 0x8ee71180  lw          $a3, 0x1180($s7)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 23), 4480), ctx->pc = 0x29B2B8u));
        // 0x29b2bc: 0x3c0a003c  lui         $t2, 0x3C
        SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)60 << 16));
        // 0x29b2c0: 0x8d4211ac  lw          $v0, 0x11AC($t2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C11ACu)))));
        // 0x29b2c4: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b2c8: 0x227182a  slt         $v1, $s1, $a3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0));
        // 0x29b2cc: 0x24e6007f  addiu       $a2, $a3, 0x7F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 127));
        // 0x29b2d0: 0xe3300b  movn        $a2, $a3, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 7));
        // 0x29b2d4: 0x21142  srl         $v0, $v0, 5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 5)))));
        // 0x29b2d8: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x29b2dc: 0x631c3  sra         $a2, $a2, 7
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 7));
        // 0x29b2e0: 0x2103e  dsrl32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> (32 + 0)));
        // 0x29b2e4: 0x63438  dsll        $a2, $a2, 16
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
        // 0x29b2e8: 0x463025  or          $a2, $v0, $a2
        SET_GPR_U64(ctx, 6, bb_r2 | GPR_U64(ctx, 6));
        // 0x29b2ec: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B2F4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x29b2f0: 0x2405004d  addiu       $a1, $zero, 0x4D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b2f4u)) {
        return;
    }
    ctx->pc = 0x29B2F4u;
label_29b2f4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x29b2f4: 0x8ee61180  lw          $a2, 0x1180($s7)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 23), 4480), ctx->pc = 0x29B2F4u)))));
        // 0x29b2f8: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x29b2fc: 0x8c4311b4  lw          $v1, 0x11B4($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C11B4u)))));
        // 0x29b300: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b304: 0x617c2  srl         $v0, $a2, 31
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r6), 31)))));
        // 0x29b308: 0x24050041  addiu       $a1, $zero, 0x41
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        // 0x29b30c: 0xc23021  addu        $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r2))))));
        // 0x29b310: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x29b314: 0x63043  sra         $a2, $a2, 1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 1)))));
        // 0x29b318: 0x31c3c  dsll32      $v1, $v1, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 16)));
        // 0x29b31c: 0x24c6ffff  addiu       $a2, $a2, -0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294967295)))));
        // 0x29b320: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x29b324: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B32Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x29b328: 0xc33025  or          $a2, $a2, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b32cu)) {
        return;
    }
label_29b32c:
    // 0x29b32c: 0x24060089  addiu       $a2, $zero, 0x89
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
    // 0x29b330: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b334: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x29B33Cu);
    // 0x29b338: 0x24050043  addiu       $a1, $zero, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b33cu)) {
        return;
    }
    ctx->pc = 0x29B33Cu;
label_29b33c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x29b33c: 0x8fc6118c  lw          $a2, 0x118C($fp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 30), 4492), ctx->pc = 0x29B33Cu)))));
        // 0x29b340: 0x2408000a  addiu       $t0, $zero, 0xA
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 10)))));
        // 0x29b344: 0x8ee21180  lw          $v0, 0x1180($s7)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 23), 4480), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x29B344u)))));
        // 0x29b348: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b34c: 0x63fc2  srl         $a3, $a2, 31
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r6), 31)))));
        // 0x29b350: 0x24050009  addiu       $a1, $zero, 0x9
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        // 0x29b354: 0xc73021  addu        $a2, $a2, $a3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r7))))));
        // 0x29b358: 0x21fc2  srl         $v1, $v0, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x29b35c: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x29b360: 0x63043  sra         $a2, $a2, 1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 1)))));
        // 0x29b364: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x29b368: 0x24c6ffff  addiu       $a2, $a2, -0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294967295)))));
        // 0x29b36c: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x29b370: 0x630bc  dsll32      $a2, $a2, 2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 2)));
        // 0x29b374: 0xc83025  or          $a2, $a2, $t0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r8));
        // 0x29b378: 0x213b8  dsll        $v0, $v0, 14
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 14));
        // 0x29b37c: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B384u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x29b380: 0x463025  or          $a2, $v0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b384u)) {
        return;
    }
    ctx->pc = 0x29B384u;
label_29b384:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        uint64_t bb_r10 = 0;
        // 0x29b384: 0x8ee41180  lw          $a0, 0x1180($s7)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 23), 4480), ctx->pc = 0x29B384u));
        // 0x29b388: 0x3c03003c  lui         $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x29b38c: 0x3c0a003c  lui         $t2, 0x3C
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x29b390: 0x8c6611ac  lw          $a2, 0x11AC($v1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C11ACu)))));
        // 0x29b394: 0x8d4711c8  lw          $a3, 0x11C8($t2)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C11C8u)))));
        // 0x29b398: 0x224282a  slt         $a1, $s1, $a0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0));
        // 0x29b39c: 0x2482007f  addiu       $v0, $a0, 0x7F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 127));
        // 0x29b3a0: 0x3c0a003c  lui         $t2, 0x3C
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x29b3a4: 0x85100b  movn        $v0, $a0, $a1
        if (bb_r5 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        // 0x29b3a8: 0x8d4311bc  lw          $v1, 0x11BC($t2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 4540), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x29B3A8u)))));
        // 0x29b3ac: 0xc73021  addu        $a2, $a2, $a3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r7))))));
        // 0x29b3b0: 0x211c3  sra         $v0, $v0, 7
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
        // 0x29b3b4: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x29b3b8: 0x213b8  dsll        $v0, $v0, 14
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 14);
        // 0x29b3bc: 0x3c0821b0  lui         $t0, 0x21B0
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8624 << 16)))));
        // 0x29b3c0: 0x6303e  dsrl32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 >> (32 + 0)));
        // 0x29b3c4: 0x31fb8  dsll        $v1, $v1, 30
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 30));
        // 0x29b3c8: 0xc23025  or          $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | GPR_U64(ctx, 2)));
        // 0x29b3cc: 0x681825  or          $v1, $v1, $t0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r8));
        // 0x29b3d0: 0x3409800e  ori         $t1, $zero, 0x800E
        static_cast<void>(bb_r9 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32782));
        // 0x29b3d4: 0x94db8  dsll        $t1, $t1, 22
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 << 22));
        // 0x29b3d8: 0x35298c00  ori         $t1, $t1, 0x8C00
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | (uint64_t)(uint16_t)35840));
        // 0x29b3dc: 0x94e38  dsll        $t1, $t1, 24
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 << 24));
        // 0x29b3e0: 0xc33025  or          $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r3));
        // 0x29b3e4: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b3e8: 0xc93025  or          $a2, $a2, $t1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r9));
        // 0x29b3ec: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B3F4u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
    // 0x29b3f0: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b3f4u)) {
        return;
    }
label_29b3f4:
    // 0x29b3f4: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b3f8: 0x24050015  addiu       $a1, $zero, 0x15
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x29b3fc: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x29B404u);
    // 0x29b400: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b404u)) {
        return;
    }
    ctx->pc = 0x29B404u;
label_29b404:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x29b404: 0x8ee31180  lw          $v1, 0x1180($s7)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 23), 4480), ctx->pc = 0x29B404u));
        // 0x29b408: 0x223882a  slt         $s1, $s1, $v1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x29b40c: 0x2462003f  addiu       $v0, $v1, 0x3F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
        // 0x29b410: 0x71100b  movn        $v0, $v1, $s1
        if (bb_r17 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        // 0x29b414: 0x21183  sra         $v0, $v0, 6
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x29b418: 0x1840005d  blez        $v0, . + 4 + (0x5D << 2)
    {
        const bool branch_taken_0x29b418 = (GPR_S64(ctx, 2) <= 0);
        // 0x29b41c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        if (branch_taken_0x29b418) {
            ctx->pc = 0x29B590u;
            goto label_29b590;
        }
    }
    // 0x29b420: 0x2e0a02d  daddu       $s4, $s7, $zero
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b424: 0x2628021  addu        $s0, $s3, $v0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x29b428: 0x3c160058  lui         $s6, 0x58
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)88 << 16));
    // 0x29b42c: 0x3c0a82d  daddu       $s5, $fp, $zero
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b430: 0x2411001f  addiu       $s1, $zero, 0x1F
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x29b434: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x29b434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_29b438:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r6 = 0;
        // 0x29b438: 0x220302d  daddu       $a2, $s1, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x29b43c: 0x8c6211b4  lw          $v0, 0x11B4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4532), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x29B43Cu)))));
        // 0x29b440: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x29b444: 0x121940  sll         $v1, $s2, 5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 18), 5)))));
        // 0x29b448: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b44c: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x29b450: 0x663025  or          $a2, $v1, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r3 | bb_r6));
        // 0x29b454: 0x2143c  dsll32      $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 16)));
        // 0x29b458: 0x24050041  addiu       $a1, $zero, 0x41
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        // 0x29b45c: 0xc23025  or          $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r2));
        // 0x29b460: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B468u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x29b464: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b468u)) {
        return;
    }
    ctx->pc = 0x29B468u;
label_29b468:
    {
        uint64_t bb_r6 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x29b468: 0x26310020  addiu       $s1, $s1, 0x20
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 32)))));
        // 0x29b46c: 0x8e060018  lw          $a2, 0x18($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 24), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x29B46Cu)))));
        // 0x29b470: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b474: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x29b478: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x29b47c: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x29b480: 0x6303e  dsrl32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 >> (32 + 0)));
        // 0x29b484: 0x61438  dsll        $v0, $a2, 16
        SET_GPR_U64(ctx, 2, bb_r6 << 16);
        // 0x29b488: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B490u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x29b48c: 0xc23025  or          $a2, $a2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b490u)) {
        return;
    }
    ctx->pc = 0x29B490u;
label_29b490:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x29b490: 0x8e821180  lw          $v0, 0x1180($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4480), ctx->pc = 0x29B490u)))));
        // 0x29b494: 0x24070800  addiu       $a3, $zero, 0x800
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2048)))));
        // 0x29b498: 0x8ec66b80  lw          $a2, 0x6B80($s6)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 27520), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x29B498u)))));
        // 0x29b49c: 0x3408ffff  ori         $t0, $zero, 0xFFFF
        static_cast<void>(bb_r8 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x29b4a0: 0x8403c  dsll32      $t0, $t0, 0
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 << (32 + 0)));
        // 0x29b4a4: 0x21fc2  srl         $v1, $v0, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x29b4a8: 0x2405000d  addiu       $a1, $zero, 0xD
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        // 0x29b4ac: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x29b4b0: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x29b4b4: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x29b4b8: 0xe23823  subu        $a3, $a3, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r2))))));
        // 0x29b4bc: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x29b4c0: 0x73900  sll         $a3, $a3, 4
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 4)))));
        // 0x29b4c4: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b4c8: 0xe63025  or          $a2, $a3, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r7 | bb_r6));
        // 0x29b4cc: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B4D4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x29b4d0: 0xc83025  or          $a2, $a2, $t0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 8));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b4d4u)) {
        return;
    }
    ctx->pc = 0x29B4D4u;
label_29b4d4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x29b4d4: 0x8e821180  lw          $v0, 0x1180($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4480), ctx->pc = 0x29B4D4u)))));
        // 0x29b4d8: 0x24080012  addiu       $t0, $zero, 0x12
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 18)))));
        // 0x29b4dc: 0x8ea6118c  lw          $a2, 0x118C($s5)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 4492), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x29B4DCu)))));
        // 0x29b4e0: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b4e4: 0x8e070018  lw          $a3, 0x18($s0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x29B4E4u)))));
        // 0x29b4e8: 0x21fc2  srl         $v1, $v0, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x29b4ec: 0x62fc2  srl         $a1, $a2, 31
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r6), 31)))));
        // 0x29b4f0: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x29b4f4: 0xe83818  mult        $a3, $a3, $t0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r7)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r8)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x29b4f8: 0xc53021  addu        $a2, $a2, $a1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r5))))));
        // 0x29b4fc: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x29b500: 0x63043  sra         $a2, $a2, 1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 1)))));
        // 0x29b504: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x29b508: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x29b50c: 0x24050003  addiu       $a1, $zero, 0x3
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x29b510: 0xc73021  addu        $a2, $a2, $a3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r7))))));
        // 0x29b514: 0x471021  addu        $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7))))));
        // 0x29b518: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x29b51c: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x29b520: 0x2103e  dsrl32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> (32 + 0)));
        // 0x29b524: 0x6343a  dsrl        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 >> 16));
        // 0x29b528: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B530u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x29b52c: 0x463025  or          $a2, $v0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b530u)) {
        return;
    }
    ctx->pc = 0x29B530u;
label_29b530:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        // 0x29b530: 0x8ea2118c  lw          $v0, 0x118C($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 4492), ctx->pc = 0x29B530u)))));
        // 0x29b534: 0x3407ffff  ori         $a3, $zero, 0xFFFF
        static_cast<void>(bb_r7 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x29b538: 0x7383c  dsll32      $a3, $a3, 0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 << (32 + 0)));
        // 0x29b53c: 0x34e78000  ori         $a3, $a3, 0x8000
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | (uint64_t)(uint16_t)32768));
        // 0x29b540: 0x8ec66b80  lw          $a2, 0x6B80($s6)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 27520), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x29B540u)))));
        // 0x29b544: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b548: 0x21fc2  srl         $v1, $v0, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x29b54c: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x29b550: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x29b554: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x29b558: 0xc23021  addu        $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r2))))));
        // 0x29b55c: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x29b560: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x29b564: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B56Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x29b568: 0xc73025  or          $a2, $a2, $a3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b56cu)) {
        return;
    }
    ctx->pc = 0x29B56Cu;
label_29b56c:
    {
        uint64_t bb_r3 = 0;
        // 0x29b56c: 0x8e841180  lw          $a0, 0x1180($s4)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4480), ctx->pc = 0x29B56Cu));
        // 0x29b570: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x29b574: 0x64182a  slt         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0));
        // 0x29b578: 0x2482003f  addiu       $v0, $a0, 0x3F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 63));
        // 0x29b57c: 0x83100b  movn        $v0, $a0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        // 0x29b580: 0x21183  sra         $v0, $v0, 6
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
        // 0x29b584: 0x242102a  slt         $v0, $s2, $v0
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x29b588: 0x1440ffab  bnez        $v0, . + 4 + (-0x55 << 2)
    {
        const bool branch_taken_0x29b588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x29b58c: 0x3c03003c  lui         $v1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x29b588) {
            ctx->pc = 0x29B438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29b438;
        }
    }
    ctx->pc = 0x29B590u;
label_29b590:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r18 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x29b590: 0x3c020001  lui         $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x29b594: 0x3c080100  lui         $t0, 0x100
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)256 << 16)))));
        // 0x29b598: 0x3508001a  ori         $t0, $t0, 0x1A
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 | (uint64_t)(uint16_t)26));
        // 0x29b59c: 0x2629021  addu        $s2, $s3, $v0
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), static_cast<uint32_t>(bb_r2))))));
        // 0x29b5a0: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b5a4: 0x8e420018  lw          $v0, 0x18($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x29B5A4u)))));
        // 0x29b5a8: 0x24050009  addiu       $a1, $zero, 0x9
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        // 0x29b5ac: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        // 0x29b5b0: 0xae420018  sw          $v0, 0x18($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 24), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x29B5B0u);
        // 0x29b5b4: 0x8fc6118c  lw          $a2, 0x118C($fp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 30), 4492), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x29B5B4u)))));
        // 0x29b5b8: 0x8ee21180  lw          $v0, 0x1180($s7)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 23), 4480), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x29B5B8u)))));
        // 0x29b5bc: 0x61fc2  srl         $v1, $a2, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r6), 31)))));
        // 0x29b5c0: 0xc33021  addu        $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r3))))));
        // 0x29b5c4: 0x23fc2  srl         $a3, $v0, 31
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x29b5c8: 0x471021  addu        $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r7))))));
        // 0x29b5cc: 0x63043  sra         $a2, $a2, 1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 1)))));
        // 0x29b5d0: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x29b5d4: 0x24c6ffff  addiu       $a2, $a2, -0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294967295)))));
        // 0x29b5d8: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x29b5dc: 0x630bc  dsll32      $a2, $a2, 2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 2)));
        // 0x29b5e0: 0x213b8  dsll        $v0, $v0, 14
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 14));
        // 0x29b5e4: 0xc83025  or          $a2, $a2, $t0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r8));
        // 0x29b5e8: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B5F0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x29b5ec: 0x463025  or          $a2, $v0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b5f0u)) {
        return;
    }
label_29b5f0:
    // 0x29b5f0: 0x9651433a  lhu         $s1, 0x433A($s2)
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 17210), 0x29b5f0u));
    // 0x29b5f4: 0x24060002  addiu       $a2, $zero, 0x2
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x29b5f8: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b5fc: 0xc0a7eb6  jal         func_29FAD8
    SET_GPR_U32(ctx, 31, 0x29B604u);
    // 0x29b600: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0029FAD8_0x29fad8, 0x29fad8u, 0x29b604u)) {
        return;
    }
label_29b604:
    // 0x29b604: 0x118023  negu        $s0, $s1
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
    // 0x29b608: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b60c: 0xc0a7f78  jal         func_29FDE0
    SET_GPR_U32(ctx, 31, 0x29B614u);
    // 0x29b610: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0029FDE0_0x29fde0, 0x29fde0u, 0x29b614u)) {
        return;
    }
label_29b614:
    // 0x29b614: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b618: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x29b61c: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29b620: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b624: 0xc0a7fec  jal         func_29FFB0
    SET_GPR_U32(ctx, 31, 0x29B62Cu);
    // 0x29b628: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0029FFB0_0x29ffb0, 0x29ffb0u, 0x29b62cu)) {
        return;
    }
    ctx->pc = 0x29B62Cu;
label_29b62c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x29b62c: 0x8e420018  lw          $v0, 0x18($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 24), ctx->pc = 0x29B62Cu)))));
        // 0x29b630: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b634: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x29b638: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x29b63c: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        // 0x29b640: 0x200382d  daddu       $a3, $s0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b644: 0xae420018  sw          $v0, 0x18($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 24), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x29B644u);
        // 0x29b648: 0x220402d  daddu       $t0, $s1, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b64c: 0xc0a80b4  jal         func_2A02D0
        SET_GPR_U32(ctx, 31, 0x29B654u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x29b650: 0x24090040  addiu       $t1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A02D0_0x2a02d0, 0x2a02d0u, 0x29b654u)) {
        return;
    }
    ctx->pc = 0x29B654u;
label_29b654:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x29b654: 0x8e420018  lw          $v0, 0x18($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 24), ctx->pc = 0x29B654u)))));
        // 0x29b658: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b65c: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x29b660: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x29b664: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        // 0x29b668: 0x200382d  daddu       $a3, $s0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b66c: 0xae420018  sw          $v0, 0x18($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 24), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x29B66Cu);
        // 0x29b670: 0x200402d  daddu       $t0, $s0, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b674: 0xc0a80b4  jal         func_2A02D0
        SET_GPR_U32(ctx, 31, 0x29B67Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x29b678: 0x24090030  addiu       $t1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A02D0_0x2a02d0, 0x2a02d0u, 0x29b67cu)) {
        return;
    }
    ctx->pc = 0x29B67Cu;
label_29b67c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x29b67c: 0x8e420018  lw          $v0, 0x18($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 24), ctx->pc = 0x29B67Cu)))));
        // 0x29b680: 0x200402d  daddu       $t0, $s0, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b684: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b688: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x29b68c: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        // 0x29b690: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x29b694: 0xae420018  sw          $v0, 0x18($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 24), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x29B694u);
        // 0x29b698: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b69c: 0xc0a80b4  jal         func_2A02D0
        SET_GPR_U32(ctx, 31, 0x29B6A4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x29b6a0: 0x24090020  addiu       $t1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A02D0_0x2a02d0, 0x2a02d0u, 0x29b6a4u)) {
        return;
    }
    ctx->pc = 0x29B6A4u;
label_29b6a4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r20 = 0;
        // 0x29b6a4: 0x92544335  lbu         $s4, 0x4335($s2)
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 17205), ctx->pc = 0x29B6A4u))));
        // 0x29b6a8: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x29b6ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x29b6b0: 0x2694ffff  addiu       $s4, $s4, -0x1
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x29b6b4: 0x12820035  beq         $s4, $v0, . + 4 + (0x35 << 2)
    {
        const bool branch_taken_0x29b6b4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        // 0x29b6b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x29b6b4) {
            ctx->pc = 0x29B78Cu;
            goto label_29b78c;
        }
    }
    ctx->pc = 0x29B6BCu;
    {
        uint64_t bb_r21 = 0;
        // 0x29b6bc: 0x3c15ffff  lui         $s5, 0xFFFF
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x29b6c0: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
        static_cast<void>(bb_r21 = static_cast<uint64_t>(bb_r21 | (uint64_t)(uint16_t)65535));
        // 0x29b6c4: 0x111040  sll         $v0, $s1, 1
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
label_29b6c8:
    // 0x29b6c8: 0x24060002  addiu       $a2, $zero, 0x2
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x29b6cc: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x29b6d0: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b6d4: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29b6d8: 0xc0a7eb6  jal         func_29FAD8
    SET_GPR_U32(ctx, 31, 0x29B6E0u);
    // 0x29b6dc: 0x118023  negu        $s0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0029FAD8_0x29fad8, 0x29fad8u, 0x29b6e0u)) {
        return;
    }
    ctx->pc = 0x29B6E0u;
label_29b6e0:
    {
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x29b6e0: 0x2694ffff  addiu       $s4, $s4, -0x1
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 4294967295)))));
        // 0x29b6e4: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b6e8: 0xc0a7f78  jal         func_29FDE0
        SET_GPR_U32(ctx, 31, 0x29B6F0u);
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x29b6ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0029FDE0_0x29fde0, 0x29fde0u, 0x29b6f0u)) {
        return;
    }
label_29b6f0:
    // 0x29b6f0: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b6f4: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x29b6f8: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29b6fc: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b700: 0xc0a7fec  jal         func_29FFB0
    SET_GPR_U32(ctx, 31, 0x29B708u);
    // 0x29b704: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0029FFB0_0x29ffb0, 0x29ffb0u, 0x29b708u)) {
        return;
    }
    ctx->pc = 0x29B708u;
label_29b708:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x29b708: 0x8e420018  lw          $v0, 0x18($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 24), ctx->pc = 0x29B708u)))));
        // 0x29b70c: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b710: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x29b714: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x29b718: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        // 0x29b71c: 0x200382d  daddu       $a3, $s0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b720: 0xae420018  sw          $v0, 0x18($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 24), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x29B720u);
        // 0x29b724: 0x220402d  daddu       $t0, $s1, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b728: 0xc0a80b4  jal         func_2A02D0
        SET_GPR_U32(ctx, 31, 0x29B730u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x29b72c: 0x24090040  addiu       $t1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A02D0_0x2a02d0, 0x2a02d0u, 0x29b730u)) {
        return;
    }
    ctx->pc = 0x29B730u;
label_29b730:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x29b730: 0x8e420018  lw          $v0, 0x18($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 24), ctx->pc = 0x29B730u)))));
        // 0x29b734: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b738: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x29b73c: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x29b740: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        // 0x29b744: 0x200382d  daddu       $a3, $s0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b748: 0xae420018  sw          $v0, 0x18($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 24), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x29B748u);
        // 0x29b74c: 0x200402d  daddu       $t0, $s0, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b750: 0xc0a80b4  jal         func_2A02D0
        SET_GPR_U32(ctx, 31, 0x29B758u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x29b754: 0x24090030  addiu       $t1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A02D0_0x2a02d0, 0x2a02d0u, 0x29b758u)) {
        return;
    }
    ctx->pc = 0x29B758u;
label_29b758:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x29b758: 0x8e420018  lw          $v0, 0x18($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 24), ctx->pc = 0x29B758u)))));
        // 0x29b75c: 0x200402d  daddu       $t0, $s0, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b760: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b764: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x29b768: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        // 0x29b76c: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x29b770: 0xae420018  sw          $v0, 0x18($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 24), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x29B770u);
        // 0x29b774: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b778: 0xc0a80b4  jal         func_2A02D0
        SET_GPR_U32(ctx, 31, 0x29B780u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x29b77c: 0x24090020  addiu       $t1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A02D0_0x2a02d0, 0x2a02d0u, 0x29b780u)) {
        return;
    }
    ctx->pc = 0x29B780u;
label_29b780:
    // 0x29b780: 0x1695ffd1  bne         $s4, $s5, . + 4 + (-0x2F << 2)
    {
        const bool branch_taken_0x29b780 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 21));
        // 0x29b784: 0x111040  sll         $v0, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        if (branch_taken_0x29b780) {
            ctx->pc = 0x29B6C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29b6c8;
        }
    }
    // 0x29b788: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_29b78c:
    // 0x29b78c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b790: 0x24060356  addiu       $a2, $zero, 0x356
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 854));
    // 0x29b794: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x29B79Cu);
    // 0x29b798: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b79cu)) {
        return;
    }
label_29b79c:
    // 0x29b79c: 0x902d  daddu       $s2, $zero, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b7a0: 0x240600ff  addiu       $a2, $zero, 0xFF
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x29b7a4: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b7a8: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x29B7B0u);
    // 0x29b7ac: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b7b0u)) {
        return;
    }
    ctx->pc = 0x29B7B0u;
label_29b7b0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r10 = 0;
        // 0x29b7b0: 0x8ee31180  lw          $v1, 0x1180($s7)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 23), 4480), ctx->pc = 0x29B7B0u));
        // 0x29b7b4: 0x2407ffff  addiu       $a3, $zero, -0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x29b7b8: 0x73e3c  dsll32      $a3, $a3, 24
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 << (32 + 24)));
        // 0x29b7bc: 0x8faa0010  lw          $t2, 0x10($sp)
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 16), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x29B7BCu)))));
        // 0x29b7c0: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b7c4: 0x203102a  slt         $v0, $s0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x29b7c8: 0x2466003f  addiu       $a2, $v1, 0x3F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
        // 0x29b7cc: 0x62300b  movn        $a2, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
        // 0x29b7d0: 0x2405004d  addiu       $a1, $zero, 0x4D
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
        // 0x29b7d4: 0x63183  sra         $a2, $a2, 6
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 6));
        // 0x29b7d8: 0x63438  dsll        $a2, $a2, 16
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
        // 0x29b7dc: 0x1463025  or          $a2, $t2, $a2
        SET_GPR_U64(ctx, 6, bb_r10 | GPR_U64(ctx, 6));
        // 0x29b7e0: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B7E8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
    // 0x29b7e4: 0xc73025  or          $a2, $a2, $a3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b7e8u)) {
        return;
    }
    ctx->pc = 0x29B7E8u;
label_29b7e8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = 0;
        // 0x29b7e8: 0x8ee21180  lw          $v0, 0x1180($s7)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 23), 4480), ctx->pc = 0x29B7E8u)))));
        // 0x29b7ec: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b7f0: 0x8fc6118c  lw          $a2, 0x118C($fp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 30), 4492), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x29B7F0u)))));
        // 0x29b7f4: 0x24050041  addiu       $a1, $zero, 0x41
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        // 0x29b7f8: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x29b7fc: 0x24c6ffff  addiu       $a2, $a2, -0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294967295)))));
        // 0x29b800: 0x21438  dsll        $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 16));
        // 0x29b804: 0x6343c  dsll32      $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 16)));
        // 0x29b808: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B810u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x29b80c: 0x463025  or          $a2, $v0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b810u)) {
        return;
    }
    ctx->pc = 0x29B810u;
label_29b810:
    {
        uint64_t bb_r6 = 0;
        // 0x29b810: 0x34068000  ori         $a2, $zero, 0x8000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x29b814: 0x63638  dsll        $a2, $a2, 24
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 24));
        // 0x29b818: 0x34c60068  ori         $a2, $a2, 0x68
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)104));
        // 0x29b81c: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b820: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B828u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x29b824: 0x24050043  addiu       $a1, $zero, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b828u)) {
        return;
    }
    ctx->pc = 0x29B828u;
label_29b828:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x29b828: 0x8fc6118c  lw          $a2, 0x118C($fp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 30), 4492), ctx->pc = 0x29B828u)))));
        // 0x29b82c: 0x2403000a  addiu       $v1, $zero, 0xA
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 10)))));
        // 0x29b830: 0x8ee21180  lw          $v0, 0x1180($s7)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 23), 4480), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x29B830u)))));
        // 0x29b834: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b838: 0x24c6ffff  addiu       $a2, $a2, -0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294967295)))));
        // 0x29b83c: 0x24050009  addiu       $a1, $zero, 0x9
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        // 0x29b840: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x29b844: 0x630bc  dsll32      $a2, $a2, 2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 2)));
        // 0x29b848: 0xc33025  or          $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r3));
        // 0x29b84c: 0x213b8  dsll        $v0, $v0, 14
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 14));
        // 0x29b850: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B858u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x29b854: 0x463025  or          $a2, $v0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b858u)) {
        return;
    }
    ctx->pc = 0x29B858u;
label_29b858:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        uint64_t bb_r10 = 0;
        // 0x29b858: 0x8ee41180  lw          $a0, 0x1180($s7)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 23), 4480), ctx->pc = 0x29B858u));
        // 0x29b85c: 0x3c02003c  lui         $v0, 0x3C
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        // 0x29b860: 0x3c03003c  lui         $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x29b864: 0x8c4611ac  lw          $a2, 0x11AC($v0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C11ACu)))));
        // 0x29b868: 0x8c6711c8  lw          $a3, 0x11C8($v1)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C11C8u)))));
        // 0x29b86c: 0x204282a  slt         $a1, $s0, $a0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0));
        // 0x29b870: 0x2482007f  addiu       $v0, $a0, 0x7F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 127));
        // 0x29b874: 0x3c0a003c  lui         $t2, 0x3C
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x29b878: 0x85100b  movn        $v0, $a0, $a1
        if (bb_r5 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        // 0x29b87c: 0x8d4311bc  lw          $v1, 0x11BC($t2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 4540), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x29B87Cu)))));
        // 0x29b880: 0xc73021  addu        $a2, $a2, $a3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r7))))));
        // 0x29b884: 0x211c3  sra         $v0, $v0, 7
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
        // 0x29b888: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x29b88c: 0x213b8  dsll        $v0, $v0, 14
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 14);
        // 0x29b890: 0x3c082000  lui         $t0, 0x2000
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x29b894: 0x6303e  dsrl32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 >> (32 + 0)));
        // 0x29b898: 0x31fb8  dsll        $v1, $v1, 30
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 30));
        // 0x29b89c: 0xc23025  or          $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | GPR_U64(ctx, 2)));
        // 0x29b8a0: 0x681825  or          $v1, $v1, $t0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r8));
        // 0x29b8a4: 0x34098100  ori         $t1, $zero, 0x8100
        static_cast<void>(bb_r9 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33024));
        // 0x29b8a8: 0x94ef8  dsll        $t1, $t1, 27
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 << 27));
        // 0x29b8ac: 0x35298000  ori         $t1, $t1, 0x8000
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | (uint64_t)(uint16_t)32768));
        // 0x29b8b0: 0x94d38  dsll        $t1, $t1, 20
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 << 20));
        // 0x29b8b4: 0xc33025  or          $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r3));
        // 0x29b8b8: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b8bc: 0xc93025  or          $a2, $a2, $t1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r9));
        // 0x29b8c0: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B8C8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
    // 0x29b8c4: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b8c8u)) {
        return;
    }
label_29b8c8:
    // 0x29b8c8: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b8cc: 0x24050015  addiu       $a1, $zero, 0x15
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x29b8d0: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x29B8D8u);
    // 0x29b8d4: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b8d8u)) {
        return;
    }
    ctx->pc = 0x29B8D8u;
label_29b8d8:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x29b8d8: 0x8ee31180  lw          $v1, 0x1180($s7)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 23), 4480), ctx->pc = 0x29B8D8u));
        // 0x29b8dc: 0x203802a  slt         $s0, $s0, $v1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x29b8e0: 0x2462001f  addiu       $v0, $v1, 0x1F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
        // 0x29b8e4: 0x70100b  movn        $v0, $v1, $s0
        if (bb_r16 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        // 0x29b8e8: 0x21143  sra         $v0, $v0, 5
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x29b8ec: 0x18400060  blez        $v0, . + 4 + (0x60 << 2)
    {
        const bool branch_taken_0x29b8ec = (GPR_S64(ctx, 2) <= 0);
        // 0x29b8f0: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        if (branch_taken_0x29b8ec) {
            ctx->pc = 0x29BA70u;
            goto label_29ba70;
        }
    }
    ctx->pc = 0x29B8F4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = 0;
        uint64_t bb_r22 = 0;
        uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        // 0x29b8f4: 0x2e0882d  daddu       $s1, $s7, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r23 + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b8f8: 0x3c0802d  daddu       $s0, $fp, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x29b8fc: 0x262a021  addu        $s4, $s3, $v0
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), static_cast<uint32_t>(bb_r2)));
        // 0x29b900: 0x3c170058  lui         $s7, 0x58
        static_cast<void>(bb_r23 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x29b904: 0x3416ffff  ori         $s6, $zero, 0xFFFF
        static_cast<void>(bb_r22 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x29b908: 0x16b03c  dsll32      $s6, $s6, 0
        static_cast<void>(bb_r22 = static_cast<uint64_t>(bb_r22 << (32 + 0)));
        // 0x29b90c: 0x2415001f  addiu       $s5, $zero, 0x1F
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        // 0x29b910: 0x8e02118c  lw          $v0, 0x118C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4492), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); ctx->pc = 0x29B910u)))));
        // 0x29b914: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
    }
label_29b918:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x29b918: 0x2a0302d  daddu       $a2, $s5, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x29b91c: 0x121940  sll         $v1, $s2, 5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 18), 5)))));
        // 0x29b920: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x29b924: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x29b928: 0x663025  or          $a2, $v1, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r3 | bb_r6));
        // 0x29b92c: 0x2143c  dsll32      $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 16)));
        // 0x29b930: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b934: 0xc23025  or          $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r2));
        // 0x29b938: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B940u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x29b93c: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b940u)) {
        return;
    }
    ctx->pc = 0x29B940u;
label_29b940:
    {
        uint64_t bb_r6 = 0;
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x29b940: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x29b944: 0x8e860018  lw          $a2, 0x18($s4)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 24), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x29B944u)))));
        // 0x29b948: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b94c: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x29b950: 0x26b50020  addiu       $s5, $s5, 0x20
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 32)))));
        // 0x29b954: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x29b958: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x29b95c: 0x6303e  dsrl32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 >> (32 + 0)));
        // 0x29b960: 0x61438  dsll        $v0, $a2, 16
        SET_GPR_U64(ctx, 2, bb_r6 << 16);
        // 0x29b964: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B96Cu);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x29b968: 0xc23025  or          $a2, $a2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b96cu)) {
        return;
    }
    ctx->pc = 0x29B96Cu;
label_29b96c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        // 0x29b96c: 0x8e221180  lw          $v0, 0x1180($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4480), ctx->pc = 0x29B96Cu)))));
        // 0x29b970: 0x24070800  addiu       $a3, $zero, 0x800
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2048)))));
        // 0x29b974: 0x8ee66b80  lw          $a2, 0x6B80($s7)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 23), 27520), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x29B974u)))));
        // 0x29b978: 0x2405000d  addiu       $a1, $zero, 0xD
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        // 0x29b97c: 0x21fc2  srl         $v1, $v0, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x29b980: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b984: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x29b988: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x29b98c: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x29b990: 0xe23823  subu        $a3, $a3, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r2))))));
        // 0x29b994: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x29b998: 0x73900  sll         $a3, $a3, 4
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 4)))));
        // 0x29b99c: 0xe63025  or          $a2, $a3, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r7 | bb_r6));
        // 0x29b9a0: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29B9A8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x29b9a4: 0xd63025  or          $a2, $a2, $s6 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 22));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29b9a8u)) {
        return;
    }
    ctx->pc = 0x29B9A8u;
label_29b9a8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x29b9a8: 0x8e06118c  lw          $a2, 0x118C($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4492), ctx->pc = 0x29B9A8u)))));
        // 0x29b9ac: 0x24080012  addiu       $t0, $zero, 0x12
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 18)))));
        // 0x29b9b0: 0x8e231180  lw          $v1, 0x1180($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4480), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x29B9B0u)))));
        // 0x29b9b4: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29b9b8: 0x8e870018  lw          $a3, 0x18($s4)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 24), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x29B9B8u)))));
        // 0x29b9bc: 0x617c2  srl         $v0, $a2, 31
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r6), 31)))));
        // 0x29b9c0: 0xc23021  addu        $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r2))))));
        // 0x29b9c4: 0x32fc2  srl         $a1, $v1, 31
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 31)))));
        // 0x29b9c8: 0xe83818  mult        $a3, $a3, $t0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r7)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r8)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x29b9cc: 0x651821  addu        $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r5))))));
        // 0x29b9d0: 0x63043  sra         $a2, $a2, 1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 1)))));
        // 0x29b9d4: 0x31843  sra         $v1, $v1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 1)))));
        // 0x29b9d8: 0x24c6ffff  addiu       $a2, $a2, -0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294967295)))));
        // 0x29b9dc: 0x31900  sll         $v1, $v1, 4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 4)))));
        // 0x29b9e0: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x29b9e4: 0x24050003  addiu       $a1, $zero, 0x3
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x29b9e8: 0xc73021  addu        $a2, $a2, $a3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r7))))));
        // 0x29b9ec: 0x671821  addu        $v1, $v1, $a3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r7))))));
        // 0x29b9f0: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x29b9f4: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x29b9f8: 0x3183e  dsrl32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 >> (32 + 0)));
        // 0x29b9fc: 0x6343a  dsrl        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 >> 16));
        // 0x29ba00: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29BA08u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x29ba04: 0x663025  or          $a2, $v1, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29ba08u)) {
        return;
    }
    ctx->pc = 0x29BA08u;
label_29ba08:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        // 0x29ba08: 0x8e231180  lw          $v1, 0x1180($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4480), ctx->pc = 0x29BA08u)))));
        // 0x29ba0c: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29ba10: 0x8ee66b80  lw          $a2, 0x6B80($s7)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 23), 27520), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x29BA10u)))));
        // 0x29ba14: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x29ba18: 0x8e07118c  lw          $a3, 0x118C($s0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4492), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x29BA18u)))));
        // 0x29ba1c: 0x317c2  srl         $v0, $v1, 31
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 31)))));
        // 0x29ba20: 0x621021  addu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x29ba24: 0xc73021  addu        $a2, $a2, $a3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r7))))));
        // 0x29ba28: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x29ba2c: 0x24630800  addiu       $v1, $v1, 0x800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 2048)))));
        // 0x29ba30: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x29ba34: 0x621823  subu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x29ba38: 0x31900  sll         $v1, $v1, 4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 4)))));
        // 0x29ba3c: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x29ba40: 0x663025  or          $a2, $v1, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r3 | bb_r6));
        // 0x29ba44: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x29BA4Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x29ba48: 0xd63025  or          $a2, $a2, $s6 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 22));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x29ba4cu)) {
        return;
    }
    ctx->pc = 0x29BA4Cu;
label_29ba4c:
    {
        uint64_t bb_r3 = 0;
        // 0x29ba4c: 0x8e241180  lw          $a0, 0x1180($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4480), ctx->pc = 0x29BA4Cu));
        // 0x29ba50: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x29ba54: 0x64182a  slt         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0));
        // 0x29ba58: 0x2482001f  addiu       $v0, $a0, 0x1F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 31));
        // 0x29ba5c: 0x83100b  movn        $v0, $a0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        // 0x29ba60: 0x21143  sra         $v0, $v0, 5
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
        // 0x29ba64: 0x242102a  slt         $v0, $s2, $v0
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x29ba68: 0x1440ffab  bnez        $v0, . + 4 + (-0x55 << 2)
    ctx->pc = 0x29ba68u;
    {
        const bool branch_taken_0x29ba68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29BA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BA68u;
        // 0x29ba6c: 0x8e02118c  lw          $v0, 0x118C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4492), 0x29ba6cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ba68) {
            ctx->pc = 0x29B918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29b918;
        }
    }
    ctx->pc = 0x29BA70u;
label_29ba70:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x29ba70: 0x3c030001  lui         $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x29ba74: 0x7bb000b0  lq          $s0, 0xB0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x29BA74u));
        // 0x29ba78: 0x2631821  addu        $v1, $s3, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), static_cast<uint32_t>(bb_r3))))));
        // 0x29ba7c: 0x7bb100a0  lq          $s1, 0xA0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x29BA7Cu));
        // 0x29ba80: 0x8c620018  lw          $v0, 0x18($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 24), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x29BA80u)))));
        // 0x29ba84: 0x7bb20090  lq          $s2, 0x90($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x29BA84u));
        // 0x29ba88: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        // 0x29ba8c: 0x7bb30080  lq          $s3, 0x80($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x29BA8Cu));
        // 0x29ba90: 0x7bb40070  lq          $s4, 0x70($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x29BA90u));
        // 0x29ba94: 0x7bb50060  lq          $s5, 0x60($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x29BA94u));
        // 0x29ba98: 0x7bb60050  lq          $s6, 0x50($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x29BA98u));
        // 0x29ba9c: 0x7bb70040  lq          $s7, 0x40($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x29BA9Cu));
        // 0x29baa0: 0x7bbe0030  lq          $fp, 0x30($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x29BAA0u));
        // 0x29baa4: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x29BAA4u));
        // 0x29baa8: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x29BAA8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        // 0x29baac: 0xac620018  sw          $v0, 0x18($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 24), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x29BAACu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x29bab0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x29bab4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29BAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29BAB8u;
}