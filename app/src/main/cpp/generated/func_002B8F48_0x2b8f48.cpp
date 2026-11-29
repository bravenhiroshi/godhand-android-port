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

// Function: func_002B8F48
// Address: 0x2b8f48 - 0x2b9d58
void func_002B8F48_0x2b8f48(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002B8F48_0x2b8f48");
#endif

    if (__builtin_expect(ctx->pc != 0x2b8f48u, 0)) {
        switch (ctx->pc) {
            case 0x2b8f90u: goto label_2b8f90;
            case 0x2b8fc0u: goto label_2b8fc0;
            case 0x2b9018u: goto label_2b9018;
            case 0x2b903cu: goto label_2b903c;
            case 0x2b9054u: goto label_2b9054;
            case 0x2b9400u: goto label_2b9400;
            case 0x2b941cu: goto label_2b941c;
            case 0x2b9434u: goto label_2b9434;
            case 0x2b944cu: goto label_2b944c;
            case 0x2b946cu: goto label_2b946c;
            case 0x2b9488u: goto label_2b9488;
            case 0x2b94a0u: goto label_2b94a0;
            case 0x2b94b8u: goto label_2b94b8;
            case 0x2b94d8u: goto label_2b94d8;
            case 0x2b94ecu: goto label_2b94ec;
            case 0x2b950cu: goto label_2b950c;
            case 0x2b952cu: goto label_2b952c;
            case 0x2b9540u: goto label_2b9540;
            case 0x2b9560u: goto label_2b9560;
            case 0x2b9574u: goto label_2b9574;
            case 0x2b959cu: goto label_2b959c;
            case 0x2b95b4u: goto label_2b95b4;
            case 0x2b95d0u: goto label_2b95d0;
            case 0x2b95e8u: goto label_2b95e8;
            case 0x2b9604u: goto label_2b9604;
            case 0x2b9624u: goto label_2b9624;
            case 0x2b963cu: goto label_2b963c;
            case 0x2b9658u: goto label_2b9658;
            case 0x2b9670u: goto label_2b9670;
            case 0x2b968cu: goto label_2b968c;
            case 0x2b96acu: goto label_2b96ac;
            case 0x2b96c4u: goto label_2b96c4;
            case 0x2b96dcu: goto label_2b96dc;
            case 0x2b96fcu: goto label_2b96fc;
            case 0x2b9714u: goto label_2b9714;
            case 0x2b9734u: goto label_2b9734;
            case 0x2b974cu: goto label_2b974c;
            case 0x2b976cu: goto label_2b976c;
            case 0x2b9784u: goto label_2b9784;
            case 0x2b979cu: goto label_2b979c;
            case 0x2b97bcu: goto label_2b97bc;
            case 0x2b97d4u: goto label_2b97d4;
            case 0x2b97e8u: goto label_2b97e8;
            case 0x2b9808u: goto label_2b9808;
            case 0x2b9820u: goto label_2b9820;
            case 0x2b983cu: goto label_2b983c;
            case 0x2b9854u: goto label_2b9854;
            case 0x2b9870u: goto label_2b9870;
            case 0x2b9890u: goto label_2b9890;
            case 0x2b98a8u: goto label_2b98a8;
            case 0x2b98c0u: goto label_2b98c0;
            case 0x2b98e0u: goto label_2b98e0;
            case 0x2b98f8u: goto label_2b98f8;
            case 0x2b9918u: goto label_2b9918;
            case 0x2b9930u: goto label_2b9930;
            case 0x2b9950u: goto label_2b9950;
            case 0x2b9968u: goto label_2b9968;
            case 0x2b9980u: goto label_2b9980;
            case 0x2b99a0u: goto label_2b99a0;
            case 0x2b99b8u: goto label_2b99b8;
            case 0x2b99ccu: goto label_2b99cc;
            case 0x2b99e8u: goto label_2b99e8;
            case 0x2b9a14u: goto label_2b9a14;
            case 0x2b9a28u: goto label_2b9a28;
            case 0x2b9a44u: goto label_2b9a44;
            case 0x2b9a5cu: goto label_2b9a5c;
            case 0x2b9a80u: goto label_2b9a80;
            case 0x2b9aa0u: goto label_2b9aa0;
            case 0x2b9ab4u: goto label_2b9ab4;
            case 0x2b9ad8u: goto label_2b9ad8;
            case 0x2b9aecu: goto label_2b9aec;
            case 0x2b9b10u: goto label_2b9b10;
            case 0x2b9b20u: goto label_2b9b20;
            case 0x2b9b94u: goto label_2b9b94;
            case 0x2b9c1cu: goto label_2b9c1c;
            case 0x2b9cd4u: goto label_2b9cd4;
            default: break;
        }
    }

    ctx->pc = 0x2b8f48u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b8f48: 0x27bdff20  addiu       $sp, $sp, -0xE0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967072)))));
        // 0x2b8f4c: 0x7fb70040  sq          $s7, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B8F4Cu);
        // 0x2b8f50: 0x7fb000b0  sq          $s0, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B8F50u);
        // 0x2b8f54: 0x80b82d  daddu       $s7, $a0, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b8f58: 0x7fb100a0  sq          $s1, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B8F58u);
        // 0x2b8f5c: 0x7fb20090  sq          $s2, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B8F5Cu);
        // 0x2b8f60: 0x7fb30080  sq          $s3, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B8F60u);
        // 0x2b8f64: 0x7fb40070  sq          $s4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B8F64u);
        // 0x2b8f68: 0x7fb50060  sq          $s5, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B8F68u);
        // 0x2b8f6c: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B8F6Cu);
        // 0x2b8f70: 0xe7b600d0  swc1        $f22, 0xD0($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B8F70u); }
        // 0x2b8f74: 0xe7b500c8  swc1        $f21, 0xC8($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 200), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B8F74u); }
        // 0x2b8f78: 0xe7b400c0  swc1        $f20, 0xC0($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B8F78u); }
        // 0x2b8f7c: 0x7fb60050  sq          $s6, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B8F7Cu);
        // 0x2b8f80: 0x8ef60010  lw          $s6, 0x10($s7)
        SET_GPR_S32(ctx, 22, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 23), 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B8F80u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2b8f84: 0x12c00367  beqz        $s6, . + 4 + (0x367 << 2)
    ctx->pc = 0x2b8f84u;
    {
        const bool branch_taken_0x2b8f84 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8F84u;
        // 0x2b8f88: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x2b8f88u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8f84) {
            ctx->pc = 0x2B9D24u;
            goto label_2b9d24;
        }
    }
    // 0x2b8f8c: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x2b8f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 0), 0x2b8f8cu));
label_2b8f90:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2b8f90: 0x30420203  andi        $v0, $v0, 0x203
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)515));
        // 0x2b8f94: 0x38420003  xori        $v0, $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b8f98: 0x1440035e  bnez        $v0, . + 4 + (0x35E << 2)
    {
        const bool branch_taken_0x2b8f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2b8f9c: 0x2c430001  sltiu       $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        if (branch_taken_0x2b8f98) {
            ctx->pc = 0x2B9D14u;
            goto label_2b9d14;
        }
    }
    // 0x2b8fa0: 0x92c2000c  lbu         $v0, 0xC($s6)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 22), 12), 0x2b8fa0u));
    // 0x2b8fa4: 0x5443035c  bnel        $v0, $v1, . + 4 + (0x35C << 2)
    ctx->pc = 0x2b8fa4u;
    {
        const bool branch_taken_0x2b8fa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b8fa4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B8FA4u;
            // 0x2b8fa8: 0x8ed60004  lw          $s6, 0x4($s6) (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 4), 0x2b8fa8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B9D18u;
            goto label_2b9d18;
        }
    }
    // 0x2b8fac: 0x8ef50010  lw          $s5, 0x10($s7)
    SET_GPR_S32(ctx, 21, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 23), 16), 0x2b8facu));
    // 0x2b8fb0: 0x52a00359  beql        $s5, $zero, . + 4 + (0x359 << 2)
    ctx->pc = 0x2b8fb0u;
    {
        const bool branch_taken_0x2b8fb0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b8fb0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B8FB0u;
            // 0x2b8fb4: 0x8ed60004  lw          $s6, 0x4($s6) (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 4), 0x2b8fb4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B9D18u;
            goto label_2b9d18;
        }
    }
    // 0x2b8fb8: 0x8ea20000  lw          $v0, 0x0($s5)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 0), 0x2b8fb8u));
    // 0x2b8fbc: 0x0  nop
    ctx->pc = 0x2b8fbcu;
    // NOP
label_2b8fc0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2b8fc0: 0x30420203  andi        $v0, $v0, 0x203
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)515));
        // 0x2b8fc4: 0x38420003  xori        $v0, $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b8fc8: 0x1440034f  bnez        $v0, . + 4 + (0x34F << 2)
    {
        const bool branch_taken_0x2b8fc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2b8fcc: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        if (branch_taken_0x2b8fc8) {
            ctx->pc = 0x2B9D08u;
            goto label_2b9d08;
        }
    }
    // 0x2b8fd0: 0x92a2000c  lbu         $v0, 0xC($s5)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 21), 12), 0x2b8fd0u));
    // 0x2b8fd4: 0x5440034d  bnel        $v0, $zero, . + 4 + (0x34D << 2)
    ctx->pc = 0x2b8fd4u;
    {
        const bool branch_taken_0x2b8fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b8fd4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B8FD4u;
            // 0x2b8fd8: 0x8eb50004  lw          $s5, 0x4($s5) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 4), 0x2b8fd8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B9D0Cu;
            goto label_2b9d0c;
        }
    }
    ctx->pc = 0x2B8FDCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x2b8fdc: 0x8ec20010  lw          $v0, 0x10($s6)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 16), ctx->pc = 0x2B8FDCu)))));
        // 0x2b8fe0: 0x8ea40010  lw          $a0, 0x10($s5)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B8FE0u)))));
        // 0x2b8fe4: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x2b8fe8: 0x2e21021  addu        $v0, $s7, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r2))))));
        // 0x2b8fec: 0x912004  sllv        $a0, $s1, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r4) & 0x1F)))));
        // 0x2b8ff0: 0x8c43001c  lw          $v1, 0x1C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2B8FF0u)))));
        // 0x2b8ff4: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b8ff8: 0x50600344  beql        $v1, $zero, . + 4 + (0x344 << 2)
    ctx->pc = 0x2b8ff8u;
    {
        const bool branch_taken_0x2b8ff8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b8ff8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B8FF8u;
            // 0x2b8ffc: 0x8eb50004  lw          $s5, 0x4($s5) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 4), 0x2b8ffcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B9D0Cu;
            goto label_2b9d0c;
        }
    }
    ctx->pc = 0x2B9000u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x2b9000: 0x8ec40034  lw          $a0, 0x34($s6)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 52), ctx->pc = 0x2B9000u)))));
        // 0x2b9004: 0x8c830100  lw          $v1, 0x100($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 256), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2B9004u)))));
        // 0x2b9008: 0x84650040  lh          $a1, 0x40($v1)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2B9008u));
        // 0x2b900c: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2B900Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b9010: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2B9018u);
        // 0x2b9014: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9010u, 0x2B9018u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B9018u;
label_2b9018:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x2b9018: 0x8ea50034  lw          $a1, 0x34($s5)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 52), ctx->pc = 0x2B9018u)))));
        // 0x2b901c: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b9020: 0x8ec20034  lw          $v0, 0x34($s6)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 52), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2B9020u)))));
        // 0x2b9024: 0x8ca30100  lw          $v1, 0x100($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 256), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2B9024u)))));
        // 0x2b9028: 0xc45400e4  lwc1        $f20, 0xE4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 228), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2B9028u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        // 0x2b902c: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2B902Cu));
        // 0x2b9030: 0x8c620044  lw          $v0, 0x44($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2B9030u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2b9034: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2B903Cu);
        // 0x2b9038: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9034u, 0x2B903Cu, "JALR")) {
            return;
        }
    }
