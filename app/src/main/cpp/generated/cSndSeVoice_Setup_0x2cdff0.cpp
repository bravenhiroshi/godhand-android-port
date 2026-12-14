#include "godhand/azel_character.h"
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

// Function: cSndSeVoice_Setup
// Address: 0x2cdff0 - 0x2ce3c0
void cSndSeVoice_Setup_0x2cdff0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cSndSeVoice_Setup_0x2cdff0");
#endif

    if (__builtin_expect(ctx->pc != 0x2cdff0u, 0)) {
        switch (ctx->pc) {
            case 0x2ce0c4u: goto label_2ce0c4;
            case 0x2ce0e4u: goto label_2ce0e4;
            case 0x2ce118u: goto label_2ce118;
            case 0x2ce128u: goto label_2ce128;
            case 0x2ce13cu: goto label_2ce13c;
            case 0x2ce168u: goto label_2ce168;
            case 0x2ce18cu: goto label_2ce18c;
            case 0x2ce1e0u: goto label_2ce1e0;
            case 0x2ce21cu: goto label_2ce21c;
            case 0x2ce22cu: goto label_2ce22c;
            case 0x2ce244u: goto label_2ce244;
            case 0x2ce290u: goto label_2ce290;
            case 0x2ce378u: goto label_2ce378;
            case 0x2ce384u: goto label_2ce384;
            default: break;
        }
    }

    ctx->pc = 0x2cdff0u;
    if (__builtin_expect(godhand::AzelCharacterManager::instance().isPlayableAzel(), 0)) {
        godhand::AzelCharacterManager::instance().onSeVoiceSetupEntry(rdram, ctx, runtime);
    }

    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2cdff0: 0x27bdff10  addiu       $sp, $sp, -0xF0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967056)))));
        // 0x2cdff4: 0x52c00  sll         $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 16)))));
        // 0x2cdff8: 0x7fb100c0  sq          $s1, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CDFF8u);
        // 0x2cdffc: 0x63400  sll         $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 16)))));
        // 0x2ce000: 0x7fb300a0  sq          $s3, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CE000u);
        // 0x2ce004: 0x68c03  sra         $s1, $a2, 16
        SET_GPR_S32(ctx, 17, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 16));
        // 0x2ce008: 0x7fbe0050  sq          $fp, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CE008u);
        // 0x2ce00c: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ce010: 0x7fb000d0  sq          $s0, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CE010u);
        // 0x2ce014: 0x5f403  sra         $fp, $a1, 16
        SET_GPR_S32(ctx, 30, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r5)), 16));
        // 0x2ce018: 0x7fb200b0  sq          $s2, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CE018u);
        // 0x2ce01c: 0x7fb40090  sq          $s4, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CE01Cu);
        // 0x2ce020: 0x7fb50080  sq          $s5, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CE020u);
        // 0x2ce024: 0x7fb60070  sq          $s6, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CE024u);
        // 0x2ce028: 0x7fb70060  sq          $s7, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CE028u);
        // 0x2ce02c: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CE02Cu);
        // 0x2ce030: 0xe7b400e0  swc1        $f20, 0xE0($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), bits, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CE030u); }
        // 0x2ce034: 0xafa70030  sw          $a3, 0x30($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U32(ctx, 7), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CE034u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2ce038: 0x17c0001d  bnez        $fp, . + 4 + (0x1D << 2)
    ctx->pc = 0x2ce038u;
    {
        const bool branch_taken_0x2ce038 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CE03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE038u;
        // 0x2ce03c: 0xafa80034  sw          $t0, 0x34($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 8), 0x2ce03cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce038) {
            ctx->pc = 0x2CE0B0u;
            goto label_2ce0b0;
        }
    }
    ctx->pc = 0x2CE040u;
    {
        uint64_t bb_r2 = 0;
        // 0x2ce040: 0x2622ff38  addiu       $v0, $s1, -0xC8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 4294967096)))));
        // 0x2ce044: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ce048: 0x3042ffff  andi        $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65535));
        // 0x2ce04c: 0x2c420021  sltiu       $v0, $v0, 0x21
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2ce050: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x2ce050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2ce054: 0x31400  sll         $v0, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
        if (branch_taken_0x2ce050) {
            ctx->pc = 0x2CE0A8u;
            goto label_2ce0a8;
        }
    }
    ctx->pc = 0x2CE058u;
    {
        uint64_t bb_r2 = 0;
        // 0x2ce058: 0x2622ff12  addiu       $v0, $s1, -0xEE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 4294967058)))));
        // 0x2ce05c: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2ce060: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x2ce060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2ce064: 0x31400  sll         $v0, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
        if (branch_taken_0x2ce060) {
            ctx->pc = 0x2CE0A8u;
            goto label_2ce0a8;
        }
    }
    ctx->pc = 0x2CE068u;
    {
        uint64_t bb_r2 = 0;
        // 0x2ce068: 0x2622ff0e  addiu       $v0, $s1, -0xF2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 4294967054)))));
        // 0x2ce06c: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2ce070: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x2ce070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2ce074: 0x31400  sll         $v0, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
        if (branch_taken_0x2ce070) {
            ctx->pc = 0x2CE0A8u;
            goto label_2ce0a8;
        }
    }
    ctx->pc = 0x2CE078u;
    {
        uint64_t bb_r2 = 0;
        // 0x2ce078: 0x2622ff08  addiu       $v0, $s1, -0xF8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 4294967048)))));
        // 0x2ce07c: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2ce080: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2ce080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2ce084: 0x31400  sll         $v0, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
        if (branch_taken_0x2ce080) {
            ctx->pc = 0x2CE0A8u;
            goto label_2ce0a8;
        }
    }
    // 0x2ce088: 0x240200ea  addiu       $v0, $zero, 0xEA
    ctx->pc = 0x2ce088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 234));
    // 0x2ce08c: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2ce08c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        // 0x2ce090: 0x24020109  addiu       $v0, $zero, 0x109 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
        if (branch_taken_0x2ce08c) {
            ctx->pc = 0x2CE0A4u;
            goto label_2ce0a4;
        }
    }
    ctx->pc = 0x2CE094u;
    // 0x2ce094: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2ce094 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        // 0x2ce098: 0x2402010b  addiu       $v0, $zero, 0x10B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 267));
        if (branch_taken_0x2ce094) {
            ctx->pc = 0x2CE0A4u;
            goto label_2ce0a4;
        }
    }
    ctx->pc = 0x2CE09Cu;
    // 0x2ce09c: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2ce09c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        // 0x2ce0a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2ce09c) {
            ctx->pc = 0x2CE0B4u;
            goto label_2ce0b4;
        }
    }
