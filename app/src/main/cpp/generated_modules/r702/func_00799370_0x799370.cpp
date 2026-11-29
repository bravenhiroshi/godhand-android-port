#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r702_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r702
{
// Function: func_00799370
// Address: 0x799370 - 0x799860
void func_00799370_0x799370(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00799370_0x799370");
#endif

    if (__builtin_expect(ctx->pc != 0x799370u, 0)) {
        switch (ctx->pc) {
            case 0x7993c0u: goto label_7993c0;
            case 0x7993d8u: goto label_7993d8;
            case 0x799400u: goto label_799400;
            case 0x79940cu: goto label_79940c;
            case 0x799418u: goto label_799418;
            case 0x799420u: goto label_799420;
            case 0x799438u: goto label_799438;
            case 0x79945cu: goto label_79945c;
            case 0x799484u: goto label_799484;
            case 0x79949cu: goto label_79949c;
            case 0x7994a8u: goto label_7994a8;
            case 0x7994bcu: goto label_7994bc;
            case 0x7994dcu: goto label_7994dc;
            case 0x799500u: goto label_799500;
            case 0x799528u: goto label_799528;
            case 0x799530u: goto label_799530;
            case 0x799554u: goto label_799554;
            case 0x799564u: goto label_799564;
            case 0x799574u: goto label_799574;
            case 0x79957cu: goto label_79957c;
            case 0x799594u: goto label_799594;
            case 0x7995e0u: goto label_7995e0;
            case 0x7995e8u: goto label_7995e8;
            case 0x7995f8u: goto label_7995f8;
            case 0x799610u: goto label_799610;
            case 0x799628u: goto label_799628;
            case 0x799664u: goto label_799664;
            case 0x799670u: goto label_799670;
            case 0x79967cu: goto label_79967c;
            case 0x799688u: goto label_799688;
            case 0x7996a0u: goto label_7996a0;
            case 0x7996b4u: goto label_7996b4;
            case 0x7996c0u: goto label_7996c0;
            case 0x7996e0u: goto label_7996e0;
            case 0x799700u: goto label_799700;
            case 0x799710u: goto label_799710;
            case 0x79971cu: goto label_79971c;
            case 0x79972cu: goto label_79972c;
            case 0x799734u: goto label_799734;
            case 0x79973cu: goto label_79973c;
            case 0x799750u: goto label_799750;
            case 0x79976cu: goto label_79976c;
            case 0x799780u: goto label_799780;
            case 0x79978cu: goto label_79978c;
            case 0x799798u: goto label_799798;
            case 0x7997b8u: goto label_7997b8;
            case 0x7997d8u: goto label_7997d8;
            case 0x7997e0u: goto label_7997e0;
            case 0x7997e8u: goto label_7997e8;
            case 0x7997f4u: goto label_7997f4;
            case 0x799828u: goto label_799828;
            case 0x799834u: goto label_799834;
            default: break;
        }
    }


    ctx->pc = 0x799370u;

    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x799370: 0x27bdff40  addiu       $sp, $sp, -0xC0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967104)))));
        // 0x799374: 0x7fb100a0  sq          $s1, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799374u);
        // 0x799378: 0x7fb40070  sq          $s4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799378u);
        // 0x79937c: 0x882d  daddu       $s1, $zero, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799380: 0x7fb000b0  sq          $s0, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799380u);
        // 0x799384: 0xa02d  daddu       $s4, $zero, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799388: 0x7fb20090  sq          $s2, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799388u);
        // 0x79938c: 0x7fb30080  sq          $s3, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79938Cu);
        // 0x799390: 0x7fb50060  sq          $s5, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799390u);
        // 0x799394: 0x7fb60050  sq          $s6, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799394u);
        // 0x799398: 0x7fb70040  sq          $s7, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799398u);
        // 0x79939c: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79939Cu);
        // 0x7993a0: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7993A0u);
        // 0x7993a4: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x7993a8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7993ac: 0x80b82d  daddu       $s7, $a0, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7993b0: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7993b4: 0x2484ea60  addiu       $a0, $a0, -0x15A0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294961760)))));
        // 0x7993b8: 0xc0b0a92  jal         func_2C2A48
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x7993C0u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x7993bc: 0x3c12003c  lui         $s2, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)60 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_getCenterPos_0x2c2a48, 0x2C2A48u, 0x7993C0u)) {
        return;
    }
    ctx->pc = 0x7993C0u;
