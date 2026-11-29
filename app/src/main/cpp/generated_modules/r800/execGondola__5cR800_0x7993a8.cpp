#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r800_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r800
{
// Function: execGondola__5cR800
// Address: 0x7993a8 - 0x799a48
void execGondola__5cR800_0x7993a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("execGondola__5cR800_0x7993a8");
#endif

    if (__builtin_expect(ctx->pc != 0x7993a8u, 0)) {
        switch (ctx->pc) {
            case 0x7993e8u: goto label_7993e8;
            case 0x79940cu: goto label_79940c;
            case 0x79941cu: goto label_79941c;
            case 0x799424u: goto label_799424;
            case 0x79942cu: goto label_79942c;
            case 0x799434u: goto label_799434;
            case 0x79943cu: goto label_79943c;
            case 0x799454u: goto label_799454;
            case 0x799474u: goto label_799474;
            case 0x79947cu: goto label_79947c;
            case 0x7994b0u: goto label_7994b0;
            case 0x7994e0u: goto label_7994e0;
            case 0x799508u: goto label_799508;
            case 0x799538u: goto label_799538;
            case 0x799560u: goto label_799560;
            case 0x799590u: goto label_799590;
            case 0x7995b8u: goto label_7995b8;
            case 0x7995e8u: goto label_7995e8;
            case 0x799610u: goto label_799610;
            case 0x799640u: goto label_799640;
            case 0x799668u: goto label_799668;
            case 0x799698u: goto label_799698;
            case 0x799768u: goto label_799768;
            case 0x7997a8u: goto label_7997a8;
            case 0x7997d0u: goto label_7997d0;
            case 0x7997d8u: goto label_7997d8;
            case 0x7997fcu: goto label_7997fc;
            case 0x79983cu: goto label_79983c;
            case 0x79987cu: goto label_79987c;
            case 0x7998bcu: goto label_7998bc;
            case 0x7998fcu: goto label_7998fc;
            case 0x79993cu: goto label_79993c;
            case 0x799968u: goto label_799968;
            case 0x799970u: goto label_799970;
            case 0x799980u: goto label_799980;
            case 0x7999b4u: goto label_7999b4;
            case 0x7999b8u: goto label_7999b8;
            case 0x7999c0u: goto label_7999c0;
            case 0x7999d0u: goto label_7999d0;
            case 0x7999e4u: goto label_7999e4;
            case 0x799a08u: goto label_799a08;
            case 0x799a14u: goto label_799a14;
            default: break;
        }
    }


    ctx->pc = 0x7993a8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x7993a8: 0x27bdfdf0  addiu       $sp, $sp, -0x210
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966768)))));
        // 0x7993ac: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7993b0: 0x7fb00200  sq          $s0, 0x200($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 512), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7993B0u);
        // 0x7993b4: 0x3c10003c  lui         $s0, 0x3C
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
        // 0x7993b8: 0x7fb70190  sq          $s7, 0x190($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7993B8u);
        // 0x7993bc: 0x8e042f84  lw          $a0, 0x2F84($s0)
        SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3C2F84u));
        // 0x7993c0: 0x7fb101f0  sq          $s1, 0x1F0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 496), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7993C0u);
        // 0x7993c4: 0x7fb201e0  sq          $s2, 0x1E0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 480), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7993C4u);
        // 0x7993c8: 0x7fb301d0  sq          $s3, 0x1D0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 464), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7993C8u);
        // 0x7993cc: 0x7fb401c0  sq          $s4, 0x1C0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 448), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7993CCu);
        // 0x7993d0: 0x7fb501b0  sq          $s5, 0x1B0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 432), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7993D0u);
        // 0x7993d4: 0x7fb601a0  sq          $s6, 0x1A0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 416), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7993D4u);
        // 0x7993d8: 0x7fbe0180  sq          $fp, 0x180($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7993D8u);
        // 0x7993dc: 0xffbf0170  sd          $ra, 0x170($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7993DCu);
        // 0x7993e0: 0xc0b0e6c  jal         func_2C39B0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x7993E8u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x7993e4: 0x200b82d  daddu       $s7, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_startSoftEvent_0x2c39b0, 0x2C39B0u, 0x7993E8u)) {
        return;
    }
label_7993e8:
    // 0x7993e8: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x7993ec: 0x2406010e  addiu       $a2, $zero, 0x10E
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
    // 0x7993f0: 0x2407ffff  addiu       $a3, $zero, -0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7993f4: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7993f8: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7993fc: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799400: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x799404: 0xc0b2e28  jal         func_2CB8A0
    SET_GPR_U32(ctx, 31, 0x79940Cu);
    // 0x799408: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x79940Cu)) {
        return;
    }
label_79940c:
    // 0x79940c: 0x8e042f84  lw          $a0, 0x2F84($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12164), 0x79940cu));
    // 0x799410: 0x3c05007a  lui         $a1, 0x7A
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)122 << 16));
    // 0x799414: 0xc0b0fb6  jal         func_2C3ED8
    SET_GPR_U32(ctx, 31, 0x79941Cu);
    // 0x799418: 0x24a59d20  addiu       $a1, $a1, -0x62E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941984));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_setCam_0x2c3ed8, 0x2C3ED8u, 0x79941Cu)) {
        return;
    }