label_2ce0a4:
    // 0x2ce0a4: 0x31400  sll         $v0, $v1, 16
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_2ce0a8:
    // 0x2ce0a8: 0x241e0003  addiu       $fp, $zero, 0x3
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ce0ac: 0x28c03  sra         $s1, $v0, 16
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
label_2ce0b0:
    // 0x2ce0b0: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2ce0b4:
    // 0x2ce0b4: 0x3c0282d  daddu       $a1, $fp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce0b8: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce0bc: 0xc0b3c86  jal         func_2CF218
    SET_GPR_U32(ctx, 31, 0x2CE0C4u);
    // 0x2ce0c0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCheckParam_0x2cf218, 0x2cf218u, 0x2ce0c4u)) {
        return;
    }
label_2ce0c4:
    // 0x2ce0c4: 0x2410ffff  addiu       $s0, $zero, -0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ce0c8: 0x10500063  beq         $v0, $s0, . + 4 + (0x63 << 2)
    ctx->pc = 0x2ce0c8u;
    {
        const bool branch_taken_0x2ce0c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x2CE0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE0C8u;
        // 0x2ce0cc: 0x93b40021  lbu         $s4, 0x21($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 20, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 33), 0x2ce0ccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce0c8) {
            ctx->pc = 0x2CE258u;
            goto label_2ce258;
        }
    }
    // 0x2ce0d0: 0x220a82d  daddu       $s5, $s1, $zero
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce0d4: 0x1280001b  beqz        $s4, . + 4 + (0x1B << 2)
    ctx->pc = 0x2ce0d4u;
    {
        const bool branch_taken_0x2ce0d4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE0D4u;
        // 0x2ce0d8: 0x93b60023  lbu         $s6, 0x23($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 22, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 35), 0x2ce0d8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce0d4) {
            ctx->pc = 0x2CE144u;
            goto label_2ce144;
        }
    }
    // 0x2ce0dc: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x2CE0E4u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x2ce0e4u)) {
        return;
    }
    ctx->pc = 0x2CE0E4u;