label_7993c0:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7993c0: 0x3c15007a  lui         $s5, 0x7A
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)122 << 16));
        // 0x7993c4: 0x2402000b  addiu       $v0, $zero, 0xB
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 11)))));
        // 0x7993c8: 0x3c130060  lui         $s3, 0x60
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)96 << 16));
        // 0x7993cc: 0xa3a20010  sb          $v0, 0x10($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7993CCu);
        // 0x7993d0: 0x27b60020  addiu       $s6, $sp, 0x20
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x7993d4: 0x2e22000a  sltiu       $v0, $s1, 0xA
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_7993d8:
    // 0x7993d8: 0x104000df  beqz        $v0, . + 4 + (0xDF << 2)
    {
        const bool branch_taken_0x7993d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7993dc: 0x3c02007a  lui         $v0, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
        if (branch_taken_0x7993d8) {
            ctx->pc = 0x799758u;
            goto label_799758;
        }
    }
    ctx->pc = 0x7993E0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x7993e0: 0x111880  sll         $v1, $s1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 17), 2)))));
        // 0x7993e4: 0x2442a330  addiu       $v0, $v0, -0x5CD0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294943536)))));
        // 0x7993e8: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x7993ec: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7993ECu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7993f0: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7993F8u: goto label_7993f8;
            case 0x799464u: goto label_799464;
            case 0x7994B0u: goto label_7994b0;
            case 0x799508u: goto label_799508;
            case 0x799520u: goto label_799520;
            case 0x79959Cu: goto label_79959c;
            case 0x7995BCu: goto label_7995bc;
            case 0x7995F0u: goto label_7995f0;
            case 0x7996A8u: goto label_7996a8;
            case 0x799748u: goto label_799748;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7993F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_7993f8:
    // 0x7993f8: 0xc0b0fa2  jal         func_2C3E88
    SET_GPR_U32(ctx, 31, 0x799400u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7993F8u;
    // 0x7993fc: 0x8e442f84  lw          $a0, 0x2F84($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x7993fcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_waitEventStartOk_0x2c3e88, 0x2C3E88u, 0x799400u)) {
        return;
    }
label_799400:
    // 0x799400: 0x8e442f84  lw          $a0, 0x2F84($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799400u));
    // 0x799404: 0xc0b0e6c  jal         func_2C39B0
    SET_GPR_U32(ctx, 31, 0x79940Cu);
    // 0x799408: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_startSoftEvent_0x2c39b0, 0x2C39B0u, 0x79940Cu)) {
        return;
    }
label_79940c:
    // 0x79940c: 0x8e442f84  lw          $a0, 0x2F84($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79940cu));
    // 0x799410: 0xc0b141a  jal         func_2C5068
    SET_GPR_U32(ctx, 31, 0x799418u);
    // 0x799414: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_setOmSuspend_0x2c5068, 0x2C5068u, 0x799418u)) {
        return;
    }
label_799418:
    // 0x799418: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x799420u);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x799420u)) {
        return;
    }
    ctx->pc = 0x799420u;
label_799420:
    {
        uint64_t bb_r3 = 0;
        // 0x799420: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x799420u)))));
        // 0x799424: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799428: 0x84640060  lh          $a0, 0x60($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 96), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799428u));
        // 0x79942c: 0x8c660064  lw          $a2, 0x64($v1)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 100), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79942Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799430: 0xc0f809  jalr        $a2
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x799438u);
        // 0x799434: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x799430u, 0x799438u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x799438u;
label_799438:
    {
        uint64_t bb_r4 = 0;
        // 0x799438: 0x3c040074  lui         $a0, 0x74
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x79943c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799440: 0x24847470  addiu       $a0, $a0, 0x7470
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 29808)))));
        // 0x799444: 0x2406000a  addiu       $a2, $zero, 0xA
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x799448: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79944c: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799450: 0x3c09ff00  lui         $t1, 0xFF00
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65280 << 16));
        // 0x799454: 0xc0c1c82  jal         func_307208
        SET_GPR_U32(ctx, 31, 0x79945Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x799458: 0x240a000a  addiu       $t2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &::classFADE_start_0x307208, 0x307208u, 0x79945Cu)) {
        return;
    }
    ctx->pc = 0x79945Cu;