label_2b903c:
    // 0x2b903c: 0x8ea30034  lw          $v1, 0x34($s5)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 52), 0x2b903cu));
    // 0x2b9040: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9044: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2b9048: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b904c: 0xc0aecfc  jal         func_2BB3F0
    SET_GPR_U32(ctx, 31, 0x2B9054u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B904Cu;
    // 0x2b9050: 0xc46d00e4  lwc1        $f13, 0xE4($v1) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 3), 228), 0x2b9050u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BB3F0_0x2bb3f0, 0x2bb3f0u, 0x2b9054u)) {
        return;
    }
label_2b9054:
    // 0x2b9054: 0x5451032d  bnel        $v0, $s1, . + 4 + (0x32D << 2)
    ctx->pc = 0x2b9054u;
    {
        const bool branch_taken_0x2b9054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x2b9054) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B9054u;
            // 0x2b9058: 0x8eb50004  lw          $s5, 0x4($s5) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 4), 0x2b9058u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B9D0Cu;
            goto label_2b9d0c;
        }
    }
    ctx->pc = 0x2B905Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x2b905c: 0x8ec30034  lw          $v1, 0x34($s6)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 52), ctx->pc = 0x2B905Cu)))));
        // 0x2b9060: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b9064: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b9068: 0x60302d  daddu       $a2, $v1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b906c: 0x8c630000  lw          $v1, 0x0($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2B906Cu)))));
        // 0x2b9070: 0x2c620007  sltiu       $v0, $v1, 0x7
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2b9074: 0x104000cb  beqz        $v0, . + 4 + (0xCB << 2)
    ctx->pc = 0x2b9074u;
    {
        const bool branch_taken_0x2b9074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9074u;
        // 0x2b9078: 0x8ea50034  lw          $a1, 0x34($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 52), 0x2b9078u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9074) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B907Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2b907c: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2b9080: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x2b9084: 0x2442b900  addiu       $v0, $v0, -0x4700
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294949120)))));
        // 0x2b9088: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2b908c: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2B908Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2b9090: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B9098u: goto label_2b9098;
            case 0x2B9100u: goto label_2b9100;
            case 0x2B916Cu: goto label_2b916c;
            case 0x2B91DCu: goto label_2b91dc;
            case 0x2B9250u: goto label_2b9250;
            case 0x2B92C8u: goto label_2b92c8;
            case 0x2B9334u: goto label_2b9334;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9090u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B9098u;
label_2b9098:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x2b9098: 0x8ea20034  lw          $v0, 0x34($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 52), ctx->pc = 0x2B9098u)))));
        // 0x2b909c: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B909Cu)))));
        // 0x2b90a0: 0x2c830007  sltiu       $v1, $a0, 0x7
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b90a4: 0x106000bf  beqz        $v1, . + 4 + (0xBF << 2)
    {
        const bool branch_taken_0x2b90a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2b90a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b90a4) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B90ACu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2b90ac: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2b90b0: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x2b90b4: 0x2442b920  addiu       $v0, $v0, -0x46E0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294949152)))));
        // 0x2b90b8: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2b90bc: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2B90BCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b90c0: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B90C8u: goto label_2b90c8;
            case 0x2B90D0u: goto label_2b90d0;
            case 0x2B90D8u: goto label_2b90d8;
            case 0x2B90E0u: goto label_2b90e0;
            case 0x2B90E8u: goto label_2b90e8;
            case 0x2B90F0u: goto label_2b90f0;
            case 0x2B90F8u: goto label_2b90f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B90C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B90C8u;
label_2b90c8:
    // 0x2b90c8: 0x100000b6  b           . + 4 + (0xB6 << 2)
    {
        const bool branch_taken_0x2b90c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b90cc: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b90c8) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B90D0u;
label_2b90d0:
    // 0x2b90d0: 0x100000b4  b           . + 4 + (0xB4 << 2)
    {
        const bool branch_taken_0x2b90d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b90d4: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x2b90d0) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B90D8u;
label_2b90d8:
    // 0x2b90d8: 0x100000b2  b           . + 4 + (0xB2 << 2)
    {
        const bool branch_taken_0x2b90d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b90dc: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x2b90d8) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B90E0u;
label_2b90e0:
    // 0x2b90e0: 0x100000b0  b           . + 4 + (0xB0 << 2)
    {
        const bool branch_taken_0x2b90e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b90e4: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x2b90e0) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B90E8u;
label_2b90e8:
    // 0x2b90e8: 0x100000ae  b           . + 4 + (0xAE << 2)
    {
        const bool branch_taken_0x2b90e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b90ec: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x2b90e8) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B90F0u;
label_2b90f0:
    // 0x2b90f0: 0x100000ac  b           . + 4 + (0xAC << 2)
    {
        const bool branch_taken_0x2b90f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b90f4: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x2b90f0) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B90F8u;
label_2b90f8:
    // 0x2b90f8: 0x100000aa  b           . + 4 + (0xAA << 2)
    {
        const bool branch_taken_0x2b90f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b90fc: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        if (branch_taken_0x2b90f8) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B9100u;
label_2b9100:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x2b9100: 0x8ea20034  lw          $v0, 0x34($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 52), ctx->pc = 0x2B9100u)))));
        // 0x2b9104: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9104u)))));
        // 0x2b9108: 0x2c830007  sltiu       $v1, $a0, 0x7
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b910c: 0x106000a5  beqz        $v1, . + 4 + (0xA5 << 2)
    {
        const bool branch_taken_0x2b910c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2b9110: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b910c) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B9114u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2b9114: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2b9118: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x2b911c: 0x2442b940  addiu       $v0, $v0, -0x46C0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294949184)))));
        // 0x2b9120: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2b9124: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2B9124u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b9128: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B9130u: goto label_2b9130;
            case 0x2B913Cu: goto label_2b913c;
            case 0x2B9144u: goto label_2b9144;
            case 0x2B914Cu: goto label_2b914c;
            case 0x2B9154u: goto label_2b9154;
            case 0x2B915Cu: goto label_2b915c;
            case 0x2B9164u: goto label_2b9164;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9128u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_2b9130:
    // 0x2b9130: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x2b9130u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b9134: 0x1000009b  b           . + 4 + (0x9B << 2)
    {
        const bool branch_taken_0x2b9134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9138: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b9134) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B913Cu;
label_2b913c:
    // 0x2b913c: 0x10000099  b           . + 4 + (0x99 << 2)
    {
        const bool branch_taken_0x2b913c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9140: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x2b913c) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B9144u;
label_2b9144:
    // 0x2b9144: 0x10000097  b           . + 4 + (0x97 << 2)
    {
        const bool branch_taken_0x2b9144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9148: 0x24080009  addiu       $t0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        if (branch_taken_0x2b9144) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B914Cu;
label_2b914c:
    // 0x2b914c: 0x10000095  b           . + 4 + (0x95 << 2)
    {
        const bool branch_taken_0x2b914c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9150: 0x2408000a  addiu       $t0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x2b914c) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B9154u;
label_2b9154:
    // 0x2b9154: 0x10000093  b           . + 4 + (0x93 << 2)
    {
        const bool branch_taken_0x2b9154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9158: 0x2408000b  addiu       $t0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        if (branch_taken_0x2b9154) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B915Cu;
label_2b915c:
    // 0x2b915c: 0x10000091  b           . + 4 + (0x91 << 2)
    {
        const bool branch_taken_0x2b915c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9160: 0x2408000c  addiu       $t0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x2b915c) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B9164u;
label_2b9164:
    // 0x2b9164: 0x1000008f  b           . + 4 + (0x8F << 2)
    {
        const bool branch_taken_0x2b9164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9168: 0x2408000d  addiu       $t0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        if (branch_taken_0x2b9164) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B916Cu;
label_2b916c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x2b916c: 0x8ea20034  lw          $v0, 0x34($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 52), ctx->pc = 0x2B916Cu)))));
        // 0x2b9170: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9170u)))));
        // 0x2b9174: 0x2c830007  sltiu       $v1, $a0, 0x7
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b9178: 0x1060008a  beqz        $v1, . + 4 + (0x8A << 2)
    {
        const bool branch_taken_0x2b9178 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2b917c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b9178) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B9180u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2b9180: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2b9184: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x2b9188: 0x2442b960  addiu       $v0, $v0, -0x46A0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294949216)))));
        // 0x2b918c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2b9190: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2B9190u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b9194: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B919Cu: goto label_2b919c;
            case 0x2B91A8u: goto label_2b91a8;
            case 0x2B91B4u: goto label_2b91b4;
            case 0x2B91BCu: goto label_2b91bc;
            case 0x2B91C4u: goto label_2b91c4;
            case 0x2B91CCu: goto label_2b91cc;
            case 0x2B91D4u: goto label_2b91d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9194u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_2b919c:
    // 0x2b919c: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x2b919cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b91a0: 0x10000080  b           . + 4 + (0x80 << 2)
    {
        const bool branch_taken_0x2b91a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b91a4: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b91a0) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
label_2b91a8:
    // 0x2b91a8: 0x24080009  addiu       $t0, $zero, 0x9
    ctx->pc = 0x2b91a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2b91ac: 0x1000007d  b           . + 4 + (0x7D << 2)
    {
        const bool branch_taken_0x2b91ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b91b0: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b91ac) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B91B4u;
label_2b91b4:
    // 0x2b91b4: 0x1000007b  b           . + 4 + (0x7B << 2)
    {
        const bool branch_taken_0x2b91b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b91b8: 0x2408000e  addiu       $t0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        if (branch_taken_0x2b91b4) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B91BCu;
label_2b91bc:
    // 0x2b91bc: 0x10000079  b           . + 4 + (0x79 << 2)
    {
        const bool branch_taken_0x2b91bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b91c0: 0x2408000f  addiu       $t0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        if (branch_taken_0x2b91bc) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B91C4u;
label_2b91c4:
    // 0x2b91c4: 0x10000077  b           . + 4 + (0x77 << 2)
    {
        const bool branch_taken_0x2b91c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b91c8: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        if (branch_taken_0x2b91c4) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B91CCu;
label_2b91cc:
    // 0x2b91cc: 0x10000075  b           . + 4 + (0x75 << 2)
    {
        const bool branch_taken_0x2b91cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b91d0: 0x24080011  addiu       $t0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        if (branch_taken_0x2b91cc) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B91D4u;
label_2b91d4:
    // 0x2b91d4: 0x10000073  b           . + 4 + (0x73 << 2)
    {
        const bool branch_taken_0x2b91d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b91d8: 0x24080012  addiu       $t0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        if (branch_taken_0x2b91d4) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B91DCu;
label_2b91dc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x2b91dc: 0x8ea20034  lw          $v0, 0x34($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 52), ctx->pc = 0x2B91DCu)))));
        // 0x2b91e0: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B91E0u)))));
        // 0x2b91e4: 0x2c830007  sltiu       $v1, $a0, 0x7
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b91e8: 0x1060006e  beqz        $v1, . + 4 + (0x6E << 2)
    {
        const bool branch_taken_0x2b91e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2b91ec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b91e8) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B91F0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2b91f0: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2b91f4: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x2b91f8: 0x2442b980  addiu       $v0, $v0, -0x4680
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294949248)))));
        // 0x2b91fc: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2b9200: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2B9200u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b9204: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B920Cu: goto label_2b920c;
            case 0x2B9218u: goto label_2b9218;
            case 0x2B9224u: goto label_2b9224;
            case 0x2B9230u: goto label_2b9230;
            case 0x2B9238u: goto label_2b9238;
            case 0x2B9240u: goto label_2b9240;
            case 0x2B9248u: goto label_2b9248;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9204u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_2b920c:
    // 0x2b920c: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x2b920cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b9210: 0x10000064  b           . + 4 + (0x64 << 2)
    {
        const bool branch_taken_0x2b9210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9214: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b9210) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