label_2ce0e4:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2ce0e4: 0x26830001  addiu       $v1, $s4, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), 1)))));
        // 0x2ce0e8: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ce0ec: 0x43001b  divu        $zero, $v0, $v1
        { uint32_t divisor = static_cast<uint32_t>(bb_r3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(static_cast<uint32_t>(bb_r2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(static_cast<uint32_t>(bb_r2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)static_cast<uint32_t>(bb_r2); } }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2ce0f0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2ce0f0u;
    {
        const bool branch_taken_0x2ce0f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce0f0) {
            ctx->pc = 0x2CE0F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CE0F0u;
            // 0x2ce0f4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CE0F8u;
            goto label_2ce0f8;
        }
    }
    ctx->pc = 0x2CE0F8u;
label_2ce0f8:
    {
        uint64_t bb_r6 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2ce0f8: 0x3c0282d  daddu       $a1, $fp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ce0fc: 0x3a0382d  daddu       $a3, $sp, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ce100: 0x3010  mfhi        $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(ctx->hi));
        // 0x2ce104: 0x2263021  addu        $a2, $s1, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r6))))));
        // 0x2ce108: 0x63400  sll         $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 16)))));
        // 0x2ce10c: 0x68c03  sra         $s1, $a2, 16
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 16)))));
        // 0x2ce110: 0xc0b3c86  jal         func_2CF218
        SET_GPR_U32(ctx, 31, 0x2CE118u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x2ce114: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCheckParam_0x2cf218, 0x2cf218u, 0x2ce118u)) {
        return;
    }
    ctx->pc = 0x2CE118u;
label_2ce118:
    // 0x2ce118: 0x1450000a  bne         $v0, $s0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x2ce118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x2ce118) {
            ctx->pc = 0x2CE144u;
            goto label_2ce144;
        }
    }
    // 0x2ce120: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x2ce120u;
    {
        const bool branch_taken_0x2ce120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE120u;
        // 0x2ce124: 0xae600014  sw          $zero, 0x14($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0), 0x2ce124u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce120) {
            ctx->pc = 0x2CE25Cu;
            goto label_2ce25c;
        }
    }
label_2ce128:
    // 0x2ce128: 0x8e670038  lw          $a3, 0x38($s3)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 56), 0x2ce128u));
    // 0x2ce12c: 0x2e0202d  daddu       $a0, $s7, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce130: 0x3c0282d  daddu       $a1, $fp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce134: 0xc0b2f70  jal         func_2CBDC0
    SET_GPR_U32(ctx, 31, 0x2CE13Cu);
    // 0x2ce138: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeRecentPush_0x2cbdc0, 0x2cbdc0u, 0x2ce13cu)) {
        return;
    }
label_2ce13c:
    // 0x2ce13c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2ce13cu;
    {
        const bool branch_taken_0x2ce13c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE13Cu;
        // 0x2ce140: 0x83a20022  lb          $v0, 0x22($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 34), 0x2ce140u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce13c) {
            ctx->pc = 0x2CE1B8u;
            goto label_2ce1b8;
        }
    }
label_2ce144:
    // 0x2ce144: 0x12c0001c  beqz        $s6, . + 4 + (0x1C << 2)
    ctx->pc = 0x2ce144u;
    {
        const bool branch_taken_0x2ce144 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE144u;
        // 0x2ce148: 0x83a20022  lb          $v0, 0x22($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 34), 0x2ce148u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce144) {
            ctx->pc = 0x2CE1B8u;
            goto label_2ce1b8;
        }
    }
    ctx->pc = 0x2CE14Cu;
    // 0x2ce14c: 0x1280001a  beqz        $s4, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x2ce14c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        // 0x2ce150: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2ce14c) {
            ctx->pc = 0x2CE1B8u;
            goto label_2ce1b8;
        }
    }
    ctx->pc = 0x2CE154u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r18 = 0;
        // 0x2ce154: 0x3c020060  lui         $v0, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x2ce158: 0x2b49021  addu        $s2, $s5, $s4
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20))))));
        // 0x2ce15c: 0x2457ee00  addiu       $s7, $v0, -0x1200
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294962688));
        // 0x2ce160: 0x121400  sll         $v0, $s2, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r18), 16)))));
        // 0x2ce164: 0xafa20038  sw          $v0, 0x38($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 56), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x2CE164u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
