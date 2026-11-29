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

// Function: func_002580B8
// Address: 0x2580b8 - 0x258c40
void func_002580B8_0x2580b8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002580B8_0x2580b8");
#endif

    if (__builtin_expect(ctx->pc != 0x2580b8u, 0)) {
        switch (ctx->pc) {
            case 0x258298u: goto label_258298;
            case 0x2582a0u: goto label_2582a0;
            case 0x2582c0u: goto label_2582c0;
            case 0x2582e8u: goto label_2582e8;
            case 0x2582f4u: goto label_2582f4;
            case 0x258300u: goto label_258300;
            case 0x258308u: goto label_258308;
            case 0x2583d4u: goto label_2583d4;
            case 0x258420u: goto label_258420;
            case 0x258434u: goto label_258434;
            case 0x258448u: goto label_258448;
            case 0x258460u: goto label_258460;
            case 0x258468u: goto label_258468;
            case 0x258488u: goto label_258488;
            case 0x2584ecu: goto label_2584ec;
            case 0x2585a4u: goto label_2585a4;
            case 0x2585e8u: goto label_2585e8;
            case 0x2585fcu: goto label_2585fc;
            case 0x258610u: goto label_258610;
            case 0x258618u: goto label_258618;
            case 0x258638u: goto label_258638;
            case 0x258654u: goto label_258654;
            case 0x258660u: goto label_258660;
            case 0x25866cu: goto label_25866c;
            case 0x258674u: goto label_258674;
            case 0x258730u: goto label_258730;
            case 0x258774u: goto label_258774;
            case 0x258788u: goto label_258788;
            case 0x25879cu: goto label_25879c;
            case 0x2587a4u: goto label_2587a4;
            case 0x2587c4u: goto label_2587c4;
            case 0x258818u: goto label_258818;
            case 0x25883cu: goto label_25883c;
            case 0x258994u: goto label_258994;
            case 0x258a30u: goto label_258a30;
            case 0x258a58u: goto label_258a58;
            case 0x258a64u: goto label_258a64;
            case 0x258a70u: goto label_258a70;
            case 0x258aa0u: goto label_258aa0;
            case 0x258aa8u: goto label_258aa8;
            case 0x258accu: goto label_258acc;
            case 0x258aecu: goto label_258aec;
            case 0x258b10u: goto label_258b10;
            case 0x258b34u: goto label_258b34;
            case 0x258b54u: goto label_258b54;
            case 0x258b60u: goto label_258b60;
            case 0x258b84u: goto label_258b84;
            case 0x258ba4u: goto label_258ba4;
            case 0x258bb8u: goto label_258bb8;
            case 0x258bd4u: goto label_258bd4;
            case 0x258be0u: goto label_258be0;
            case 0x258be8u: goto label_258be8;
            default: break;
        }
    }

    ctx->pc = 0x2580b8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2580b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x2580bc: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2580BCu);
        // 0x2580c0: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2580C0u);
        // 0x2580c4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2580c8: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2580C8u);
        // 0x2580cc: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2580CCu);
        // 0x2580d0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2580D0u);
        // 0x2580d4: 0xe7b40050  swc1        $f20, 0x50($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2580D4u); }
        // 0x2580d8: 0x920202f6  lbu         $v0, 0x2F6($s0)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2580D8u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2580dc: 0x54400033  bnel        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x2580dcu;
    {
        const bool branch_taken_0x2580dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2580dc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2580DCu;
            // 0x2580e0: 0x920302f6  lbu         $v1, 0x2F6($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x2580e0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2581ACu;
            goto label_2581ac;
        }
    }
    // 0x2580e4: 0x8e030564  lw          $v1, 0x564($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x2580e4u));
    // 0x2580e8: 0x24020264  addiu       $v0, $zero, 0x264
    ctx->pc = 0x2580e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 612));
    // 0x2580ec: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x2580ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2580f0: 0x28620265  slti        $v0, $v1, 0x265 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)613) ? 1 : 0);
        if (branch_taken_0x2580ec) {
            ctx->pc = 0x258188u;
            goto label_258188;
        }
    }
    ctx->pc = 0x2580F4u;
    // 0x2580f4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x2580f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2580f8: 0x24020241  addiu       $v0, $zero, 0x241 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 577));
        if (branch_taken_0x2580f4) {
            ctx->pc = 0x258130u;
            goto label_258130;
        }
    }
    ctx->pc = 0x2580FCu;
    // 0x2580fc: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x2580fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x258100: 0x28620242  slti        $v0, $v1, 0x242 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)578) ? 1 : 0);
        if (branch_taken_0x2580fc) {
            ctx->pc = 0x258168u;
            goto label_258168;
        }
    }
    ctx->pc = 0x258104u;
    // 0x258104: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x258104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x258108: 0x24020223  addiu       $v0, $zero, 0x223 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 547));
        if (branch_taken_0x258104) {
            ctx->pc = 0x25811Cu;
            goto label_25811c;
        }
    }
    ctx->pc = 0x25810Cu;
    // 0x25810c: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x25810c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x258110: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x25810c) {
            ctx->pc = 0x2581A4u;
            goto label_2581a4;
        }
    }
    // 0x258114: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x258114u;
    {
        const bool branch_taken_0x258114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258114u;
        // 0x258118: 0x920302f6  lbu         $v1, 0x2F6($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x258118u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258114) {
            ctx->pc = 0x2581ACu;
            goto label_2581ac;
        }
    }
label_25811c:
    // 0x25811c: 0x24020260  addiu       $v0, $zero, 0x260
    ctx->pc = 0x25811cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 608));
    // 0x258120: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x258120 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x258124: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x258120) {
            ctx->pc = 0x2581A4u;
            goto label_2581a4;
        }
    }
    // 0x258128: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x258128u;
    {
        const bool branch_taken_0x258128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25812Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258128u;
        // 0x25812c: 0x920302f6  lbu         $v1, 0x2F6($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x25812cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258128) {
            ctx->pc = 0x2581ACu;
            goto label_2581ac;
        }
    }
label_258130:
    // 0x258130: 0x2402026a  addiu       $v0, $zero, 0x26A
    ctx->pc = 0x258130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 618));
    // 0x258134: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x258134 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x258138: 0x2862026b  slti        $v0, $v1, 0x26B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)619) ? 1 : 0);
        if (branch_taken_0x258134) {
            ctx->pc = 0x258168u;
            goto label_258168;
        }
    }
    ctx->pc = 0x25813Cu;
    // 0x25813c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x25813c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x258140: 0x24020265  addiu       $v0, $zero, 0x265 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 613));
        if (branch_taken_0x25813c) {
            ctx->pc = 0x258154u;
            goto label_258154;
        }
    }
    // 0x258144: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x258144u;
    {
        const bool branch_taken_0x258144 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x258144) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x258144u;
            // 0x258148: 0x8e0216d4  lw          $v0, 0x16D4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5844), 0x258148u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x258170u;
            goto label_258170;
        }
    }
    // 0x25814c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x25814cu;
    {
        const bool branch_taken_0x25814c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25814Cu;
        // 0x258150: 0x920302f6  lbu         $v1, 0x2F6($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x258150u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25814c) {
            ctx->pc = 0x2581ACu;
            goto label_2581ac;
        }
    }
label_258154:
    // 0x258154: 0x28620277  slti        $v0, $v1, 0x277
    ctx->pc = 0x258154u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)631) ? 1 : 0);
    // 0x258158: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x258158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25815c: 0x28620275  slti        $v0, $v1, 0x275 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)629) ? 1 : 0);
        if (branch_taken_0x258158) {
            ctx->pc = 0x2581A8u;
            goto label_2581a8;
        }
    }
    // 0x258160: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x258160u;
    {
        const bool branch_taken_0x258160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x258160) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x258160u;
            // 0x258164: 0x920302f6  lbu         $v1, 0x2F6($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x258164u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2581ACu;
            goto label_2581ac;
        }
    }
    ctx->pc = 0x258168u;
label_258168:
    // 0x258168: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x258168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x25816c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x258168) {
            ctx->pc = 0x2581A4u;
            goto label_2581a4;
        }
    }
    ctx->pc = 0x258170u;
label_258170:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x258170: 0x3c032000  lui         $v1, 0x2000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x258174: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x258178: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x258178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25817c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x258178) {
            ctx->pc = 0x2581A8u;
            goto label_2581a8;
        }
    }
    // 0x258180: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x258180u;
    {
        const bool branch_taken_0x258180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258180u;
        // 0x258184: 0xa20202f6  sb          $v0, 0x2F6($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x258184u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x258180) {
            ctx->pc = 0x2581A8u;
            goto label_2581a8;
        }
    }
    ctx->pc = 0x258188u;
label_258188:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x258188: 0x8e0216d4  lw          $v0, 0x16D4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 5844), ctx->pc = 0x258188u)))));
        // 0x25818c: 0x24030002  addiu       $v1, $zero, 0x2
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x258190: 0x3c041000  lui         $a0, 0x1000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x258194: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x258198: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x258198u;
    {
        const bool branch_taken_0x258198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25819Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258198u;
        // 0x25819c: 0xa20302f6  sb          $v1, 0x2F6($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 3), 0x25819cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x258198) {
            ctx->pc = 0x2581A8u;
            goto label_2581a8;
        }
    }
    // 0x2581a0: 0x24020004  addiu       $v0, $zero, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2581a4:
    // 0x2581a4: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x2581a4u);
label_2581a8:
    // 0x2581a8: 0x920302f6  lbu         $v1, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x2581a8u));
