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

// Function: func_00379190
// Address: 0x379190 - 0x3794d0
void func_00379190_0x379190(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00379190_0x379190");
#endif

    if (__builtin_expect(ctx->pc != 0x379190u, 0)) {
        switch (ctx->pc) {
            case 0x3791d8u: goto label_3791d8;
            case 0x3791f0u: goto label_3791f0;
            case 0x379204u: goto label_379204;
            case 0x379228u: goto label_379228;
            case 0x37924cu: goto label_37924c;
            case 0x37926cu: goto label_37926c;
            case 0x379298u: goto label_379298;
            case 0x3792bcu: goto label_3792bc;
            case 0x3792dcu: goto label_3792dc;
            case 0x379300u: goto label_379300;
            case 0x379320u: goto label_379320;
            case 0x379340u: goto label_379340;
            case 0x37935cu: goto label_37935c;
            case 0x379378u: goto label_379378;
            case 0x379394u: goto label_379394;
            case 0x3793b0u: goto label_3793b0;
            case 0x3793ccu: goto label_3793cc;
            case 0x3793fcu: goto label_3793fc;
            case 0x379418u: goto label_379418;
            case 0x379434u: goto label_379434;
            case 0x379450u: goto label_379450;
            case 0x37946cu: goto label_37946c;
            case 0x379488u: goto label_379488;
            case 0x3794a4u: goto label_3794a4;
            case 0x3794acu: goto label_3794ac;
            case 0x3794b4u: goto label_3794b4;
            default: break;
        }
    }

    ctx->pc = 0x379190u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x379190: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x379194: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x379194u);
        // 0x379198: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x379198u);
        // 0x37919c: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3791a0: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3791A0u);
        // 0x3791a4: 0x267100cc  addiu       $s1, $s3, 0xCC
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 204));
        // 0x3791a8: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3791A8u);
        // 0x3791ac: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3791ACu);
        // 0x3791b0: 0x9622000e  lhu         $v0, 0xE($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 14), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3791B0u))));
        // 0x3791b4: 0x30428000  andi        $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)32768));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3791b8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x3791b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3791bc: 0x3c100046  lui         $s0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x3791b8) {
            ctx->pc = 0x37920Cu;
            goto label_37920c;
        }
    }
    ctx->pc = 0x3791C0u;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3791c0: 0x2404001b  addiu       $a0, $zero, 0x1B
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        // 0x3791c4: 0x2610b350  addiu       $s0, $s0, -0x4CB0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294947664)))));
        // 0x3791c8: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x3791cc: 0x200382d  daddu       $a3, $s0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3791d0: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x3791D8u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3791d4: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x3791d8u)) {
        return;
    }
    ctx->pc = 0x3791D8u;
label_3791d8:
    {
        uint64_t bb_r7 = 0;
        // 0x3791d8: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3791dc: 0x2404001b  addiu       $a0, $zero, 0x1B
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        // 0x3791e0: 0x24e7b360  addiu       $a3, $a3, -0x4CA0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294947680)))));
        // 0x3791e4: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x3791e8: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x3791F0u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x3791ec: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x3791f0u)) {
        return;
    }
label_3791f0:
    // 0x3791f0: 0x200382d  daddu       $a3, $s0, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3791f4: 0x2404001b  addiu       $a0, $zero, 0x1B
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x3791f8: 0x24050005  addiu       $a1, $zero, 0x5
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3791fc: 0xc0b837a  jal         func_2E0DE8
    SET_GPR_U32(ctx, 31, 0x379204u);
    // 0x379200: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379204u)) {
        return;
    }
label_379204:
    // 0x379204: 0x100000ac  b           . + 4 + (0xAC << 2)
    ctx->pc = 0x379204u;
    {
        const bool branch_taken_0x379204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x379208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379204u;
        // 0x379208: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x379208u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x379204) {
            ctx->pc = 0x3794B8u;
            goto label_3794b8;
        }
    }
    ctx->pc = 0x37920Cu;
label_37920c:
    {
        uint64_t bb_r7 = 0;
        // 0x37920c: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379210: 0x86280004  lh          $t0, 0x4($s1)
        SET_GPR_S32(ctx, 8, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 4), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x379210u));
        // 0x379214: 0x24e7b5c0  addiu       $a3, $a3, -0x4A40
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294948288)))));
        // 0x379218: 0x2404001b  addiu       $a0, $zero, 0x1B
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        // 0x37921c: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x379220: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379228u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379224: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379228u)) {
        return;
    }
    ctx->pc = 0x379228u;