label_2ce168:
    {
        uint64_t bb_r3 = 0;
        // 0x2ce168: 0x8fa30038  lw          $v1, 0x38($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 56), ctx->pc = 0x2CE168u)))));
        // 0x2ce16c: 0x3c0282d  daddu       $a1, $fp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ce170: 0x8e670038  lw          $a3, 0x38($s3)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 56), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2CE170u));
        // 0x2ce174: 0x2e0202d  daddu       $a0, $s7, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ce178: 0x220302d  daddu       $a2, $s1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ce17c: 0x2a0402d  daddu       $t0, $s5, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ce180: 0x34c03  sra         $t1, $v1, 16
        SET_GPR_S32(ctx, 9, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 16));
        // 0x2ce184: 0xc0b2f44  jal         func_2CBD10
        SET_GPR_U32(ctx, 31, 0x2CE18Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2ce188: 0x2c0502d  daddu       $t2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002CBD10_0x2cbd10, 0x2cbd10u, 0x2ce18cu)) {
        return;
    }
label_2ce18c:
    // 0x2ce18c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2ce18cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ce190: 0x1445ffe5  bne         $v0, $a1, . + 4 + (-0x1B << 2)
    {
        const bool branch_taken_0x2ce190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        // 0x2ce194: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        if (branch_taken_0x2ce190) {
            ctx->pc = 0x2CE128u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ce128;
        }
    }
    ctx->pc = 0x2CE198u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = 0;
        // 0x2ce198: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x2ce19c: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x2ce1a0: 0x214202a  slt         $a0, $s0, $s4
        SET_GPR_U64(ctx, 4, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
        // 0x2ce1a4: 0x28c03  sra         $s1, $v0, 16
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        // 0x2ce1a8: 0x251182a  slt         $v1, $s2, $s1
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)static_cast<int64_t>(bb_r17)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x2ce1ac: 0x1480ffee  bnez        $a0, . + 4 + (-0x12 << 2)
    {
        const bool branch_taken_0x2ce1ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x2ce1b0: 0x2a3880b  movn        $s1, $s5, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 21));
        if (branch_taken_0x2ce1ac) {
            ctx->pc = 0x2CE168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ce168;
        }
    }
    // 0x2ce1b4: 0x83a20022  lb          $v0, 0x22($sp)
    ctx->pc = 0x2ce1b4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 34), 0x2ce1b4u));
label_2ce1b8:
    // 0x2ce1b8: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x2ce1b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2ce1bc: 0x3c020060  lui         $v0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x2ce1b8) {
            ctx->pc = 0x2CE264u;
            goto label_2ce264;
        }
    }
    ctx->pc = 0x2CE1C0u;
    {
        uint64_t bb_r16 = 0;
        // 0x2ce1c0: 0x93a90022  lbu         $t1, 0x22($sp)
        SET_GPR_ZE32(ctx, 9, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 29), 34), ctx->pc = 0x2CE1C0u));
        // 0x2ce1c4: 0x2450ee00  addiu       $s0, $v0, -0x1200
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 2), 4294962688)))));
        // 0x2ce1c8: 0x260282d  daddu       $a1, $s3, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ce1cc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ce1d0: 0x3c0302d  daddu       $a2, $fp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ce1d4: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ce1d8: 0xc0b2fde  jal         func_2CBF78
        SET_GPR_U32(ctx, 31, 0x2CE1E0u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2ce1dc: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002CBF78_0x2cbf78, 0x2cbf78u, 0x2ce1e0u)) {
        return;
    }
label_2ce1e0:
    // 0x2ce1e0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2ce1e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce1e4: 0x12400019  beqz        $s2, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x2ce1e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        // 0x2ce1e8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2ce1e4) {
            ctx->pc = 0x2CE24Cu;
            goto label_2ce24c;
        }
    }
    ctx->pc = 0x2CE1ECu;
    {
        uint64_t bb_r2 = 0;
        // 0x2ce1ec: 0x8e42000c  lw          $v0, 0xC($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 12), ctx->pc = 0x2CE1ECu)))));
        // 0x2ce1f0: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2ce1f4: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x2ce1f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ce1f4) {
            // 0x2ce1f8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->pc = 0x2CE24Cu;
            goto label_2ce24c;
        }
    }
    // 0x2ce1fc: 0x8e430020  lw          $v1, 0x20($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 32), 0x2ce1fcu));
    // 0x2ce200: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x2ce200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 32), 0x2ce200u));
    // 0x2ce204: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x2ce204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x2ce208: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2ce204) {
            ctx->pc = 0x2CE250u;
            goto label_2ce250;
        }
    }
    ctx->pc = 0x2CE20Cu;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2ce20c: 0x261000c0  addiu       $s0, $s0, 0xC0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 192)))));
        // 0x2ce210: 0x26450040  addiu       $a1, $s2, 0x40
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
        // 0x2ce214: 0xc07df92  jal         func_1F7E48
        SET_GPR_U32(ctx, 31, 0x2CE21Cu);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2ce218: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0LengthAB_0x1f7e48, 0x1f7e48u, 0x2ce21cu)) {
        return;
    }
