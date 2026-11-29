#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r003_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r003
{
// Function: func_007992C8
// Address: 0x7992c8 - 0x799458
void func_007992C8_0x7992c8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_007992C8_0x7992c8");
#endif

    if (__builtin_expect(ctx->pc != 0x7992c8u, 0)) {
        switch (ctx->pc) {
            case 0x7992f4u: goto label_7992f4;
            case 0x799314u: goto label_799314;
            case 0x799338u: goto label_799338;
            case 0x799348u: goto label_799348;
            case 0x799358u: goto label_799358;
            case 0x799360u: goto label_799360;
            case 0x799380u: goto label_799380;
            case 0x799390u: goto label_799390;
            case 0x7993a0u: goto label_7993a0;
            case 0x7993a8u: goto label_7993a8;
            case 0x7993c8u: goto label_7993c8;
            case 0x7993d8u: goto label_7993d8;
            case 0x7993e8u: goto label_7993e8;
            case 0x799404u: goto label_799404;
            case 0x799414u: goto label_799414;
            case 0x799430u: goto label_799430;
            case 0x79943cu: goto label_79943c;
            default: break;
        }
    }


    ctx->pc = 0x7992c8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7992c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x7992cc: 0x3c020058  lui         $v0, 0x58
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x7992d0: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7992D0u);
        // 0x7992d4: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7992D4u);
        // 0x7992d8: 0x24516af0  addiu       $s1, $v0, 0x6AF0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 27376));
        // 0x7992dc: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7992DCu);
        // 0x7992e0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7992e4: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7992E4u);
        // 0x7992e8: 0x8e230038  lw          $v1, 0x38($s1)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x586B28u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7992ec: 0xc0a58dc  jal         func_296370
    SET_GPR_U32(ctx, 31, 0x7992F4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7992ECu;
    // 0x7992f0: 0x8c650004  lw          $a1, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x7992f0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cEvent_playStartWait_0x296370, 0x296370u, 0x7992F4u)) {
        return;
    }
    ctx->pc = 0x7992F4u;
label_7992f4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7992f4: 0x8e250038  lw          $a1, 0x38($s1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 56), ctx->pc = 0x7992F4u)))));
        // 0x7992f8: 0x3c03ffff  lui         $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x7992fc: 0x3463fffe  ori         $v1, $v1, 0xFFFE
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65534));
        // 0x799300: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799304: 0x8ca20000  lw          $v0, 0x0($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x799304u)))));
        // 0x799308: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x79930c: 0xc1e6658  jal         func_799960
    SET_GPR_U32(ctx, 31, 0x799314u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79930Cu;
    // 0x799310: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2), 0x799310u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &isSetReserveEventPosition__6cEvent_0x799960, 0x799960u, 0x799314u)) {
        return;
    }
    ctx->pc = 0x799314u;
label_799314:
    // 0x799314: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    {
        const bool branch_taken_0x799314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799318: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x799314) {
            ctx->pc = 0x7993D0u;
            goto label_7993d0;
        }
    }
    ctx->pc = 0x79931Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        // 0x79931c: 0x8e240038  lw          $a0, 0x38($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 56), ctx->pc = 0x79931Cu)))));
        // 0x799320: 0x94437a50  lhu         $v1, 0x7A50($v0)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 31312), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x799320u));
        // 0x799324: 0x94820008  lhu         $v0, 0x8($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x799324u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x799328: 0x10620041  beq         $v1, $v0, . + 4 + (0x41 << 2)
    {
        const bool branch_taken_0x799328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x79932c: 0x3c12003c  lui         $s2, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x799328) {
            ctx->pc = 0x799430u;
            goto label_799430;
        }
    }
    // 0x799330: 0xc1e6652  jal         func_799948
    SET_GPR_U32(ctx, 31, 0x799338u);
    // 0x799334: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &isSetReserveEventSaveEnable2__6cEvent_0x799948, 0x799948u, 0x799338u)) {
        return;
    }
    ctx->pc = 0x799338u;
label_799338:
    // 0x799338: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x799338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x799338) {
            ctx->pc = 0x799388u;
            goto label_799388;
        }
    }
    // 0x799340: 0xc1e664e  jal         func_799938
    SET_GPR_U32(ctx, 31, 0x799348u);
    // 0x799344: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getReserveRoomNo__6cEvent_0x799938, 0x799938u, 0x799348u)) {
        return;
    }
label_799348:
    // 0x799348: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79934c: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799350: 0xc1e6642  jal         func_799908
    SET_GPR_U32(ctx, 31, 0x799358u);
    // 0x799354: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getReserveJumpPosition__6cEvent_0x799908, 0x799908u, 0x799358u)) {
        return;
    }
label_799358:
    // 0x799358: 0xc1e663e  jal         func_7998F8
    SET_GPR_U32(ctx, 31, 0x799360u);
    // 0x79935c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getReserveJumpAngY__6cEvent_0x7998f8, 0x7998F8u, 0x799360u)) {
        return;
    }
label_799360:
    // 0x799360: 0x8e442f84  lw          $a0, 0x2F84($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799360u));
    // 0x799364: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799368: 0x46000306  mov.s       $f12, $f0
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x79936c: 0x3a0302d  daddu       $a2, $sp, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799370: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799374: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799378: 0xc0b1152  jal         func_2C4548
    SET_GPR_U32(ctx, 31, 0x799380u);
    // 0x79937c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_beginRoomJump_2C4548_0x2c4548, 0x2C4548u, 0x799380u)) {
        return;
    }
