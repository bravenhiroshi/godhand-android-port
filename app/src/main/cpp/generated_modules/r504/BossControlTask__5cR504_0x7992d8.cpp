#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r504_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r504
{
// Function: BossControlTask__5cR504
// Address: 0x7992d8 - 0x799520
void BossControlTask__5cR504_0x7992d8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("BossControlTask__5cR504_0x7992d8");
#endif

    if (__builtin_expect(ctx->pc != 0x7992d8u, 0)) {
        switch (ctx->pc) {
            case 0x799348u: goto label_799348;
            case 0x799354u: goto label_799354;
            case 0x799364u: goto label_799364;
            case 0x799378u: goto label_799378;
            case 0x79939cu: goto label_79939c;
            case 0x799428u: goto label_799428;
            case 0x799434u: goto label_799434;
            case 0x799444u: goto label_799444;
            case 0x799454u: goto label_799454;
            case 0x799460u: goto label_799460;
            case 0x79946cu: goto label_79946c;
            case 0x79947cu: goto label_79947c;
            case 0x799484u: goto label_799484;
            case 0x799494u: goto label_799494;
            case 0x7994a4u: goto label_7994a4;
            case 0x7994b0u: goto label_7994b0;
            case 0x7994e0u: goto label_7994e0;
            case 0x7994ecu: goto label_7994ec;
            default: break;
        }
    }


    ctx->pc = 0x7992d8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7992d8: 0x3c03007a  lui         $v1, 0x7A
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x7992dc: 0x27bdff10  addiu       $sp, $sp, -0xF0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967056)))));
        // 0x7992e0: 0x8c639900  lw          $v1, -0x6700($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x799900u)))));
        // 0x7992e4: 0x3c02005f  lui         $v0, 0x5F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)95 << 16)))));
        // 0x7992e8: 0x7fb000e0  sq          $s0, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7992E8u);
        // 0x7992ec: 0x7fb200c0  sq          $s2, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7992ECu);
        // 0x7992f0: 0x27b00010  addiu       $s0, $sp, 0x10
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x7992f4: 0x7fb300b0  sq          $s3, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7992F4u);
        // 0x7992f8: 0x27b20020  addiu       $s2, $sp, 0x20
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x7992fc: 0x7fb50090  sq          $s5, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7992FCu);
        // 0x799300: 0x3c13003c  lui         $s3, 0x3C
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)60 << 16));
        // 0x799304: 0x7fb60080  sq          $s6, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799304u);
        // 0x799308: 0x3c15003c  lui         $s5, 0x3C
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)60 << 16));
        // 0x79930c: 0x7fb70070  sq          $s7, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79930Cu);
        // 0x799310: 0x3c160060  lui         $s6, 0x60
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)96 << 16));
        // 0x799314: 0x7fbe0060  sq          $fp, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799314u);
        // 0x799318: 0x3c170058  lui         $s7, 0x58
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)88 << 16));
        // 0x79931c: 0x7fb100d0  sq          $s1, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79931Cu);
        // 0x799320: 0x7fb400a0  sq          $s4, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799320u);
        // 0x799324: 0xffbf0050  sd          $ra, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799324u);
        // 0x799328: 0x8c448658  lw          $a0, -0x79A8($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5E8658u)))));
        // 0x79932c: 0xafa30040  sw          $v1, 0x40($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79932Cu);
        // 0x799330: 0x8c820004  lw          $v0, 0x4($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799330u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x799334: 0x440001f  bltz        $v0, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x799334 = (GPR_S64(ctx, 2) < 0);
        // 0x799338: 0x3c1e0058  lui         $fp, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x799334) {
            ctx->pc = 0x7993B4u;
            goto label_7993b4;
        }
    }
    // 0x79933c: 0x3c110060  lui         $s1, 0x60
    ctx->pc = 0x79933cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)96 << 16));
    // 0x799340: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x799340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x799344: 0x3c140074  lui         $s4, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x799340) {
            ctx->pc = 0x799354u;
            goto label_799354;
        }
    }
label_799348:
    // 0x799348: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79934c: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x799354u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79934Cu;
    // 0x799350: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799350u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x799354u)) {
        return;
    }
label_799354:
    // 0x799354: 0x2624ea60  addiu       $a0, $s1, -0x15A0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294961760));
    // 0x799358: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79935c: 0xc0b0aa6  jal         func_2C2A98
    SET_GPR_U32(ctx, 31, 0x799364u);
    // 0x799360: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_isHit_0x2c2a98, 0x2C2A98u, 0x799364u)) {
        return;
    }
label_799364:
    // 0x799364: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799368: 0x1443fff7  bne         $v0, $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x799368u;
    {
        const bool branch_taken_0x799368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x79936Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799368u;
        // 0x79936c: 0x8e622f84  lw          $v0, 0x2F84($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 12164), 0x79936cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799368) {
            ctx->pc = 0x799348u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799348;
        }
    }
    // 0x799370: 0xc0b0fa2  jal         func_2C3E88
    SET_GPR_U32(ctx, 31, 0x799378u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799370u;
    // 0x799374: 0x8e642f84  lw          $a0, 0x2F84($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 12164), 0x799374u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_waitEventStartOk_0x2c3e88, 0x2C3E88u, 0x799378u)) {
        return;
    }
    ctx->pc = 0x799378u;