label_2581ac:
    // 0x2581ac: 0x2c62000e  sltiu       $v0, $v1, 0xE
    ctx->pc = 0x2581acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x2581b0: 0x1040028b  beqz        $v0, . + 4 + (0x28B << 2)
    {
        const bool branch_taken_0x2581b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2581b4: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x2581b0) {
            ctx->pc = 0x258BE0u;
            goto label_258be0;
        }
    }
    ctx->pc = 0x2581B8u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2581b8: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x2581bc: 0x24422630  addiu       $v0, $v0, 0x2630
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 9776)))));
        // 0x2581c0: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2581c4: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2581C4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2581c8: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2581D0u: goto label_2581d0;
            case 0x2582D8u: goto label_2582d8;
            case 0x258318u: goto label_258318;
            case 0x2584B0u: goto label_2584b0;
            case 0x258500u: goto label_258500;
            case 0x258644u: goto label_258644;
            case 0x25868Cu: goto label_25868c;
            case 0x2587DCu: goto label_2587dc;
            case 0x258834u: goto label_258834;
            case 0x258A48u: goto label_258a48;
            case 0x258AB0u: goto label_258ab0;
            case 0x258B1Cu: goto label_258b1c;
            case 0x258B68u: goto label_258b68;
            case 0x258BB0u: goto label_258bb0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2581C8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2581D0u;
label_2581d0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x2581d0: 0x8e020564  lw          $v0, 0x564($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1380), ctx->pc = 0x2581D0u)))));
        // 0x2581d4: 0x2444fdfb  addiu       $a0, $v0, -0x205
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966779)))));
        // 0x2581d8: 0x2c83007a  sltiu       $v1, $a0, 0x7A
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)122) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2581dc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2581dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2581e0: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x2581dc) {
            ctx->pc = 0x2581FCu;
            goto label_2581fc;
        }
    }
    ctx->pc = 0x2581E4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2581e4: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x2581e8: 0x24422670  addiu       $v0, $v0, 0x2670
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 9840)))));
        // 0x2581ec: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2581f0: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2581F0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2581f4: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2581FCu: goto label_2581fc;
            case 0x25820Cu: goto label_25820c;
            case 0x25821Cu: goto label_25821c;
            case 0x25822Cu: goto label_25822c;
            case 0x25823Cu: goto label_25823c;
            case 0x25824Cu: goto label_25824c;
            case 0x25825Cu: goto label_25825c;
            case 0x25826Cu: goto label_25826c;
            case 0x25827Cu: goto label_25827c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2581F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2581FCu;
label_2581fc:
    {
        uint64_t bb_r2 = 0;
        // 0x2581fc: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x2581FCu)))));
        // 0x258200: 0x8c4305f0  lw          $v1, 0x5F0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1520), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258200u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x258204: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x258204u;
    {
        const bool branch_taken_0x258204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258204u;
        // 0x258208: 0x8c4405f4  lw          $a0, 0x5F4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1524), 0x258208u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258204) {
            ctx->pc = 0x258288u;
            goto label_258288;
        }
    }
    ctx->pc = 0x25820Cu;
label_25820c:
    {
        uint64_t bb_r2 = 0;
        // 0x25820c: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x25820Cu)))));
        // 0x258210: 0x8c432908  lw          $v1, 0x2908($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 10504), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258210u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x258214: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x258214u;
    {
        const bool branch_taken_0x258214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258214u;
        // 0x258218: 0x8c44290c  lw          $a0, 0x290C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 10508), 0x258218u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258214) {
            ctx->pc = 0x258288u;
            goto label_258288;
        }
    }
    ctx->pc = 0x25821Cu;
label_25821c:
    {
        uint64_t bb_r2 = 0;
        // 0x25821c: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x25821Cu)))));
        // 0x258220: 0x8c430adc  lw          $v1, 0xADC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2780), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258220u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x258224: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x258224u;
    {
        const bool branch_taken_0x258224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258224u;
        // 0x258228: 0x8c440ae0  lw          $a0, 0xAE0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2784), 0x258228u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258224) {
            ctx->pc = 0x258288u;
            goto label_258288;
        }
    }
    ctx->pc = 0x25822Cu;
label_25822c:
    {
        uint64_t bb_r2 = 0;
        // 0x25822c: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x25822Cu)))));
        // 0x258230: 0x8c431770  lw          $v1, 0x1770($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 6000), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258230u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x258234: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x258234u;
    {
        const bool branch_taken_0x258234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258234u;
        // 0x258238: 0x8c441774  lw          $a0, 0x1774($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6004), 0x258238u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258234) {
            ctx->pc = 0x258288u;
            goto label_258288;
        }
    }
    ctx->pc = 0x25823Cu;
label_25823c:
    {
        uint64_t bb_r2 = 0;
        // 0x25823c: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x25823Cu)))));
        // 0x258240: 0x8c431770  lw          $v1, 0x1770($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 6000), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258240u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x258244: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x258244u;
    {
        const bool branch_taken_0x258244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258244u;
        // 0x258248: 0x8c441774  lw          $a0, 0x1774($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6004), 0x258248u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258244) {
            ctx->pc = 0x258288u;
            goto label_258288;
        }
    }
    ctx->pc = 0x25824Cu;
label_25824c:
    {
        uint64_t bb_r2 = 0;
        // 0x25824c: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x25824Cu)))));
        // 0x258250: 0x8c430f1c  lw          $v1, 0xF1C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 3868), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258250u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x258254: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x258254u;
    {
        const bool branch_taken_0x258254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258254u;
        // 0x258258: 0x8c440f20  lw          $a0, 0xF20($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3872), 0x258258u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258254) {
            ctx->pc = 0x258288u;
            goto label_258288;
        }
    }
    ctx->pc = 0x25825Cu;
label_25825c:
    {
        uint64_t bb_r2 = 0;
        // 0x25825c: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x25825Cu)))));
        // 0x258260: 0x8c4305f0  lw          $v1, 0x5F0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1520), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258260u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x258264: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x258264u;
    {
        const bool branch_taken_0x258264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258264u;
        // 0x258268: 0x8c4405f4  lw          $a0, 0x5F4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1524), 0x258268u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258264) {
            ctx->pc = 0x258288u;
            goto label_258288;
        }
    }
    ctx->pc = 0x25826Cu;
label_25826c:
    {
        uint64_t bb_r2 = 0;
        // 0x25826c: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x25826Cu)))));
        // 0x258270: 0x8c431348  lw          $v1, 0x1348($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4936), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258270u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x258274: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x258274u;
    {
        const bool branch_taken_0x258274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258274u;
        // 0x258278: 0x8c44134c  lw          $a0, 0x134C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4940), 0x258278u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258274) {
            ctx->pc = 0x258288u;
            goto label_258288;
        }
    }
    ctx->pc = 0x25827Cu;
label_25827c:
    {
        uint64_t bb_r2 = 0;
        // 0x25827c: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x25827Cu)))));
        // 0x258280: 0x8c4338a8  lw          $v1, 0x38A8($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14504), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258280u));
        // 0x258284: 0x8c4438ac  lw          $a0, 0x38AC($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14508), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258284u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_258288:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x258288: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2)));
        // 0x25828c: 0x828821  addu        $s1, $a0, $v0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2)));
        // 0x258290: 0xc09ac7a  jal         func_26B1E8
        SET_GPR_U32(ctx, 31, 0x258298u);
    }
    // 0x258294: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseField6ECByTag564_26B1E8_0x26b1e8, 0x26b1e8u, 0x258298u)) {
        return;
    }
label_258298:
    // 0x258298: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x2582A0u);
    // 0x25829c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x2582a0u)) {
        return;
    }
label_2582a0:
    // 0x2582a0: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2582a4: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2582a8: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2582ac: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2582b0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2582b4: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2582b8: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x2582C0u);
    // 0x2582bc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x2582c0u)) {
        return;
    }
    ctx->pc = 0x2582C0u;
label_2582c0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2582c0: 0x920302f6  lbu         $v1, 0x2F6($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x2582C0u))));
        // 0x2582c4: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x2582c8: 0xae0205f0  sw          $v0, 0x5F0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1520), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2582C8u);
        // 0x2582cc: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x2582d0: 0xae0016ec  sw          $zero, 0x16EC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5868), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2582D0u);
        // 0x2582d4: 0xa20302f6  sb          $v1, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2582D4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2582d8:
    {
        uint64_t bb_r1 = 0;
        // 0x2582d8: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2582dc: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x2582e0: 0xc055f06  jal         func_157C18
        SET_GPR_U32(ctx, 31, 0x2582E8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2582e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x2582E0u, 0x2582E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2582e8:
    // 0x2582e8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2582ec: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x2582F4u);
    // 0x2582f0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x2582ECu, 0x2582F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2582f4:
    // 0x2582f4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2582f8: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x258300u);
    // 0x2582fc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x2582F8u, 0x258300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_258300:
    // 0x258300: 0xc09bc76  jal         func_26F1D8
    SET_GPR_U32(ctx, 31, 0x258308u);
    // 0x258304: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026F1D8_0x26f1d8, 0x26f1d8u, 0x258308u)) {
        return;
    }
    ctx->pc = 0x258308u;
label_258308:
    // 0x258308: 0x14400235  bnez        $v0, . + 4 + (0x235 << 2)
    {
        const bool branch_taken_0x258308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x25830c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x258308) {
            ctx->pc = 0x258BE0u;
            goto label_258be0;
        }
    }
    // 0x258310: 0x10000233  b           . + 4 + (0x233 << 2)
    ctx->pc = 0x258310u;
    {
        const bool branch_taken_0x258310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258310u;
        // 0x258314: 0xa20202f6  sb          $v0, 0x2F6($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x258314u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x258310) {
            ctx->pc = 0x258BE0u;
            goto label_258be0;
        }
    }