label_379228:
    {
        uint64_t bb_r2 = 0;
        // 0x379228: 0x92220006  lbu         $v0, 0x6($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 6), ctx->pc = 0x379228u))));
        // 0x37922c: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x379230: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x379230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x379234: 0x3c070046  lui         $a3, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x379230) {
            ctx->pc = 0x379254u;
            goto label_379254;
        }
    }
    ctx->pc = 0x379238u;
    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x379238: 0x2404001b  addiu       $a0, $zero, 0x1B
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        // 0x37923c: 0x24e7b5d8  addiu       $a3, $a3, -0x4A28
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294948312)))));
        // 0x379240: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x379244: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x37924Cu);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379248: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x37924cu)) {
        return;
    }
    ctx->pc = 0x37924Cu;
label_37924c:
    // 0x37924c: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x37924c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x379250: 0x2402001b  addiu       $v0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        if (branch_taken_0x37924c) {
            ctx->pc = 0x379270u;
            goto label_379270;
        }
    }
    ctx->pc = 0x379254u;
label_379254:
    {
        uint64_t bb_r7 = 0;
        // 0x379254: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379258: 0x2404001b  addiu       $a0, $zero, 0x1B
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        // 0x37925c: 0x24e7b5f0  addiu       $a3, $a3, -0x4A10
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294948336)))));
        // 0x379260: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x379264: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x37926Cu);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379268: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x37926cu)) {
        return;
    }
label_37926c:
    // 0x37926c: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x37926cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_379270:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r7 = 0;
        uint64_t bb_r16 = 0;
        // 0x379270: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379274: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x379278: 0x82280007  lb          $t0, 0x7($s1)
        SET_GPR_S32(ctx, 8, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x379278u));
        // 0x37927c: 0x28403  sra         $s0, $v0, 16
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        // 0x379280: 0x40902d  daddu       $s2, $v0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x379284: 0x24e7b4c0  addiu       $a3, $a3, -0x4B40
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294948032)))));
        // 0x379288: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x37928c: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x379290: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379298u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x379294: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379298u)) {
        return;
    }
    ctx->pc = 0x379298u;
label_379298:
    {
        uint64_t bb_r2 = 0;
        // 0x379298: 0x9622000c  lhu         $v0, 0xC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 12), ctx->pc = 0x379298u))));
        // 0x37929c: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3792a0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3792a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3792a4: 0x3c070046  lui         $a3, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x3792a0) {
            ctx->pc = 0x3792C4u;
            goto label_3792c4;
        }
    }
    ctx->pc = 0x3792A8u;
    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x3792a8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3792ac: 0x24e7b608  addiu       $a3, $a3, -0x49F8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294948360)))));
        // 0x3792b0: 0x24050006  addiu       $a1, $zero, 0x6
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        // 0x3792b4: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x3792BCu);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x3792b8: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x3792bcu)) {
        return;
    }
label_3792bc:
    // 0x3792bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3792bcu;
    {
        const bool branch_taken_0x3792bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3792C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3792BCu;
        // 0x3792c0: 0x9622000c  lhu         $v0, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3792c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3792bc) {
            ctx->pc = 0x3792E0u;
            goto label_3792e0;
        }
    }
    ctx->pc = 0x3792C4u;
label_3792c4:
    {
        uint64_t bb_r7 = 0;
        // 0x3792c4: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3792c8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3792cc: 0x24e7b620  addiu       $a3, $a3, -0x49E0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294948384)))));
        // 0x3792d0: 0x24050006  addiu       $a1, $zero, 0x6
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        // 0x3792d4: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x3792DCu);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x3792d8: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x3792dcu)) {
        return;
    }
label_3792dc:
    // 0x3792dc: 0x9622000c  lhu         $v0, 0xC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3792dcu));
label_3792e0:
    // 0x3792e0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3792e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3792e4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3792e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3792e8: 0x3c070046  lui         $a3, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x3792e4) {
            ctx->pc = 0x379308u;
            goto label_379308;
        }
    }
    ctx->pc = 0x3792ECu;
    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x3792ec: 0x122402  srl         $a0, $s2, 16
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 18), 16));
        // 0x3792f0: 0x24e7b460  addiu       $a3, $a3, -0x4BA0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294947936)))));
        // 0x3792f4: 0x24050007  addiu       $a1, $zero, 0x7
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x3792f8: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379300u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x3792fc: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379300u)) {
        return;
    }
    ctx->pc = 0x379300u;
label_379300:
    // 0x379300: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x379300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x379304: 0x128403  sra         $s0, $s2, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 18), 16));
        if (branch_taken_0x379300) {
            ctx->pc = 0x379324u;
            goto label_379324;
        }
    }
    ctx->pc = 0x379308u;