label_2ce21c:
    // 0x2ce21c: 0x46000506  mov.s       $f20, $f0
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x2ce220: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce224: 0xc07df92  jal         func_1F7E48
    SET_GPR_U32(ctx, 31, 0x2CE22Cu);
    // 0x2ce228: 0x26650040  addiu       $a1, $s3, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0LengthAB_0x1f7e48, 0x1f7e48u, 0x2ce22cu)) {
        return;
    }
label_2ce22c:
    // 0x2ce22c: 0x46140034  c.lt.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2ce230: 0x0  nop
    ctx->pc = 0x2ce230u;
    // NOP
    // 0x2ce234: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2ce234 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2ce234) {
            // 0x2ce238: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->pc = 0x2CE24Cu;
            goto label_2ce24c;
        }
    }
    // 0x2ce23c: 0xc0b38fa  jal         func_2CE3E8
    SET_GPR_U32(ctx, 31, 0x2CE244u);
    // 0x2ce240: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSndSeVoice_Unlink_0x2ce3e8, 0x2ce3e8u, 0x2ce244u)) {
        return;
    }
    ctx->pc = 0x2CE244u;
label_2ce244:
    // 0x2ce244: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2ce244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2ce248: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2ce244) {
            ctx->pc = 0x2CE250u;
            goto label_2ce250;
        }
    }
label_2ce24c:
    // 0x2ce24c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ce250:
    // 0x2ce250: 0x16820005  bne         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2ce250u;
    {
        const bool branch_taken_0x2ce250 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x2CE254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE250u;
        // 0x2ce254: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2ce254u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce250) {
            ctx->pc = 0x2CE268u;
            goto label_2ce268;
        }
    }
label_2ce258:
    // 0x2ce258: 0xae600014  sw          $zero, 0x14($s3)
    ctx->pc = 0x2ce258u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0), 0x2ce258u);
label_2ce25c:
    // 0x2ce25c: 0x1000004a  b           . + 4 + (0x4A << 2)
    {
        const bool branch_taken_0x2ce25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2ce260: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2ce25c) {
            ctx->pc = 0x2CE388u;
            goto label_2ce388;
        }
    }
label_2ce264:
    // 0x2ce264: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x2ce264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2ce264u));
label_2ce268:
    {
        uint64_t bb_r2 = 0;
        // 0x2ce268: 0x3c020002  lui         $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2 << 16)))));
        // 0x2ce26c: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2ce270: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2ce270u;
    {
        const bool branch_taken_0x2ce270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE270u;
        // 0x2ce274: 0x93a20009  lbu         $v0, 0x9($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 9), 0x2ce274u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce270) {
            ctx->pc = 0x2CE288u;
            goto label_2ce288;
        }
    }
    ctx->pc = 0x2CE278u;
    // 0x2ce278: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x2ce278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2ce27c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x2ce278) {
            ctx->pc = 0x2CE2CCu;
            goto label_2ce2cc;
        }
    }
    // 0x2ce280: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2ce280u;
    {
        const bool branch_taken_0x2ce280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE280u;
        // 0x2ce284: 0xae620010  sw          $v0, 0x10($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2), 0x2ce284u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce280) {
            ctx->pc = 0x2CE2E4u;
            goto label_2ce2e4;
        }
    }
label_2ce288:
    // 0x2ce288: 0xc0dd5bc  jal         func_3756F0
    SET_GPR_U32(ctx, 31, 0x2CE290u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_D_0076A7A4_3756F0_0x3756f0, 0x3756f0u, 0x2ce290u)) {
        return;
    }