label_258318:
    // 0x258318: 0x8e030564  lw          $v1, 0x564($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x258318u));
    // 0x25831c: 0x24020264  addiu       $v0, $zero, 0x264
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 612));
    // 0x258320: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x258320u;
    {
        const bool branch_taken_0x258320 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x258324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258320u;
        // 0x258324: 0xae000600  sw          $zero, 0x600($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1536), GPR_U32(ctx, 0), 0x258324u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x258320) {
            ctx->pc = 0x2583ACu;
            goto label_2583ac;
        }
    }
    // 0x258328: 0x28620265  slti        $v0, $v1, 0x265
    ctx->pc = 0x258328u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)613) ? 1 : 0);
    // 0x25832c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x25832c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x258330: 0x24020241  addiu       $v0, $zero, 0x241 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 577));
        if (branch_taken_0x25832c) {
            ctx->pc = 0x258368u;
            goto label_258368;
        }
    }
    ctx->pc = 0x258334u;
    // 0x258334: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x258334 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x258338: 0x28620242  slti        $v0, $v1, 0x242 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)578) ? 1 : 0);
        if (branch_taken_0x258334) {
            ctx->pc = 0x2583E4u;
            goto label_2583e4;
        }
    }
    ctx->pc = 0x25833Cu;
    // 0x25833c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x25833c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x258340: 0x24020223  addiu       $v0, $zero, 0x223 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 547));
        if (branch_taken_0x25833c) {
            ctx->pc = 0x258354u;
            goto label_258354;
        }
    }
    // 0x258344: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x258344u;
    {
        const bool branch_taken_0x258344 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x258348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258344u;
        // 0x258348: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x258348u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258344) {
            ctx->pc = 0x258380u;
            goto label_258380;
        }
    }
    // 0x25834c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x25834cu;
    {
        const bool branch_taken_0x25834c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25834Cu;
        // 0x258350: 0x8c432390  lw          $v1, 0x2390($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9104), 0x258350u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25834c) {
            ctx->pc = 0x258378u;
            goto label_258378;
        }
    }
label_258354:
    // 0x258354: 0x24020260  addiu       $v0, $zero, 0x260
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 608));
    // 0x258358: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x258358u;
    {
        const bool branch_taken_0x258358 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x25835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258358u;
        // 0x25835c: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x25835cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258358) {
            ctx->pc = 0x25838Cu;
            goto label_25838c;
        }
    }
    // 0x258360: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x258360u;
    {
        const bool branch_taken_0x258360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258360u;
        // 0x258364: 0x8c432390  lw          $v1, 0x2390($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9104), 0x258364u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258360) {
            ctx->pc = 0x258378u;
            goto label_258378;
        }
    }
label_258368:
    // 0x258368: 0x2402026a  addiu       $v0, $zero, 0x26A
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 618));
    // 0x25836c: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x25836cu;
    {
        const bool branch_taken_0x25836c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x258370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25836Cu;
        // 0x258370: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x258370u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25836c) {
            ctx->pc = 0x2583FCu;
            goto label_2583fc;
        }
    }
    // 0x258374: 0x8c432390  lw          $v1, 0x2390($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9104), 0x258374u));
label_258378:
    // 0x258378: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x258378u;
    {
        const bool branch_taken_0x258378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25837Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258378u;
        // 0x25837c: 0x8c442394  lw          $a0, 0x2394($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9108), 0x25837cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258378) {
            ctx->pc = 0x2583F0u;
            goto label_2583f0;
        }
    }
label_258380:
    // 0x258380: 0x8c432e54  lw          $v1, 0x2E54($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11860), 0x258380u));
    // 0x258384: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x258384u;
    {
        const bool branch_taken_0x258384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258384u;
        // 0x258388: 0x8c442e58  lw          $a0, 0x2E58($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11864), 0x258388u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258384) {
            ctx->pc = 0x2583F0u;
            goto label_2583f0;
        }
    }
    ctx->pc = 0x25838Cu;
label_25838c:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        float bb_f0 = 0.0f;
        // 0x25838c: 0x3c0141f0  lui         $at, 0x41F0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16880 << 16)))));
        // 0x258390: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x258394: 0x8c4331ac  lw          $v1, 0x31AC($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12716), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x258394u)))));
        // 0x258398: 0x8c4431b0  lw          $a0, 0x31B0($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12720), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x258398u));
        // 0x25839c: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        // 0x2583a0: 0xe6000600  swc1        $f0, 0x600($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1536), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2583A0u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
    }
    // 0x2583a4: 0x1000002c  b           . + 4 + (0x2C << 2)
    {
        const bool branch_taken_0x2583a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2583a8: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x2583a4) {
            ctx->pc = 0x258458u;
            goto label_258458;
        }
    }
    ctx->pc = 0x2583ACu;
label_2583ac:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2583ac: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x2583ACu)))));
        // 0x2583b0: 0x8e070740  lw          $a3, 0x740($s0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1856), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2583B0u));
        // 0x2583b4: 0x8c433380  lw          $v1, 0x3380($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 13184), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2583B4u)))));
        // 0x2583b8: 0x8c443384  lw          $a0, 0x3384($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 13188), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2583B8u));
        // 0x2583bc: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2583c0: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2583c0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        // 0x2583c4: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x2583c0) {
            ctx->pc = 0x2583D4u;
            goto label_2583d4;
        }
    }
    // 0x2583c8: 0xe0202d  daddu       $a0, $a3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2583cc: 0xc09f6fe  jal         func_27DBF8
    SET_GPR_U32(ctx, 31, 0x2583D4u);
    // 0x2583d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0027DBF8_0x27dbf8, 0x27dbf8u, 0x2583d4u)) {
        return;
    }
    ctx->pc = 0x2583D4u;
label_2583d4:
    {
        uint64_t bb_r1 = 0;
        // 0x2583d4: 0x3c0141f0  lui         $at, 0x41F0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16880 << 16)))));
        // 0x2583d8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2583dc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2583dcu;
    {
        const bool branch_taken_0x2583dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2583E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2583DCu;
        // 0x2583e0: 0xe6000600  swc1        $f0, 0x600($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1536), bits, 0x2583e0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2583dc) {
            ctx->pc = 0x258458u;
            goto label_258458;
        }
    }
    ctx->pc = 0x2583E4u;
label_2583e4:
    {
        uint64_t bb_r2 = 0;
        // 0x2583e4: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x2583E4u)))));
        // 0x2583e8: 0x8c433ab4  lw          $v1, 0x3AB4($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 15028), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2583E8u));
        // 0x2583ec: 0x8c443ab8  lw          $a0, 0x3AB8($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 15032), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2583ECu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2583f0:
    // 0x2583f0: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x2583f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2583f4: 0x10000018  b           . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x2583f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2583f8: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x2583f4) {
            ctx->pc = 0x258458u;
            goto label_258458;
        }
    }
    ctx->pc = 0x2583FCu;
label_2583fc:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2583fc: 0x8e070748  lw          $a3, 0x748($s0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1864), ctx->pc = 0x2583FCu));
        // 0x258400: 0x8c433dfc  lw          $v1, 0x3DFC($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 15868), ctx->pc = 0x258400u)))));
        // 0x258404: 0x8c443e00  lw          $a0, 0x3E00($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 15872), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x258404u));
        // 0x258408: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x25840c: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x25840c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        // 0x258410: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x25840c) {
            ctx->pc = 0x258420u;
            goto label_258420;
        }
    }
    // 0x258414: 0xe0202d  daddu       $a0, $a3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258418: 0xc0a0540  jal         func_281500
    SET_GPR_U32(ctx, 31, 0x258420u);
    // 0x25841c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00281500_0x281500, 0x281500u, 0x258420u)) {
        return;
    }
label_258420:
    // 0x258420: 0x8e04074c  lw          $a0, 0x74C($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1868), 0x258420u));
    // 0x258424: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x258424u;
    {
        const bool branch_taken_0x258424 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x258424) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x258424u;
            // 0x258428: 0x8e040750  lw          $a0, 0x750($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1872), 0x258428u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x258438u;
            goto label_258438;
        }
    }
    // 0x25842c: 0xc0a0cf6  jal         func_2833D8
    SET_GPR_U32(ctx, 31, 0x258434u);
    // 0x258430: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002833D8_0x2833d8, 0x2833d8u, 0x258434u)) {
        return;
    }
label_258434:
    // 0x258434: 0x8e040750  lw          $a0, 0x750($s0)
    ctx->pc = 0x258434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1872), 0x258434u));
label_258438:
    // 0x258438: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x258438 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x258438) {
            ctx->pc = 0x258448u;
            goto label_258448;
        }
    }
    // 0x258440: 0xc0a0cf6  jal         func_2833D8
    SET_GPR_U32(ctx, 31, 0x258448u);
    // 0x258444: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002833D8_0x2833d8, 0x2833d8u, 0x258448u)) {
        return;
    }
    ctx->pc = 0x258448u;
label_258448:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x258448: 0x3c014270  lui         $at, 0x4270
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17008 << 16)))));
        // 0x25844c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x258450: 0x0  nop
        // NOP
        // 0x258454: 0xe6000600  swc1        $f0, 0x600($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1536), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x258454u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_258458:
    // 0x258458: 0xc09ac7a  jal         func_26B1E8
    SET_GPR_U32(ctx, 31, 0x258460u);
    // 0x25845c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseField6ECByTag564_26B1E8_0x26b1e8, 0x26b1e8u, 0x258460u)) {
        return;
    }
label_258460:
    // 0x258460: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x258468u);
    // 0x258464: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x258468u)) {
        return;
    }
label_258468:
    // 0x258468: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x25846c: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258470: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x258474: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258478: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25847c: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x258480: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x258488u);
    // 0x258484: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x258488u)) {
        return;
    }
    ctx->pc = 0x258488u;