label_79945c:
    // 0x79945c: 0x100000b8  b           . + 4 + (0xB8 << 2)
    {
        const bool branch_taken_0x79945c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x799460: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        if (branch_taken_0x79945c) {
            ctx->pc = 0x799740u;
            goto label_799740;
        }
    }
    ctx->pc = 0x799464u;
label_799464:
    {
        uint64_t bb_r2 = 0;
        // 0x799464: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x799468: 0x9062748c  lbu         $v0, 0x748C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)FAST_READ8(0x74748Cu))));
        // 0x79946c: 0x21082  srl         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x799470: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x799474: 0x104000b8  beqz        $v0, . + 4 + (0xB8 << 2)
    {
        const bool branch_taken_0x799474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x799474) {
            ctx->pc = 0x799758u;
            goto label_799758;
        }
    }
    // 0x79947c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x799484u);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x799484u)) {
        return;
    }
    ctx->pc = 0x799484u;
label_799484:
    {
        uint64_t bb_r3 = 0;
        // 0x799484: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x799484u)))));
        // 0x799488: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x79948c: 0x84640060  lh          $a0, 0x60($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 96), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79948Cu));
        // 0x799490: 0x8c660064  lw          $a2, 0x64($v1)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 100), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799490u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799494: 0xc0f809  jalr        $a2
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x79949Cu);
        // 0x799498: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x799494u, 0x79949Cu, "JALR")) {
            return;
        }
    }
label_79949c:
    // 0x79949c: 0x8e442f84  lw          $a0, 0x2F84($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79949cu));
    // 0x7994a0: 0xc0b141a  jal         func_2C5068
    SET_GPR_U32(ctx, 31, 0x7994A8u);
    // 0x7994a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_setOmSuspend_0x2c5068, 0x2C5068u, 0x7994A8u)) {
        return;
    }
    ctx->pc = 0x7994A8u;
label_7994a8:
    // 0x7994a8: 0x100000a5  b           . + 4 + (0xA5 << 2)
    {
        const bool branch_taken_0x7994a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7994ac: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        if (branch_taken_0x7994a8) {
            ctx->pc = 0x799740u;
            goto label_799740;
        }
    }
label_7994b0:
    // 0x7994b0: 0x8e442f84  lw          $a0, 0x2F84($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x7994b0u));
    // 0x7994b4: 0xc0b0fb6  jal         func_2C3ED8
    SET_GPR_U32(ctx, 31, 0x7994BCu);
    // 0x7994b8: 0x26a5a320  addiu       $a1, $s5, -0x5CE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294943520));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_setCam_0x2c3ed8, 0x2C3ED8u, 0x7994BCu)) {
        return;
    }
label_7994bc:
    // 0x7994bc: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x7994c0: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7994c4: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7994c8: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7994cc: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7994d0: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7994d4: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x7994DCu);
    // 0x7994d8: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &::SetEffect_0x306528, 0x306528u, 0x7994DCu)) {
        return;
    }
    ctx->pc = 0x7994DCu;
label_7994dc:
    {
        uint64_t bb_r4 = 0;
        // 0x7994dc: 0x3c040074  lui         $a0, 0x74
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x7994e0: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7994e4: 0x24847470  addiu       $a0, $a0, 0x7470
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 29808)))));
        // 0x7994e8: 0x24060008  addiu       $a2, $zero, 0x8
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x7994ec: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7994f0: 0x3c08ff00  lui         $t0, 0xFF00
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65280 << 16));
        // 0x7994f4: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7994f8: 0xc0c1c82  jal         func_307208
        SET_GPR_U32(ctx, 31, 0x799500u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7994fc: 0x240a000a  addiu       $t2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &::classFADE_start_0x307208, 0x307208u, 0x799500u)) {
        return;
    }
    ctx->pc = 0x799500u;
label_799500:
    // 0x799500: 0x1000008f  b           . + 4 + (0x8F << 2)
    {
        const bool branch_taken_0x799500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x799504: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        if (branch_taken_0x799500) {
            ctx->pc = 0x799740u;
            goto label_799740;
        }
    }