label_79941c:
    // 0x79941c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x799424u);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x799424u)) {
        return;
    }
label_799424:
    // 0x799424: 0xc04b036  jal         func_12C0D8
    SET_GPR_U32(ctx, 31, 0x79942Cu);
    // 0x799428: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::pl00_setEventWait_0x12c0d8, 0x12C0D8u, 0x79942Cu)) {
        return;
    }
label_79942c:
    // 0x79942c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x799434u);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x799434u)) {
        return;
    }
label_799434:
    // 0x799434: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x79943Cu);
    // 0x799438: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x79943Cu)) {
        return;
    }
    ctx->pc = 0x79943Cu;
label_79943c:
    {
        uint64_t bb_r3 = 0;
        // 0x79943c: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x79943Cu)))));
        // 0x799440: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799444: 0x84640060  lh          $a0, 0x60($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 96), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799444u));
        // 0x799448: 0x8c660064  lw          $a2, 0x64($v1)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 100), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799448u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79944c: 0xc0f809  jalr        $a2
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x799454u);
        // 0x799450: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79944Cu, 0x799454u, "JALR")) {
            return;
        }
    }
label_799454:
    // 0x799454: 0x8e020698  lw          $v0, 0x698($s0)
    ctx->pc = 0x799454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1688), 0x799454u));
    // 0x799458: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x799458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x799458) {
            ctx->pc = 0x79946Cu;
            goto label_79946c;
        }
    }
    // 0x799460: 0x8e0206a0  lw          $v0, 0x6A0($s0)
    ctx->pc = 0x799460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1696), 0x799460u));
    // 0x799464: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x799464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799468: 0x3c02007a  lui         $v0, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
        if (branch_taken_0x799464) {
            ctx->pc = 0x799480u;
            goto label_799480;
        }
    }
label_79946c:
    // 0x79946c: 0xc04ab18  jal         func_12AC60
    SET_GPR_U32(ctx, 31, 0x799474u);
    // 0x799470: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::pl00_DiscardWeapon_0x12ac60, 0x12AC60u, 0x799474u)) {
        return;
    }
label_799474:
    // 0x799474: 0xc04ae7c  jal         func_12B9F0
    SET_GPR_U32(ctx, 31, 0x79947Cu);
    // 0x799478: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::pl00_DiscardThrowObj_0x12b9f0, 0x12B9F0u, 0x79947Cu)) {
        return;
    }
label_79947c:
    // 0x79947c: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79947cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
label_799480:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x799480: 0x3c030075  lui         $v1, 0x75
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x799484: 0x80449d28  lb          $a0, -0x62D8($v0)
        SET_GPR_S32(ctx, 4, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4294941992), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799484u));
        // 0x799488: 0x24469d28  addiu       $a2, $v0, -0x62D8
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294941992));
        // 0x79948c: 0x60882d  daddu       $s1, $v1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799490: 0x24684c38  addiu       $t0, $v1, 0x4C38
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 19512));
        // 0x799494: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799498: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79949c: 0x3c10007a  lui         $s0, 0x7A
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)122 << 16));
        // 0x7994a0: 0x3c12007a  lui         $s2, 0x7A
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)122 << 16));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7994a4: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x7994a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x7994a8: 0x3c13007a  lui         $s3, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)122 << 16));
        if (branch_taken_0x7994a4) {
            ctx->pc = 0x7994D8u;
            goto label_7994d8;
        }
    }
    // 0x7994ac: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x7994acu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x7994acu));
label_7994b0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x7994b0: 0x720c0  sll         $a0, $a3, 3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 3)))));
        // 0x7994b4: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x7994b8: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x7994bc: 0x821014  dsllv       $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (static_cast<uint32_t>(bb_r4) & 0x3F)));
        // 0x7994c0: 0x28e30008  slti        $v1, $a3, 0x8
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x7994c4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7994c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x7994c8: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        if (branch_taken_0x7994c4) {
            ctx->pc = 0x7994D8u;
            goto label_7994d8;
        }
    }
    // 0x7994cc: 0x80c20000  lb          $v0, 0x0($a2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x7994ccu));
    // 0x7994d0: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7994d0u;
    {
        const bool branch_taken_0x7994d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7994d0) {
            ctx->pc = 0x7994D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7994D0u;
            // 0x7994d4: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x7994d4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7994B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7994b0;
        }
    }
label_7994d8:
    // 0x7994d8: 0xc0b1508  jal         func_2C5420
    SET_GPR_U32(ctx, 31, 0x7994E0u);
    // 0x7994dc: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScrArray_SearchScroll_0x2c5420, 0x2C5420u, 0x7994E0u)) {
        return;
    }
    ctx->pc = 0x7994E0u;