label_258488:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x258488: 0x8e0316d4  lw          $v1, 0x16D4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5844), ctx->pc = 0x258488u)))));
        // 0x25848c: 0x3c051000  lui         $a1, 0x1000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x258490: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x258490u))));
        // 0x258494: 0x24040001  addiu       $a0, $zero, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x258498: 0x651825  or          $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r5));
        // 0x25849c: 0xae0405f0  sw          $a0, 0x5F0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1520), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x25849Cu);
        // 0x2584a0: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x2584a4: 0xae0316d4  sw          $v1, 0x16D4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5844), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2584A4u);
        // 0x2584a8: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2584A8u);
        // 0x2584ac: 0xae0016ec  sw          $zero, 0x16EC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5868), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2584ACu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_2584b0:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2584b0: 0xc6010600  lwc1        $f1, 0x600($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1536), ctx->pc = 0x2584B0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2584b4: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2584b8: 0x0  nop
        // NOP
        // 0x2584bc: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2584c0: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2584c4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2584c4 = (!(ctx->fcr31 & 0x800000));
        // 0x2584c8: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        if (branch_taken_0x2584c4) {
            ctx->pc = 0x2584E4u;
            goto label_2584e4;
        }
    }
    ctx->pc = 0x2584CCu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x2584cc: 0xc60005a8  lwc1        $f0, 0x5A8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1448), ctx->pc = 0x2584CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2584d0: 0x8e0216d0  lw          $v0, 0x16D0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5840), ctx->f[0] = bb_f0; ctx->pc = 0x2584D0u)))));
        // 0x2584d4: 0x46000801  sub.s       $f0, $f1, $f0
        bb_f0 = FPU_SUB_S(ctx->f[1], bb_f0);
        // 0x2584d8: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x2584dc: 0xae0216d0  sw          $v0, 0x16D0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5840), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2584DCu);
        // 0x2584e0: 0xe6000600  swc1        $f0, 0x600($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1536), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2584E0u); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
label_2584e4:
    // 0x2584e4: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x2584ECu);
    // 0x2584e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x2584E4u, 0x2584ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2584ECu;
label_2584ec:
    // 0x2584ec: 0x10400194  beqz        $v0, . + 4 + (0x194 << 2)
    {
        const bool branch_taken_0x2584ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2584ec) {
            ctx->pc = 0x258B40u;
            goto label_258b40;
        }
    }
    // 0x2584f4: 0x920202f6  lbu         $v0, 0x2F6($s0)
    ctx->pc = 0x2584f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x2584f4u));
    // 0x2584f8: 0x10000190  b           . + 4 + (0x190 << 2)
    {
        const bool branch_taken_0x2584f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2584fc: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        if (branch_taken_0x2584f8) {
            ctx->pc = 0x258B3Cu;
            goto label_258b3c;
        }
    }
label_258500:
    // 0x258500: 0x8e030564  lw          $v1, 0x564($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x258500u));
    // 0x258504: 0x24020264  addiu       $v0, $zero, 0x264
    ctx->pc = 0x258504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 612));
    // 0x258508: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x258508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x25850c: 0x28620265  slti        $v0, $v1, 0x265 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)613) ? 1 : 0);
        if (branch_taken_0x258508) {
            ctx->pc = 0x25857Cu;
            goto label_25857c;
        }
    }
    ctx->pc = 0x258510u;
    // 0x258510: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x258510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x258514: 0x24020241  addiu       $v0, $zero, 0x241 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 577));
        if (branch_taken_0x258510) {
            ctx->pc = 0x25854Cu;
            goto label_25854c;
        }
    }
    ctx->pc = 0x258518u;
    // 0x258518: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x258518 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x25851c: 0x28620242  slti        $v0, $v1, 0x242 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)578) ? 1 : 0);
        if (branch_taken_0x258518) {
            ctx->pc = 0x2585ACu;
            goto label_2585ac;
        }
    }
    ctx->pc = 0x258520u;
    // 0x258520: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x258520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x258524: 0x24020223  addiu       $v0, $zero, 0x223 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 547));
        if (branch_taken_0x258520) {
            ctx->pc = 0x258538u;
            goto label_258538;
        }
    }
    // 0x258528: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x258528u;
    {
        const bool branch_taken_0x258528 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x25852Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258528u;
        // 0x25852c: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x25852cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258528) {
            ctx->pc = 0x258564u;
            goto label_258564;
        }
    }
    // 0x258530: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x258530u;
    {
        const bool branch_taken_0x258530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258530u;
        // 0x258534: 0x8c432398  lw          $v1, 0x2398($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9112), 0x258534u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258530) {
            ctx->pc = 0x25855Cu;
            goto label_25855c;
        }
    }
label_258538:
    // 0x258538: 0x24020260  addiu       $v0, $zero, 0x260
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 608));
    // 0x25853c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x25853cu;
    {
        const bool branch_taken_0x25853c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x258540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25853Cu;
        // 0x258540: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x258540u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25853c) {
            ctx->pc = 0x258570u;
            goto label_258570;
        }
    }
    // 0x258544: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x258544u;
    {
        const bool branch_taken_0x258544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258544u;
        // 0x258548: 0x8c432398  lw          $v1, 0x2398($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9112), 0x258548u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258544) {
            ctx->pc = 0x25855Cu;
            goto label_25855c;
        }
    }
label_25854c:
    // 0x25854c: 0x2402026a  addiu       $v0, $zero, 0x26A
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 618));
    // 0x258550: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x258550u;
    {
        const bool branch_taken_0x258550 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x258554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258550u;
        // 0x258554: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x258554u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258550) {
            ctx->pc = 0x2585C4u;
            goto label_2585c4;
        }
    }
    // 0x258558: 0x8c432398  lw          $v1, 0x2398($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9112), 0x258558u));
label_25855c:
    // 0x25855c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x25855cu;
    {
        const bool branch_taken_0x25855c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25855Cu;
        // 0x258560: 0x8c44239c  lw          $a0, 0x239C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9116), 0x258560u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25855c) {
            ctx->pc = 0x2585B8u;
            goto label_2585b8;
        }
    }
label_258564:
    // 0x258564: 0x8c432e5c  lw          $v1, 0x2E5C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11868), 0x258564u));
    // 0x258568: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x258568u;
    {
        const bool branch_taken_0x258568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25856Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258568u;
        // 0x25856c: 0x8c442e60  lw          $a0, 0x2E60($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11872), 0x25856cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258568) {
            ctx->pc = 0x2585B8u;
            goto label_2585b8;
        }
    }
label_258570:
    // 0x258570: 0x8c4331b4  lw          $v1, 0x31B4($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12724), 0x258570u));
    // 0x258574: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x258574u;
    {
        const bool branch_taken_0x258574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258574u;
        // 0x258578: 0x8c4431b8  lw          $a0, 0x31B8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12728), 0x258578u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258574) {
            ctx->pc = 0x2585B8u;
            goto label_2585b8;
        }
    }
    ctx->pc = 0x25857Cu;
label_25857c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x25857c: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x25857Cu)))));
        // 0x258580: 0x8e070740  lw          $a3, 0x740($s0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1856), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258580u));
        // 0x258584: 0x8c433388  lw          $v1, 0x3388($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 13192), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258584u)))));
        // 0x258588: 0x8c44338c  lw          $a0, 0x338C($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 13196), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x258588u));
        // 0x25858c: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x258590: 0x10e0001f  beqz        $a3, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x258590 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        // 0x258594: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x258590) {
            ctx->pc = 0x258610u;
            goto label_258610;
        }
    }
    // 0x258598: 0xe0202d  daddu       $a0, $a3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25859c: 0xc09f6fe  jal         func_27DBF8
    SET_GPR_U32(ctx, 31, 0x2585A4u);
    // 0x2585a0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0027DBF8_0x27dbf8, 0x27dbf8u, 0x2585a4u)) {
        return;
    }
    ctx->pc = 0x2585A4u;
label_2585a4:
    // 0x2585a4: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x2585a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2585a4) {
            ctx->pc = 0x258610u;
            goto label_258610;
        }
    }
    ctx->pc = 0x2585ACu;
label_2585ac:
    {
        uint64_t bb_r2 = 0;
        // 0x2585ac: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x2585ACu)))));
        // 0x2585b0: 0x8c433abc  lw          $v1, 0x3ABC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 15036), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2585B0u));
        // 0x2585b4: 0x8c443ac0  lw          $a0, 0x3AC0($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 15040), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2585B4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2585b8:
    // 0x2585b8: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x2585b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2585bc: 0x10000014  b           . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x2585bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2585c0: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x2585bc) {
            ctx->pc = 0x258610u;
            goto label_258610;
        }
    }
    ctx->pc = 0x2585C4u;
label_2585c4:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2585c4: 0x8e070748  lw          $a3, 0x748($s0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1864), ctx->pc = 0x2585C4u));
        // 0x2585c8: 0x8c433e04  lw          $v1, 0x3E04($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 15876), ctx->pc = 0x2585C8u)))));
        // 0x2585cc: 0x8c443e08  lw          $a0, 0x3E08($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 15880), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2585CCu));
        // 0x2585d0: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2585d4: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2585d4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        // 0x2585d8: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x2585d4) {
            ctx->pc = 0x2585E8u;
            goto label_2585e8;
        }
    }
    // 0x2585dc: 0xe0202d  daddu       $a0, $a3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2585e0: 0xc0a0540  jal         func_281500
    SET_GPR_U32(ctx, 31, 0x2585E8u);
    // 0x2585e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00281500_0x281500, 0x281500u, 0x2585e8u)) {
        return;
    }
label_2585e8:
    // 0x2585e8: 0x8e04074c  lw          $a0, 0x74C($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1868), 0x2585e8u));
    // 0x2585ec: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2585ecu;
    {
        const bool branch_taken_0x2585ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2585ec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2585ECu;
            // 0x2585f0: 0x8e040750  lw          $a0, 0x750($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1872), 0x2585f0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x258600u;
            goto label_258600;
        }
    }
    // 0x2585f4: 0xc0a0cf6  jal         func_2833D8
    SET_GPR_U32(ctx, 31, 0x2585FCu);
    // 0x2585f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002833D8_0x2833d8, 0x2833d8u, 0x2585fcu)) {
        return;
    }