label_2b9218:
    // 0x2b9218: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x2b9218u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2b921c: 0x10000061  b           . + 4 + (0x61 << 2)
    {
        const bool branch_taken_0x2b921c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9220: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b921c) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
label_2b9224:
    // 0x2b9224: 0x2408000f  addiu       $t0, $zero, 0xF
    ctx->pc = 0x2b9224u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2b9228: 0x1000005e  b           . + 4 + (0x5E << 2)
    {
        const bool branch_taken_0x2b9228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b922c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b9228) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B9230u;
label_2b9230:
    // 0x2b9230: 0x1000005c  b           . + 4 + (0x5C << 2)
    {
        const bool branch_taken_0x2b9230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9234: 0x24080013  addiu       $t0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        if (branch_taken_0x2b9230) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B9238u;
label_2b9238:
    // 0x2b9238: 0x1000005a  b           . + 4 + (0x5A << 2)
    {
        const bool branch_taken_0x2b9238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b923c: 0x24080014  addiu       $t0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x2b9238) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B9240u;
label_2b9240:
    // 0x2b9240: 0x10000058  b           . + 4 + (0x58 << 2)
    {
        const bool branch_taken_0x2b9240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9244: 0x24080015  addiu       $t0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        if (branch_taken_0x2b9240) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B9248u;
label_2b9248:
    // 0x2b9248: 0x10000056  b           . + 4 + (0x56 << 2)
    {
        const bool branch_taken_0x2b9248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b924c: 0x24080016  addiu       $t0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        if (branch_taken_0x2b9248) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B9250u;
label_2b9250:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x2b9250: 0x8ea20034  lw          $v0, 0x34($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 52), ctx->pc = 0x2B9250u)))));
        // 0x2b9254: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9254u)))));
        // 0x2b9258: 0x2c830007  sltiu       $v1, $a0, 0x7
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b925c: 0x10600051  beqz        $v1, . + 4 + (0x51 << 2)
    {
        const bool branch_taken_0x2b925c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2b9260: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b925c) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B9264u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2b9264: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2b9268: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x2b926c: 0x2442b9a0  addiu       $v0, $v0, -0x4660
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294949280)))));
        // 0x2b9270: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2b9274: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2B9274u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b9278: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B9280u: goto label_2b9280;
            case 0x2B928Cu: goto label_2b928c;
            case 0x2B9298u: goto label_2b9298;
            case 0x2B92A4u: goto label_2b92a4;
            case 0x2B92B0u: goto label_2b92b0;
            case 0x2B92B8u: goto label_2b92b8;
            case 0x2B92C0u: goto label_2b92c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9278u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_2b9280:
    // 0x2b9280: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x2b9280u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2b9284: 0x10000047  b           . + 4 + (0x47 << 2)
    {
        const bool branch_taken_0x2b9284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9288: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b9284) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
label_2b928c:
    // 0x2b928c: 0x2408000b  addiu       $t0, $zero, 0xB
    ctx->pc = 0x2b928cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2b9290: 0x10000044  b           . + 4 + (0x44 << 2)
    {
        const bool branch_taken_0x2b9290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9294: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b9290) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
label_2b9298:
    // 0x2b9298: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x2b9298u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2b929c: 0x10000041  b           . + 4 + (0x41 << 2)
    {
        const bool branch_taken_0x2b929c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b92a0: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b929c) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
label_2b92a4:
    // 0x2b92a4: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x2b92a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2b92a8: 0x1000003e  b           . + 4 + (0x3E << 2)
    {
        const bool branch_taken_0x2b92a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b92ac: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b92a8) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B92B0u;
label_2b92b0:
    // 0x2b92b0: 0x1000003c  b           . + 4 + (0x3C << 2)
    {
        const bool branch_taken_0x2b92b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b92b4: 0x24080017  addiu       $t0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        if (branch_taken_0x2b92b0) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B92B8u;
label_2b92b8:
    // 0x2b92b8: 0x1000003a  b           . + 4 + (0x3A << 2)
    {
        const bool branch_taken_0x2b92b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b92bc: 0x24080018  addiu       $t0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        if (branch_taken_0x2b92b8) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B92C0u;
label_2b92c0:
    // 0x2b92c0: 0x10000038  b           . + 4 + (0x38 << 2)
    {
        const bool branch_taken_0x2b92c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b92c4: 0x24080019  addiu       $t0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        if (branch_taken_0x2b92c0) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B92C8u;
label_2b92c8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x2b92c8: 0x8ea20034  lw          $v0, 0x34($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 52), ctx->pc = 0x2B92C8u)))));
        // 0x2b92cc: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B92CCu)))));
        // 0x2b92d0: 0x2c830007  sltiu       $v1, $a0, 0x7
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b92d4: 0x10600033  beqz        $v1, . + 4 + (0x33 << 2)
    {
        const bool branch_taken_0x2b92d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2b92d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b92d4) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B92DCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2b92dc: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2b92e0: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x2b92e4: 0x2442b9c0  addiu       $v0, $v0, -0x4640
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294949312)))));
        // 0x2b92e8: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2b92ec: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2B92ECu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b92f0: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B92F8u: goto label_2b92f8;
            case 0x2B9304u: goto label_2b9304;
            case 0x2B9310u: goto label_2b9310;
            case 0x2B931Cu: goto label_2b931c;
            case 0x2B9328u: goto label_2b9328;
            case 0x2B93A0u: goto label_2b93a0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B92F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_2b92f8:
    // 0x2b92f8: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x2b92f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2b92fc: 0x10000029  b           . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x2b92fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9300: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b92fc) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
label_2b9304:
    // 0x2b9304: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x2b9304u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2b9308: 0x10000026  b           . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x2b9308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b930c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b9308) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
label_2b9310:
    // 0x2b9310: 0x24080011  addiu       $t0, $zero, 0x11
    ctx->pc = 0x2b9310u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2b9314: 0x10000023  b           . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x2b9314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9318: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b9314) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
label_2b931c:
    // 0x2b931c: 0x24080015  addiu       $t0, $zero, 0x15
    ctx->pc = 0x2b931cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2b9320: 0x10000020  b           . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x2b9320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9324: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b9320) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
label_2b9328:
    // 0x2b9328: 0x24080018  addiu       $t0, $zero, 0x18
    ctx->pc = 0x2b9328u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2b932c: 0x1000001d  b           . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x2b932c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9330: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b932c) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B9334u;
label_2b9334:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x2b9334: 0x8ea20034  lw          $v0, 0x34($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 52), ctx->pc = 0x2B9334u)))));
        // 0x2b9338: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9338u)))));
        // 0x2b933c: 0x2c830007  sltiu       $v1, $a0, 0x7
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b9340: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x2b9340 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2b9344: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b9340) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
    ctx->pc = 0x2B9348u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2b9348: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2b934c: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x2b9350: 0x2442b9e0  addiu       $v0, $v0, -0x4620
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294949344)))));
        // 0x2b9354: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2b9358: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2B9358u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b935c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B9364u: goto label_2b9364;
            case 0x2B9370u: goto label_2b9370;
            case 0x2B937Cu: goto label_2b937c;
            case 0x2B9388u: goto label_2b9388;
            case 0x2B9394u: goto label_2b9394;
            case 0x2B93A0u: goto label_2b93a0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B935Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_2b9364:
    // 0x2b9364: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x2b9364u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2b9368: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x2b9368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b936c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b9368) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
label_2b9370:
    // 0x2b9370: 0x2408000d  addiu       $t0, $zero, 0xD
    ctx->pc = 0x2b9370u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2b9374: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x2b9374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9378: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b9374) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
label_2b937c:
    // 0x2b937c: 0x24080012  addiu       $t0, $zero, 0x12
    ctx->pc = 0x2b937cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2b9380: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2b9380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9384: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b9380) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
label_2b9388:
    // 0x2b9388: 0x24080016  addiu       $t0, $zero, 0x16
    ctx->pc = 0x2b9388u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2b938c: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2b938c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9390: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b938c) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
label_2b9394:
    // 0x2b9394: 0x24080019  addiu       $t0, $zero, 0x19
    ctx->pc = 0x2b9394u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2b9398: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2b9398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b939c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b9398) {
            ctx->pc = 0x2B93A4u;
            goto label_2b93a4;
        }
    }
label_2b93a0:
    // 0x2b93a0: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b93a4:
    // 0x2b93a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b93a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b93a8: 0x15220004  bne         $t1, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2b93a8 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        // 0x2b93ac: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b93a8) {
            ctx->pc = 0x2B93BCu;
            goto label_2b93bc;
        }
    }
    // 0x2b93b0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2b93b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b93b4: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2b93b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b93b8: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b93b4) {
            ctx->pc = 0x2B93C0u;
            goto label_2b93c0;
        }
    }
label_2b93bc:
    // 0x2b93bc: 0xa0a02d  daddu       $s4, $a1, $zero
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2b93c0:
    // 0x2b93c0: 0x2d02001a  sltiu       $v0, $t0, 0x1A
    ctx->pc = 0x2b93c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x2b93c4: 0x104001d9  beqz        $v0, . + 4 + (0x1D9 << 2)
    {
        const bool branch_taken_0x2b93c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2b93c8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b93c4) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
    ctx->pc = 0x2B93CCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2b93cc: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2b93d0: 0x81880  sll         $v1, $t0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 8), 2)))));
        // 0x2b93d4: 0x2442ba00  addiu       $v0, $v0, -0x4600
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294949376)))));
        // 0x2b93d8: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2b93dc: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2B93DCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2b93e0: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B93E8u: goto label_2b93e8;
            case 0x2B9454u: goto label_2b9454;
            case 0x2B94C0u: goto label_2b94c0;
            case 0x2B94F4u: goto label_2b94f4;
            case 0x2B9548u: goto label_2b9548;
            case 0x2B957Cu: goto label_2b957c;
            case 0x2B9584u: goto label_2b9584;
            case 0x2B960Cu: goto label_2b960c;
            case 0x2B9694u: goto label_2b9694;
            case 0x2B96E4u: goto label_2b96e4;
            case 0x2B9754u: goto label_2b9754;
            case 0x2B97A4u: goto label_2b97a4;
            case 0x2B97F0u: goto label_2b97f0;
            case 0x2B9878u: goto label_2b9878;
            case 0x2B98C8u: goto label_2b98c8;
            case 0x2B9938u: goto label_2b9938;
            case 0x2B9988u: goto label_2b9988;
            case 0x2B99D4u: goto label_2b99d4;
            case 0x2B99F0u: goto label_2b99f0;
            case 0x2B9A30u: goto label_2b9a30;
            case 0x2B9A4Cu: goto label_2b9a4c;
            case 0x2B9A64u: goto label_2b9a64;
            case 0x2B9ABCu: goto label_2b9abc;
            case 0x2B9AF4u: goto label_2b9af4;
            case 0x2B9B28u: goto label_2b9b28;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B93E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B93E8u;
label_2b93e8:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2b93e8: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 256), ctx->pc = 0x2B93E8u)))));
        // 0x2b93ec: 0x8e7100c0  lw          $s1, 0xC0($s3)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 192), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B93ECu));
        // 0x2b93f0: 0x84440010  lh          $a0, 0x10($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B93F0u));
        // 0x2b93f4: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B93F4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b93f8: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B9400u);
        // 0x2b93fc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B93F8u, 0x2B9400u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B9400u;