label_799378:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x799378: 0x26827a2c  addiu       $v0, $s4, 0x7A2C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), 31276)))));
        // 0x79937c: 0x3c040020  lui         $a0, 0x20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32 << 16)))));
        // 0x799380: 0x8c430004  lw          $v1, 0x4($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x799380u)))));
        // 0x799384: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x799388: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x799388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x79938c: 0x3c02005f  lui         $v0, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
        if (branch_taken_0x799388) {
            ctx->pc = 0x7993A0u;
            goto label_7993a0;
        }
    }
    // 0x799390: 0x27c46af0  addiu       $a0, $fp, 0x6AF0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 27376));
    // 0x799394: 0xc0a58dc  jal         func_296370
    SET_GPR_U32(ctx, 31, 0x79939Cu);
    // 0x799398: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEvent_playStartWait_0x296370, 0x296370u, 0x79939Cu)) {
        return;
    }
label_79939c:
    // 0x79939c: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x79939cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
label_7993a0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x7993a0: 0x3c038000  lui         $v1, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x7993a4: 0x8c448658  lw          $a0, -0x79A8($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4294936152), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7993A4u)))));
        // 0x7993a8: 0x8c820004  lw          $v0, 0x4($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7993A8u)))));
        // 0x7993ac: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x7993b0: 0xac820004  sw          $v0, 0x4($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7993B0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_7993b4:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        // 0x7993b4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x7993b8: 0x44812000  mtc1        $at, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x7993bc: 0x200382d  daddu       $a3, $s0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7993c0: 0x3c013ca3  lui         $at, 0x3CA3
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15523 << 16)))));
        // 0x7993c4: 0x3421d70a  ori         $at, $at, 0xD70A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)55050));
        // 0x7993c8: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x7993cc: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7993d0: 0x3c013fcb  lui         $at, 0x3FCB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16331 << 16)))));
        // 0x7993d4: 0x3421851f  ori         $at, $at, 0x851F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)34079));
        // 0x7993d8: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x7993dc: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7993e0: 0x3c01c110  lui         $at, 0xC110
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49424 << 16)))));
        // 0x7993e4: 0x34217ae1  ori         $at, $at, 0x7AE1
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)31457));
        // 0x7993e8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x7993ec: 0x3c11003c  lui         $s1, 0x3C
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)60 << 16));
        // 0x7993f0: 0x3c01403c  lui         $at, 0x403C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16444 << 16)))));
        // 0x7993f4: 0x3421c65a  ori         $at, $at, 0xC65A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)50778));
        // 0x7993f8: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x7993fc: 0x3c14007a  lui         $s4, 0x7A
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)122 << 16));
        // 0x799400: 0xe7a30000  swc1        $f3, 0x0($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x799400u); }
        // 0x799404: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x799404u); }
        // 0x799408: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x799408u); }
        // 0x79940c: 0xe7a4000c  swc1        $f4, 0xC($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x79940Cu); }
        // 0x799410: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x799410u);
        // 0x799414: 0xe6020004  swc1        $f2, 0x4($s0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x799414u); }
        // 0x799418: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x799418u);
        // 0x79941c: 0xe604000c  swc1        $f4, 0xC($s0)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x79941Cu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
    // 0x799420: 0xc0b016c  jal         func_2C05B0
    SET_GPR_U32(ctx, 31, 0x799428u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799420u;
    // 0x799424: 0x8ea4264c  lw          $a0, 0x264C($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 9804), 0x799424u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cSaveManager_setCheckPoint_0x2c05b0, 0x2C05B0u, 0x799428u)) {
        return;
    }
label_799428:
    // 0x799428: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79942c: 0xc0b42ae  jal         func_2D0AB8
    SET_GPR_U32(ctx, 31, 0x799434u);
    // 0x799430: 0x26c4ee00  addiu       $a0, $s6, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SetBgmState_0x2d0ab8, 0x2D0AB8u, 0x799434u)) {
        return;
    }
label_799434:
    // 0x799434: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799438: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79943c: 0xc0a56ce  jal         func_295B38
    SET_GPR_U32(ctx, 31, 0x799444u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79943Cu;
    // 0x799440: 0xa3a20020  sb          $v0, 0x20($sp) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2), 0x799440u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_release_0x295b38, 0x295B38u, 0x799444u)) {
        return;
    }
label_799444:
    // 0x799444: 0x26e46ab0  addiu       $a0, $s7, 0x6AB0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 27312));
    // 0x799448: 0xa3a00030  sb          $zero, 0x30($sp)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0), 0x799448u);
    // 0x79944c: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x799454u);
    // 0x799450: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x799454u)) {
        return;
    }
    ctx->pc = 0x799454u;
label_799454:
    // 0x799454: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x799454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x799454) {
            ctx->pc = 0x79947Cu;
            goto label_79947c;
        }
    }
    // 0x79945c: 0x0  nop
    // NOP