label_379308:
    {
        uint64_t bb_r7 = 0;
        // 0x379308: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x37930c: 0x122402  srl         $a0, $s2, 16
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 18), 16));
        // 0x379310: 0x24e7b478  addiu       $a3, $a3, -0x4B88
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294947960)))));
        // 0x379314: 0x24050007  addiu       $a1, $zero, 0x7
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x379318: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379320u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x37931c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379320u)) {
        return;
    }
label_379320:
    // 0x379320: 0x128403  sra         $s0, $s2, 16
    ctx->pc = 0x379320u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 18), 16));
label_379324:
    {
        uint64_t bb_r7 = 0;
        // 0x379324: 0x8e280040  lw          $t0, 0x40($s1)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 64), ctx->pc = 0x379324u));
        // 0x379328: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x37932c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x379330: 0x24e7b638  addiu       $a3, $a3, -0x49C8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294948408)))));
        // 0x379334: 0x24050008  addiu       $a1, $zero, 0x8
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x379338: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379340u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x37933c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379340u)) {
        return;
    }
    ctx->pc = 0x379340u;
label_379340:
    {
        uint64_t bb_r7 = 0;
        // 0x379340: 0x8e280044  lw          $t0, 0x44($s1)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 68), ctx->pc = 0x379340u));
        // 0x379344: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379348: 0x24e7b650  addiu       $a3, $a3, -0x49B0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294948432)))));
        // 0x37934c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x379350: 0x24050009  addiu       $a1, $zero, 0x9
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        // 0x379354: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x37935Cu);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379358: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x37935cu)) {
        return;
    }
    ctx->pc = 0x37935Cu;
label_37935c:
    {
        uint64_t bb_r7 = 0;
        // 0x37935c: 0x86280034  lh          $t0, 0x34($s1)
        SET_GPR_S32(ctx, 8, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 52), ctx->pc = 0x37935Cu));
        // 0x379360: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379364: 0x24e7b3e8  addiu       $a3, $a3, -0x4C18
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294947816)))));
        // 0x379368: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37936c: 0x2405000b  addiu       $a1, $zero, 0xB
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        // 0x379370: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379378u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379374: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379378u)) {
        return;
    }
    ctx->pc = 0x379378u;
label_379378:
    {
        uint64_t bb_r7 = 0;
        // 0x379378: 0x86280036  lh          $t0, 0x36($s1)
        SET_GPR_S32(ctx, 8, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 54), ctx->pc = 0x379378u));
        // 0x37937c: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379380: 0x24e7b400  addiu       $a3, $a3, -0x4C00
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294947840)))));
        // 0x379384: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x379388: 0x2405000c  addiu       $a1, $zero, 0xC
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        // 0x37938c: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379394u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379390: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379394u)) {
        return;
    }
    ctx->pc = 0x379394u;
label_379394:
    {
        uint64_t bb_r7 = 0;
        // 0x379394: 0x86280038  lh          $t0, 0x38($s1)
        SET_GPR_S32(ctx, 8, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 56), ctx->pc = 0x379394u));
        // 0x379398: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x37939c: 0x24e7b668  addiu       $a3, $a3, -0x4998
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294948456)))));
        // 0x3793a0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3793a4: 0x2405000d  addiu       $a1, $zero, 0xD
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        // 0x3793a8: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x3793B0u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x3793ac: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x3793b0u)) {
        return;
    }
    ctx->pc = 0x3793B0u;
label_3793b0:
    {
        uint64_t bb_r7 = 0;
        // 0x3793b0: 0x8628003a  lh          $t0, 0x3A($s1)
        SET_GPR_S32(ctx, 8, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 58), ctx->pc = 0x3793B0u));
        // 0x3793b4: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3793b8: 0x24e7b680  addiu       $a3, $a3, -0x4980
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294948480)))));
        // 0x3793bc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3793c0: 0x2405000e  addiu       $a1, $zero, 0xE
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        // 0x3793c4: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x3793CCu);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x3793c8: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x3793ccu)) {
        return;
    }
    ctx->pc = 0x3793CCu;
label_3793cc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r7 = 0;
        // 0x3793cc: 0x82230008  lb          $v1, 0x8($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 8), ctx->pc = 0x3793CCu)))));
        // 0x3793d0: 0x3c02003f  lui         $v0, 0x3F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x3793d4: 0x24422610  addiu       $v0, $v0, 0x2610
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 9744)))));
        // 0x3793d8: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3793dc: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x3793e0: 0x24e7b550  addiu       $a3, $a3, -0x4AB0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294948176)))));
        // 0x3793e4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x3793e8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3793ec: 0x8c680000  lw          $t0, 0x0($v1)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3793ECu));
        // 0x3793f0: 0x24050010  addiu       $a1, $zero, 0x10
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        // 0x3793f4: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x3793FCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x3793f8: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x3793fcu)) {
        return;
    }
    ctx->pc = 0x3793FCu;