label_2b9400:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x2b9400: 0x8e820100  lw          $v0, 0x100($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 256), ctx->pc = 0x2B9400u)))));
        // 0x2b9404: 0x46000546  mov.s       $f21, $f0
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        // 0x2b9408: 0x8e900070  lw          $s0, 0x70($s4)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9408u));
        // 0x2b940c: 0x84440010  lh          $a0, 0x10($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B940Cu));
        // 0x2b9410: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9410u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b9414: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B941Cu);
        // 0x2b9418: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9414u, 0x2B941Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B941Cu;
label_2b941c:
    {
        uint64_t bb_r2 = 0;
        // 0x2b941c: 0x8e820100  lw          $v0, 0x100($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 256), ctx->pc = 0x2B941Cu)))));
        // 0x2b9420: 0x46000506  mov.s       $f20, $f0
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        // 0x2b9424: 0x84440020  lh          $a0, 0x20($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9424u));
        // 0x2b9428: 0x8c430024  lw          $v1, 0x24($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9428u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b942c: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B9434u);
        // 0x2b9430: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B942Cu, 0x2B9434u, "JALR")) {
            return;
        }
    }
label_2b9434:
    // 0x2b9434: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9438: 0x4600ab06  mov.s       $f12, $f21
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2b943c: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9440: 0x4600a346  mov.s       $f13, $f20
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x2b9444: 0xc0aed22  jal         func_2BB488
    SET_GPR_U32(ctx, 31, 0x2B944Cu);
    // 0x2b9448: 0x46000386  mov.s       $f14, $f0 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BB488_0x2bb488, 0x2bb488u, 0x2b944cu)) {
        return;
    }
    ctx->pc = 0x2B944Cu;
label_2b944c:
    // 0x2b944c: 0x100001b7  b           . + 4 + (0x1B7 << 2)
    {
        const bool branch_taken_0x2b944c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9450: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b944c) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
    ctx->pc = 0x2B9454u;
label_2b9454:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2b9454: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 256), ctx->pc = 0x2B9454u)))));
        // 0x2b9458: 0x8e7100c0  lw          $s1, 0xC0($s3)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 192), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9458u));
        // 0x2b945c: 0x84440010  lh          $a0, 0x10($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B945Cu));
        // 0x2b9460: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9460u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b9464: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B946Cu);
        // 0x2b9468: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9464u, 0x2B946Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B946Cu;
label_2b946c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x2b946c: 0x8e820100  lw          $v0, 0x100($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 256), ctx->pc = 0x2B946Cu)))));
        // 0x2b9470: 0x46000546  mov.s       $f21, $f0
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        // 0x2b9474: 0x8e900070  lw          $s0, 0x70($s4)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9474u));
        // 0x2b9478: 0x84440010  lh          $a0, 0x10($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9478u));
        // 0x2b947c: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B947Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b9480: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B9488u);
        // 0x2b9484: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9480u, 0x2B9488u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B9488u;
label_2b9488:
    {
        uint64_t bb_r2 = 0;
        // 0x2b9488: 0x8e820100  lw          $v0, 0x100($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 256), ctx->pc = 0x2B9488u)))));
        // 0x2b948c: 0x46000506  mov.s       $f20, $f0
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        // 0x2b9490: 0x84440020  lh          $a0, 0x20($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9490u));
        // 0x2b9494: 0x8c430024  lw          $v1, 0x24($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9494u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b9498: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B94A0u);
        // 0x2b949c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9498u, 0x2B94A0u, "JALR")) {
            return;
        }
    }
label_2b94a0:
    // 0x2b94a0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b94a4: 0x4600ab06  mov.s       $f12, $f21
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2b94a8: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b94ac: 0x4600a346  mov.s       $f13, $f20
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x2b94b0: 0xc0aed9c  jal         func_2BB670
    SET_GPR_U32(ctx, 31, 0x2B94B8u);
    // 0x2b94b4: 0x46000386  mov.s       $f14, $f0 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &Mtx_checkLineDistanceSum_0x2bb670, 0x2bb670u, 0x2b94b8u)) {
        return;
    }
    ctx->pc = 0x2B94B8u;
label_2b94b8:
    // 0x2b94b8: 0x1000019c  b           . + 4 + (0x19C << 2)
    {
        const bool branch_taken_0x2b94b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b94bc: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b94b8) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
    ctx->pc = 0x2B94C0u;
label_2b94c0:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2b94c0: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 256), ctx->pc = 0x2B94C0u)))));
        // 0x2b94c4: 0x8e7000c0  lw          $s0, 0xC0($s3)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 192), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B94C4u));
        // 0x2b94c8: 0x84440010  lh          $a0, 0x10($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B94C8u));
        // 0x2b94cc: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B94CCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b94d0: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B94D8u);
        // 0x2b94d4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B94D0u, 0x2B94D8u, "JALR")) {
            return;
        }
    }
label_2b94d8:
    // 0x2b94d8: 0x8e850070  lw          $a1, 0x70($s4)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 112), 0x2b94d8u));
    // 0x2b94dc: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b94e0: 0x46000306  mov.s       $f12, $f0
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x2b94e4: 0xc0aedd8  jal         func_2BB760
    SET_GPR_U32(ctx, 31, 0x2B94ECu);
    // 0x2b94e8: 0x26860110  addiu       $a2, $s4, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 272));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BB760_0x2bb760, 0x2bb760u, 0x2b94ecu)) {
        return;
    }
    ctx->pc = 0x2B94ECu;
label_2b94ec:
    // 0x2b94ec: 0x1000018f  b           . + 4 + (0x18F << 2)
    {
        const bool branch_taken_0x2b94ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b94f0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b94ec) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
    ctx->pc = 0x2B94F4u;
label_2b94f4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2b94f4: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 256), ctx->pc = 0x2B94F4u)))));
        // 0x2b94f8: 0x8e7100c0  lw          $s1, 0xC0($s3)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 192), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B94F8u));
        // 0x2b94fc: 0x84440010  lh          $a0, 0x10($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B94FCu));
        // 0x2b9500: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9500u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b9504: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B950Cu);
        // 0x2b9508: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9504u, 0x2B950Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B950Cu;
label_2b950c:
    {
        uint64_t bb_r6 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x2b950c: 0x8e860100  lw          $a2, 0x100($s4)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 256), ctx->pc = 0x2B950Cu)))));
        // 0x2b9510: 0x46000506  mov.s       $f20, $f0
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        // 0x2b9514: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b9518: 0x8e900070  lw          $s0, 0x70($s4)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 112), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2B9518u));
        // 0x2b951c: 0x84c50030  lh          $a1, 0x30($a2)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 48), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2B951Cu));
        // 0x2b9520: 0x8cc20034  lw          $v0, 0x34($a2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 52), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2B9520u));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2b9524: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2B952Cu);
        // 0x2b9528: 0x2852821  addu        $a1, $s4, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9524u, 0x2B952Cu, "JALR")) {
            return;
        }
    }
label_2b952c:
    // 0x2b952c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9530: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2b9534: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9538: 0xc0aeee8  jal         func_2BBBA0
    SET_GPR_U32(ctx, 31, 0x2B9540u);
    // 0x2b953c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BBBA0_0x2bbba0, 0x2bbba0u, 0x2b9540u)) {
        return;
    }
    ctx->pc = 0x2B9540u;
label_2b9540:
    // 0x2b9540: 0x1000017a  b           . + 4 + (0x17A << 2)
    {
        const bool branch_taken_0x2b9540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9544: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b9540) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
    ctx->pc = 0x2B9548u;
label_2b9548:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2b9548: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 256), ctx->pc = 0x2B9548u)))));
        // 0x2b954c: 0x8e7000c0  lw          $s0, 0xC0($s3)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 192), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B954Cu));
        // 0x2b9550: 0x84440010  lh          $a0, 0x10($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9550u));
        // 0x2b9554: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9554u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b9558: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B9560u);
        // 0x2b955c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9558u, 0x2B9560u, "JALR")) {
            return;
        }
    }
label_2b9560:
    // 0x2b9560: 0x8e850070  lw          $a1, 0x70($s4)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 112), 0x2b9560u));
    // 0x2b9564: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9568: 0x46000306  mov.s       $f12, $f0
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x2b956c: 0xc0aef38  jal         func_2BBCE0
    SET_GPR_U32(ctx, 31, 0x2B9574u);
    // 0x2b9570: 0x26860110  addiu       $a2, $s4, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 272));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BBCE0_0x2bbce0, 0x2bbce0u, 0x2b9574u)) {
        return;
    }
    ctx->pc = 0x2B9574u;
label_2b9574:
    // 0x2b9574: 0x1000016d  b           . + 4 + (0x16D << 2)
    {
        const bool branch_taken_0x2b9574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9578: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b9574) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
    ctx->pc = 0x2B957Cu;
label_2b957c:
    // 0x2b957c: 0x1000016b  b           . + 4 + (0x16B << 2)
    {
        const bool branch_taken_0x2b957c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9580: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b957c) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
    ctx->pc = 0x2B9584u;
label_2b9584:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2b9584: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 256), ctx->pc = 0x2B9584u)))));
        // 0x2b9588: 0x8e710070  lw          $s1, 0x70($s3)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9588u));
        // 0x2b958c: 0x84440010  lh          $a0, 0x10($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B958Cu));
        // 0x2b9590: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9590u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b9594: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B959Cu);
        // 0x2b9598: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9594u, 0x2B959Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B959Cu;
label_2b959c:
    {
        uint64_t bb_r2 = 0;
        // 0x2b959c: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 256), ctx->pc = 0x2B959Cu)))));
        // 0x2b95a0: 0x46000586  mov.s       $f22, $f0
        ctx->f[22] = FPU_MOV_S(ctx->f[0]);
        // 0x2b95a4: 0x84440020  lh          $a0, 0x20($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B95A4u));
        // 0x2b95a8: 0x8c430024  lw          $v1, 0x24($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B95A8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b95ac: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B95B4u);
        // 0x2b95b0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B95ACu, 0x2B95B4u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B95B4u;
label_2b95b4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x2b95b4: 0x8e820100  lw          $v0, 0x100($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 256), ctx->pc = 0x2B95B4u)))));
        // 0x2b95b8: 0x46000546  mov.s       $f21, $f0
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        // 0x2b95bc: 0x8e900070  lw          $s0, 0x70($s4)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B95BCu));
        // 0x2b95c0: 0x84440010  lh          $a0, 0x10($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B95C0u));
        // 0x2b95c4: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B95C4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b95c8: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B95D0u);
        // 0x2b95cc: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B95C8u, 0x2B95D0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B95D0u;
label_2b95d0:
    {
        uint64_t bb_r2 = 0;
        // 0x2b95d0: 0x8e820100  lw          $v0, 0x100($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 256), ctx->pc = 0x2B95D0u)))));
        // 0x2b95d4: 0x46000506  mov.s       $f20, $f0
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        // 0x2b95d8: 0x84440020  lh          $a0, 0x20($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B95D8u));
        // 0x2b95dc: 0x8c430024  lw          $v1, 0x24($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B95DCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b95e0: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B95E8u);
        // 0x2b95e4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B95E0u, 0x2B95E8u, "JALR")) {
            return;
        }
    }
label_2b95e8:
    // 0x2b95e8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b95ec: 0x4600b306  mov.s       $f12, $f22
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x2b95f0: 0x4600ab46  mov.s       $f13, $f21
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x2b95f4: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b95f8: 0x4600a386  mov.s       $f14, $f20
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x2b95fc: 0xc0aef6e  jal         func_2BBDB8
    SET_GPR_U32(ctx, 31, 0x2B9604u);
    // 0x2b9600: 0x460003c6  mov.s       $f15, $f0 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BBDB8_0x2bbdb8, 0x2bbdb8u, 0x2b9604u)) {
        return;
    }
    ctx->pc = 0x2B9604u;