label_799460:
    // 0x799460: 0x40302d  daddu       $a2, $v0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799464: 0xc1e65bc  jal         func_7996F0
    SET_GPR_U32(ctx, 31, 0x79946Cu);
    // 0x799468: 0x26859820  addiu       $a1, $s4, -0x67E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294940704));
    if (!runtime->callDirectStatic(rdram, ctx, &debugPrint__9cScenarioPCce_0x7996f0, 0x7996F0u, 0x79946Cu)) {
        return;
    }
label_79946c:
    // 0x79946c: 0x8e222f84  lw          $v0, 0x2F84($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79946cu));
    // 0x799470: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799474: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79947Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799474u;
    // 0x799478: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799478u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79947Cu)) {
        return;
    }
label_79947c:
    // 0x79947c: 0xc1e6548  jal         func_799520
    SET_GPR_U32(ctx, 31, 0x799484u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79947Cu;
    // 0x799480: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 64), 0x799480u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &NumberEm__5cR504_0x799520, 0x799520u, 0x799484u)) {
        return;
    }
label_799484:
    // 0x799484: 0x5c40fff6  bgtzl       $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x799484u;
    {
        const bool branch_taken_0x799484 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x799484) {
            ctx->pc = 0x799488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x799484u;
            // 0x799488: 0x8e242f84  lw          $a0, 0x2F84($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x799488u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x799460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799460;
        }
    }
    // 0x79948c: 0xc0b0fa2  jal         func_2C3E88
    SET_GPR_U32(ctx, 31, 0x799494u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79948Cu;
    // 0x799490: 0x8e642f84  lw          $a0, 0x2F84($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 12164), 0x799490u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_waitEventStartOk_0x2c3e88, 0x2C3E88u, 0x799494u)) {
        return;
    }
label_799494:
    // 0x799494: 0x8e622f84  lw          $v0, 0x2F84($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 12164), 0x799494u));
    // 0x799498: 0x2405001e  addiu       $a1, $zero, 0x1E
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x79949c: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x7994A4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79949Cu;
    // 0x7994a0: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x7994a0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x7994A4u)) {
        return;
    }
label_7994a4:
    // 0x7994a4: 0x27c46af0  addiu       $a0, $fp, 0x6AF0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 27376));
    // 0x7994a8: 0xc0a58dc  jal         func_296370
    SET_GPR_U32(ctx, 31, 0x7994B0u);
    // 0x7994ac: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEvent_playStartWait_0x296370, 0x296370u, 0x7994B0u)) {
        return;
    }
    ctx->pc = 0x7994B0u;
label_7994b0:
    {
        uint64_t bb_r3 = 0;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x7994b0: 0x3c03003c  lui         $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x7994b4: 0x2462d880  addiu       $v0, $v1, -0x2780
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294957184));
        // 0x7994b8: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(FAST_READ128(0x3BD880u));
        // 0x7994bc: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x7994BCu);
        // 0x7994c0: 0x8e642f84  lw          $a0, 0x2F84($s3)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 12164), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x7994C0u));
        // 0x7994c4: 0x240302d  daddu       $a2, $s2, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7994c8: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x7994cc: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7994d0: 0x24090001  addiu       $t1, $zero, 0x1
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7994d4: 0x24050021  addiu       $a1, $zero, 0x21
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        // 0x7994d8: 0xc0b1152  jal         func_2C4548
        SET_GPR_U32(ctx, 31, 0x7994E0u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x7994dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_beginRoomJump_2C4548_0x2c4548, 0x2C4548u, 0x7994E0u)) {
        return;
    }
label_7994e0:
    // 0x7994e0: 0x8e622f84  lw          $v0, 0x2F84($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 12164), 0x7994e0u));
    // 0x7994e4: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x7994ECu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7994E4u;
    // 0x7994e8: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x7994e8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x7994ECu)) {
        return;
    }
    ctx->pc = 0x7994ECu;
label_7994ec:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7994ec: 0x7bb000e0  lq          $s0, 0xE0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x7994ECu));
        // 0x7994f0: 0x7bb100d0  lq          $s1, 0xD0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x7994F0u));
        // 0x7994f4: 0x7bb200c0  lq          $s2, 0xC0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x7994F4u));
        // 0x7994f8: 0x7bb300b0  lq          $s3, 0xB0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x7994F8u));
        // 0x7994fc: 0x7bb400a0  lq          $s4, 0xA0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x7994FCu));
        // 0x799500: 0x7bb50090  lq          $s5, 0x90($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x799500u));
        // 0x799504: 0x7bb60080  lq          $s6, 0x80($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x799504u));
        // 0x799508: 0x7bb70070  lq          $s7, 0x70($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x799508u));
        // 0x79950c: 0x7bbe0060  lq          $fp, 0x60($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x79950Cu));
        // 0x799510: 0xdfbf0050  ld          $ra, 0x50($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x799510u));
    }
    // 0x799514: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799518: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79951c: 0x0  nop
    // NOP
    ctx->pc = 0x799520u;
}
} // namespace gh_r504