label_799508:
    // 0x799508: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x79950c: 0x9043748c  lbu         $v1, 0x748C($v0)
    ctx->pc = 0x79950cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x74748Cu));
    // 0x799510: 0x14600091  bnez        $v1, . + 4 + (0x91 << 2)
    {
        const bool branch_taken_0x799510 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x799514: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        if (branch_taken_0x799510) {
            ctx->pc = 0x799758u;
            goto label_799758;
        }
    }
    ctx->pc = 0x799518u;
    // 0x799518: 0x1000008f  b           . + 4 + (0x8F << 2)
    {
        const bool branch_taken_0x799518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79951c: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        if (branch_taken_0x799518) {
            ctx->pc = 0x799758u;
            goto label_799758;
        }
    }
label_799520:
    // 0x799520: 0xc1e6618  jal         func_799860
    SET_GPR_U32(ctx, 31, 0x799528u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00799860_0x799860, 0x799860u, 0x799528u)) {
        return;
    }
label_799528:
    // 0x799528: 0xc0b101e  jal         func_2C4078
    SET_GPR_U32(ctx, 31, 0x799530u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799528u;
    // 0x79952c: 0x8e442f84  lw          $a0, 0x2F84($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79952cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_waitCam_0x2c4078, 0x2C4078u, 0x799530u)) {
        return;
    }
    ctx->pc = 0x799530u;
label_799530:
    {
        uint64_t bb_r4 = 0;
        // 0x799530: 0x3c040074  lui         $a0, 0x74
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x799534: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799538: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79953c: 0x3c09ff00  lui         $t1, 0xFF00
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65280 << 16));
        // 0x799540: 0x240a000a  addiu       $t2, $zero, 0xA
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x799544: 0x2406000a  addiu       $a2, $zero, 0xA
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x799548: 0x24847470  addiu       $a0, $a0, 0x7470
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 29808)))));
        // 0x79954c: 0xc0c1c82  jal         func_307208
        SET_GPR_U32(ctx, 31, 0x799554u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x799550: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::classFADE_start_0x307208, 0x307208u, 0x799554u)) {
        return;
    }
label_799554:
    // 0x799554: 0x8e422f84  lw          $v0, 0x2F84($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799554u));
    // 0x799558: 0x2405000a  addiu       $a1, $zero, 0xA
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x79955c: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x799564u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79955Cu;
    // 0x799560: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799560u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x799564u)) {
        return;
    }
label_799564:
    // 0x799564: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799568: 0x24060002  addiu       $a2, $zero, 0x2
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x79956c: 0xc0c185a  jal         func_306168
    SET_GPR_U32(ctx, 31, 0x799574u);
    // 0x799570: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::KillEffect_306168_0x306168, 0x306168u, 0x799574u)) {
        return;
    }
label_799574:
    // 0x799574: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x79957Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x79957Cu)) {
        return;
    }
    ctx->pc = 0x79957Cu;
label_79957c:
    {
        uint64_t bb_r3 = 0;
        // 0x79957c: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x79957Cu)))));
        // 0x799580: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799584: 0x84640060  lh          $a0, 0x60($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 96), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799584u));
        // 0x799588: 0x8c660064  lw          $a2, 0x64($v1)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 100), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799588u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79958c: 0xc0f809  jalr        $a2
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x799594u);
        // 0x799590: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79958Cu, 0x799594u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x799594u;
label_799594:
    // 0x799594: 0x1000006a  b           . + 4 + (0x6A << 2)
    {
        const bool branch_taken_0x799594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x799598: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        if (branch_taken_0x799594) {
            ctx->pc = 0x799740u;
            goto label_799740;
        }
    }
    ctx->pc = 0x79959Cu;
label_79959c:
    {
        uint64_t bb_r2 = 0;
        // 0x79959c: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x7995a0: 0x9062748c  lbu         $v0, 0x748C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)FAST_READ8(0x74748Cu))));
        // 0x7995a4: 0x21082  srl         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x7995a8: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7995ac: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    {
        const bool branch_taken_0x7995ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7995ac) {
            ctx->pc = 0x799758u;
            goto label_799758;
        }
    }
    ctx->pc = 0x7995B4u;
    // 0x7995b4: 0x1000005f  b           . + 4 + (0x5F << 2)
    {
        const bool branch_taken_0x7995b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7995b4) {
            ctx->pc = 0x799734u;
            goto label_799734;
        }
    }
    ctx->pc = 0x7995BCu;