label_2b9604:
    // 0x2b9604: 0x10000149  b           . + 4 + (0x149 << 2)
    {
        const bool branch_taken_0x2b9604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9608: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b9604) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
    ctx->pc = 0x2B960Cu;
label_2b960c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2b960c: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 256), ctx->pc = 0x2B960Cu)))));
        // 0x2b9610: 0x8e710070  lw          $s1, 0x70($s3)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9610u));
        // 0x2b9614: 0x84440010  lh          $a0, 0x10($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9614u));
        // 0x2b9618: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9618u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b961c: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B9624u);
        // 0x2b9620: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B961Cu, 0x2B9624u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B9624u;
label_2b9624:
    {
        uint64_t bb_r2 = 0;
        // 0x2b9624: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 256), ctx->pc = 0x2B9624u)))));
        // 0x2b9628: 0x46000586  mov.s       $f22, $f0
        ctx->f[22] = FPU_MOV_S(ctx->f[0]);
        // 0x2b962c: 0x84440020  lh          $a0, 0x20($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B962Cu));
        // 0x2b9630: 0x8c430024  lw          $v1, 0x24($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9630u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b9634: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B963Cu);
        // 0x2b9638: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9634u, 0x2B963Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B963Cu;
label_2b963c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x2b963c: 0x8e820100  lw          $v0, 0x100($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 256), ctx->pc = 0x2B963Cu)))));
        // 0x2b9640: 0x46000546  mov.s       $f21, $f0
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        // 0x2b9644: 0x8e900070  lw          $s0, 0x70($s4)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9644u));
        // 0x2b9648: 0x84440010  lh          $a0, 0x10($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9648u));
        // 0x2b964c: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B964Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b9650: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B9658u);
        // 0x2b9654: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9650u, 0x2B9658u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B9658u;
label_2b9658:
    {
        uint64_t bb_r2 = 0;
        // 0x2b9658: 0x8e820100  lw          $v0, 0x100($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 256), ctx->pc = 0x2B9658u)))));
        // 0x2b965c: 0x46000506  mov.s       $f20, $f0
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        // 0x2b9660: 0x84440020  lh          $a0, 0x20($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9660u));
        // 0x2b9664: 0x8c430024  lw          $v1, 0x24($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9664u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b9668: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B9670u);
        // 0x2b966c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9668u, 0x2B9670u, "JALR")) {
            return;
        }
    }
label_2b9670:
    // 0x2b9670: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9674: 0x4600b306  mov.s       $f12, $f22
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x2b9678: 0x4600ab46  mov.s       $f13, $f21
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x2b967c: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9680: 0x4600a386  mov.s       $f14, $f20
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x2b9684: 0xc0af11c  jal         func_2BC470
    SET_GPR_U32(ctx, 31, 0x2B968Cu);
    // 0x2b9688: 0x460003c6  mov.s       $f15, $f0 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BC470_0x2bc470, 0x2bc470u, 0x2b968cu)) {
        return;
    }
    ctx->pc = 0x2B968Cu;
label_2b968c:
    // 0x2b968c: 0x10000127  b           . + 4 + (0x127 << 2)
    {
        const bool branch_taken_0x2b968c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9690: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b968c) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
    ctx->pc = 0x2B9694u;
label_2b9694:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2b9694: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 256), ctx->pc = 0x2B9694u)))));
        // 0x2b9698: 0x8e700070  lw          $s0, 0x70($s3)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9698u));
        // 0x2b969c: 0x84440010  lh          $a0, 0x10($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B969Cu));
        // 0x2b96a0: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B96A0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b96a4: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B96ACu);
        // 0x2b96a8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B96A4u, 0x2B96ACu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B96ACu;
label_2b96ac:
    {
        uint64_t bb_r2 = 0;
        // 0x2b96ac: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 256), ctx->pc = 0x2B96ACu)))));
        // 0x2b96b0: 0x46000506  mov.s       $f20, $f0
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        // 0x2b96b4: 0x84440020  lh          $a0, 0x20($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B96B4u));
        // 0x2b96b8: 0x8c430024  lw          $v1, 0x24($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B96B8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b96bc: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B96C4u);
        // 0x2b96c0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B96BCu, 0x2B96C4u, "JALR")) {
            return;
        }
    }
label_2b96c4:
    // 0x2b96c4: 0x8e850070  lw          $a1, 0x70($s4)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 112), 0x2b96c4u));
    // 0x2b96c8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b96cc: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2b96d0: 0x46000346  mov.s       $f13, $f0
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x2b96d4: 0xc0af1b2  jal         func_2BC6C8
    SET_GPR_U32(ctx, 31, 0x2B96DCu);
    // 0x2b96d8: 0x26860110  addiu       $a2, $s4, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 272));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BC6C8_0x2bc6c8, 0x2bc6c8u, 0x2b96dcu)) {
        return;
    }
    ctx->pc = 0x2B96DCu;
label_2b96dc:
    // 0x2b96dc: 0x10000113  b           . + 4 + (0x113 << 2)
    {
        const bool branch_taken_0x2b96dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b96e0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b96dc) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
    ctx->pc = 0x2B96E4u;
label_2b96e4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2b96e4: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 256), ctx->pc = 0x2B96E4u)))));
        // 0x2b96e8: 0x8e710070  lw          $s1, 0x70($s3)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B96E8u));
        // 0x2b96ec: 0x84440010  lh          $a0, 0x10($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B96ECu));
        // 0x2b96f0: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B96F0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b96f4: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B96FCu);
        // 0x2b96f8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B96F4u, 0x2B96FCu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B96FCu;
label_2b96fc:
    {
        uint64_t bb_r2 = 0;
        // 0x2b96fc: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 256), ctx->pc = 0x2B96FCu)))));
        // 0x2b9700: 0x46000546  mov.s       $f21, $f0
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        // 0x2b9704: 0x84440020  lh          $a0, 0x20($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9704u));
        // 0x2b9708: 0x8c430024  lw          $v1, 0x24($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9708u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b970c: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B9714u);
        // 0x2b9710: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B970Cu, 0x2B9714u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B9714u;
label_2b9714:
    {
        uint64_t bb_r6 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x2b9714: 0x8e860100  lw          $a2, 0x100($s4)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 256), ctx->pc = 0x2B9714u)))));
        // 0x2b9718: 0x46000506  mov.s       $f20, $f0
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        // 0x2b971c: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b9720: 0x8e900070  lw          $s0, 0x70($s4)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 112), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2B9720u));
        // 0x2b9724: 0x84c50030  lh          $a1, 0x30($a2)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 48), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2B9724u));
        // 0x2b9728: 0x8cc20034  lw          $v0, 0x34($a2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 52), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2B9728u));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2b972c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2B9734u);
        // 0x2b9730: 0x2852821  addu        $a1, $s4, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B972Cu, 0x2B9734u, "JALR")) {
            return;
        }
    }
label_2b9734:
    // 0x2b9734: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9738: 0x4600ab06  mov.s       $f12, $f21
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2b973c: 0x4600a346  mov.s       $f13, $f20
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x2b9740: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9744: 0xc0af2e0  jal         func_2BCB80
    SET_GPR_U32(ctx, 31, 0x2B974Cu);
    // 0x2b9748: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BCB80_0x2bcb80, 0x2bcb80u, 0x2b974cu)) {
        return;
    }
    ctx->pc = 0x2B974Cu;
label_2b974c:
    // 0x2b974c: 0x100000f7  b           . + 4 + (0xF7 << 2)
    {
        const bool branch_taken_0x2b974c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9750: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b974c) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
    ctx->pc = 0x2B9754u;
label_2b9754:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2b9754: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 256), ctx->pc = 0x2B9754u)))));
        // 0x2b9758: 0x8e700070  lw          $s0, 0x70($s3)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9758u));
        // 0x2b975c: 0x84440010  lh          $a0, 0x10($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B975Cu));
        // 0x2b9760: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9760u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b9764: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B976Cu);
        // 0x2b9768: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9764u, 0x2B976Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B976Cu;
label_2b976c:
    {
        uint64_t bb_r2 = 0;
        // 0x2b976c: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 256), ctx->pc = 0x2B976Cu)))));
        // 0x2b9770: 0x46000506  mov.s       $f20, $f0
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        // 0x2b9774: 0x84440020  lh          $a0, 0x20($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9774u));
        // 0x2b9778: 0x8c430024  lw          $v1, 0x24($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9778u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b977c: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B9784u);
        // 0x2b9780: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B977Cu, 0x2B9784u, "JALR")) {
            return;
        }
    }
label_2b9784:
    // 0x2b9784: 0x8e850070  lw          $a1, 0x70($s4)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 112), 0x2b9784u));
    // 0x2b9788: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b978c: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2b9790: 0x46000346  mov.s       $f13, $f0
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x2b9794: 0xc0af330  jal         func_2BCCC0
    SET_GPR_U32(ctx, 31, 0x2B979Cu);
    // 0x2b9798: 0x26860110  addiu       $a2, $s4, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 272));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BCCC0_0x2bccc0, 0x2bccc0u, 0x2b979cu)) {
        return;
    }
    ctx->pc = 0x2B979Cu;
label_2b979c:
    // 0x2b979c: 0x100000e3  b           . + 4 + (0xE3 << 2)
    {
        const bool branch_taken_0x2b979c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b97a0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b979c) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
    ctx->pc = 0x2B97A4u;
label_2b97a4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2b97a4: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 256), ctx->pc = 0x2B97A4u)))));
        // 0x2b97a8: 0x8e700070  lw          $s0, 0x70($s3)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B97A8u));
        // 0x2b97ac: 0x84440010  lh          $a0, 0x10($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B97ACu));
        // 0x2b97b0: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B97B0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b97b4: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B97BCu);
        // 0x2b97b8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B97B4u, 0x2B97BCu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B97BCu;
label_2b97bc:
    {
        uint64_t bb_r2 = 0;
        // 0x2b97bc: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 256), ctx->pc = 0x2B97BCu)))));
        // 0x2b97c0: 0x46000506  mov.s       $f20, $f0
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        // 0x2b97c4: 0x84440020  lh          $a0, 0x20($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B97C4u));
        // 0x2b97c8: 0x8c430024  lw          $v1, 0x24($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B97C8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b97cc: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B97D4u);
        // 0x2b97d0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B97CCu, 0x2B97D4u, "JALR")) {
            return;
        }
    }
label_2b97d4:
    // 0x2b97d4: 0x8e8500c0  lw          $a1, 0xC0($s4)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 192), 0x2b97d4u));
    // 0x2b97d8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b97dc: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2b97e0: 0xc0af356  jal         func_2BCD58
    SET_GPR_U32(ctx, 31, 0x2B97E8u);
    // 0x2b97e4: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BCD58_0x2bcd58, 0x2bcd58u, 0x2b97e8u)) {
        return;
    }
    ctx->pc = 0x2B97E8u;
label_2b97e8:
    // 0x2b97e8: 0x100000d0  b           . + 4 + (0xD0 << 2)
    {
        const bool branch_taken_0x2b97e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b97ec: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b97e8) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
    ctx->pc = 0x2B97F0u;
label_2b97f0:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2b97f0: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 256), ctx->pc = 0x2B97F0u)))));
        // 0x2b97f4: 0x8e710070  lw          $s1, 0x70($s3)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B97F4u));
        // 0x2b97f8: 0x84440010  lh          $a0, 0x10($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B97F8u));
        // 0x2b97fc: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B97FCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b9800: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B9808u);
        // 0x2b9804: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9800u, 0x2B9808u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B9808u;