label_7994e0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7994e0: 0x40f02d  daddu       $fp, $v0, $zero
        SET_GPR_U64(ctx, 30, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7994e4: 0x26284c38  addiu       $t0, $s1, 0x4C38
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 19512));
        // 0x7994e8: 0x82029d30  lb          $v0, -0x62D0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4294942000), ctx->pc = 0x7994E8u)))));
        // 0x7994ec: 0x26039d30  addiu       $v1, $s0, -0x62D0
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294942000));
        // 0x7994f0: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7994f4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x7994f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7994f8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7994f4) {
            ctx->pc = 0x799530u;
            goto label_799530;
        }
    }
    ctx->pc = 0x7994FCu;
    {
        uint64_t bb_r6 = 0;
        // 0x7994fc: 0x60302d  daddu       $a2, $v1, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x799500: 0x80c20000  lb          $v0, 0x0($a2)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x799500u));
        // 0x799504: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_799508:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x799508: 0x720c0  sll         $a0, $a3, 3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 3)))));
        // 0x79950c: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x799510: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x799514: 0x821014  dsllv       $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (static_cast<uint32_t>(bb_r4) & 0x3F)));
        // 0x799518: 0x28e30008  slti        $v1, $a3, 0x8
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x79951c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79951c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x799520: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        if (branch_taken_0x79951c) {
            ctx->pc = 0x799530u;
            goto label_799530;
        }
    }
    // 0x799524: 0x80c20000  lb          $v0, 0x0($a2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x799524u));
    // 0x799528: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x799528u;
    {
        const bool branch_taken_0x799528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x799528) {
            ctx->pc = 0x79952Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x799528u;
            // 0x79952c: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x79952cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x799508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799508;
        }
    }
label_799530:
    // 0x799530: 0xc0b1508  jal         func_2C5420
    SET_GPR_U32(ctx, 31, 0x799538u);
    // 0x799534: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScrArray_SearchScroll_0x2c5420, 0x2C5420u, 0x799538u)) {
        return;
    }
    ctx->pc = 0x799538u;
label_799538:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x799538: 0x40b02d  daddu       $s6, $v0, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79953c: 0x26284c38  addiu       $t0, $s1, 0x4C38
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 19512));
        // 0x799540: 0x82429d38  lb          $v0, -0x62C8($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4294942008), ctx->pc = 0x799540u)))));
        // 0x799544: 0x26439d38  addiu       $v1, $s2, -0x62C8
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r18), 4294942008));
        // 0x799548: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79954c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x79954c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799550: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79954c) {
            ctx->pc = 0x799588u;
            goto label_799588;
        }
    }
    ctx->pc = 0x799554u;
    {
        uint64_t bb_r6 = 0;
        // 0x799554: 0x60302d  daddu       $a2, $v1, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x799558: 0x80c20000  lb          $v0, 0x0($a2)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x799558u));
        // 0x79955c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_799560:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x799560: 0x720c0  sll         $a0, $a3, 3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 3)))));
        // 0x799564: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x799568: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x79956c: 0x821014  dsllv       $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (static_cast<uint32_t>(bb_r4) & 0x3F)));
        // 0x799570: 0x28e30008  slti        $v1, $a3, 0x8
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x799574: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x799574 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x799578: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        if (branch_taken_0x799574) {
            ctx->pc = 0x799588u;
            goto label_799588;
        }
    }
    // 0x79957c: 0x80c20000  lb          $v0, 0x0($a2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x79957cu));
    // 0x799580: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x799580u;
    {
        const bool branch_taken_0x799580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x799580) {
            ctx->pc = 0x799584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x799580u;
            // 0x799584: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x799584u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x799560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799560;
        }
    }
label_799588:
    // 0x799588: 0xc0b1508  jal         func_2C5420
    SET_GPR_U32(ctx, 31, 0x799590u);
    // 0x79958c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScrArray_SearchScroll_0x2c5420, 0x2C5420u, 0x799590u)) {
        return;
    }
    ctx->pc = 0x799590u;
label_799590:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x799590: 0x40a82d  daddu       $s5, $v0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799594: 0x26284c38  addiu       $t0, $s1, 0x4C38
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 19512));
        // 0x799598: 0x82629d40  lb          $v0, -0x62C0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4294942016), ctx->pc = 0x799598u)))));
        // 0x79959c: 0x26639d40  addiu       $v1, $s3, -0x62C0
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 4294942016));
        // 0x7995a0: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7995a4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x7995a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7995a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7995a4) {
            ctx->pc = 0x7995E0u;
            goto label_7995e0;
        }
    }
    ctx->pc = 0x7995ACu;
    {
        uint64_t bb_r6 = 0;
        // 0x7995ac: 0x60302d  daddu       $a2, $v1, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7995b0: 0x80c20000  lb          $v0, 0x0($a2)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x7995B0u));
        // 0x7995b4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_7995b8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x7995b8: 0x720c0  sll         $a0, $a3, 3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 3)))));
        // 0x7995bc: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x7995c0: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x7995c4: 0x821014  dsllv       $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (static_cast<uint32_t>(bb_r4) & 0x3F)));
        // 0x7995c8: 0x28e30008  slti        $v1, $a3, 0x8
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x7995cc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7995cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x7995d0: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        if (branch_taken_0x7995cc) {
            ctx->pc = 0x7995E0u;
            goto label_7995e0;
        }
    }
    // 0x7995d4: 0x80c20000  lb          $v0, 0x0($a2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x7995d4u));
    // 0x7995d8: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7995d8u;
    {
        const bool branch_taken_0x7995d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7995d8) {
            ctx->pc = 0x7995DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7995D8u;
            // 0x7995dc: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x7995dcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7995B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7995b8;
        }
    }