label_7995bc:
    {
        uint64_t bb_r4 = 0;
        // 0x7995bc: 0x3c040074  lui         $a0, 0x74
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x7995c0: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7995c4: 0x24847470  addiu       $a0, $a0, 0x7470
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 29808)))));
        // 0x7995c8: 0x24060008  addiu       $a2, $zero, 0x8
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x7995cc: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7995d0: 0x3c08ff00  lui         $t0, 0xFF00
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65280 << 16));
        // 0x7995d4: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7995d8: 0xc0c1c82  jal         func_307208
        SET_GPR_U32(ctx, 31, 0x7995E0u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7995dc: 0x240a000a  addiu       $t2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &::classFADE_start_0x307208, 0x307208u, 0x7995E0u)) {
        return;
    }
label_7995e0:
    // 0x7995e0: 0xc1e6700  jal         func_799C00
    SET_GPR_U32(ctx, 31, 0x7995E8u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00799C00_0x799c00, 0x799C00u, 0x7995E8u)) {
        return;
    }
    ctx->pc = 0x7995E8u;
label_7995e8:
    // 0x7995e8: 0x10000055  b           . + 4 + (0x55 << 2)
    {
        const bool branch_taken_0x7995e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7995ec: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        if (branch_taken_0x7995e8) {
            ctx->pc = 0x799740u;
            goto label_799740;
        }
    }
label_7995f0:
    // 0x7995f0: 0xc1e6776  jal         func_799DD8
    SET_GPR_U32(ctx, 31, 0x7995F8u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00799DD8_0x799dd8, 0x799DD8u, 0x7995F8u)) {
        return;
    }
    ctx->pc = 0x7995F8u;
label_7995f8:
    // 0x7995f8: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
    {
        const bool branch_taken_0x7995f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7995fc: 0x3c02005f  lui         $v0, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
        if (branch_taken_0x7995f8) {
            ctx->pc = 0x799758u;
            goto label_799758;
        }
    }
    // 0x799600: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799604: 0x24508658  addiu       $s0, $v0, -0x79A8
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936152));
    // 0x799608: 0xc0afc42  jal         func_2BF108
    SET_GPR_U32(ctx, 31, 0x799610u);
    // 0x79960c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cRoomSave_getFree_0x2bf108, 0x2BF108u, 0x799610u)) {
        return;
    }
    ctx->pc = 0x799610u;
label_799610:
    {
        uint64_t bb_r3 = 0;
        // 0x799610: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->pc = 0x799610u)))));
        // 0x799614: 0x2c630002  sltiu       $v1, $v1, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799618: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x799618 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x79961c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799618) {
            ctx->pc = 0x799644u;
            goto label_799644;
        }
    }
    // 0x799620: 0xc0afc42  jal         func_2BF108
    SET_GPR_U32(ctx, 31, 0x799628u);
    // 0x799624: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cRoomSave_getFree_0x2bf108, 0x2BF108u, 0x799628u)) {
        return;
    }
    ctx->pc = 0x799628u;
label_799628:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x799628: 0x882d  daddu       $s1, $zero, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79962c: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x79962Cu)))));
        // 0x799630: 0x2405001e  addiu       $a1, $zero, 0x1E
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        // 0x799634: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x799638: 0xac430000  sw          $v1, 0x0($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799638u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79963c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x79963cu;
    {
        const bool branch_taken_0x79963c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79963Cu;
        // 0x799640: 0x8e422f84  lw          $v0, 0x2F84($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799640u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79963c) {
            ctx->pc = 0x799698u;
            goto label_799698;
        }
    }
label_799644:
    // 0x799644: 0x2664ee00  addiu       $a0, $s3, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294962688));
    // 0x799648: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x79964c: 0x240600be  addiu       $a2, $zero, 0xBE
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 190));
    // 0x799650: 0x2407ffff  addiu       $a3, $zero, -0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x799654: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x799658: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79965c: 0xc0b2e28  jal         func_2CB8A0
    SET_GPR_U32(ctx, 31, 0x799664u);
    // 0x799660: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x799664u)) {
        return;
    }