label_2585fc:
    // 0x2585fc: 0x8e040750  lw          $a0, 0x750($s0)
    ctx->pc = 0x2585fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1872), 0x2585fcu));
label_258600:
    // 0x258600: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x258600 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x258600) {
            ctx->pc = 0x258610u;
            goto label_258610;
        }
    }
    // 0x258608: 0xc0a0cf6  jal         func_2833D8
    SET_GPR_U32(ctx, 31, 0x258610u);
    // 0x25860c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002833D8_0x2833d8, 0x2833d8u, 0x258610u)) {
        return;
    }
label_258610:
    // 0x258610: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x258618u);
    // 0x258614: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x258618u)) {
        return;
    }
label_258618:
    // 0x258618: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x25861c: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x258620: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258624: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258628: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25862c: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x258630: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x258638u);
    // 0x258634: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x258638u)) {
        return;
    }
    ctx->pc = 0x258638u;
label_258638:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x258638: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x258638u))));
        // 0x25863c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x258640: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258640u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_258644:
    {
        uint64_t bb_r1 = 0;
        // 0x258644: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x258648: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x25864c: 0xc055f06  jal         func_157C18
        SET_GPR_U32(ctx, 31, 0x258654u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x258650: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x25864Cu, 0x258654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_258654:
    // 0x258654: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258658: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x258660u);
    // 0x25865c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x258658u, 0x258660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_258660:
    // 0x258660: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258664: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x25866Cu);
    // 0x258668: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x258664u, 0x25866Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25866c:
    // 0x25866c: 0xc09bc76  jal         func_26F1D8
    SET_GPR_U32(ctx, 31, 0x258674u);
    // 0x258670: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026F1D8_0x26f1d8, 0x26f1d8u, 0x258674u)) {
        return;
    }
    ctx->pc = 0x258674u;
label_258674:
    // 0x258674: 0x1440015a  bnez        $v0, . + 4 + (0x15A << 2)
    {
        const bool branch_taken_0x258674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x258674) {
            ctx->pc = 0x258BE0u;
            goto label_258be0;
        }
    }
    ctx->pc = 0x25867Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x25867c: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), ctx->pc = 0x25867Cu))));
        // 0x258680: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x258684: 0x10000156  b           . + 4 + (0x156 << 2)
    ctx->pc = 0x258684u;
    {
        const bool branch_taken_0x258684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258684u;
        // 0x258688: 0xa20202f6  sb          $v0, 0x2F6($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x258688u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x258684) {
            ctx->pc = 0x258BE0u;
            goto label_258be0;
        }
    }
label_25868c:
    // 0x25868c: 0x8e030564  lw          $v1, 0x564($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x25868cu));
    // 0x258690: 0x24020264  addiu       $v0, $zero, 0x264
    ctx->pc = 0x258690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 612));
    // 0x258694: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x258694 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x258698: 0x28620265  slti        $v0, $v1, 0x265 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)613) ? 1 : 0);
        if (branch_taken_0x258694) {
            ctx->pc = 0x258708u;
            goto label_258708;
        }
    }
    ctx->pc = 0x25869Cu;
    // 0x25869c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x25869c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2586a0: 0x24020241  addiu       $v0, $zero, 0x241 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 577));
        if (branch_taken_0x25869c) {
            ctx->pc = 0x2586D8u;
            goto label_2586d8;
        }
    }
    ctx->pc = 0x2586A4u;
    // 0x2586a4: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x2586a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2586a8: 0x28620242  slti        $v0, $v1, 0x242 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)578) ? 1 : 0);
        if (branch_taken_0x2586a4) {
            ctx->pc = 0x258738u;
            goto label_258738;
        }
    }
    ctx->pc = 0x2586ACu;
    // 0x2586ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2586ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2586b0: 0x24020223  addiu       $v0, $zero, 0x223 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 547));
        if (branch_taken_0x2586ac) {
            ctx->pc = 0x2586C4u;
            goto label_2586c4;
        }
    }
    // 0x2586b4: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2586b4u;
    {
        const bool branch_taken_0x2586b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2586B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2586B4u;
        // 0x2586b8: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x2586b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2586b4) {
            ctx->pc = 0x2586F0u;
            goto label_2586f0;
        }
    }
    // 0x2586bc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2586bcu;
    {
        const bool branch_taken_0x2586bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2586C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2586BCu;
        // 0x2586c0: 0x8c4323a0  lw          $v1, 0x23A0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9120), 0x2586c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2586bc) {
            ctx->pc = 0x2586E8u;
            goto label_2586e8;
        }
    }
label_2586c4:
    // 0x2586c4: 0x24020260  addiu       $v0, $zero, 0x260
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 608));
    // 0x2586c8: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2586c8u;
    {
        const bool branch_taken_0x2586c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2586CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2586C8u;
        // 0x2586cc: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x2586ccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2586c8) {
            ctx->pc = 0x2586FCu;
            goto label_2586fc;
        }
    }
    // 0x2586d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2586d0u;
    {
        const bool branch_taken_0x2586d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2586D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2586D0u;
        // 0x2586d4: 0x8c4323a0  lw          $v1, 0x23A0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9120), 0x2586d4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2586d0) {
            ctx->pc = 0x2586E8u;
            goto label_2586e8;
        }
    }
label_2586d8:
    // 0x2586d8: 0x2402026a  addiu       $v0, $zero, 0x26A
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 618));
    // 0x2586dc: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2586dcu;
    {
        const bool branch_taken_0x2586dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2586E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2586DCu;
        // 0x2586e0: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x2586e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2586dc) {
            ctx->pc = 0x258750u;
            goto label_258750;
        }
    }
    // 0x2586e4: 0x8c4323a0  lw          $v1, 0x23A0($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9120), 0x2586e4u));
label_2586e8:
    // 0x2586e8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2586e8u;
    {
        const bool branch_taken_0x2586e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2586ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2586E8u;
        // 0x2586ec: 0x8c4423a4  lw          $a0, 0x23A4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9124), 0x2586ecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2586e8) {
            ctx->pc = 0x258744u;
            goto label_258744;
        }
    }
label_2586f0:
    // 0x2586f0: 0x8c432e64  lw          $v1, 0x2E64($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11876), 0x2586f0u));
    // 0x2586f4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2586f4u;
    {
        const bool branch_taken_0x2586f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2586F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2586F4u;
        // 0x2586f8: 0x8c442e68  lw          $a0, 0x2E68($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11880), 0x2586f8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2586f4) {
            ctx->pc = 0x258744u;
            goto label_258744;
        }
    }
label_2586fc:
    // 0x2586fc: 0x8c4331bc  lw          $v1, 0x31BC($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12732), 0x2586fcu));
    // 0x258700: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x258700u;
    {
        const bool branch_taken_0x258700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258700u;
        // 0x258704: 0x8c4431c0  lw          $a0, 0x31C0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12736), 0x258704u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258700) {
            ctx->pc = 0x258744u;
            goto label_258744;
        }
    }
    ctx->pc = 0x258708u;
label_258708:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x258708: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x258708u)))));
        // 0x25870c: 0x8e070740  lw          $a3, 0x740($s0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1856), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25870Cu));
        // 0x258710: 0x8c433390  lw          $v1, 0x3390($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 13200), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258710u)))));
        // 0x258714: 0x8c443394  lw          $a0, 0x3394($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 13204), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x258714u));
        // 0x258718: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x25871c: 0x10e0001f  beqz        $a3, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x25871c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        // 0x258720: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x25871c) {
            ctx->pc = 0x25879Cu;
            goto label_25879c;
        }
    }
    // 0x258724: 0xe0202d  daddu       $a0, $a3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258728: 0xc09f6fe  jal         func_27DBF8
    SET_GPR_U32(ctx, 31, 0x258730u);
    // 0x25872c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0027DBF8_0x27dbf8, 0x27dbf8u, 0x258730u)) {
        return;
    }
    ctx->pc = 0x258730u;
label_258730:
    // 0x258730: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x258730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x258730) {
            ctx->pc = 0x25879Cu;
            goto label_25879c;
        }
    }
    ctx->pc = 0x258738u;
label_258738:
    {
        uint64_t bb_r2 = 0;
        // 0x258738: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x258738u)))));
        // 0x25873c: 0x8c433ac4  lw          $v1, 0x3AC4($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 15044), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25873Cu));
        // 0x258740: 0x8c443ac8  lw          $a0, 0x3AC8($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 15048), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258740u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_258744:
    // 0x258744: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x258744u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x258748: 0x10000014  b           . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x258748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x25874c: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x258748) {
            ctx->pc = 0x25879Cu;
            goto label_25879c;
        }
    }
    ctx->pc = 0x258750u;
label_258750:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x258750: 0x8e070748  lw          $a3, 0x748($s0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1864), ctx->pc = 0x258750u));
        // 0x258754: 0x8c433e0c  lw          $v1, 0x3E0C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 15884), ctx->pc = 0x258754u)))));
        // 0x258758: 0x8c443e10  lw          $a0, 0x3E10($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 15888), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x258758u));
        // 0x25875c: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x258760: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x258760 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        // 0x258764: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x258760) {
            ctx->pc = 0x258774u;
            goto label_258774;
        }
    }
    // 0x258768: 0xe0202d  daddu       $a0, $a3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25876c: 0xc0a0540  jal         func_281500
    SET_GPR_U32(ctx, 31, 0x258774u);
    // 0x258770: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00281500_0x281500, 0x281500u, 0x258774u)) {
        return;
    }
label_258774:
    // 0x258774: 0x8e04074c  lw          $a0, 0x74C($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1868), 0x258774u));
    // 0x258778: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x258778u;
    {
        const bool branch_taken_0x258778 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x258778) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x258778u;
            // 0x25877c: 0x8e040750  lw          $a0, 0x750($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1872), 0x25877cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25878Cu;
            goto label_25878c;
        }
    }
    // 0x258780: 0xc0a0cf6  jal         func_2833D8
    SET_GPR_U32(ctx, 31, 0x258788u);
    // 0x258784: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002833D8_0x2833d8, 0x2833d8u, 0x258788u)) {
        return;
    }