label_2b9808:
    {
        uint64_t bb_r2 = 0;
        // 0x2b9808: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 256), ctx->pc = 0x2B9808u)))));
        // 0x2b980c: 0x46000586  mov.s       $f22, $f0
        ctx->f[22] = FPU_MOV_S(ctx->f[0]);
        // 0x2b9810: 0x84440020  lh          $a0, 0x20($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9810u));
        // 0x2b9814: 0x8c430024  lw          $v1, 0x24($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9814u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b9818: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B9820u);
        // 0x2b981c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9818u, 0x2B9820u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B9820u;
label_2b9820:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x2b9820: 0x8e820100  lw          $v0, 0x100($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 256), ctx->pc = 0x2B9820u)))));
        // 0x2b9824: 0x46000546  mov.s       $f21, $f0
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        // 0x2b9828: 0x8e900070  lw          $s0, 0x70($s4)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9828u));
        // 0x2b982c: 0x84440010  lh          $a0, 0x10($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B982Cu));
        // 0x2b9830: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9830u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b9834: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B983Cu);
        // 0x2b9838: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9834u, 0x2B983Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B983Cu;
label_2b983c:
    {
        uint64_t bb_r2 = 0;
        // 0x2b983c: 0x8e820100  lw          $v0, 0x100($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 256), ctx->pc = 0x2B983Cu)))));
        // 0x2b9840: 0x46000506  mov.s       $f20, $f0
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        // 0x2b9844: 0x84440020  lh          $a0, 0x20($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9844u));
        // 0x2b9848: 0x8c430024  lw          $v1, 0x24($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9848u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b984c: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B9854u);
        // 0x2b9850: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B984Cu, 0x2B9854u, "JALR")) {
            return;
        }
    }
label_2b9854:
    // 0x2b9854: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9858: 0x4600b306  mov.s       $f12, $f22
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x2b985c: 0x4600ab46  mov.s       $f13, $f21
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x2b9860: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9864: 0x4600a386  mov.s       $f14, $f20
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x2b9868: 0xc0af3ca  jal         func_2BCF28
    SET_GPR_U32(ctx, 31, 0x2B9870u);
    // 0x2b986c: 0x460003c6  mov.s       $f15, $f0 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BCF28_0x2bcf28, 0x2bcf28u, 0x2b9870u)) {
        return;
    }
    ctx->pc = 0x2B9870u;
label_2b9870:
    // 0x2b9870: 0x100000ae  b           . + 4 + (0xAE << 2)
    {
        const bool branch_taken_0x2b9870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9874: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b9870) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
    ctx->pc = 0x2B9878u;
label_2b9878:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2b9878: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 256), ctx->pc = 0x2B9878u)))));
        // 0x2b987c: 0x8e700070  lw          $s0, 0x70($s3)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B987Cu));
        // 0x2b9880: 0x84440010  lh          $a0, 0x10($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9880u));
        // 0x2b9884: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9884u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b9888: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B9890u);
        // 0x2b988c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9888u, 0x2B9890u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B9890u;
label_2b9890:
    {
        uint64_t bb_r2 = 0;
        // 0x2b9890: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 256), ctx->pc = 0x2B9890u)))));
        // 0x2b9894: 0x46000506  mov.s       $f20, $f0
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        // 0x2b9898: 0x84440020  lh          $a0, 0x20($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9898u));
        // 0x2b989c: 0x8c430024  lw          $v1, 0x24($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B989Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b98a0: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B98A8u);
        // 0x2b98a4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B98A0u, 0x2B98A8u, "JALR")) {
            return;
        }
    }
label_2b98a8:
    // 0x2b98a8: 0x8e850070  lw          $a1, 0x70($s4)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 112), 0x2b98a8u));
    // 0x2b98ac: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b98b0: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2b98b4: 0x46000346  mov.s       $f13, $f0
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x2b98b8: 0xc0af41e  jal         func_2BD078
    SET_GPR_U32(ctx, 31, 0x2B98C0u);
    // 0x2b98bc: 0x26860110  addiu       $a2, $s4, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 272));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BD078_0x2bd078, 0x2bd078u, 0x2b98c0u)) {
        return;
    }
    ctx->pc = 0x2B98C0u;
label_2b98c0:
    // 0x2b98c0: 0x1000009a  b           . + 4 + (0x9A << 2)
    {
        const bool branch_taken_0x2b98c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b98c4: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b98c0) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
    ctx->pc = 0x2B98C8u;
label_2b98c8:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2b98c8: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 256), ctx->pc = 0x2B98C8u)))));
        // 0x2b98cc: 0x8e710070  lw          $s1, 0x70($s3)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B98CCu));
        // 0x2b98d0: 0x84440010  lh          $a0, 0x10($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B98D0u));
        // 0x2b98d4: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B98D4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b98d8: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B98E0u);
        // 0x2b98dc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B98D8u, 0x2B98E0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B98E0u;
label_2b98e0:
    {
        uint64_t bb_r2 = 0;
        // 0x2b98e0: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 256), ctx->pc = 0x2B98E0u)))));
        // 0x2b98e4: 0x46000546  mov.s       $f21, $f0
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        // 0x2b98e8: 0x84440020  lh          $a0, 0x20($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B98E8u));
        // 0x2b98ec: 0x8c430024  lw          $v1, 0x24($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B98ECu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b98f0: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B98F8u);
        // 0x2b98f4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B98F0u, 0x2B98F8u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B98F8u;
label_2b98f8:
    {
        uint64_t bb_r6 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x2b98f8: 0x8e860100  lw          $a2, 0x100($s4)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 256), ctx->pc = 0x2B98F8u)))));
        // 0x2b98fc: 0x46000506  mov.s       $f20, $f0
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        // 0x2b9900: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b9904: 0x8e900070  lw          $s0, 0x70($s4)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 112), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2B9904u));
        // 0x2b9908: 0x84c50030  lh          $a1, 0x30($a2)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 48), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2B9908u));
        // 0x2b990c: 0x8cc20034  lw          $v0, 0x34($a2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 52), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2B990Cu));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2b9910: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2B9918u);
        // 0x2b9914: 0x2852821  addu        $a1, $s4, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9910u, 0x2B9918u, "JALR")) {
            return;
        }
    }
label_2b9918:
    // 0x2b9918: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b991c: 0x4600ab06  mov.s       $f12, $f21
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2b9920: 0x4600a346  mov.s       $f13, $f20
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x2b9924: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9928: 0xc0af480  jal         func_2BD200
    SET_GPR_U32(ctx, 31, 0x2B9930u);
    // 0x2b992c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BD200_0x2bd200, 0x2bd200u, 0x2b9930u)) {
        return;
    }
    ctx->pc = 0x2B9930u;
label_2b9930:
    // 0x2b9930: 0x1000007e  b           . + 4 + (0x7E << 2)
    {
        const bool branch_taken_0x2b9930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9934: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b9930) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
    ctx->pc = 0x2B9938u;
label_2b9938:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2b9938: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 256), ctx->pc = 0x2B9938u)))));
        // 0x2b993c: 0x8e700070  lw          $s0, 0x70($s3)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B993Cu));
        // 0x2b9940: 0x84440010  lh          $a0, 0x10($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9940u));
        // 0x2b9944: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9944u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b9948: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B9950u);
        // 0x2b994c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9948u, 0x2B9950u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B9950u;
label_2b9950:
    {
        uint64_t bb_r2 = 0;
        // 0x2b9950: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 256), ctx->pc = 0x2B9950u)))));
        // 0x2b9954: 0x46000506  mov.s       $f20, $f0
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        // 0x2b9958: 0x84440020  lh          $a0, 0x20($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9958u));
        // 0x2b995c: 0x8c430024  lw          $v1, 0x24($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B995Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b9960: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B9968u);
        // 0x2b9964: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9960u, 0x2B9968u, "JALR")) {
            return;
        }
    }
label_2b9968:
    // 0x2b9968: 0x8e850070  lw          $a1, 0x70($s4)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 112), 0x2b9968u));
    // 0x2b996c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9970: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2b9974: 0x46000346  mov.s       $f13, $f0
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x2b9978: 0xc0af4d0  jal         func_2BD340
    SET_GPR_U32(ctx, 31, 0x2B9980u);
    // 0x2b997c: 0x26860110  addiu       $a2, $s4, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 272));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BD340_0x2bd340, 0x2bd340u, 0x2b9980u)) {
        return;
    }
    ctx->pc = 0x2B9980u;
label_2b9980:
    // 0x2b9980: 0x1000006a  b           . + 4 + (0x6A << 2)
    {
        const bool branch_taken_0x2b9980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9984: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b9980) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
    ctx->pc = 0x2B9988u;
label_2b9988:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2b9988: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 256), ctx->pc = 0x2B9988u)))));
        // 0x2b998c: 0x8e700070  lw          $s0, 0x70($s3)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B998Cu));
        // 0x2b9990: 0x84440010  lh          $a0, 0x10($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9990u));
        // 0x2b9994: 0x8c430014  lw          $v1, 0x14($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9994u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b9998: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B99A0u);
        // 0x2b999c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9998u, 0x2B99A0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B99A0u;
label_2b99a0:
    {
        uint64_t bb_r2 = 0;
        // 0x2b99a0: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 256), ctx->pc = 0x2B99A0u)))));
        // 0x2b99a4: 0x46000506  mov.s       $f20, $f0
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        // 0x2b99a8: 0x84440020  lh          $a0, 0x20($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B99A8u));
        // 0x2b99ac: 0x8c430024  lw          $v1, 0x24($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B99ACu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b99b0: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B99B8u);
        // 0x2b99b4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B99B0u, 0x2B99B8u, "JALR")) {
            return;
        }
    }
label_2b99b8:
    // 0x2b99b8: 0x8e8500c0  lw          $a1, 0xC0($s4)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 192), 0x2b99b8u));
    // 0x2b99bc: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b99c0: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2b99c4: 0xc0af4f6  jal         func_2BD3D8
    SET_GPR_U32(ctx, 31, 0x2B99CCu);
    // 0x2b99c8: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &Mtx_checkLineDistance_0x2bd3d8, 0x2bd3d8u, 0x2b99ccu)) {
        return;
    }
    ctx->pc = 0x2B99CCu;
label_2b99cc:
    // 0x2b99cc: 0x10000057  b           . + 4 + (0x57 << 2)
    {
        const bool branch_taken_0x2b99cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b99d0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b99cc) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
    ctx->pc = 0x2B99D4u;
label_2b99d4:
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2b99d4: 0x8e640070  lw          $a0, 0x70($s3)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 112), ctx->pc = 0x2B99D4u));
        // 0x2b99d8: 0x26650110  addiu       $a1, $s3, 0x110
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 272));
        // 0x2b99dc: 0x8e860070  lw          $a2, 0x70($s4)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 112), ctx->pc = 0x2B99DCu));
        // 0x2b99e0: 0xc0af52c  jal         func_2BD4B0
        SET_GPR_U32(ctx, 31, 0x2B99E8u);
    }
    // 0x2b99e4: 0x26870110  addiu       $a3, $s4, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 272));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BD4B0_0x2bd4b0, 0x2bd4b0u, 0x2b99e8u)) {
        return;
    }
    ctx->pc = 0x2B99E8u;
label_2b99e8:
    // 0x2b99e8: 0x10000050  b           . + 4 + (0x50 << 2)
    {
        const bool branch_taken_0x2b99e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b99ec: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b99e8) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
    ctx->pc = 0x2B99F0u;