label_7995e0:
    // 0x7995e0: 0xc0b1508  jal         func_2C5420
    SET_GPR_U32(ctx, 31, 0x7995E8u);
    // 0x7995e4: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScrArray_SearchScroll_0x2c5420, 0x2C5420u, 0x7995E8u)) {
        return;
    }
    ctx->pc = 0x7995E8u;
label_7995e8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7995e8: 0x40a02d  daddu       $s4, $v0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7995ec: 0x26284c38  addiu       $t0, $s1, 0x4C38
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 19512));
        // 0x7995f0: 0x3c02007a  lui         $v0, 0x7A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x7995f4: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7995f8: 0x24439d48  addiu       $v1, $v0, -0x62B8
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294942024));
        // 0x7995fc: 0x80429d48  lb          $v0, -0x62B8($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)FAST_READ8(0x799D48u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x799600: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x799600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799604: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799600) {
            ctx->pc = 0x799638u;
            goto label_799638;
        }
    }
    ctx->pc = 0x799608u;
    {
        uint64_t bb_r6 = 0;
        // 0x799608: 0x60302d  daddu       $a2, $v1, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x79960c: 0x80c20000  lb          $v0, 0x0($a2)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79960Cu));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_799610:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x799610: 0x720c0  sll         $a0, $a3, 3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 3)))));
        // 0x799614: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x799618: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x79961c: 0x821014  dsllv       $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (static_cast<uint32_t>(bb_r4) & 0x3F)));
        // 0x799620: 0x28e30008  slti        $v1, $a3, 0x8
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x799624: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x799624 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x799628: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        if (branch_taken_0x799624) {
            ctx->pc = 0x799638u;
            goto label_799638;
        }
    }
    // 0x79962c: 0x80c20000  lb          $v0, 0x0($a2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x79962cu));
    // 0x799630: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x799630u;
    {
        const bool branch_taken_0x799630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x799630) {
            ctx->pc = 0x799634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x799630u;
            // 0x799634: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x799634u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x799610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799610;
        }
    }
label_799638:
    // 0x799638: 0xc0b1508  jal         func_2C5420
    SET_GPR_U32(ctx, 31, 0x799640u);
    // 0x79963c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScrArray_SearchScroll_0x2c5420, 0x2C5420u, 0x799640u)) {
        return;
    }
    ctx->pc = 0x799640u;
label_799640:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        // 0x799640: 0x3c04007a  lui         $a0, 0x7A
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x799644: 0x40982d  daddu       $s3, $v0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799648: 0x80829d50  lb          $v0, -0x62B0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)FAST_READ8(0x799D50u)))));
        // 0x79964c: 0x26284c38  addiu       $t0, $s1, 0x4C38
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 19512));
        // 0x799650: 0x24839d50  addiu       $v1, $a0, -0x62B0
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294942032));
        // 0x799654: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x799658: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x799658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79965c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799658) {
            ctx->pc = 0x799690u;
            goto label_799690;
        }
    }
    ctx->pc = 0x799660u;
    {
        uint64_t bb_r6 = 0;
        // 0x799660: 0x60302d  daddu       $a2, $v1, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x799664: 0x80c20000  lb          $v0, 0x0($a2)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x799664u));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_799668:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x799668: 0x720c0  sll         $a0, $a3, 3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 3)))));
        // 0x79966c: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x799670: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x799674: 0x821014  dsllv       $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (static_cast<uint32_t>(bb_r4) & 0x3F)));
        // 0x799678: 0x28e30008  slti        $v1, $a3, 0x8
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x79967c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79967c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x799680: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        if (branch_taken_0x79967c) {
            ctx->pc = 0x799690u;
            goto label_799690;
        }
    }
    // 0x799684: 0x80c20000  lb          $v0, 0x0($a2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x799684u));
    // 0x799688: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x799688u;
    {
        const bool branch_taken_0x799688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x799688) {
            ctx->pc = 0x79968Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x799688u;
            // 0x79968c: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x79968cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x799668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799668;
        }
    }
label_799690:
    // 0x799690: 0xc0b1508  jal         func_2C5420
    SET_GPR_U32(ctx, 31, 0x799698u);
    // 0x799694: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScrArray_SearchScroll_0x2c5420, 0x2C5420u, 0x799698u)) {
        return;
    }
    ctx->pc = 0x799698u;