label_258788:
    // 0x258788: 0x8e040750  lw          $a0, 0x750($s0)
    ctx->pc = 0x258788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1872), 0x258788u));
label_25878c:
    // 0x25878c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x25878c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25878c) {
            ctx->pc = 0x25879Cu;
            goto label_25879c;
        }
    }
    // 0x258794: 0xc0a0cf6  jal         func_2833D8
    SET_GPR_U32(ctx, 31, 0x25879Cu);
    // 0x258798: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002833D8_0x2833d8, 0x2833d8u, 0x25879cu)) {
        return;
    }
label_25879c:
    // 0x25879c: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x2587A4u);
    // 0x2587a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x2587a4u)) {
        return;
    }
label_2587a4:
    // 0x2587a4: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2587a8: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2587ac: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2587b0: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2587b4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2587b8: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2587bc: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x2587C4u);
    // 0x2587c0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x2587c4u)) {
        return;
    }
    ctx->pc = 0x2587C4u;
label_2587c4:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x2587c4: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x2587C4u))));
        // 0x2587c8: 0x3c0141f0  lui         $at, 0x41F0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16880 << 16)))));
        // 0x2587cc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2587d0: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x2587d4: 0xe6000600  swc1        $f0, 0x600($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1536), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2587D4u); }
        // 0x2587d8: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2587D8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
label_2587dc:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2587dc: 0xc6010600  lwc1        $f1, 0x600($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1536), ctx->pc = 0x2587DCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2587e0: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2587e4: 0x0  nop
        // NOP
        // 0x2587e8: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2587ec: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2587f0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2587f0 = (!(ctx->fcr31 & 0x800000));
        // 0x2587f4: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        if (branch_taken_0x2587f0) {
            ctx->pc = 0x258810u;
            goto label_258810;
        }
    }
    ctx->pc = 0x2587F8u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x2587f8: 0xc60005a8  lwc1        $f0, 0x5A8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1448), ctx->pc = 0x2587F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2587fc: 0x8e0216d0  lw          $v0, 0x16D0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5840), ctx->f[0] = bb_f0; ctx->pc = 0x2587FCu)))));
        // 0x258800: 0x46000801  sub.s       $f0, $f1, $f0
        bb_f0 = FPU_SUB_S(ctx->f[1], bb_f0);
        // 0x258804: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x258808: 0xae0216d0  sw          $v0, 0x16D0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5840), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x258808u);
        // 0x25880c: 0xe6000600  swc1        $f0, 0x600($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1536), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x25880Cu); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
label_258810:
    // 0x258810: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x258818u);
    // 0x258814: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x258810u, 0x258818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258818u;
label_258818:
    // 0x258818: 0x104000c9  beqz        $v0, . + 4 + (0xC9 << 2)
    {
        const bool branch_taken_0x258818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25881c: 0x2402026a  addiu       $v0, $zero, 0x26A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 618));
        if (branch_taken_0x258818) {
            ctx->pc = 0x258B40u;
            goto label_258b40;
        }
    }
    // 0x258820: 0x8e030564  lw          $v1, 0x564($s0)
    ctx->pc = 0x258820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x258820u));
    // 0x258824: 0x1062009e  beq         $v1, $v0, . + 4 + (0x9E << 2)
    {
        const bool branch_taken_0x258824 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x258828: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x258824) {
            ctx->pc = 0x258AA0u;
            goto label_258aa0;
        }
    }
    // 0x25882c: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x25882cu;
    {
        const bool branch_taken_0x25882c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25882Cu;
        // 0x258830: 0xa20202f6  sb          $v0, 0x2F6($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x258830u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25882c) {
            ctx->pc = 0x258B40u;
            goto label_258b40;
        }
    }
label_258834:
    // 0x258834: 0xc09d91a  jal         func_276468
    SET_GPR_U32(ctx, 31, 0x25883Cu);
    // 0x258838: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x25883cu)) {
        return;
    }
    ctx->pc = 0x25883Cu;
label_25883c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        // 0x25883c: 0x3053ffff  andi        $s3, $v0, 0xFFFF
        SET_GPR_U64(ctx, 19, bb_r2 & (uint64_t)(uint16_t)65535);
        // 0x258840: 0x8e020564  lw          $v0, 0x564($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1380), ctx->pc = 0x258840u)))));
        // 0x258844: 0x2444fdfe  addiu       $a0, $v0, -0x202
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966782)))));
        // 0x258848: 0x2c83007d  sltiu       $v1, $a0, 0x7D
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)125) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x25884c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x25884c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x258850: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x25884c) {
            ctx->pc = 0x25886Cu;
            goto label_25886c;
        }
    }
    ctx->pc = 0x258854u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x258854: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x258858: 0x24422860  addiu       $v0, $v0, 0x2860
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 10336)))));
        // 0x25885c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x258860: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x258860u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x258864: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25886Cu: goto label_25886c;
            case 0x25887Cu: goto label_25887c;
            case 0x25888Cu: goto label_25888c;
            case 0x25889Cu: goto label_25889c;
            case 0x2588ACu: goto label_2588ac;
            case 0x2588BCu: goto label_2588bc;
            case 0x2588CCu: goto label_2588cc;
            case 0x2588DCu: goto label_2588dc;
            case 0x2588ECu: goto label_2588ec;
            case 0x2588FCu: goto label_2588fc;
            case 0x25890Cu: goto label_25890c;
            case 0x25891Cu: goto label_25891c;
            case 0x25892Cu: goto label_25892c;
            case 0x25893Cu: goto label_25893c;
            case 0x25894Cu: goto label_25894c;
            case 0x25895Cu: goto label_25895c;
            case 0x25896Cu: goto label_25896c;
            case 0x25899Cu: goto label_25899c;
            case 0x2589ACu: goto label_2589ac;
            case 0x2589BCu: goto label_2589bc;
            case 0x2589CCu: goto label_2589cc;
            case 0x2589DCu: goto label_2589dc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258864u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25886Cu;
label_25886c:
    {
        uint64_t bb_r2 = 0;
        // 0x25886c: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x25886Cu)))));
        // 0x258870: 0x8c430098  lw          $v1, 0x98($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 152), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258870u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x258874: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x258874u;
    {
        const bool branch_taken_0x258874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258874u;
        // 0x258878: 0x8c44009c  lw          $a0, 0x9C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 156), 0x258878u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258874) {
            ctx->pc = 0x2589E8u;
            goto label_2589e8;
        }
    }
    ctx->pc = 0x25887Cu;
label_25887c:
    {
        uint64_t bb_r2 = 0;
        // 0x25887c: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x25887Cu)))));
        // 0x258880: 0x8c430648  lw          $v1, 0x648($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1608), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258880u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x258884: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x258884u;
    {
        const bool branch_taken_0x258884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258884u;
        // 0x258888: 0x8c44064c  lw          $a0, 0x64C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1612), 0x258888u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258884) {
            ctx->pc = 0x2589E8u;
            goto label_2589e8;
        }
    }
    ctx->pc = 0x25888Cu;
label_25888c:
    {
        uint64_t bb_r2 = 0;
        // 0x25888c: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x25888Cu)))));
        // 0x258890: 0x8c4335cc  lw          $v1, 0x35CC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 13772), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258890u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x258894: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x258894u;
    {
        const bool branch_taken_0x258894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258894u;
        // 0x258898: 0x8c4435d0  lw          $a0, 0x35D0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 13776), 0x258898u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258894) {
            ctx->pc = 0x2589E8u;
            goto label_2589e8;
        }
    }
    ctx->pc = 0x25889Cu;
label_25889c:
    {
        uint64_t bb_r2 = 0;
        // 0x25889c: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x25889Cu)))));
        // 0x2588a0: 0x8c4325ac  lw          $v1, 0x25AC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 9644), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2588A0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2588a4: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x2588a4u;
    {
        const bool branch_taken_0x2588a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2588A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2588A4u;
        // 0x2588a8: 0x8c4425b0  lw          $a0, 0x25B0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9648), 0x2588a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2588a4) {
            ctx->pc = 0x2589E8u;
            goto label_2589e8;
        }
    }
    ctx->pc = 0x2588ACu;
label_2588ac:
    {
        uint64_t bb_r2 = 0;
        // 0x2588ac: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x2588ACu)))));
        // 0x2588b0: 0x8c4310a8  lw          $v1, 0x10A8($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4264), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2588B0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2588b4: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x2588b4u;
    {
        const bool branch_taken_0x2588b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2588B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2588B4u;
        // 0x2588b8: 0x8c4410ac  lw          $a0, 0x10AC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4268), 0x2588b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2588b4) {
            ctx->pc = 0x2589E8u;
            goto label_2589e8;
        }
    }
    ctx->pc = 0x2588BCu;
label_2588bc:
    {
        uint64_t bb_r2 = 0;
        // 0x2588bc: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x2588BCu)))));
        // 0x2588c0: 0x8c433c88  lw          $v1, 0x3C88($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 15496), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2588C0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2588c4: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x2588c4u;
    {
        const bool branch_taken_0x2588c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2588C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2588C4u;
        // 0x2588c8: 0x8c443c8c  lw          $a0, 0x3C8C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15500), 0x2588c8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2588c4) {
            ctx->pc = 0x2589E8u;
            goto label_2589e8;
        }
    }
    ctx->pc = 0x2588CCu;
label_2588cc:
    {
        uint64_t bb_r2 = 0;
        // 0x2588cc: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x2588CCu)))));
        // 0x2588d0: 0x8c4324ec  lw          $v1, 0x24EC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 9452), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2588D0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2588d4: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x2588d4u;
    {
        const bool branch_taken_0x2588d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2588D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2588D4u;
        // 0x2588d8: 0x8c4424f0  lw          $a0, 0x24F0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9456), 0x2588d8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2588d4) {
            ctx->pc = 0x2589E8u;
            goto label_2589e8;
        }
    }
    ctx->pc = 0x2588DCu;