label_2b99f0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x2b99f0: 0x8e820100  lw          $v0, 0x100($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 256), ctx->pc = 0x2B99F0u)))));
        // 0x2b99f4: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b99f8: 0x8e710070  lw          $s1, 0x70($s3)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B99F8u));
        // 0x2b99fc: 0x26720110  addiu       $s2, $s3, 0x110
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 272));
        // 0x2b9a00: 0x84450030  lh          $a1, 0x30($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9A00u)))));
        // 0x2b9a04: 0x8c430034  lw          $v1, 0x34($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2B9A04u));
        // 0x2b9a08: 0x2852821  addu        $a1, $s4, $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), static_cast<uint32_t>(bb_r5))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2b9a0c: 0x60f809  jalr        $v1
    ctx->pc = 0x2b9a0cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B9A14u);
        ctx->pc = 0x2B9A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9A0Cu;
        // 0x2b9a10: 0x8e900070  lw          $s0, 0x70($s4) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 112), 0x2b9a10u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9A0Cu, 0x2B9A14u, "JALR")) {
            return;
        }
    }
label_2b9a14:
    // 0x2b9a14: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9a18: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9a1c: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9a20: 0xc0af5aa  jal         func_2BD6A8
    SET_GPR_U32(ctx, 31, 0x2B9A28u);
    // 0x2b9a24: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BD6A8_0x2bd6a8, 0x2bd6a8u, 0x2b9a28u)) {
        return;
    }
    ctx->pc = 0x2B9A28u;
label_2b9a28:
    // 0x2b9a28: 0x10000040  b           . + 4 + (0x40 << 2)
    {
        const bool branch_taken_0x2b9a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9a2c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b9a28) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
    ctx->pc = 0x2B9A30u;
label_2b9a30:
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2b9a30: 0x8e640070  lw          $a0, 0x70($s3)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 112), ctx->pc = 0x2B9A30u));
        // 0x2b9a34: 0x26650110  addiu       $a1, $s3, 0x110
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 272));
        // 0x2b9a38: 0x8e860070  lw          $a2, 0x70($s4)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 112), ctx->pc = 0x2B9A38u));
        // 0x2b9a3c: 0xc0af5fa  jal         func_2BD7E8
        SET_GPR_U32(ctx, 31, 0x2B9A44u);
    }
    // 0x2b9a40: 0x26870110  addiu       $a3, $s4, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 272));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BD7E8_0x2bd7e8, 0x2bd7e8u, 0x2b9a44u)) {
        return;
    }
    ctx->pc = 0x2B9A44u;
label_2b9a44:
    // 0x2b9a44: 0x10000039  b           . + 4 + (0x39 << 2)
    {
        const bool branch_taken_0x2b9a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9a48: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b9a44) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
label_2b9a4c:
    // 0x2b9a4c: 0x8e8600c0  lw          $a2, 0xC0($s4)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 192), 0x2b9a4cu));
    // 0x2b9a50: 0x26650110  addiu       $a1, $s3, 0x110
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 272));
    // 0x2b9a54: 0xc0af5fe  jal         func_2BD7F8
    SET_GPR_U32(ctx, 31, 0x2B9A5Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9A54u;
    // 0x2b9a58: 0x8e640070  lw          $a0, 0x70($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 112), 0x2b9a58u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BD7F8_0x2bd7f8, 0x2bd7f8u, 0x2b9a5cu)) {
        return;
    }
    ctx->pc = 0x2B9A5Cu;
label_2b9a5c:
    // 0x2b9a5c: 0x10000033  b           . + 4 + (0x33 << 2)
    {
        const bool branch_taken_0x2b9a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9a60: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b9a5c) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
    ctx->pc = 0x2B9A64u;
label_2b9a64:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2b9a64: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 256), ctx->pc = 0x2B9A64u)))));
        // 0x2b9a68: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b9a6c: 0x8e720070  lw          $s2, 0x70($s3)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9A6Cu));
        // 0x2b9a70: 0x84450030  lh          $a1, 0x30($v0)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9A70u));
        // 0x2b9a74: 0x8c430034  lw          $v1, 0x34($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9A74u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b9a78: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B9A80u);
        // 0x2b9a7c: 0x2652821  addu        $a1, $s3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9A78u, 0x2B9A80u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B9A80u;
label_2b9a80:
    {
        uint64_t bb_r6 = 0;
        uint64_t bb_r16 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x2b9a80: 0x8e860100  lw          $a2, 0x100($s4)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 256), ctx->pc = 0x2B9A80u)))));
        // 0x2b9a84: 0x27b00010  addiu       $s0, $sp, 0x10
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), 16)))));
        // 0x2b9a88: 0x8e910070  lw          $s1, 0x70($s4)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 112), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2B9A88u));
        // 0x2b9a8c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b9a90: 0x84c50030  lh          $a1, 0x30($a2)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 48), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2B9A90u));
        // 0x2b9a94: 0x8cc20034  lw          $v0, 0x34($a2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 52), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2B9A94u));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2b9a98: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2B9AA0u);
        // 0x2b9a9c: 0x2852821  addu        $a1, $s4, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9A98u, 0x2B9AA0u, "JALR")) {
            return;
        }
    }
label_2b9aa0:
    // 0x2b9aa0: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9aa4: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9aa8: 0x200382d  daddu       $a3, $s0, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9aac: 0xc0af60a  jal         func_2BD828
    SET_GPR_U32(ctx, 31, 0x2B9AB4u);
    // 0x2b9ab0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BD828_0x2bd828, 0x2bd828u, 0x2b9ab4u)) {
        return;
    }
    ctx->pc = 0x2B9AB4u;
label_2b9ab4:
    // 0x2b9ab4: 0x1000001d  b           . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x2b9ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9ab8: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b9ab4) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
    ctx->pc = 0x2B9ABCu;
label_2b9abc:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2b9abc: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 256), ctx->pc = 0x2B9ABCu)))));
        // 0x2b9ac0: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b9ac4: 0x8e700070  lw          $s0, 0x70($s3)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9AC4u));
        // 0x2b9ac8: 0x84450030  lh          $a1, 0x30($v0)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9AC8u));
        // 0x2b9acc: 0x8c430034  lw          $v1, 0x34($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9ACCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b9ad0: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B9AD8u);
        // 0x2b9ad4: 0x2652821  addu        $a1, $s3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9AD0u, 0x2B9AD8u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B9AD8u;
label_2b9ad8:
    {
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x2b9ad8: 0x8e860070  lw          $a2, 0x70($s4)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 112), ctx->pc = 0x2B9AD8u));
        // 0x2b9adc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b9ae0: 0x26870110  addiu       $a3, $s4, 0x110
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r20), 272));
        // 0x2b9ae4: 0xc0af684  jal         func_2BDA10
        SET_GPR_U32(ctx, 31, 0x2B9AECu);
    }
    // 0x2b9ae8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002BDA10_0x2bda10, 0x2bda10u, 0x2b9aecu)) {
        return;
    }
    ctx->pc = 0x2B9AECu;
label_2b9aec:
    // 0x2b9aec: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x2b9aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9af0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b9aec) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
    ctx->pc = 0x2B9AF4u;
label_2b9af4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2b9af4: 0x8e620100  lw          $v0, 0x100($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 256), ctx->pc = 0x2B9AF4u)))));
        // 0x2b9af8: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b9afc: 0x8e700070  lw          $s0, 0x70($s3)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9AFCu));
        // 0x2b9b00: 0x84450030  lh          $a1, 0x30($v0)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9B00u));
        // 0x2b9b04: 0x8c430034  lw          $v1, 0x34($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9B04u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b9b08: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2B9B10u);
        // 0x2b9b0c: 0x2652821  addu        $a1, $s3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2B9B08u, 0x2B9B10u, "JALR")) {
            return;
        }
    }
label_2b9b10:
    // 0x2b9b10: 0x8e8600c0  lw          $a2, 0xC0($s4)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 192), 0x2b9b10u));
    // 0x2b9b14: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9b18: 0xc0af688  jal         func_2BDA20
    SET_GPR_U32(ctx, 31, 0x2B9B20u);
    // 0x2b9b1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCollisionUtils_checkRectboxPoint_0x2bda20, 0x2bda20u, 0x2b9b20u)) {
        return;
    }
    ctx->pc = 0x2B9B20u;
label_2b9b20:
    // 0x2b9b20: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2b9b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b9b24: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b9b20) {
            ctx->pc = 0x2B9B2Cu;
            goto label_2b9b2c;
        }
    }
label_2b9b28:
    // 0x2b9b28: 0x182d  daddu       $v1, $zero, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b9b2c:
    // 0x2b9b2c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b9b30: 0x54620076  bnel        $v1, $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x2b9b30u;
    {
        const bool branch_taken_0x2b9b30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b9b30) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B9B30u;
            // 0x2b9b34: 0x8eb50004  lw          $s5, 0x4($s5) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 4), 0x2b9b34u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B9D0Cu;
            goto label_2b9d0c;
        }
    }
    ctx->pc = 0x2B9B38u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x2b9b38: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2B9B38u);
        // 0x2b9b3c: 0x8ec40034  lw          $a0, 0x34($s6)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 52), ctx->pc = 0x2B9B3Cu)))));
        // 0x2b9b40: 0x27a60010  addiu       $a2, $sp, 0x10
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x2b9b44: 0x8ea20034  lw          $v0, 0x34($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 52), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2B9B44u)))));
        // 0x2b9b48: 0x8c8500c0  lw          $a1, 0xC0($a0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 192), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2B9B48u)))));
        // 0x2b9b4c: 0x8c4300c0  lw          $v1, 0xC0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 192), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2B9B4Cu)))));
        // 0x2b9b50: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2B9B50u);
        // 0x2b9b54: 0xd8a40000  lqc2        $vf4, 0x0($a1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2B9B54u));
        // 0x2b9b58: 0xd8650000  lqc2        $vf5, 0x0($v1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2B9B58u));
        // 0x2b9b5c: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2b9b60: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B9B60u);
        // 0x2b9b64: 0x27a20020  addiu       $v0, $sp, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x2b9b68: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B9B68u));
        // 0x2b9b6c: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B9B6Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x2b9b70: 0x13a60006  beq         $sp, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2b9b70u;
    {
        const bool branch_taken_0x2b9b70 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 6));
        ctx->pc = 0x2B9B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9B70u;
        // 0x2b9b74: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2b9b74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9b70) {
            ctx->pc = 0x2B9B8Cu;
            goto label_2b9b8c;
        }
    }
    ctx->pc = 0x2B9B78u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2b9b78: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->pc = 0x2B9B78u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b9b7c: 0xc7a20018  lwc1        $f2, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[1] = bb_f1; ctx->pc = 0x2B9B7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b9b80: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B9B80u); }
        // 0x2b9b84: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B9B84u); }
        // 0x2b9b88: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B9B88u); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_2b9b8c:
    // 0x2b9b8c: 0xc07df8a  jal         func_1F7E28
    SET_GPR_U32(ctx, 31, 0x2B9B94u);
    // 0x2b9b90: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0LengthSq_0x1f7e28, 0x1f7e28u, 0x2b9b94u)) {
        return;
    }
    ctx->pc = 0x2B9B94u;