label_3793fc:
    {
        uint64_t bb_r7 = 0;
        // 0x3793fc: 0x8628003c  lh          $t0, 0x3C($s1)
        SET_GPR_S32(ctx, 8, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 60), ctx->pc = 0x3793FCu));
        // 0x379400: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379404: 0x24e7b698  addiu       $a3, $a3, -0x4968
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294948504)))));
        // 0x379408: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37940c: 0x24050011  addiu       $a1, $zero, 0x11
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        // 0x379410: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379418u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379414: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379418u)) {
        return;
    }
    ctx->pc = 0x379418u;
label_379418:
    {
        uint64_t bb_r7 = 0;
        // 0x379418: 0x8628003e  lh          $t0, 0x3E($s1)
        SET_GPR_S32(ctx, 8, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 62), ctx->pc = 0x379418u));
        // 0x37941c: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379420: 0x24e7b6b0  addiu       $a3, $a3, -0x4950
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294948528)))));
        // 0x379424: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x379428: 0x24050012  addiu       $a1, $zero, 0x12
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        // 0x37942c: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379434u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379430: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379434u)) {
        return;
    }
    ctx->pc = 0x379434u;
label_379434:
    {
        uint64_t bb_r7 = 0;
        // 0x379434: 0x82280058  lb          $t0, 0x58($s1)
        SET_GPR_S32(ctx, 8, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 88), ctx->pc = 0x379434u));
        // 0x379438: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x37943c: 0x24e7b560  addiu       $a3, $a3, -0x4AA0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294948192)))));
        // 0x379440: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x379444: 0x24050014  addiu       $a1, $zero, 0x14
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        // 0x379448: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379450u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x37944c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379450u)) {
        return;
    }
    ctx->pc = 0x379450u;
label_379450:
    {
        uint64_t bb_r7 = 0;
        // 0x379450: 0x82280059  lb          $t0, 0x59($s1)
        SET_GPR_S32(ctx, 8, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 89), ctx->pc = 0x379450u));
        // 0x379454: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379458: 0x24e7b578  addiu       $a3, $a3, -0x4A88
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294948216)))));
        // 0x37945c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x379460: 0x24050015  addiu       $a1, $zero, 0x15
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        // 0x379464: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x37946Cu);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379468: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x37946cu)) {
        return;
    }
    ctx->pc = 0x37946Cu;
label_37946c:
    {
        uint64_t bb_r7 = 0;
        // 0x37946c: 0x8228005a  lb          $t0, 0x5A($s1)
        SET_GPR_S32(ctx, 8, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 90), ctx->pc = 0x37946Cu));
        // 0x379470: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379474: 0x24e7b590  addiu       $a3, $a3, -0x4A70
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294948240)))));
        // 0x379478: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37947c: 0x24050016  addiu       $a1, $zero, 0x16
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        // 0x379480: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x379488u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x379484: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x379488u)) {
        return;
    }
    ctx->pc = 0x379488u;
label_379488:
    {
        uint64_t bb_r7 = 0;
        // 0x379488: 0x8228005b  lb          $t0, 0x5B($s1)
        SET_GPR_S32(ctx, 8, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 91), ctx->pc = 0x379488u));
        // 0x37948c: 0x3c070046  lui         $a3, 0x46
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x379490: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x379494: 0x24e7b5a8  addiu       $a3, $a3, -0x4A58
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294948264)))));
        // 0x379498: 0x24050017  addiu       $a1, $zero, 0x17
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        // 0x37949c: 0xc0b837a  jal         func_2E0DE8
        SET_GPR_U32(ctx, 31, 0x3794A4u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x3794a0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0DE8_0x2e0de8, 0x2e0de8u, 0x3794a4u)) {
        return;
    }
label_3794a4:
    // 0x3794a4: 0xc0de60e  jal         func_379838
    SET_GPR_U32(ctx, 31, 0x3794ACu);
    // 0x3794a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00379838_0x379838, 0x379838u, 0x3794acu)) {
        return;
    }
label_3794ac:
    // 0x3794ac: 0xc0de644  jal         func_379910
    SET_GPR_U32(ctx, 31, 0x3794B4u);
    // 0x3794b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00379910_0x379910, 0x379910u, 0x3794b4u)) {
        return;
    }
label_3794b4:
    // 0x3794b4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3794b4u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x3794b4u));
label_3794b8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3794b8: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x3794B8u));
        // 0x3794bc: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3794BCu));
        // 0x3794c0: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3794C0u));
        // 0x3794c4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3794C4u));
    }
    // 0x3794c8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3794cc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3794C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3794D0u;
}