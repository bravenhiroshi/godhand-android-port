#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r509_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r509
{
// Function: Trig7_8Task__5cR509
// Address: 0x799370 - 0x7995f0
void Trig7_8Task__5cR509_0x799370(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Trig7_8Task__5cR509_0x799370");
#endif

    if (__builtin_expect(ctx->pc != 0x799370u, 0)) {
        switch (ctx->pc) {
            case 0x7993d0u: goto label_7993d0;
            case 0x7993dcu: goto label_7993dc;
            case 0x7993ecu: goto label_7993ec;
            case 0x799400u: goto label_799400;
            case 0x79940cu: goto label_79940c;
            case 0x799428u: goto label_799428;
            case 0x799434u: goto label_799434;
            case 0x799440u: goto label_799440;
            case 0x799448u: goto label_799448;
            case 0x799450u: goto label_799450;
            case 0x799458u: goto label_799458;
            case 0x799464u: goto label_799464;
            case 0x799474u: goto label_799474;
            case 0x7994ecu: goto label_7994ec;
            case 0x79951cu: goto label_79951c;
            case 0x799528u: goto label_799528;
            case 0x799534u: goto label_799534;
            case 0x799544u: goto label_799544;
            case 0x7995acu: goto label_7995ac;
            case 0x7995b8u: goto label_7995b8;
            default: break;
        }
    }


    ctx->pc = 0x799370u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799370: 0x27bdff30  addiu       $sp, $sp, -0xD0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967088)))));
        // 0x799374: 0x3c02005f  lui         $v0, 0x5F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)95 << 16)))));
        // 0x799378: 0x7fb000a0  sq          $s0, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799378u);
        // 0x79937c: 0x7fb10090  sq          $s1, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79937Cu);
        // 0x799380: 0x27b00030  addiu       $s0, $sp, 0x30
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x799384: 0x7fb20080  sq          $s2, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799384u);
        // 0x799388: 0x27b10010  addiu       $s1, $sp, 0x10
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x79938c: 0x7fb30070  sq          $s3, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79938Cu);
        // 0x799390: 0x27b20020  addiu       $s2, $sp, 0x20
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x799394: 0x7fb50050  sq          $s5, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799394u);
        // 0x799398: 0x3c13003c  lui         $s3, 0x3C
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)60 << 16));
        // 0x79939c: 0x7fb40060  sq          $s4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79939Cu);
        // 0x7993a0: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7993A0u);
        // 0x7993a4: 0xe7b700c8  swc1        $f23, 0xC8($sp)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 200), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7993A4u); }
        // 0x7993a8: 0xe7b600c0  swc1        $f22, 0xC0($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7993A8u); }
        // 0x7993ac: 0xe7b500b8  swc1        $f21, 0xB8($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7993ACu); }
        // 0x7993b0: 0xe7b400b0  swc1        $f20, 0xB0($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7993B0u); }
        // 0x7993b4: 0x8c438658  lw          $v1, -0x79A8($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5E8658u)))));
        // 0x7993b8: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7993B8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7993bc: 0x4400024  bltz        $v0, . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x7993bc = (GPR_S64(ctx, 2) < 0);
        // 0x7993c0: 0x3c150060  lui         $s5, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x7993bc) {
            ctx->pc = 0x799450u;
            goto label_799450;
        }
    }
    ctx->pc = 0x7993C4u;
    // 0x7993c4: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7993c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7993c8: 0x3c14007a  lui         $s4, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)122 << 16));
        if (branch_taken_0x7993c4) {
            ctx->pc = 0x7993DCu;
            goto label_7993dc;
        }
    }
    // 0x7993cc: 0x0  nop
    // NOP
label_7993d0:
    // 0x7993d0: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7993d4: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x7993DCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7993D4u;
    // 0x7993d8: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x7993d8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x7993DCu)) {
        return;
    }
label_7993dc:
    // 0x7993dc: 0x26a4ea60  addiu       $a0, $s5, -0x15A0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294961760));
    // 0x7993e0: 0x2405000c  addiu       $a1, $zero, 0xC
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7993e4: 0xc0b0aa6  jal         func_2C2A98
    SET_GPR_U32(ctx, 31, 0x7993ECu);
    // 0x7993e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_isHit_0x2c2a98, 0x2C2A98u, 0x7993ECu)) {
        return;
    }