label_2588dc:
    {
        uint64_t bb_r2 = 0;
        // 0x2588dc: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x2588DCu)))));
        // 0x2588e0: 0x8c430828  lw          $v1, 0x828($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 2088), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2588E0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2588e4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x2588e4u;
    {
        const bool branch_taken_0x2588e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2588E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2588E4u;
        // 0x2588e8: 0x8c44082c  lw          $a0, 0x82C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 2092), 0x2588e8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2588e4) {
            ctx->pc = 0x2589E8u;
            goto label_2589e8;
        }
    }
    ctx->pc = 0x2588ECu;
label_2588ec:
    {
        uint64_t bb_r2 = 0;
        // 0x2588ec: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x2588ECu)))));
        // 0x2588f0: 0x8c431fb0  lw          $v1, 0x1FB0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2588F0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2588f4: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x2588f4u;
    {
        const bool branch_taken_0x2588f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2588F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2588F4u;
        // 0x2588f8: 0x8c441fb4  lw          $a0, 0x1FB4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8116), 0x2588f8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2588f4) {
            ctx->pc = 0x2589E8u;
            goto label_2589e8;
        }
    }
    ctx->pc = 0x2588FCu;
label_2588fc:
    {
        uint64_t bb_r2 = 0;
        // 0x2588fc: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x2588FCu)))));
        // 0x258900: 0x8c431eac  lw          $v1, 0x1EAC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 7852), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258900u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x258904: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x258904u;
    {
        const bool branch_taken_0x258904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258904u;
        // 0x258908: 0x8c441eb0  lw          $a0, 0x1EB0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7856), 0x258908u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258904) {
            ctx->pc = 0x2589E8u;
            goto label_2589e8;
        }
    }
    ctx->pc = 0x25890Cu;
label_25890c:
    {
        uint64_t bb_r2 = 0;
        // 0x25890c: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x25890Cu)))));
        // 0x258910: 0x8c431560  lw          $v1, 0x1560($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 5472), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258910u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x258914: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x258914u;
    {
        const bool branch_taken_0x258914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258914u;
        // 0x258918: 0x8c441564  lw          $a0, 0x1564($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5476), 0x258918u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258914) {
            ctx->pc = 0x2589E8u;
            goto label_2589e8;
        }
    }
    ctx->pc = 0x25891Cu;
label_25891c:
    {
        uint64_t bb_r2 = 0;
        // 0x25891c: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x25891Cu)))));
        // 0x258920: 0x8c433a00  lw          $v1, 0x3A00($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14848), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258920u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x258924: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x258924u;
    {
        const bool branch_taken_0x258924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258924u;
        // 0x258928: 0x8c443a04  lw          $a0, 0x3A04($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14852), 0x258928u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258924) {
            ctx->pc = 0x2589E8u;
            goto label_2589e8;
        }
    }
    ctx->pc = 0x25892Cu;
label_25892c:
    {
        uint64_t bb_r2 = 0;
        // 0x25892c: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x25892Cu)))));
        // 0x258930: 0x8c433418  lw          $v1, 0x3418($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 13336), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258930u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x258934: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x258934u;
    {
        const bool branch_taken_0x258934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258934u;
        // 0x258938: 0x8c44341c  lw          $a0, 0x341C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 13340), 0x258938u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258934) {
            ctx->pc = 0x2589E8u;
            goto label_2589e8;
        }
    }
    ctx->pc = 0x25893Cu;
label_25893c:
    {
        uint64_t bb_r2 = 0;
        // 0x25893c: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x25893Cu)))));
        // 0x258940: 0x8c4318f0  lw          $v1, 0x18F0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 6384), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258940u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x258944: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x258944u;
    {
        const bool branch_taken_0x258944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258944u;
        // 0x258948: 0x8c4418f4  lw          $a0, 0x18F4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 6388), 0x258948u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258944) {
            ctx->pc = 0x2589E8u;
            goto label_2589e8;
        }
    }
    ctx->pc = 0x25894Cu;
label_25894c:
    {
        uint64_t bb_r2 = 0;
        // 0x25894c: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x25894Cu)))));
        // 0x258950: 0x8c433038  lw          $v1, 0x3038($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12344), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258950u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x258954: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x258954u;
    {
        const bool branch_taken_0x258954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258954u;
        // 0x258958: 0x8c44303c  lw          $a0, 0x303C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12348), 0x258958u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258954) {
            ctx->pc = 0x2589E8u;
            goto label_2589e8;
        }
    }
    ctx->pc = 0x25895Cu;
label_25895c:
    {
        uint64_t bb_r2 = 0;
        // 0x25895c: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x25895Cu)))));
        // 0x258960: 0x8c43326c  lw          $v1, 0x326C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12908), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258960u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x258964: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x258964u;
    {
        const bool branch_taken_0x258964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258964u;
        // 0x258968: 0x8c443270  lw          $a0, 0x3270($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12912), 0x258968u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258964) {
            ctx->pc = 0x2589E8u;
            goto label_2589e8;
        }
    }
    ctx->pc = 0x25896Cu;
label_25896c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x25896c: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x25896Cu)))));
        // 0x258970: 0x8e070744  lw          $a3, 0x744($s0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1860), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258970u));
        // 0x258974: 0x8c433724  lw          $v1, 0x3724($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14116), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258974u)))));
        // 0x258978: 0x8c443728  lw          $a0, 0x3728($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14120), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x258978u));
        // 0x25897c: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x258980: 0x10e0001b  beqz        $a3, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x258980 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        // 0x258984: 0x828821  addu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x258980) {
            ctx->pc = 0x2589F0u;
            goto label_2589f0;
        }
    }
    // 0x258988: 0xe0202d  daddu       $a0, $a3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25898c: 0xc09fa94  jal         func_27EA50
    SET_GPR_U32(ctx, 31, 0x258994u);
    // 0x258990: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardAnimParamPairByIndex_27EA50_0x27ea50, 0x27ea50u, 0x258994u)) {
        return;
    }
label_258994:
    // 0x258994: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x258994u;
    {
        const bool branch_taken_0x258994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258994u;
        // 0x258998: 0x8e0206ec  lw          $v0, 0x6EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1772), 0x258998u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258994) {
            ctx->pc = 0x2589F4u;
            goto label_2589f4;
        }
    }
    ctx->pc = 0x25899Cu;
label_25899c:
    {
        uint64_t bb_r2 = 0;
        // 0x25899c: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x25899Cu)))));
        // 0x2589a0: 0x8c430cf8  lw          $v1, 0xCF8($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 3320), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2589A0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2589a4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2589a4u;
    {
        const bool branch_taken_0x2589a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2589A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2589A4u;
        // 0x2589a8: 0x8c440cfc  lw          $a0, 0xCFC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 3324), 0x2589a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2589a4) {
            ctx->pc = 0x2589E8u;
            goto label_2589e8;
        }
    }
    ctx->pc = 0x2589ACu;
label_2589ac:
    {
        uint64_t bb_r2 = 0;
        // 0x2589ac: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x2589ACu)))));
        // 0x2589b0: 0x8c43244c  lw          $v1, 0x244C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 9292), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2589B0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2589b4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2589b4u;
    {
        const bool branch_taken_0x2589b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2589B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2589B4u;
        // 0x2589b8: 0x8c442450  lw          $a0, 0x2450($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9296), 0x2589b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2589b4) {
            ctx->pc = 0x2589E8u;
            goto label_2589e8;
        }
    }
    ctx->pc = 0x2589BCu;
label_2589bc:
    {
        uint64_t bb_r2 = 0;
        // 0x2589bc: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x2589BCu)))));
        // 0x2589c0: 0x8c431bc0  lw          $v1, 0x1BC0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 7104), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2589C0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2589c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2589c4u;
    {
        const bool branch_taken_0x2589c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2589C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2589C4u;
        // 0x2589c8: 0x8c441bc4  lw          $a0, 0x1BC4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 7108), 0x2589c8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2589c4) {
            ctx->pc = 0x2589E8u;
            goto label_2589e8;
        }
    }
    ctx->pc = 0x2589CCu;
label_2589cc:
    {
        uint64_t bb_r2 = 0;
        // 0x2589cc: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x2589CCu)))));
        // 0x2589d0: 0x8c432d38  lw          $v1, 0x2D38($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 11576), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2589D0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2589d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2589d4u;
    {
        const bool branch_taken_0x2589d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2589D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2589D4u;
        // 0x2589d8: 0x8c442d3c  lw          $a0, 0x2D3C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 11580), 0x2589d8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2589d4) {
            ctx->pc = 0x2589E8u;
            goto label_2589e8;
        }
    }
    ctx->pc = 0x2589DCu;
label_2589dc:
    {
        uint64_t bb_r2 = 0;
        // 0x2589dc: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x2589DCu)))));
        // 0x2589e0: 0x8c432274  lw          $v1, 0x2274($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8820), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2589E0u));
        // 0x2589e4: 0x8c442278  lw          $a0, 0x2278($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8824), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2589E4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2589e8:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2589e8: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2)));
        // 0x2589ec: 0x828821  addu        $s1, $a0, $v0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2)));
    }
label_2589f0:
    // 0x2589f0: 0x8e0206ec  lw          $v0, 0x6EC($s0)
    ctx->pc = 0x2589f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1772), 0x2589f0u));