label_799698:
    // 0x799698: 0x13c000d0  beqz        $fp, . + 4 + (0xD0 << 2)
    {
        const bool branch_taken_0x799698 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        // 0x79969c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799698) {
            ctx->pc = 0x7999DCu;
            goto label_7999dc;
        }
    }
    ctx->pc = 0x7996A0u;
    // 0x7996a0: 0x12c000ce  beqz        $s6, . + 4 + (0xCE << 2)
    {
        const bool branch_taken_0x7996a0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x7996a0) {
            ctx->pc = 0x7999DCu;
            goto label_7999dc;
        }
    }
    ctx->pc = 0x7996A8u;
    // 0x7996a8: 0x12a000cc  beqz        $s5, . + 4 + (0xCC << 2)
    {
        const bool branch_taken_0x7996a8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x7996a8) {
            ctx->pc = 0x7999DCu;
            goto label_7999dc;
        }
    }
    ctx->pc = 0x7996B0u;
    // 0x7996b0: 0x128000ca  beqz        $s4, . + 4 + (0xCA << 2)
    {
        const bool branch_taken_0x7996b0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x7996b0) {
            ctx->pc = 0x7999DCu;
            goto label_7999dc;
        }
    }
    ctx->pc = 0x7996B8u;
    // 0x7996b8: 0x126000c8  beqz        $s3, . + 4 + (0xC8 << 2)
    {
        const bool branch_taken_0x7996b8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x7996b8) {
            ctx->pc = 0x7999DCu;
            goto label_7999dc;
        }
    }
    ctx->pc = 0x7996C0u;
    // 0x7996c0: 0x124000c6  beqz        $s2, . + 4 + (0xC6 << 2)
    {
        const bool branch_taken_0x7996c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7996c0) {
            ctx->pc = 0x7999DCu;
            goto label_7999dc;
        }
    }
    ctx->pc = 0x7996C8u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r16 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x7996c8: 0x3c0140c0  lui         $at, 0x40C0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16576 << 16)))));
        // 0x7996cc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x7996d0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x7996d4: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x7996d8: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7996D8u); }
        // 0x7996dc: 0xe7a1000c  swc1        $f1, 0xC($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7996DCu); }
        // 0x7996e0: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7996E0u);
        // 0x7996e4: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7996E4u);
        // 0x7996e8: 0xfba00060  sqc2        $vf0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7996E8u);
        // 0x7996ec: 0xfba00070  sqc2        $vf0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7996ECu);
        // 0x7996f0: 0xfba00080  sqc2        $vf0, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7996F0u);
        // 0x7996f4: 0xfba00090  sqc2        $vf0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7996F4u);
        // 0x7996f8: 0xfba000a0  sqc2        $vf0, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7996F8u);
        // 0x7996fc: 0xfba000b0  sqc2        $vf0, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x7996FCu);
        // 0x799700: 0xfba000c0  sqc2        $vf0, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x799700u);
        // 0x799704: 0xfba000d0  sqc2        $vf0, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x799704u);
        // 0x799708: 0xfba000e0  sqc2        $vf0, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x799708u);
        // 0x79970c: 0xfba000f0  sqc2        $vf0, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79970Cu);
        // 0x799710: 0xfba00100  sqc2        $vf0, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x799710u);
        // 0x799714: 0xfba00110  sqc2        $vf0, 0x110($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x799714u);
        // 0x799718: 0xfba00120  sqc2        $vf0, 0x120($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x799718u);
        // 0x79971c: 0xfba00130  sqc2        $vf0, 0x130($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79971Cu);
        // 0x799720: 0x27b0001c  addiu       $s0, $sp, 0x1C
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 28)))));
        // 0x799724: 0xa3a00010  sb          $zero, 0x10($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x799724u);
        // 0x799728: 0xa3a00011  sb          $zero, 0x11($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 17), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x799728u);
        // 0x79972c: 0x27b10010  addiu       $s1, $sp, 0x10
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x799730: 0xa3a00012  sb          $zero, 0x12($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 18), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x799730u);
        // 0x799734: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799738: 0xafa00014  sw          $zero, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x799738u);
        // 0x79973c: 0x200182d  daddu       $v1, $s0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799740: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x799740u);
        // 0x799744: 0xafa00040  sw          $zero, 0x40($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x799744u);
        // 0x799748: 0xafa00044  sw          $zero, 0x44($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x799748u);
        // 0x79974c: 0xafa00048  sw          $zero, 0x48($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79974Cu);
        // 0x799750: 0xafa0004c  sw          $zero, 0x4C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 76), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x799750u);
        // 0x799754: 0xafa00140  sw          $zero, 0x140($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x799754u);
        // 0x799758: 0xafa00144  sw          $zero, 0x144($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 324), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x799758u);
        // 0x79975c: 0xafa00148  sw          $zero, 0x148($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 328), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79975Cu);
        // 0x799760: 0xafa0014c  sw          $zero, 0x14C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 332), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x799760u);
        // 0x799764: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_799768:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x799768: 0xac600000  sw          $zero, 0x0($v1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), ctx->pc = 0x799768u);
        // 0x79976c: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x799770: 0x2c820008  sltiu       $v0, $a0, 0x8
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        // 0x799774: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x799778: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x799778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79977c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        if (branch_taken_0x799778) {
            ctx->pc = 0x799768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799768;
        }
    }
    ctx->pc = 0x799780u;
    {
        uint64_t bb_r1 = 0;
        float bb_f12 = 0.0f;
        // 0x799780: 0x3c013e4c  lui         $at, 0x3E4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15948 << 16)))));
        // 0x799784: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x799788: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x79978c: 0x2407005a  addiu       $a3, $zero, 0x5A
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        // 0x799790: 0x3a0402d  daddu       $t0, $sp, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799794: 0x3c0282d  daddu       $a1, $fp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799798: 0x46006346  mov.s       $f13, $f12
        ctx->f[13] = FPU_MOV_S(bb_f12);
        // 0x79979c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7997a0: 0xc071a26  jal         func_1C6898
        SET_GPR_U32(ctx, 31, 0x7997A8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[12] = bb_f12;
    }
    // 0x7997a4: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_initMove1_pos_0x1c6898, 0x1C6898u, 0x7997A8u)) {
        return;
    }
    ctx->pc = 0x7997A8u;