label_799664:
    // 0x799664: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x799664u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799668: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x799668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79966c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        if (branch_taken_0x799668) {
            ctx->pc = 0x79967Cu;
            goto label_79967c;
        }
    }
label_799670:
    // 0x799670: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799674: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79967Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799674u;
    // 0x799678: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799678u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79967Cu)) {
        return;
    }
label_79967c:
    // 0x79967c: 0x2664ee00  addiu       $a0, $s3, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294962688));
    // 0x799680: 0xc0b2f3c  jal         func_2CBCF0
    SET_GPR_U32(ctx, 31, 0x799688u);
    // 0x799684: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeEndCk_0x2cbcf0, 0x2CBCF0u, 0x799688u)) {
        return;
    }
label_799688:
    // 0x799688: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x799688u;
    {
        const bool branch_taken_0x799688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79968Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799688u;
        // 0x79968c: 0x8e422f84  lw          $v0, 0x2F84($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79968cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799688) {
            ctx->pc = 0x799670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799670;
        }
    }
    ctx->pc = 0x799690u;
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x799690: 0x2405000f  addiu       $a1, $zero, 0xF
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        // 0x799694: 0x323100ff  andi        $s1, $s1, 0xFF
        static_cast<void>(bb_r17 = static_cast<uint64_t>(bb_r17 & (uint64_t)(uint16_t)255));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
label_799698:
    // 0x799698: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x7996A0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799698u;
    // 0x79969c: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79969cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x7996A0u)) {
        return;
    }
    ctx->pc = 0x7996A0u;
label_7996a0:
    // 0x7996a0: 0x1000002d  b           . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x7996a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7996a0) {
            ctx->pc = 0x799758u;
            goto label_799758;
        }
    }
label_7996a8:
    // 0x7996a8: 0x8e442f84  lw          $a0, 0x2F84($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x7996a8u));
    // 0x7996ac: 0xc0b0fa2  jal         func_2C3E88
    SET_GPR_U32(ctx, 31, 0x7996B4u);
    // 0x7996b0: 0x2670ee00  addiu       $s0, $s3, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_waitEventStartOk_0x2c3e88, 0x2C3E88u, 0x7996B4u)) {
        return;
    }
label_7996b4:
    // 0x7996b4: 0x8e442f84  lw          $a0, 0x2F84($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x7996b4u));
    // 0x7996b8: 0xc0b0e6c  jal         func_2C39B0
    SET_GPR_U32(ctx, 31, 0x7996C0u);
    // 0x7996bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_startSoftEvent_0x2c39b0, 0x2C39B0u, 0x7996C0u)) {
        return;
    }
label_7996c0:
    // 0x7996c0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7996c4: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7996c8: 0x240600c0  addiu       $a2, $zero, 0xC0
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x7996cc: 0x2407ffff  addiu       $a3, $zero, -0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7996d0: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7996d4: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7996d8: 0xc0b2e28  jal         func_2CB8A0
    SET_GPR_U32(ctx, 31, 0x7996E0u);
    // 0x7996dc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x7996E0u)) {
        return;
    }
label_7996e0:
    // 0x7996e0: 0x240600c1  addiu       $a2, $zero, 0xC1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
    // 0x7996e4: 0x2407ffff  addiu       $a3, $zero, -0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7996e8: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7996ec: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7996f0: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7996f4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7996f8: 0xc0b2e28  jal         func_2CB8A0
    SET_GPR_U32(ctx, 31, 0x799700u);
    // 0x7996fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x799700u)) {
        return;
    }
label_799700:
    // 0x799700: 0x93a50010  lbu         $a1, 0x10($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 16), 0x799700u));
    // 0x799704: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x799708: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x799710u);
    // 0x79970c: 0x24846ab0  addiu       $a0, $a0, 0x6AB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27312));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x799710u)) {
        return;
    }
label_799710:
    // 0x799710: 0x27a40010  addiu       $a0, $sp, 0x10
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x799714: 0xc0a56f0  jal         func_295BC0
    SET_GPR_U32(ctx, 31, 0x79971Cu);
    // 0x799718: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setSuspend_0x295bc0, 0x295BC0u, 0x79971Cu)) {
        return;
    }