label_799380:
    // 0x799380: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x799380u;
    {
        const bool branch_taken_0x799380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799380u;
        // 0x799384: 0x8e422f84  lw          $v0, 0x2F84($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799384u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799380) {
            ctx->pc = 0x799434u;
            goto label_799434;
        }
    }
label_799388:
    // 0x799388: 0xc1e664e  jal         func_799938
    SET_GPR_U32(ctx, 31, 0x799390u);
    // 0x79938c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getReserveRoomNo__6cEvent_0x799938, 0x799938u, 0x799390u)) {
        return;
    }
label_799390:
    // 0x799390: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799394: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799398: 0xc1e6642  jal         func_799908
    SET_GPR_U32(ctx, 31, 0x7993A0u);
    // 0x79939c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getReserveJumpPosition__6cEvent_0x799908, 0x799908u, 0x7993A0u)) {
        return;
    }
label_7993a0:
    // 0x7993a0: 0xc1e663e  jal         func_7998F8
    SET_GPR_U32(ctx, 31, 0x7993A8u);
    // 0x7993a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getReserveJumpAngY__6cEvent_0x7998f8, 0x7998F8u, 0x7993A8u)) {
        return;
    }
label_7993a8:
    // 0x7993a8: 0x8e442f84  lw          $a0, 0x2F84($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x7993a8u));
    // 0x7993ac: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7993b0: 0x46000306  mov.s       $f12, $f0
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x7993b4: 0x3a0302d  daddu       $a2, $sp, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7993b8: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7993bc: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7993c0: 0xc0b1152  jal         func_2C4548
    SET_GPR_U32(ctx, 31, 0x7993C8u);
    // 0x7993c4: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_beginRoomJump_2C4548_0x2c4548, 0x2C4548u, 0x7993C8u)) {
        return;
    }
label_7993c8:
    // 0x7993c8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x7993c8u;
    {
        const bool branch_taken_0x7993c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7993CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7993C8u;
        // 0x7993cc: 0x8e422f84  lw          $v0, 0x2F84($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x7993ccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7993c8) {
            ctx->pc = 0x799434u;
            goto label_799434;
        }
    }
label_7993d0:
    // 0x7993d0: 0xc1e6652  jal         func_799948
    SET_GPR_U32(ctx, 31, 0x7993D8u);
    // 0x7993d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &isSetReserveEventSaveEnable2__6cEvent_0x799948, 0x799948u, 0x7993D8u)) {
        return;
    }
    ctx->pc = 0x7993D8u;
label_7993d8:
    // 0x7993d8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x7993d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7993dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7993d8) {
            ctx->pc = 0x79940Cu;
            goto label_79940c;
        }
    }
    // 0x7993e0: 0xc1e664a  jal         func_799928
    SET_GPR_U32(ctx, 31, 0x7993E8u);
    // 0x7993e4: 0x3c10003c  lui         $s0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &getReserveJmpPointNo__6cEvent_0x799928, 0x799928u, 0x7993E8u)) {
        return;
    }
    ctx->pc = 0x7993E8u;
label_7993e8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7993e8: 0x200902d  daddu       $s2, $s0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7993ec: 0x8e042f84  lw          $a0, 0x2F84($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12164), ctx->pc = 0x7993ECu));
        // 0x7993f0: 0x304500ff  andi        $a1, $v0, 0xFF
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        // 0x7993f4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7993f8: 0x24070002  addiu       $a3, $zero, 0x2
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x7993fc: 0xc0b1144  jal         func_2C4510
        SET_GPR_U32(ctx, 31, 0x799404u);
    }
    // 0x799400: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_beginRoomJump_0x2c4510, 0x2C4510u, 0x799404u)) {
        return;
    }
label_799404:
    // 0x799404: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x799404u;
    {
        const bool branch_taken_0x799404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799404u;
        // 0x799408: 0x8e422f84  lw          $v0, 0x2F84($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799408u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799404) {
            ctx->pc = 0x799434u;
            goto label_799434;
        }
    }
label_79940c:
    // 0x79940c: 0xc1e664a  jal         func_799928
    SET_GPR_U32(ctx, 31, 0x799414u);
    // 0x799410: 0x3c10003c  lui         $s0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &getReserveJmpPointNo__6cEvent_0x799928, 0x799928u, 0x799414u)) {
        return;
    }
label_799414:
    // 0x799414: 0x8e042f84  lw          $a0, 0x2F84($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x799414u));
    // 0x799418: 0x304500ff  andi        $a1, $v0, 0xFF
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x79941c: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799420: 0x24070002  addiu       $a3, $zero, 0x2
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x799424: 0x24080001  addiu       $t0, $zero, 0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799428: 0xc0b1144  jal         func_2C4510
    SET_GPR_U32(ctx, 31, 0x799430u);
    // 0x79942c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_beginRoomJump_0x2c4510, 0x2C4510u, 0x799430u)) {
        return;
    }
label_799430:
    // 0x799430: 0x8e422f84  lw          $v0, 0x2F84($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799430u));
label_799434:
    // 0x799434: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x79943Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799434u;
    // 0x799438: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799438u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x79943Cu)) {
        return;
    }
    ctx->pc = 0x79943Cu;
label_79943c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79943c: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x79943Cu));
        // 0x799440: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x799440u));
        // 0x799444: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x799444u));
        // 0x799448: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x799448u));
    }
    // 0x79944c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799450: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79944Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x799454: 0x0  nop
    // NOP
    ctx->pc = 0x799458u;
}
} // namespace gh_r003