label_2b9b94:
    {
        uint64_t bb_r2 = 0;
        // 0x2b9b94: 0x92a2000d  lbu         $v0, 0xD($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 21), 13), ctx->pc = 0x2B9B94u))));
        // 0x2b9b98: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b9b9c: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    {
        const bool branch_taken_0x2b9b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2b9ba0: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x2b9b9c) {
            ctx->pc = 0x2B9C50u;
            goto label_2b9c50;
        }
    }
    ctx->pc = 0x2B9BA4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x2b9ba4: 0x26c40038  addiu       $a0, $s6, 0x38
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), 56)))));
        // 0x2b9ba8: 0x8c8200a0  lw          $v0, 0xA0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 160), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2B9BA8u)))));
        // 0x2b9bac: 0x2c420014  sltiu       $v0, $v0, 0x14
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b9bb0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2b9bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2b9bb4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b9bb0) {
            ctx->pc = 0x2B9BBCu;
            goto label_2b9bbc;
        }
    }
    // 0x2b9bb8: 0x182d  daddu       $v1, $zero, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b9bbc:
    // 0x2b9bbc: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b9bc0: 0x5462000d  bnel        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2b9bc0u;
    {
        const bool branch_taken_0x2b9bc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b9bc0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B9BC0u;
            // 0x2b9bc4: 0xc4800050  lwc1        $f0, 0x50($a0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 4), 80), 0x2b9bc4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B9BF8u;
            goto label_2b9bf8;
        }
    }
    ctx->pc = 0x2B9BC8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2b9bc8: 0x8c8200a0  lw          $v0, 0xA0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 160), ctx->pc = 0x2B9BC8u)))));
        // 0x2b9bcc: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x2b9bd0: 0x821021  addu        $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x2b9bd4: 0xac550000  sw          $s5, 0x0($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), GPR_U32(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9BD4u);
        // 0x2b9bd8: 0x8c8300a0  lw          $v1, 0xA0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 160), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9BD8u)))));
        // 0x2b9bdc: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x2b9be0: 0x831821  addu        $v1, $a0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r3))))));
        // 0x2b9be4: 0xe4610050  swc1        $f1, 0x50($v1)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 80), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2B9BE4u); }
        // 0x2b9be8: 0x8c8200a0  lw          $v0, 0xA0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 160), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2B9BE8u)))));
        // 0x2b9bec: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2b9bf0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2b9bf0u;
    {
        const bool branch_taken_0x2b9bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9BF0u;
        // 0x2b9bf4: 0xac8200a0  sw          $v0, 0xA0($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 160), GPR_U32(ctx, 2), 0x2b9bf4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9bf0) {
            ctx->pc = 0x2B9C50u;
            goto label_2b9c50;
        }
    }
label_2b9bf8:
    // 0x2b9bf8: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2b9bfc: 0x0  nop
    ctx->pc = 0x2b9bfcu;
    // NOP
    // 0x2b9c00: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2b9c00 = (!(ctx->fcr31 & 0x800000));
        // 0x2b9c04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b9c00) {
            ctx->pc = 0x2B9C18u;
            goto label_2b9c18;
        }
    }
    // 0x2b9c08: 0xe4810050  swc1        $f1, 0x50($a0)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 80), bits, 0x2b9c08u); }
    // 0x2b9c0c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2b9c0cu;
    {
        const bool branch_taken_0x2b9c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9C0Cu;
        // 0x2b9c10: 0xac950000  sw          $s5, 0x0($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 21), 0x2b9c10u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9c0c) {
            ctx->pc = 0x2B9C50u;
            goto label_2b9c50;
        }
    }
    // 0x2b9c14: 0x0  nop
    // NOP
label_2b9c18:
    // 0x2b9c18: 0x24c60001  addiu       $a2, $a2, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2b9c1c:
    // 0x2b9c1c: 0x2cc20014  sltiu       $v0, $a2, 0x14
    ctx->pc = 0x2b9c1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x2b9c20: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x2b9c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2b9c24: 0x61880  sll         $v1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        if (branch_taken_0x2b9c20) {
            ctx->pc = 0x2B9C50u;
            goto label_2b9c50;
        }
    }
    ctx->pc = 0x2B9C28u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        float bb_f0 = 0.0f;
        // 0x2b9c28: 0x24820050  addiu       $v0, $a0, 0x50
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), 80)))));
        // 0x2b9c2c: 0x432821  addu        $a1, $v0, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 3))))));
        // 0x2b9c30: 0xc4a00000  lwc1        $f0, 0x0($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2B9C30u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b9c34: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2b9c38: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
    }
    // 0x2b9c3c: 0x4502fff7  bc1fl       . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x2b9c3c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2b9c3c) {
            // 0x2b9c40: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->pc = 0x2B9C1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b9c1c;
        }
    }
    ctx->pc = 0x2B9C44u;
    {
        uint64_t bb_r2 = 0;
        // 0x2b9c44: 0x831021  addu        $v0, $a0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3))))));
        // 0x2b9c48: 0xac550000  sw          $s5, 0x0($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), GPR_U32(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9C48u);
        // 0x2b9c4c: 0xe4a10000  swc1        $f1, 0x0($a1)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 5), 0), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9C4Cu); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2b9c50:
    {
        uint64_t bb_r2 = 0;
        // 0x2b9c50: 0x92c2000d  lbu         $v0, 0xD($s6)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 22), 13), ctx->pc = 0x2B9C50u))));
        // 0x2b9c54: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b9c58: 0x5440002c  bnel        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x2b9c58u;
    {
        const bool branch_taken_0x2b9c58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b9c58) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B9C58u;
            // 0x2b9c5c: 0x8eb50004  lw          $s5, 0x4($s5) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 4), 0x2b9c5cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B9D0Cu;
            goto label_2b9d0c;
        }
    }
    ctx->pc = 0x2B9C60u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x2b9c60: 0x26a40038  addiu       $a0, $s5, 0x38
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 21), 56)))));
        // 0x2b9c64: 0x8c8200a0  lw          $v0, 0xA0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 160), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2B9C64u)))));
        // 0x2b9c68: 0x2c420014  sltiu       $v0, $v0, 0x14
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b9c6c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2b9c6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2b9c70: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b9c6c) {
            ctx->pc = 0x2B9C78u;
            goto label_2b9c78;
        }
    }
    // 0x2b9c74: 0x182d  daddu       $v1, $zero, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b9c78:
    // 0x2b9c78: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b9c7c: 0x5462000d  bnel        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2b9c7cu;
    {
        const bool branch_taken_0x2b9c7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b9c7c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B9C7Cu;
            // 0x2b9c80: 0xc4800050  lwc1        $f0, 0x50($a0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 4), 80), 0x2b9c80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B9CB4u;
            goto label_2b9cb4;
        }
    }
    ctx->pc = 0x2B9C84u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2b9c84: 0x8c8200a0  lw          $v0, 0xA0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 160), ctx->pc = 0x2B9C84u)))));
        // 0x2b9c88: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x2b9c8c: 0x821021  addu        $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x2b9c90: 0xac560000  sw          $s6, 0x0($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), GPR_U32(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9C90u);
        // 0x2b9c94: 0x8c8300a0  lw          $v1, 0xA0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 160), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9C94u)))));
        // 0x2b9c98: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x2b9c9c: 0x831821  addu        $v1, $a0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r3))))));
        // 0x2b9ca0: 0xe4610050  swc1        $f1, 0x50($v1)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 80), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2B9CA0u); }
        // 0x2b9ca4: 0x8c8200a0  lw          $v0, 0xA0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 160), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2B9CA4u)))));
        // 0x2b9ca8: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2b9cac: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2b9cacu;
    {
        const bool branch_taken_0x2b9cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9CACu;
        // 0x2b9cb0: 0xac8200a0  sw          $v0, 0xA0($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 160), GPR_U32(ctx, 2), 0x2b9cb0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9cac) {
            ctx->pc = 0x2B9D08u;
            goto label_2b9d08;
        }
    }
label_2b9cb4:
    // 0x2b9cb4: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2b9cb8: 0x0  nop
    ctx->pc = 0x2b9cb8u;
    // NOP
    // 0x2b9cbc: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2b9cbc = (!(ctx->fcr31 & 0x800000));
        // 0x2b9cc0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b9cbc) {
            ctx->pc = 0x2B9CD0u;
            goto label_2b9cd0;
        }
    }
    // 0x2b9cc4: 0xe4810050  swc1        $f1, 0x50($a0)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 80), bits, 0x2b9cc4u); }
    // 0x2b9cc8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2b9cc8u;
    {
        const bool branch_taken_0x2b9cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9CC8u;
        // 0x2b9ccc: 0xac960000  sw          $s6, 0x0($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 22), 0x2b9cccu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9cc8) {
            ctx->pc = 0x2B9D08u;
            goto label_2b9d08;
        }
    }
label_2b9cd0:
    // 0x2b9cd0: 0x24c60001  addiu       $a2, $a2, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2b9cd4:
    // 0x2b9cd4: 0x2cc20014  sltiu       $v0, $a2, 0x14
    ctx->pc = 0x2b9cd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x2b9cd8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x2b9cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2b9cdc: 0x61880  sll         $v1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        if (branch_taken_0x2b9cd8) {
            ctx->pc = 0x2B9D08u;
            goto label_2b9d08;
        }
    }
    ctx->pc = 0x2B9CE0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        float bb_f0 = 0.0f;
        // 0x2b9ce0: 0x24820050  addiu       $v0, $a0, 0x50
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), 80)))));
        // 0x2b9ce4: 0x432821  addu        $a1, $v0, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 3))))));
        // 0x2b9ce8: 0xc4a00000  lwc1        $f0, 0x0($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2B9CE8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b9cec: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2b9cf0: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
    }
    // 0x2b9cf4: 0x4502fff7  bc1fl       . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x2b9cf4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2b9cf4) {
            // 0x2b9cf8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->pc = 0x2B9CD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b9cd4;
        }
    }
    ctx->pc = 0x2B9CFCu;
    {
        uint64_t bb_r2 = 0;
        // 0x2b9cfc: 0x831021  addu        $v0, $a0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3))))));
        // 0x2b9d00: 0xac560000  sw          $s6, 0x0($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), GPR_U32(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9D00u);
        // 0x2b9d04: 0xe4a10000  swc1        $f1, 0x0($a1)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 5), 0), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B9D04u); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2b9d08:
    // 0x2b9d08: 0x8eb50004  lw          $s5, 0x4($s5)
    SET_GPR_S32(ctx, 21, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 4), 0x2b9d08u));
label_2b9d0c:
    // 0x2b9d0c: 0x56a0fcac  bnel        $s5, $zero, . + 4 + (-0x354 << 2)
    ctx->pc = 0x2b9d0cu;
    {
        const bool branch_taken_0x2b9d0c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b9d0c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B9D0Cu;
            // 0x2b9d10: 0x8ea20000  lw          $v0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 0), 0x2b9d10u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B8FC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b8fc0;
        }
    }
label_2b9d14:
    // 0x2b9d14: 0x8ed60004  lw          $s6, 0x4($s6)
    SET_GPR_S32(ctx, 22, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 4), 0x2b9d14u));
label_2b9d18:
    // 0x2b9d18: 0x56c0fc9d  bnel        $s6, $zero, . + 4 + (-0x363 << 2)
    ctx->pc = 0x2b9d18u;
    {
        const bool branch_taken_0x2b9d18 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b9d18) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B9D18u;
            // 0x2b9d1c: 0x8ec20000  lw          $v0, 0x0($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 0), 0x2b9d1cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B8F90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b8f90;
        }
    }
    // 0x2b9d20: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x2b9d20u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x2b9d20u));
label_2b9d24:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b9d24: 0x7bb100a0  lq          $s1, 0xA0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x2B9D24u));
        // 0x2b9d28: 0x7bb20090  lq          $s2, 0x90($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x2B9D28u));
        // 0x2b9d2c: 0x7bb30080  lq          $s3, 0x80($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x2B9D2Cu));
        // 0x2b9d30: 0x7bb40070  lq          $s4, 0x70($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x2B9D30u));
        // 0x2b9d34: 0x7bb50060  lq          $s5, 0x60($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2B9D34u));
        // 0x2b9d38: 0x7bb60050  lq          $s6, 0x50($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2B9D38u));
        // 0x2b9d3c: 0x7bb70040  lq          $s7, 0x40($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2B9D3Cu));
        // 0x2b9d40: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2B9D40u));
        // 0x2b9d44: 0xc7b600d0  lwc1        $f22, 0xD0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x2B9D44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x2b9d48: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 200), ctx->pc = 0x2B9D48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x2b9d4c: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x2B9D4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2b9d50: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2b9d54: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9D58u;
}