label_2589f4:
    // 0x2589f4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2589f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2589f4) {
            ctx->pc = 0x258A10u;
            goto label_258a10;
        }
    }
    ctx->pc = 0x2589FCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x2589fc: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x2589FCu)))));
        // 0x258a00: 0x8c43044c  lw          $v1, 0x44C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258A00u)))));
        // 0x258a04: 0x8c440450  lw          $a0, 0x450($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1104), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x258A04u)))));
        // 0x258a08: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        // 0x258a0c: 0x828821  addu        $s1, $a0, $v0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_258a10:
    // 0x258a10: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x258a14: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a18: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a1c: 0x260402d  daddu       $t0, $s3, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a20: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a24: 0x2407000a  addiu       $a3, $zero, 0xA
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x258a28: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x258A30u);
    // 0x258a2c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x258a30u)) {
        return;
    }
    ctx->pc = 0x258A30u;
label_258a30:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x258a30: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x258A30u))));
        // 0x258a34: 0x3c014170  lui         $at, 0x4170
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16752 << 16)))));
        // 0x258a38: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x258a3c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x258a40: 0xe6000600  swc1        $f0, 0x600($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1536), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x258A40u); }
        // 0x258a44: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x258A44u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
label_258a48:
    {
        uint64_t bb_r1 = 0;
        // 0x258a48: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x258a4c: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x258a50: 0xc055f06  jal         func_157C18
        SET_GPR_U32(ctx, 31, 0x258A58u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x258a54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x258A50u, 0x258A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_258a58:
    // 0x258a58: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a5c: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x258A64u);
    // 0x258a60: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x258A5Cu, 0x258A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_258a64:
    // 0x258a64: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x258a68: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x258A70u);
    // 0x258a6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x258A68u, 0x258A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258A70u;
label_258a70:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x258a70: 0xc6000600  lwc1        $f0, 0x600($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1536), ctx->pc = 0x258A70u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x258a74: 0xc60105a8  lwc1        $f1, 0x5A8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1448), ctx->f[0] = bb_f0; ctx->pc = 0x258A74u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x258a78: 0x44801000  mtc1        $zero, $f2
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x258a7c: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, bb_f1);
        // 0x258a80: 0x46020036  c.le.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x258a84: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x258a88: 0x45000055  bc1f        . + 4 + (0x55 << 2)
    ctx->pc = 0x258a88u;
    {
        const bool branch_taken_0x258a88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x258A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258A88u;
        // 0x258a8c: 0xe6000600  swc1        $f0, 0x600($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1536), bits, 0x258a8cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x258a88) {
            ctx->pc = 0x258BE0u;
            goto label_258be0;
        }
    }
    // 0x258a90: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a94: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a98: 0xc09bb90  jal         func_26EE40
    SET_GPR_U32(ctx, 31, 0x258AA0u);
    // 0x258a9c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026EE40_0x26ee40, 0x26ee40u, 0x258aa0u)) {
        return;
    }
label_258aa0:
    // 0x258aa0: 0xc09c176  jal         func_2705D8
    SET_GPR_U32(ctx, 31, 0x258AA8u);
    // 0x258aa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002705D8_0x2705d8, 0x2705d8u, 0x258aa8u)) {
        return;
    }
    ctx->pc = 0x258AA8u;
label_258aa8:
    // 0x258aa8: 0x1000004d  b           . + 4 + (0x4D << 2)
    {
        const bool branch_taken_0x258aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x258aa8) {
            ctx->pc = 0x258BE0u;
            goto label_258be0;
        }
    }
    ctx->pc = 0x258AB0u;
label_258ab0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x258ab0: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x258AB0u)))));
        // 0x258ab4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x258ab8: 0x8c433978  lw          $v1, 0x3978($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14712), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258AB8u)))));
        // 0x258abc: 0x8c45397c  lw          $a1, 0x397C($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14716), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x258ABCu));
        // 0x258ac0: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        // 0x258ac4: 0xc09d91a  jal         func_276468
        SET_GPR_U32(ctx, 31, 0x258ACCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x258ac8: 0xa28821  addu        $s1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x258accu)) {
        return;
    }
label_258acc:
    // 0x258acc: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x258ad0: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x258ad4: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258ad8: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258adc: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258ae0: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x258ae4: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x258AECu);
    // 0x258ae8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x258aecu)) {
        return;
    }
    ctx->pc = 0x258AECu;
label_258aec:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x258aec: 0x8e0316d4  lw          $v1, 0x16D4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5844), ctx->pc = 0x258AECu)))));
        // 0x258af0: 0x3c02dfff  lui         $v0, 0xDFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)57343 << 16)))));
        // 0x258af4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x258af8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x258afc: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x258b00: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x258b04: 0xae0316d4  sw          $v1, 0x16D4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5844), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x258B04u);
        // 0x258b08: 0xc0c1880  jal         func_306200
        SET_GPR_U32(ctx, 31, 0x258B10u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x258b0c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffect_0x306200, 0x306200u, 0x258b10u)) {
        return;
    }
    ctx->pc = 0x258B10u;
label_258b10:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x258b10: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x258B10u))));
        // 0x258b14: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x258b18: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258B18u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_258b1c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x258b1c: 0x8e0216d0  lw          $v0, 0x16D0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5840), ctx->pc = 0x258B1Cu)))));
        // 0x258b20: 0x3c030080  lui         $v1, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)128 << 16)))));
        // 0x258b24: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x258b28: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x258b2c: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x258B34u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258B2Cu;
    // 0x258b30: 0xae0216d0  sw          $v0, 0x16D0($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5840), GPR_U32(ctx, 2), 0x258b30u);
    ctx->in_delay_slot = false;
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x258B2Cu, 0x258B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258B34u;
label_258b34:
    // 0x258b34: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x258b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x258b38: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x258b34) {
            ctx->pc = 0x258B40u;
            goto label_258b40;
        }
    }
label_258b3c:
    // 0x258b3c: 0xa20202f6  sb          $v0, 0x2F6($s0)
    ctx->pc = 0x258b3cu;
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x258b3cu);
label_258b40:
    {
        uint64_t bb_r1 = 0;
        // 0x258b40: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x258b44: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x258b48: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x258b4c: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x258B54u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x258b50: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x258B4Cu, 0x258B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_258b54:
    // 0x258b54: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x258b58: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x258B60u);
    // 0x258b5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x258B58u, 0x258B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258B60u;
label_258b60:
    // 0x258b60: 0x1000001f  b           . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x258b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x258b60) {
            ctx->pc = 0x258BE0u;
            goto label_258be0;
        }
    }
    ctx->pc = 0x258B68u;
label_258b68:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x258b68: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x258B68u)))));
        // 0x258b6c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x258b70: 0x8c433980  lw          $v1, 0x3980($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14720), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258B70u)))));
        // 0x258b74: 0x8c453984  lw          $a1, 0x3984($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 14724), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x258B74u));
        // 0x258b78: 0x629021  addu        $s2, $v1, $v0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        // 0x258b7c: 0xc09d91a  jal         func_276468
        SET_GPR_U32(ctx, 31, 0x258B84u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x258b80: 0xa28821  addu        $s1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x258b84u)) {
        return;
    }
label_258b84:
    // 0x258b84: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x258b88: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x258b8c: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258b90: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258b94: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258b98: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x258b9c: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x258BA4u);
    // 0x258ba0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x258ba4u)) {
        return;
    }
    ctx->pc = 0x258BA4u;
label_258ba4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x258ba4: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x258BA4u))));
        // 0x258ba8: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x258bac: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x258BACu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_258bb0:
    // 0x258bb0: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x258BB8u);
    // 0x258bb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x258BB0u, 0x258BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_258bb8:
    // 0x258bb8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x258bb8u;
    {
        const bool branch_taken_0x258bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x258bb8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x258BB8u;
            // 0x258bbc: 0xa20002f6  sb          $zero, 0x2F6($s0) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x258bbcu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x258BC0u;
            goto label_258bc0;
        }
    }
    ctx->pc = 0x258BC0u;
label_258bc0:
    {
        uint64_t bb_r1 = 0;
        // 0x258bc0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x258bc4: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x258bc8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x258bcc: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x258BD4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x258bd0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x258BCCu, 0x258BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_258bd4:
    // 0x258bd4: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x258bd8: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x258BE0u);
    // 0x258bdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x258BD8u, 0x258BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_258be0:
    // 0x258be0: 0xc09d054  jal         func_274150
    SET_GPR_U32(ctx, 31, 0x258BE8u);
    // 0x258be4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00274150_0x274150, 0x274150u, 0x258be8u)) {
        return;
    }
    ctx->pc = 0x258BE8u;
label_258be8:
    // 0x258be8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x258be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x258bec: 0x24020089  addiu       $v0, $zero, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
        if (branch_taken_0x258be8) {
            ctx->pc = 0x258C0Cu;
            goto label_258c0c;
        }
    }
    ctx->pc = 0x258BF0u;
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x258bf0: 0xc6011734  lwc1        $f1, 0x1734($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 5940), ctx->pc = 0x258BF0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x258bf4: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x258bf8: 0x0  nop
        // NOP
        // 0x258bfc: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x258c00: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x258c04: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x258c04u;
    {
        const bool branch_taken_0x258c04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x258c04) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x258C04u;
            // 0x258c08: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x258c08u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x258C20u;
            goto label_258c20;
        }
    }
label_258c0c:
    // 0x258c0c: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x258c0cu);
    // 0x258c10: 0xa20202f5  sb          $v0, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 2), 0x258c10u);
    // 0x258c14: 0xa20002f4  sb          $zero, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 0), 0x258c14u);
    // 0x258c18: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x258c18u);
    // 0x258c1c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x258c1cu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x258c1cu));
label_258c20:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x258c20: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x258C20u));
        // 0x258c24: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x258C24u));
        // 0x258c28: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x258C28u));
        // 0x258c2c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x258C2Cu));
        // 0x258c30: 0xc7b40050  lwc1        $f20, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x258C30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x258c34: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x258c38: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x258c3c: 0x0  nop
    // NOP
    ctx->pc = 0x258c40u;
}