label_7993ec:
    // 0x7993ec: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7993f0: 0x1443fff7  bne         $v0, $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7993f0u;
    {
        const bool branch_taken_0x7993f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7993F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7993F0u;
        // 0x7993f4: 0x8e622f84  lw          $v0, 0x2F84($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 12164), 0x7993f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7993f0) {
            ctx->pc = 0x7993D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7993d0;
        }
    }
    // 0x7993f8: 0xc0b0fa2  jal         func_2C3E88
    SET_GPR_U32(ctx, 31, 0x799400u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7993F8u;
    // 0x7993fc: 0x8e642f84  lw          $a0, 0x2F84($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 12164), 0x7993fcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_waitEventStartOk_0x2c3e88, 0x2C3E88u, 0x799400u)) {
        return;
    }
label_799400:
    // 0x799400: 0x8e642f84  lw          $a0, 0x2F84($s3)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 12164), 0x799400u));
    // 0x799404: 0xc0b0e6c  jal         func_2C39B0
    SET_GPR_U32(ctx, 31, 0x79940Cu);
    // 0x799408: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_startSoftEvent_0x2c39b0, 0x2C39B0u, 0x79940Cu)) {
        return;
    }
    ctx->pc = 0x79940Cu;
label_79940c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79940c: 0x2403000e  addiu       $v1, $zero, 0xE
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 14)))));
        // 0x799410: 0x2402000b  addiu       $v0, $zero, 0xB
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 11)))));
        // 0x799414: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799418: 0xa3a20000  sb          $v0, 0x0($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799418u);
        // 0x79941c: 0xa3a30010  sb          $v1, 0x10($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79941Cu);
        // 0x799420: 0xc0a56f0  jal         func_295BC0
        SET_GPR_U32(ctx, 31, 0x799428u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799424: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setSuspend_0x295bc0, 0x295BC0u, 0x799428u)) {
        return;
    }
label_799428:
    // 0x799428: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79942c: 0xc0a56f0  jal         func_295BC0
    SET_GPR_U32(ctx, 31, 0x799434u);
    // 0x799430: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setSuspend_0x295bc0, 0x295BC0u, 0x799434u)) {
        return;
    }
label_799434:
    // 0x799434: 0x8e642f84  lw          $a0, 0x2F84($s3)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 12164), 0x799434u));
    // 0x799438: 0xc0b0fb6  jal         func_2C3ED8
    SET_GPR_U32(ctx, 31, 0x799440u);
    // 0x79943c: 0x268599a8  addiu       $a1, $s4, -0x6658 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294941096));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_setCam_0x2c3ed8, 0x2C3ED8u, 0x799440u)) {
        return;
    }
label_799440:
    // 0x799440: 0xc0b101e  jal         func_2C4078
    SET_GPR_U32(ctx, 31, 0x799448u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799440u;
    // 0x799444: 0x8e642f84  lw          $a0, 0x2F84($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 12164), 0x799444u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_waitCam_0x2c4078, 0x2C4078u, 0x799448u)) {
        return;
    }
label_799448:
    // 0x799448: 0xc0b0f04  jal         func_2C3C10
    SET_GPR_U32(ctx, 31, 0x799450u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799448u;
    // 0x79944c: 0x8e642f84  lw          $a0, 0x2F84($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 12164), 0x79944cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario__endSoftEvent_0x2c3c10, 0x2C3C10u, 0x799450u)) {
        return;
    }
    ctx->pc = 0x799450u;
label_799450:
    // 0x799450: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x799450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x799454: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x799450) {
            ctx->pc = 0x799464u;
            goto label_799464;
        }
    }
label_799458:
    // 0x799458: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79945c: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x799464u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79945Cu;
    // 0x799460: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799460u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x799464u)) {
        return;
    }
label_799464:
    // 0x799464: 0x26a4ea60  addiu       $a0, $s5, -0x15A0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294961760));
    // 0x799468: 0x24050007  addiu       $a1, $zero, 0x7
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x79946c: 0xc0b0aa6  jal         func_2C2A98
    SET_GPR_U32(ctx, 31, 0x799474u);
    // 0x799470: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_isHit_0x2c2a98, 0x2C2A98u, 0x799474u)) {
        return;
    }