label_79971c:
    // 0x79971c: 0x8e442f84  lw          $a0, 0x2F84($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79971cu));
    // 0x799720: 0x3c05007a  lui         $a1, 0x7A
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)122 << 16));
    // 0x799724: 0xc0b0fb6  jal         func_2C3ED8
    SET_GPR_U32(ctx, 31, 0x79972Cu);
    // 0x799728: 0x24a5a328  addiu       $a1, $a1, -0x5CD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943528));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_setCam_0x2c3ed8, 0x2C3ED8u, 0x79972Cu)) {
        return;
    }
label_79972c:
    // 0x79972c: 0xc0b101e  jal         func_2C4078
    SET_GPR_U32(ctx, 31, 0x799734u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79972Cu;
    // 0x799730: 0x8e442f84  lw          $a0, 0x2F84($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799730u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_waitCam_0x2c4078, 0x2C4078u, 0x799734u)) {
        return;
    }
label_799734:
    // 0x799734: 0xc0b0f04  jal         func_2C3C10
    SET_GPR_U32(ctx, 31, 0x79973Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799734u;
    // 0x799738: 0x8e442f84  lw          $a0, 0x2F84($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799738u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario__endSoftEvent_0x2c3c10, 0x2C3C10u, 0x79973Cu)) {
        return;
    }
label_79973c:
    // 0x79973c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x79973cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_799740:
    // 0x799740: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x799740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x799744: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        if (branch_taken_0x799740) {
            ctx->pc = 0x799758u;
            goto label_799758;
        }
    }
label_799748:
    // 0x799748: 0xc0a572a  jal         func_295CA8
    SET_GPR_U32(ctx, 31, 0x799750u);
    // 0x79974c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_isDead_0x295ca8, 0x295CA8u, 0x799750u)) {
        return;
    }
label_799750:
    // 0x799750: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799754: 0x62a00b  movn        $s4, $v1, $v0
    ctx->pc = 0x799754u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
label_799758:
    // 0x799758: 0x16800006  bnez        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x799758u;
    {
        const bool branch_taken_0x799758 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x79975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799758u;
        // 0x79975c: 0x8e422f84  lw          $v0, 0x2F84($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79975cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799758) {
            ctx->pc = 0x799774u;
            goto label_799774;
        }
    }
    // 0x799760: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799764: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79976Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799764u;
    // 0x799768: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799768u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79976Cu)) {
        return;
    }
    ctx->pc = 0x79976Cu;
label_79976c:
    // 0x79976c: 0x1000ff1a  b           . + 4 + (-0xE6 << 2)
    {
        const bool branch_taken_0x79976c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x799770: 0x2e22000a  sltiu       $v0, $s1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        if (branch_taken_0x79976c) {
            ctx->pc = 0x7993D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7993d8;
        }
    }
label_799774:
    // 0x799774: 0x8e442f84  lw          $a0, 0x2F84($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799774u));
    // 0x799778: 0xc0b0fa2  jal         func_2C3E88
    SET_GPR_U32(ctx, 31, 0x799780u);
    // 0x79977c: 0x2670ee00  addiu       $s0, $s3, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_waitEventStartOk_0x2c3e88, 0x2C3E88u, 0x799780u)) {
        return;
    }
label_799780:
    // 0x799780: 0x8e442f84  lw          $a0, 0x2F84($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799780u));
    // 0x799784: 0xc0b0e6c  jal         func_2C39B0
    SET_GPR_U32(ctx, 31, 0x79978Cu);
    // 0x799788: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_startSoftEvent_0x2c39b0, 0x2C39B0u, 0x79978Cu)) {
        return;
    }
label_79978c:
    // 0x79978c: 0x8e442f84  lw          $a0, 0x2F84($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x79978cu));
    // 0x799790: 0xc0b0fb6  jal         func_2C3ED8
    SET_GPR_U32(ctx, 31, 0x799798u);
    // 0x799794: 0x26a5a320  addiu       $a1, $s5, -0x5CE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294943520));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_setCam_0x2c3ed8, 0x2C3ED8u, 0x799798u)) {
        return;
    }