label_2ce290:
    // 0x2ce290: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2ce290u;
    {
        const bool branch_taken_0x2ce290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE290u;
        // 0x2ce294: 0x93a20009  lbu         $v0, 0x9($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 9), 0x2ce294u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce290) {
            ctx->pc = 0x2CE2E4u;
            goto label_2ce2e4;
        }
    }
    ctx->pc = 0x2CE298u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2ce298: 0x24030002  addiu       $v1, $zero, 0x2
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x2ce29c: 0x21600  sll         $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 24)))));
        // 0x2ce2a0: 0x22603  sra         $a0, $v0, 24
        SET_GPR_S32(ctx, 4, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 24));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2ce2a4: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x2ce2a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        // 0x2ce2a8: 0x28820003  slti        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
        if (branch_taken_0x2ce2a4) {
            ctx->pc = 0x2CE2E4u;
            goto label_2ce2e4;
        }
    }
    ctx->pc = 0x2CE2ACu;
    // 0x2ce2ac: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2ce2ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2ce2b0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x2ce2ac) {
            ctx->pc = 0x2CE2C4u;
            goto label_2ce2c4;
        }
    }
    // 0x2ce2b4: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2ce2b4u;
    {
        const bool branch_taken_0x2ce2b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2CE2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE2B4u;
        // 0x2ce2b8: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2ce2b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce2b4) {
            ctx->pc = 0x2CE2D4u;
            goto label_2ce2d4;
        }
    }
    ctx->pc = 0x2CE2BCu;
    // 0x2ce2bc: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x2ce2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2ce2c0: 0x30420080  andi        $v0, $v0, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
        if (branch_taken_0x2ce2bc) {
            ctx->pc = 0x2CE2ECu;
            goto label_2ce2ec;
        }
    }
label_2ce2c4:
    // 0x2ce2c4: 0x4800008  bltz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2ce2c4u;
    {
        const bool branch_taken_0x2ce2c4 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x2CE2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE2C4u;
        // 0x2ce2c8: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2ce2c8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce2c4) {
            ctx->pc = 0x2CE2E8u;
            goto label_2ce2e8;
        }
    }
label_2ce2cc:
    // 0x2ce2cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2ce2ccu;
    {
        const bool branch_taken_0x2ce2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE2CCu;
        // 0x2ce2d0: 0xae600010  sw          $zero, 0x10($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 0), 0x2ce2d0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce2cc) {
            ctx->pc = 0x2CE2E4u;
            goto label_2ce2e4;
        }
    }
label_2ce2d4:
    // 0x2ce2d4: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x2ce2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 16), 0x2ce2d4u));
    // 0x2ce2d8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2ce2d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2ce2dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2ce2d8) {
            ctx->pc = 0x2CE2E4u;
            goto label_2ce2e4;
        }
    }
    // 0x2ce2e0: 0xae620010  sw          $v0, 0x10($s3)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2), 0x2ce2e0u);
label_2ce2e4:
    // 0x2ce2e4: 0x93a20020  lbu         $v0, 0x20($sp)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2ce2e4u));
label_2ce2e8:
    // 0x2ce2e8: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x2ce2e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