label_799474:
    // 0x799474: 0x1454fff8  bne         $v0, $s4, . + 4 + (-0x8 << 2)
    ctx->pc = 0x799474u;
    {
        const bool branch_taken_0x799474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x799478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799474u;
        // 0x799478: 0x8e622f84  lw          $v0, 0x2F84($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 12164), 0x799478u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799474) {
            ctx->pc = 0x799458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799458;
        }
    }
    ctx->pc = 0x79947Cu;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f20 = 0.0f;
        float bb_f21 = 0.0f;
        float bb_f22 = 0.0f;
        float bb_f23 = 0.0f;
        // 0x79947c: 0x3c01c119  lui         $at, 0xC119
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49433 << 16)))));
        // 0x799480: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x799484: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f21, &bits, sizeof(bits)); }
        // 0x799488: 0x2402000c  addiu       $v0, $zero, 0xC
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 12)))));
        // 0x79948c: 0x3c01409b  lui         $at, 0x409B
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16539 << 16)))));
        // 0x799490: 0x3421851f  ori         $at, $at, 0x851F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)34079));
        // 0x799494: 0x4481b000  mtc1        $at, $f22
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f22, &bits, sizeof(bits)); }
        // 0x799498: 0x2403000d  addiu       $v1, $zero, 0xD
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 13)))));
        // 0x79949c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x7994a0: 0x4481b800  mtc1        $at, $f23
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f23, &bits, sizeof(bits)); }
        // 0x7994a4: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7994a8: 0xa3a20000  sb          $v0, 0x0($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x7994A8u);
        // 0x7994ac: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7994b0: 0xa3a30020  sb          $v1, 0x20($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x7994B0u);
        // 0x7994b4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7994b8: 0xe7b50030  swc1        $f21, 0x30($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x7994B8u); }
        // 0x7994bc: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7994c0: 0x3c014262  lui         $at, 0x4262
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16994 << 16)))));
        // 0x7994c4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x7994c8: 0x24140001  addiu       $s4, $zero, 0x1
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7994cc: 0x3c014974  lui         $at, 0x4974
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)18804 << 16)))));
        // 0x7994d0: 0x342123fe  ori         $at, $at, 0x23FE
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)9214));
        // 0x7994d4: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x7994d8: 0xe6160004  swc1        $f22, 0x4($s0)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x7994D8u); }
        // 0x7994dc: 0xe617000c  swc1        $f23, 0xC($s0)
        { float f = bb_f23; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->pc = 0x7994DCu); }
        // 0x7994e0: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(bb_f20);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
        ctx->f[22] = bb_f22;
        ctx->f[23] = bb_f23;
    }
    // 0x7994e4: 0xc0a57e0  jal         func_295F80
    SET_GPR_U32(ctx, 31, 0x7994ECu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7994E4u;
    // 0x7994e8: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), bits, 0x7994e8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x7994ECu)) {
        return;
    }
    ctx->pc = 0x7994ECu;
label_7994ec:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x7994ec: 0xe7b50030  swc1        $f21, 0x30($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 48), bits, ctx->pc = 0x7994ECu); }
        // 0x7994f0: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7994f4: 0x3c01425a  lui         $at, 0x425A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16986 << 16)))));
        // 0x7994f8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x7994fc: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799500: 0xe6160004  swc1        $f22, 0x4($s0)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x799500u); }
        // 0x799504: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        // 0x799508: 0xe617000c  swc1        $f23, 0xC($s0)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x799508u); }
        // 0x79950c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799510: 0xe6000008  swc1        $f0, 0x8($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x799510u); }
        // 0x799514: 0xc0a57e0  jal         func_295F80
        SET_GPR_U32(ctx, 31, 0x79951Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x799518: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x79951Cu)) {
        return;
    }
    ctx->pc = 0x79951Cu;
label_79951c:
    // 0x79951c: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x79951c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x799520: 0x26a4ea60  addiu       $a0, $s5, -0x15A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294961760));
        if (branch_taken_0x79951c) {
            ctx->pc = 0x799538u;
            goto label_799538;
        }
    }
    // 0x799524: 0x0  nop
    // NOP