label_7997a8:
    {
        uint64_t bb_r1 = 0;
        // 0x7997a8: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x7997ac: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x7997b0: 0x24050006  addiu       $a1, $zero, 0x6
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        // 0x7997b4: 0x3c013e99  lui         $at, 0x3E99
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16025 << 16)))));
        // 0x7997b8: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x7997bc: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x7997c0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7997c4: 0x24060006  addiu       $a2, $zero, 0x6
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        // 0x7997c8: 0xc071f54  jal         func_1C7D50
        SET_GPR_U32(ctx, 31, 0x7997D0u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x7997cc: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_setVibration_0x1c7d50, 0x1C7D50u, 0x7997D0u)) {
        return;
    }
label_7997d0:
    // 0x7997d0: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x7997D8u);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x7997D8u)) {
        return;
    }
label_7997d8:
    // 0x7997d8: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7997dc: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x7997dcu;
    {
        const bool branch_taken_0x7997dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7997E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7997DCu;
        // 0x7997e0: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 28), 0x7997e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7997dc) {
            ctx->pc = 0x79981Cu;
            goto label_79981c;
        }
    }
    ctx->pc = 0x7997E4u;
    // 0x7997e4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7997e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7997e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7997e4) {
            ctx->pc = 0x7997F8u;
            goto label_7997f8;
        }
    }
    // 0x7997ec: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7997ecu;
    {
        const bool branch_taken_0x7997ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7997F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7997ECu;
        // 0x7997f0: 0xafa5001c  sw          $a1, 0x1C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5), 0x7997f0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7997ec) {
            ctx->pc = 0x79981Cu;
            goto label_79981c;
        }
    }
    // 0x7997f4: 0x0  nop
    // NOP
label_7997f8:
    // 0x7997f8: 0x24840001  addiu       $a0, $a0, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_7997fc:
    // 0x7997fc: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x7997fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x799800: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x799800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799804: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x799800) {
            ctx->pc = 0x79981Cu;
            goto label_79981c;
        }
    }
    ctx->pc = 0x799808u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x799808: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r2))))));
        // 0x79980c: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79980Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x799810: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x799810 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x799810) {
            // 0x799814: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->pc = 0x7997FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7997fc;
        }
    }
    // 0x799818: 0xac450000  sw          $a1, 0x0($v0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5), 0x799818u);
label_79981c:
    // 0x79981c: 0x12c0000f  beqz        $s6, . + 4 + (0xF << 2)
    ctx->pc = 0x79981cu;
    {
        const bool branch_taken_0x79981c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x799820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79981Cu;
        // 0x799820: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 28), 0x799820u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79981c) {
            ctx->pc = 0x79985Cu;
            goto label_79985c;
        }
    }
    ctx->pc = 0x799824u;
    // 0x799824: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x799824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x799828: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799824) {
            ctx->pc = 0x799838u;
            goto label_799838;
        }
    }
    // 0x79982c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x79982cu;
    {
        const bool branch_taken_0x79982c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79982Cu;
        // 0x799830: 0xafb6001c  sw          $s6, 0x1C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 22), 0x799830u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79982c) {
            ctx->pc = 0x79985Cu;
            goto label_79985c;
        }
    }
    // 0x799834: 0x0  nop
    // NOP
label_799838:
    // 0x799838: 0x24840001  addiu       $a0, $a0, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_79983c:
    // 0x79983c: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x79983cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x799840: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x799840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799844: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x799840) {
            ctx->pc = 0x79985Cu;
            goto label_79985c;
        }
    }
    ctx->pc = 0x799848u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x799848: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r2))))));
        // 0x79984c: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79984Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x799850: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x799850 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x799850) {
            // 0x799854: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->pc = 0x79983Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79983c;
        }
    }
    // 0x799858: 0xac560000  sw          $s6, 0x0($v0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 22), 0x799858u);
label_79985c:
    // 0x79985c: 0x12a0000f  beqz        $s5, . + 4 + (0xF << 2)
    ctx->pc = 0x79985cu;
    {
        const bool branch_taken_0x79985c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x799860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79985Cu;
        // 0x799860: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 28), 0x799860u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79985c) {
            ctx->pc = 0x79989Cu;
            goto label_79989c;
        }
    }
    ctx->pc = 0x799864u;
    // 0x799864: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x799864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x799868: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799864) {
            ctx->pc = 0x799878u;
            goto label_799878;
        }
    }
    // 0x79986c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x79986cu;
    {
        const bool branch_taken_0x79986c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79986Cu;
        // 0x799870: 0xafb5001c  sw          $s5, 0x1C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 21), 0x799870u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79986c) {
            ctx->pc = 0x79989Cu;
            goto label_79989c;
        }
    }
    // 0x799874: 0x0  nop
    // NOP
label_799878:
    // 0x799878: 0x24840001  addiu       $a0, $a0, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_79987c:
    // 0x79987c: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x79987cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x799880: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x799880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799884: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x799880) {
            ctx->pc = 0x79989Cu;
            goto label_79989c;
        }
    }
    ctx->pc = 0x799888u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x799888: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r2))))));
        // 0x79988c: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79988Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x799890: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x799890 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x799890) {
            // 0x799894: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->pc = 0x79987Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79987c;
        }
    }
    // 0x799898: 0xac550000  sw          $s5, 0x0($v0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 21), 0x799898u);