label_2ce2ec:
    // 0x2ce2ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2ce2ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2ce2f0: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x2ce2ec) {
            ctx->pc = 0x2CE300u;
            goto label_2ce300;
        }
    }
    ctx->pc = 0x2CE2F4u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2ce2f4: 0x8e62000c  lw          $v0, 0xC($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 12), ctx->pc = 0x2CE2F4u)))));
        // 0x2ce2f8: 0x34420004  ori         $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)4));
        // 0x2ce2fc: 0xae62000c  sw          $v0, 0xC($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 12), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2CE2FCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2ce300:
    {
        uint64_t bb_r2 = 0;
        // 0x2ce300: 0x8c627a84  lw          $v0, 0x7A84($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 31364), ctx->pc = 0x2CE300u)))));
        // 0x2ce304: 0x211ba  dsrl        $v0, $v0, 6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 6));
        // 0x2ce308: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2ce30c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2ce30cu;
    {
        const bool branch_taken_0x2ce30c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE30Cu;
        // 0x2ce310: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2ce310u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce30c) {
            ctx->pc = 0x2CE324u;
            goto label_2ce324;
        }
    }
    ctx->pc = 0x2CE314u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x2ce314: 0x8e62000c  lw          $v0, 0xC($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 12), ctx->pc = 0x2CE314u)))));
        // 0x2ce318: 0x34420008  ori         $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8));
        // 0x2ce31c: 0xae62000c  sw          $v0, 0xC($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 12), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2CE31Cu);
        // 0x2ce320: 0x8fa50030  lw          $a1, 0x30($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2CE320u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2ce324:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2ce324: 0x93a40020  lbu         $a0, 0x20($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2CE324u))));
        // 0x2ce328: 0x93a20024  lbu         $v0, 0x24($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2CE328u))));
        // 0x2ce32c: 0x93a30026  lbu         $v1, 0x26($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 38), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2CE32Cu))));
        // 0x2ce330: 0xa42025  or          $a0, $a1, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r5 | bb_r4));
        // 0x2ce334: 0x21200  sll         $v0, $v0, 8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 8)))));
        // 0x2ce338: 0x93a50025  lbu         $a1, 0x25($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 37), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2CE338u))));
        // 0x2ce33c: 0x822025  or          $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | bb_r2));
        // 0x2ce340: 0x31a00  sll         $v1, $v1, 8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 8)))));
        // 0x2ce344: 0xa67e0008  sh          $fp, 0x8($s3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 8), (uint16_t)GPR_U32(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2CE344u);
        // 0x2ce348: 0xa32825  or          $a1, $a1, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | bb_r3));
        // 0x2ce34c: 0xa671000a  sh          $s1, 0xA($s3)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 10), (uint16_t)GPR_U32(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2CE34Cu);
        // 0x2ce350: 0x30a20006  andi        $v0, $a1, 0x6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r5 & (uint64_t)(uint16_t)6));
        // 0x2ce354: 0xae640018  sw          $a0, 0x18($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 24), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2CE354u);
        // 0x2ce358: 0x8fa30034  lw          $v1, 0x34($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2CE358u)))));
        // 0x2ce35c: 0xae65001c  sw          $a1, 0x1C($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 28), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2CE35Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2ce360: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ce360u;
    {
        const bool branch_taken_0x2ce360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE360u;
        // 0x2ce364: 0xae630020  sw          $v1, 0x20($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 3), 0x2ce364u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce360) {
            ctx->pc = 0x2CE370u;
            goto label_2ce370;
        }
    }
    ctx->pc = 0x2CE368u;
    {
        uint64_t bb_r2 = 0;
        // 0x2ce368: 0x34a20001  ori         $v0, $a1, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1));
        // 0x2ce36c: 0xae62001c  sw          $v0, 0x1C($s3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 28), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2CE36Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2ce370:
    // 0x2ce370: 0xc0ddffe  jal         func_377FF8
    SET_GPR_U32(ctx, 31, 0x2CE378u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00377FF8_0x377ff8, 0x377ff8u, 0x2ce378u)) {
        return;
    }
label_2ce378:
    // 0x2ce378: 0xae620014  sw          $v0, 0x14($s3)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2), 0x2ce378u);
    // 0x2ce37c: 0xc0b38f0  jal         func_2CE3C0
    SET_GPR_U32(ctx, 31, 0x2CE384u);
    // 0x2ce380: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSndSeVoice_Link_0x2ce3c0, 0x2ce3c0u, 0x2ce384u)) {
        return;
    }
label_2ce384:
    // 0x2ce384: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x2ce384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 20), 0x2ce384u));
label_2ce388:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2ce388: 0x7bb000d0  lq          $s0, 0xD0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x2CE388u));
        // 0x2ce38c: 0x7bb100c0  lq          $s1, 0xC0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x2CE38Cu));
        // 0x2ce390: 0x7bb200b0  lq          $s2, 0xB0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x2CE390u));
        // 0x2ce394: 0x7bb300a0  lq          $s3, 0xA0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x2CE394u));
        // 0x2ce398: 0x7bb40090  lq          $s4, 0x90($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x2CE398u));
        // 0x2ce39c: 0x7bb50080  lq          $s5, 0x80($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x2CE39Cu));
        // 0x2ce3a0: 0x7bb60070  lq          $s6, 0x70($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x2CE3A0u));
        // 0x2ce3a4: 0x7bb70060  lq          $s7, 0x60($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2CE3A4u));
        // 0x2ce3a8: 0x7bbe0050  lq          $fp, 0x50($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2CE3A8u));
        // 0x2ce3ac: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2CE3ACu));
        // 0x2ce3b0: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x2CE3B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2ce3b4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2ce3b8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CE3B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2ce3bc: 0x0  nop
    // NOP
    ctx->pc = 0x2ce3c0u;
}