label_799528:
    // 0x799528: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79952c: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x799534u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79952Cu;
    // 0x799530: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799530u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x799534u)) {
        return;
    }
label_799534:
    // 0x799534: 0x26a4ea60  addiu       $a0, $s5, -0x15A0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294961760));
label_799538:
    // 0x799538: 0x24050008  addiu       $a1, $zero, 0x8
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x79953c: 0xc0b0aa6  jal         func_2C2A98
    SET_GPR_U32(ctx, 31, 0x799544u);
    // 0x799540: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_isHit_0x2c2a98, 0x2C2A98u, 0x799544u)) {
        return;
    }
label_799544:
    // 0x799544: 0x1454fff8  bne         $v0, $s4, . + 4 + (-0x8 << 2)
    ctx->pc = 0x799544u;
    {
        const bool branch_taken_0x799544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x799548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799544u;
        // 0x799548: 0x8e622f84  lw          $v0, 0x2F84($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 12164), 0x799548u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799544) {
            ctx->pc = 0x799528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799528;
        }
    }
    ctx->pc = 0x79954Cu;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x79954c: 0x3c01c1ca  lui         $at, 0xC1CA
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49610 << 16)))));
        // 0x799550: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x799554: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x799558: 0x24020011  addiu       $v0, $zero, 0x11
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 17)))));
        // 0x79955c: 0x3c01409b  lui         $at, 0x409B
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16539 << 16)))));
        // 0x799560: 0x3421851f  ori         $at, $at, 0x851F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)34079));
        // 0x799564: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x799568: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79956c: 0x3c01425e  lui         $at, 0x425E
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16990 << 16)))));
        // 0x799570: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x799574: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799578: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x79957c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x799580: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799584: 0xa3a20000  sb          $v0, 0x0($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x799584u);
        // 0x799588: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79958c: 0xe7a20010  swc1        $f2, 0x10($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x79958Cu); }
        // 0x799590: 0x3c014974  lui         $at, 0x4974
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)18804 << 16)))));
        // 0x799594: 0x342123fe  ori         $at, $at, 0x23FE
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)9214));
        // 0x799598: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x79959c: 0xe6230004  swc1        $f3, 0x4($s1)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x79959Cu); }
        // 0x7995a0: 0xe6210008  swc1        $f1, 0x8($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x7995A0u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x7995a4: 0xc0a57e0  jal         func_295F80
    SET_GPR_U32(ctx, 31, 0x7995ACu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7995A4u;
    // 0x7995a8: 0xe620000c  swc1        $f0, 0xC($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 12), bits, 0x7995a8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x7995ACu)) {
        return;
    }
label_7995ac:
    // 0x7995ac: 0x8e622f84  lw          $v0, 0x2F84($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 12164), 0x7995acu));
    // 0x7995b0: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x7995B8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7995B0u;
    // 0x7995b4: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x7995b4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x7995B8u)) {
        return;
    }
    ctx->pc = 0x7995B8u;
label_7995b8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7995b8: 0x7bb000a0  lq          $s0, 0xA0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x7995B8u));
        // 0x7995bc: 0x7bb10090  lq          $s1, 0x90($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x7995BCu));
        // 0x7995c0: 0x7bb20080  lq          $s2, 0x80($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x7995C0u));
        // 0x7995c4: 0x7bb30070  lq          $s3, 0x70($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x7995C4u));
        // 0x7995c8: 0x7bb40060  lq          $s4, 0x60($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x7995C8u));
        // 0x7995cc: 0x7bb50050  lq          $s5, 0x50($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x7995CCu));
        // 0x7995d0: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x7995D0u));
        // 0x7995d4: 0xc7b700c8  lwc1        $f23, 0xC8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 200), ctx->pc = 0x7995D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x7995d8: 0xc7b600c0  lwc1        $f22, 0xC0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x7995D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x7995dc: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), ctx->pc = 0x7995DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x7995e0: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x7995E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x7995e4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7995e8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7995E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7995ec: 0x0  nop
    // NOP
    ctx->pc = 0x7995f0u;
}
} // namespace gh_r509