label_79989c:
    // 0x79989c: 0x1280000f  beqz        $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x79989cu;
    {
        const bool branch_taken_0x79989c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7998A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79989Cu;
        // 0x7998a0: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 28), 0x7998a0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79989c) {
            ctx->pc = 0x7998DCu;
            goto label_7998dc;
        }
    }
    ctx->pc = 0x7998A4u;
    // 0x7998a4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7998a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7998a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7998a4) {
            ctx->pc = 0x7998B8u;
            goto label_7998b8;
        }
    }
    // 0x7998ac: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7998acu;
    {
        const bool branch_taken_0x7998ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7998B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7998ACu;
        // 0x7998b0: 0xafb4001c  sw          $s4, 0x1C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 20), 0x7998b0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7998ac) {
            ctx->pc = 0x7998DCu;
            goto label_7998dc;
        }
    }
    // 0x7998b4: 0x0  nop
    // NOP
label_7998b8:
    // 0x7998b8: 0x24840001  addiu       $a0, $a0, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_7998bc:
    // 0x7998bc: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x7998bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x7998c0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x7998c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7998c4: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x7998c0) {
            ctx->pc = 0x7998DCu;
            goto label_7998dc;
        }
    }
    ctx->pc = 0x7998C8u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7998c8: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r2))))));
        // 0x7998cc: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7998CCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7998d0: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x7998d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7998d0) {
            // 0x7998d4: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->pc = 0x7998BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7998bc;
        }
    }
    // 0x7998d8: 0xac540000  sw          $s4, 0x0($v0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 20), 0x7998d8u);
label_7998dc:
    // 0x7998dc: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x7998dcu;
    {
        const bool branch_taken_0x7998dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7998E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7998DCu;
        // 0x7998e0: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 28), 0x7998e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7998dc) {
            ctx->pc = 0x79991Cu;
            goto label_79991c;
        }
    }
    ctx->pc = 0x7998E4u;
    // 0x7998e4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7998e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7998e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7998e4) {
            ctx->pc = 0x7998F8u;
            goto label_7998f8;
        }
    }
    // 0x7998ec: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7998ecu;
    {
        const bool branch_taken_0x7998ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7998F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7998ECu;
        // 0x7998f0: 0xafb3001c  sw          $s3, 0x1C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 19), 0x7998f0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7998ec) {
            ctx->pc = 0x79991Cu;
            goto label_79991c;
        }
    }
    // 0x7998f4: 0x0  nop
    // NOP
label_7998f8:
    // 0x7998f8: 0x24840001  addiu       $a0, $a0, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_7998fc:
    // 0x7998fc: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x7998fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x799900: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x799900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799904: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x799900) {
            ctx->pc = 0x79991Cu;
            goto label_79991c;
        }
    }
    ctx->pc = 0x799908u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x799908: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r2))))));
        // 0x79990c: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79990Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x799910: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x799910 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x799910) {
            // 0x799914: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->pc = 0x7998FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7998fc;
        }
    }
    // 0x799918: 0xac530000  sw          $s3, 0x0($v0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19), 0x799918u);
label_79991c:
    // 0x79991c: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x79991cu;
    {
        const bool branch_taken_0x79991c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x799920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79991Cu;
        // 0x799920: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 28), 0x799920u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79991c) {
            ctx->pc = 0x79995Cu;
            goto label_79995c;
        }
    }
    ctx->pc = 0x799924u;
    // 0x799924: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x799924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x799928: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799924) {
            ctx->pc = 0x799938u;
            goto label_799938;
        }
    }
    // 0x79992c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x79992cu;
    {
        const bool branch_taken_0x79992c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79992Cu;
        // 0x799930: 0xafb2001c  sw          $s2, 0x1C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 18), 0x799930u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79992c) {
            ctx->pc = 0x79995Cu;
            goto label_79995c;
        }
    }
    // 0x799934: 0x0  nop
    // NOP
label_799938:
    // 0x799938: 0x24840001  addiu       $a0, $a0, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_79993c:
    // 0x79993c: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x79993cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x799940: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x799940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799944: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        if (branch_taken_0x799940) {
            ctx->pc = 0x79995Cu;
            goto label_79995c;
        }
    }
    ctx->pc = 0x799948u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x799948: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r2))))));
        // 0x79994c: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79994Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x799950: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x799950 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x799950) {
            // 0x799954: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->pc = 0x79993Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79993c;
        }
    }
    // 0x799958: 0xac520000  sw          $s2, 0x0($v0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18), 0x799958u);
label_79995c:
    // 0x79995c: 0x802d  daddu       $s0, $zero, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799960: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799964: 0x0  nop
    // NOP
label_799968:
    // 0x799968: 0xc070fce  jal         func_1C3F38
    SET_GPR_U32(ctx, 31, 0x799970u);
    // 0x79996c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_move_0x1c3f38, 0x1C3F38u, 0x799970u)) {
        return;
    }
label_799970:
    // 0x799970: 0x8ee32f84  lw          $v1, 0x2F84($s7)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 23), 12164), 0x799970u));
    // 0x799974: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799978: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x799980u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799978u;
    // 0x79997c: 0x8c640020  lw          $a0, 0x20($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 32), 0x79997cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x799980u)) {
        return;
    }