label_799798:
    // 0x799798: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79979c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7997a0: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7997a4: 0x24060106  addiu       $a2, $zero, 0x106
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 262));
    // 0x7997a8: 0x2407ffff  addiu       $a3, $zero, -0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7997ac: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7997b0: 0xc0b2e28  jal         func_2CB8A0
    SET_GPR_U32(ctx, 31, 0x7997B8u);
    // 0x7997b4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x7997B8u)) {
        return;
    }
    ctx->pc = 0x7997B8u;
label_7997b8:
    {
        uint64_t bb_r9 = 0;
        // 0x7997b8: 0x3c09ffff  lui         $t1, 0xFFFF
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x7997bc: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7997c0: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7997c4: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7997c8: 0x3529ffff  ori         $t1, $t1, 0xFFFF
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | (uint64_t)(uint16_t)65535));
        // 0x7997cc: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x7997d0: 0xc0c194a  jal         func_306528
        SET_GPR_U32(ctx, 31, 0x7997D8u);
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x7997d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::SetEffect_0x306528, 0x306528u, 0x7997D8u)) {
        return;
    }
label_7997d8:
    // 0x7997d8: 0xc0b101e  jal         func_2C4078
    SET_GPR_U32(ctx, 31, 0x7997E0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7997D8u;
    // 0x7997dc: 0x8e442f84  lw          $a0, 0x2F84($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x7997dcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_waitCam_0x2c4078, 0x2C4078u, 0x7997E0u)) {
        return;
    }
label_7997e0:
    // 0x7997e0: 0xc0b0f04  jal         func_2C3C10
    SET_GPR_U32(ctx, 31, 0x7997E8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7997E0u;
    // 0x7997e4: 0x8e442f84  lw          $a0, 0x2F84($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x7997e4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario__endSoftEvent_0x2c3c10, 0x2C3C10u, 0x7997E8u)) {
        return;
    }
label_7997e8:
    // 0x7997e8: 0x26e4ea60  addiu       $a0, $s7, -0x15A0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294961760));
    // 0x7997ec: 0xc0b0a54  jal         func_2C2950
    SET_GPR_U32(ctx, 31, 0x7997F4u);
    // 0x7997f0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_SetEnable_2C2950_0x2c2950, 0x2C2950u, 0x7997F4u)) {
        return;
    }
    ctx->pc = 0x7997F4u;
label_7997f4:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x7997f4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x7997f8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x7997fc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799800: 0xafa00020  sw          $zero, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x799800u);
        // 0x799804: 0x2c0382d  daddu       $a3, $s6, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r22 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799808: 0xafa00024  sw          $zero, 0x24($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x799808u);
        // 0x79980c: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x799810: 0xafa00028  sw          $zero, 0x28($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x799810u);
        // 0x799814: 0x24060100  addiu       $a2, $zero, 0x100
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        // 0x799818: 0xe6c0000c  swc1        $f0, 0xC($s6)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x799818u); }
        // 0x79981c: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799820: 0xc0b2e5a  jal         func_2CB968
        SET_GPR_U32(ctx, 31, 0x799828u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x799824: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_0x2cb968, 0x2CB968u, 0x799828u)) {
        return;
    }
label_799828:
    // 0x799828: 0x8e432f84  lw          $v1, 0x2F84($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12164), 0x799828u));
    // 0x79982c: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x799834u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79982Cu;
    // 0x799830: 0x8c640020  lw          $a0, 0x20($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 32), 0x799830u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x799834u)) {
        return;
    }
    ctx->pc = 0x799834u;
label_799834:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799834: 0x7bb000b0  lq          $s0, 0xB0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x799834u));
        // 0x799838: 0x7bb100a0  lq          $s1, 0xA0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x799838u));
        // 0x79983c: 0x7bb20090  lq          $s2, 0x90($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x79983Cu));
        // 0x799840: 0x7bb30080  lq          $s3, 0x80($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x799840u));
        // 0x799844: 0x7bb40070  lq          $s4, 0x70($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x799844u));
        // 0x799848: 0x7bb50060  lq          $s5, 0x60($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x799848u));
        // 0x79984c: 0x7bb60050  lq          $s6, 0x50($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x79984Cu));
        // 0x799850: 0x7bb70040  lq          $s7, 0x40($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x799850u));
        // 0x799854: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x799854u));
    }
    // 0x799858: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79985c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799860u;
}
} // namespace gh_r702