label_799980:
    // 0x799980: 0x2e02003c  sltiu       $v0, $s0, 0x3C
    ctx->pc = 0x799980u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x799984: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x799984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x799984) {
            // 0x799988: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x799968u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799968;
        }
    }
    ctx->pc = 0x79998Cu;
    {
        uint64_t bb_r4 = 0;
        // 0x79998c: 0x3c040074  lui         $a0, 0x74
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x799990: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799994: 0x24847470  addiu       $a0, $a0, 0x7470
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 29808)))));
        // 0x799998: 0x2406000a  addiu       $a2, $zero, 0xA
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x79999c: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7999a0: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7999a4: 0x3c09ff00  lui         $t1, 0xFF00
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65280 << 16));
        // 0x7999a8: 0x240a001e  addiu       $t2, $zero, 0x1E
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        // 0x7999ac: 0xc0c1c82  jal         func_307208
        SET_GPR_U32(ctx, 31, 0x7999B4u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7999b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::classFADE_start_0x307208, 0x307208u, 0x7999B4u)) {
        return;
    }
label_7999b4:
    // 0x7999b4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7999b8:
    // 0x7999b8: 0xc070fce  jal         func_1C3F38
    SET_GPR_U32(ctx, 31, 0x7999C0u);
    // 0x7999bc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_move_0x1c3f38, 0x1C3F38u, 0x7999C0u)) {
        return;
    }
label_7999c0:
    // 0x7999c0: 0x8ee32f84  lw          $v1, 0x2F84($s7)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 23), 12164), 0x7999c0u));
    // 0x7999c4: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7999c8: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x7999D0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7999C8u;
    // 0x7999cc: 0x8c640020  lw          $a0, 0x20($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 32), 0x7999ccu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x7999D0u)) {
        return;
    }
label_7999d0:
    // 0x7999d0: 0x2e02001e  sltiu       $v0, $s0, 0x1E
    ctx->pc = 0x7999d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x7999d4: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x7999d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7999d4) {
            // 0x7999d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x7999B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7999b8;
        }
    }
label_7999dc:
    // 0x7999dc: 0xc0b0f04  jal         func_2C3C10
    SET_GPR_U32(ctx, 31, 0x7999E4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7999DCu;
    // 0x7999e0: 0x8ee42f84  lw          $a0, 0x2F84($s7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 23), 12164), 0x7999e0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario__endSoftEvent_0x2c3c10, 0x2C3C10u, 0x7999E4u)) {
        return;
    }
    ctx->pc = 0x7999E4u;
label_7999e4:
    {
        uint64_t bb_r6 = 0;
        // 0x7999e4: 0x8ee42f84  lw          $a0, 0x2F84($s7)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 23), 12164), ctx->pc = 0x7999E4u));
        // 0x7999e8: 0x3c060074  lui         $a2, 0x74
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x7999ec: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x7999f0: 0x24c67b00  addiu       $a2, $a2, 0x7B00
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 31488)))));
        // 0x7999f4: 0x24050021  addiu       $a1, $zero, 0x21
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        // 0x7999f8: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7999fc: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799a00: 0xc0b1152  jal         func_2C4548
        SET_GPR_U32(ctx, 31, 0x799A08u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x799a04: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_beginRoomJump_2C4548_0x2c4548, 0x2C4548u, 0x799A08u)) {
        return;
    }
label_799a08:
    // 0x799a08: 0x8ee22f84  lw          $v0, 0x2F84($s7)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 23), 12164), 0x799a08u));
    // 0x799a0c: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x799A14u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799A0Cu;
    // 0x799a10: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799a10u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x799A14u)) {
        return;
    }
    ctx->pc = 0x799A14u;
label_799a14:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799a14: 0x7bb00200  lq          $s0, 0x200($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 512), ctx->pc = 0x799A14u));
        // 0x799a18: 0x7bb101f0  lq          $s1, 0x1F0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 496), ctx->pc = 0x799A18u));
        // 0x799a1c: 0x7bb201e0  lq          $s2, 0x1E0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 480), ctx->pc = 0x799A1Cu));
        // 0x799a20: 0x7bb301d0  lq          $s3, 0x1D0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 464), ctx->pc = 0x799A20u));
        // 0x799a24: 0x7bb401c0  lq          $s4, 0x1C0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 448), ctx->pc = 0x799A24u));
        // 0x799a28: 0x7bb501b0  lq          $s5, 0x1B0($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 432), ctx->pc = 0x799A28u));
        // 0x799a2c: 0x7bb601a0  lq          $s6, 0x1A0($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 416), ctx->pc = 0x799A2Cu));
        // 0x799a30: 0x7bb70190  lq          $s7, 0x190($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), ctx->pc = 0x799A30u));
        // 0x799a34: 0x7bbe0180  lq          $fp, 0x180($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), ctx->pc = 0x799A34u));
        // 0x799a38: 0xdfbf0170  ld          $ra, 0x170($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), ctx->pc = 0x799A38u));
    }
    // 0x799a3c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799a40: 0x27bd0210  addiu       $sp, $sp, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x799a44: 0x0  nop
    // NOP
    ctx->pc = 0x799a48u;
}
} // namespace gh_r800
