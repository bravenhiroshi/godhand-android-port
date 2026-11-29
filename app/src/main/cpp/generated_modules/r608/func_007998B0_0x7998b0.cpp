#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r608_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r608
{
// Function: func_007998B0
// Address: 0x7998b0 - 0x799b88
void func_007998B0_0x7998b0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_007998B0_0x7998b0");
#endif

    if (__builtin_expect(ctx->pc != 0x7998b0u, 0)) {
        switch (ctx->pc) {
            case 0x799908u: goto label_799908;
            case 0x799918u: goto label_799918;
            case 0x799928u: goto label_799928;
            case 0x799940u: goto label_799940;
            case 0x79994cu: goto label_79994c;
            case 0x799958u: goto label_799958;
            case 0x799964u: goto label_799964;
            case 0x799984u: goto label_799984;
            case 0x799990u: goto label_799990;
            case 0x799998u: goto label_799998;
            case 0x7999a0u: goto label_7999a0;
            case 0x7999a8u: goto label_7999a8;
            case 0x7999b4u: goto label_7999b4;
            case 0x7999bcu: goto label_7999bc;
            case 0x7999ccu: goto label_7999cc;
            case 0x7999e0u: goto label_7999e0;
            case 0x7999e8u: goto label_7999e8;
            case 0x7999f4u: goto label_7999f4;
            case 0x799a00u: goto label_799a00;
            case 0x799a0cu: goto label_799a0c;
            case 0x799a2cu: goto label_799a2c;
            case 0x799a38u: goto label_799a38;
            case 0x799a44u: goto label_799a44;
            case 0x799a4cu: goto label_799a4c;
            case 0x799a5cu: goto label_799a5c;
            case 0x799a64u: goto label_799a64;
            case 0x799a7cu: goto label_799a7c;
            case 0x799a8cu: goto label_799a8c;
            case 0x799a98u: goto label_799a98;
            case 0x799aa4u: goto label_799aa4;
            case 0x799ab0u: goto label_799ab0;
            case 0x799ac0u: goto label_799ac0;
            case 0x799ac8u: goto label_799ac8;
            case 0x799ae0u: goto label_799ae0;
            case 0x799ae8u: goto label_799ae8;
            case 0x799af8u: goto label_799af8;
            case 0x799b04u: goto label_799b04;
            case 0x799b20u: goto label_799b20;
            case 0x799b34u: goto label_799b34;
            case 0x799b48u: goto label_799b48;
            case 0x799b54u: goto label_799b54;
            default: break;
        }
    }


    ctx->pc = 0x7998b0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7998b0: 0x27bdff40  addiu       $sp, $sp, -0xC0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967104)))));
        // 0x7998b4: 0x7fb000b0  sq          $s0, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998B4u);
        // 0x7998b8: 0x7fb100a0  sq          $s1, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998B8u);
        // 0x7998bc: 0x27b00010  addiu       $s0, $sp, 0x10
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x7998c0: 0x7fb20090  sq          $s2, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998C0u);
        // 0x7998c4: 0x3c11003c  lui         $s1, 0x3C
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)60 << 16));
        // 0x7998c8: 0x7fb30080  sq          $s3, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998C8u);
        // 0x7998cc: 0x3c12007a  lui         $s2, 0x7A
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)122 << 16));
        // 0x7998d0: 0x7fb40070  sq          $s4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998D0u);
        // 0x7998d4: 0x3c130060  lui         $s3, 0x60
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)96 << 16));
        // 0x7998d8: 0x7fb50060  sq          $s5, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998D8u);
        // 0x7998dc: 0x3c140060  lui         $s4, 0x60
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)96 << 16));
        // 0x7998e0: 0x7fb60050  sq          $s6, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998E0u);
        // 0x7998e4: 0x3c15007a  lui         $s5, 0x7A
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)122 << 16));
        // 0x7998e8: 0x7fb70040  sq          $s7, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998E8u);
        // 0x7998ec: 0x3c16007a  lui         $s6, 0x7A
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)122 << 16));
        // 0x7998f0: 0x7fbe0030  sq          $fp, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998F0u);
        // 0x7998f4: 0x3c170058  lui         $s7, 0x58
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)88 << 16));
        // 0x7998f8: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7998F8u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7998fc: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x7998fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x799900: 0x3c1e007a  lui         $fp, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)122 << 16));
        if (branch_taken_0x7998fc) {
            ctx->pc = 0x799918u;
            goto label_799918;
        }
    }
    // 0x799904: 0x0  nop
    // NOP
label_799908:
    // 0x799908: 0x8e222f84  lw          $v0, 0x2F84($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x799908u));
    // 0x79990c: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799910: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x799918u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799910u;
    // 0x799914: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799914u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x799918u)) {
        return;
    }
label_799918:
    // 0x799918: 0x2664ea60  addiu       $a0, $s3, -0x15A0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961760));
    // 0x79991c: 0x2405000f  addiu       $a1, $zero, 0xF
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x799920: 0xc0b0aa6  jal         func_2C2A98
    SET_GPR_U32(ctx, 31, 0x799928u);
    // 0x799924: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_isHit_0x2c2a98, 0x2C2A98u, 0x799928u)) {
        return;
    }
    ctx->pc = 0x799928u;
label_799928:
    // 0x799928: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x799928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79992c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x799928) {
            ctx->pc = 0x799908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799908;
        }
    }
    // 0x799930: 0x8e242f84  lw          $a0, 0x2F84($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x799930u));
    // 0x799934: 0xa3a20010  sb          $v0, 0x10($sp)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2), 0x799934u);
    // 0x799938: 0xc0b0fa2  jal         func_2C3E88
    SET_GPR_U32(ctx, 31, 0x799940u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799938u;
    // 0x79993c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0), 0x79993cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_waitEventStartOk_0x2c3e88, 0x2C3E88u, 0x799940u)) {
        return;
    }
label_799940:
    // 0x799940: 0x8e242f84  lw          $a0, 0x2F84($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x799940u));
    // 0x799944: 0xc0b0e6c  jal         func_2C39B0
    SET_GPR_U32(ctx, 31, 0x79994Cu);
    // 0x799948: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_startSoftEvent_0x2c39b0, 0x2C39B0u, 0x79994Cu)) {
        return;
    }
label_79994c:
    // 0x79994c: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799950: 0xc0a56f0  jal         func_295BC0
    SET_GPR_U32(ctx, 31, 0x799958u);
    // 0x799954: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setSuspend_0x295bc0, 0x295BC0u, 0x799958u)) {
        return;
    }
label_799958:
    // 0x799958: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79995c: 0xc0a56f0  jal         func_295BC0
    SET_GPR_U32(ctx, 31, 0x799964u);
    // 0x799960: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setSuspend_0x295bc0, 0x295BC0u, 0x799964u)) {
        return;
    }
label_799964:
    // 0x799964: 0x24060032  addiu       $a2, $zero, 0x32
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x799968: 0x2407ffff  addiu       $a3, $zero, -0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x79996c: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x799970: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799974: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799978: 0x2684ee00  addiu       $a0, $s4, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294962688));
    // 0x79997c: 0xc0b2e28  jal         func_2CB8A0
    SET_GPR_U32(ctx, 31, 0x799984u);
    // 0x799980: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x799984u)) {
        return;
    }
label_799984:
    // 0x799984: 0x8e242f84  lw          $a0, 0x2F84($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x799984u));
    // 0x799988: 0xc0b0fb6  jal         func_2C3ED8
    SET_GPR_U32(ctx, 31, 0x799990u);
    // 0x79998c: 0x26a5afe8  addiu       $a1, $s5, -0x5018 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294946792));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_setCam_0x2c3ed8, 0x2C3ED8u, 0x799990u)) {
        return;
    }
label_799990:
    // 0x799990: 0xc0b101e  jal         func_2C4078
    SET_GPR_U32(ctx, 31, 0x799998u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799990u;
    // 0x799994: 0x8e242f84  lw          $a0, 0x2F84($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x799994u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_waitCam_0x2c4078, 0x2C4078u, 0x799998u)) {
        return;
    }
label_799998:
    // 0x799998: 0xc0b0f04  jal         func_2C3C10
    SET_GPR_U32(ctx, 31, 0x7999A0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799998u;
    // 0x79999c: 0x8e242f84  lw          $a0, 0x2F84($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79999cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario__endSoftEvent_0x2c3c10, 0x2C3C10u, 0x7999A0u)) {
        return;
    }
    ctx->pc = 0x7999A0u;
label_7999a0:
    // 0x7999a0: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7999a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7999a0) {
            ctx->pc = 0x7999B4u;
            goto label_7999b4;
        }
    }
label_7999a8:
    // 0x7999a8: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7999ac: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x7999B4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7999ACu;
    // 0x7999b0: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x7999b0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x7999B4u)) {
        return;
    }
label_7999b4:
    // 0x7999b4: 0xc0a56ae  jal         func_295AB8
    SET_GPR_U32(ctx, 31, 0x7999BCu);
    // 0x7999b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_getPos_0x295ab8, 0x295AB8u, 0x7999BCu)) {
        return;
    }
label_7999bc:
    // 0x7999bc: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7999c0: 0x2664ea60  addiu       $a0, $s3, -0x15A0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961760));
    // 0x7999c4: 0xc0b0bc2  jal         func_2C2F08
    SET_GPR_U32(ctx, 31, 0x7999CCu);
    // 0x7999c8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_AtHitCheckNo_0x2c2f08, 0x2C2F08u, 0x7999CCu)) {
        return;
    }
label_7999cc:
    // 0x7999cc: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7999ccu;
    {
        const bool branch_taken_0x7999cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7999D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7999CCu;
        // 0x7999d0: 0x8e222f84  lw          $v0, 0x2F84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x7999d0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7999cc) {
            ctx->pc = 0x7999A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7999a8;
        }
    }
    // 0x7999d4: 0x2405001e  addiu       $a1, $zero, 0x1E
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x7999d8: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x7999E0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7999D8u;
    // 0x7999dc: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x7999dcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x7999E0u)) {
        return;
    }
label_7999e0:
    // 0x7999e0: 0xc0b0fa2  jal         func_2C3E88
    SET_GPR_U32(ctx, 31, 0x7999E8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7999E0u;
    // 0x7999e4: 0x8e242f84  lw          $a0, 0x2F84($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x7999e4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_waitEventStartOk_0x2c3e88, 0x2C3E88u, 0x7999E8u)) {
        return;
    }
label_7999e8:
    // 0x7999e8: 0x8e242f84  lw          $a0, 0x2F84($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x7999e8u));
    // 0x7999ec: 0xc0b0e6c  jal         func_2C39B0
    SET_GPR_U32(ctx, 31, 0x7999F4u);
    // 0x7999f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_startSoftEvent_0x2c39b0, 0x2C39B0u, 0x7999F4u)) {
        return;
    }
label_7999f4:
    // 0x7999f4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7999f8: 0xc0a56f0  jal         func_295BC0
    SET_GPR_U32(ctx, 31, 0x799A00u);
    // 0x7999fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setSuspend_0x295bc0, 0x295BC0u, 0x799A00u)) {
        return;
    }
label_799a00:
    // 0x799a00: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799a04: 0xc0a56f0  jal         func_295BC0
    SET_GPR_U32(ctx, 31, 0x799A0Cu);
    // 0x799a08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setSuspend_0x295bc0, 0x295BC0u, 0x799A0Cu)) {
        return;
    }
label_799a0c:
    // 0x799a0c: 0x24060034  addiu       $a2, $zero, 0x34
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x799a10: 0x2407ffff  addiu       $a3, $zero, -0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x799a14: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x799a18: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799a1c: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799a20: 0x2684ee00  addiu       $a0, $s4, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294962688));
    // 0x799a24: 0xc0b2e28  jal         func_2CB8A0
    SET_GPR_U32(ctx, 31, 0x799A2Cu);
    // 0x799a28: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x799A2Cu)) {
        return;
    }
label_799a2c:
    // 0x799a2c: 0x8e242f84  lw          $a0, 0x2F84($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x799a2cu));
    // 0x799a30: 0xc0b0fb6  jal         func_2C3ED8
    SET_GPR_U32(ctx, 31, 0x799A38u);
    // 0x799a34: 0x26c5aff0  addiu       $a1, $s6, -0x5010 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294946800));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_setCam_0x2c3ed8, 0x2C3ED8u, 0x799A38u)) {
        return;
    }
label_799a38:
    // 0x799a38: 0x93a50010  lbu         $a1, 0x10($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 16), 0x799a38u));
    // 0x799a3c: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x799A44u);
    // 0x799a40: 0x26e464f0  addiu       $a0, $s7, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x799A44u)) {
        return;
    }
label_799a44:
    // 0x799a44: 0xc09e000  jal         func_278000
    SET_GPR_U32(ctx, 31, 0x799A4Cu);
    // 0x799a48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEm30_setEvent_0x278000, 0x278000u, 0x799A4Cu)) {
        return;
    }
label_799a4c:
    // 0x799a4c: 0x8e222f84  lw          $v0, 0x2F84($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x799a4cu));
    // 0x799a50: 0x24050054  addiu       $a1, $zero, 0x54
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x799a54: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x799A5Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799A54u;
    // 0x799a58: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799a58u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x799A5Cu)) {
        return;
    }
label_799a5c:
    // 0x799a5c: 0xc0a573a  jal         func_295CE8
    SET_GPR_U32(ctx, 31, 0x799A64u);
    // 0x799a60: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_StartAction_0x295ce8, 0x295CE8u, 0x799A64u)) {
        return;
    }
    ctx->pc = 0x799A64u;
label_799a64:
    {
        uint64_t bb_r2 = 0;
        // 0x799a64: 0x8e42b1c4  lw          $v0, -0x4E3C($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4294947268), ctx->pc = 0x799A64u)))));
        // 0x799a68: 0x8c440000  lw          $a0, 0x0($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x799A68u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x799a6c: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x799a6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x799a6c) {
            ctx->pc = 0x799AB8u;
            goto label_799ab8;
        }
    }
    // 0x799a74: 0xc069352  jal         func_1A4D48
    SET_GPR_U32(ctx, 31, 0x799A7Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setOpen_0x1a4d48, 0x1A4D48u, 0x799A7Cu)) {
        return;
    }
label_799a7c:
    // 0x799a7c: 0x8e42b1c4  lw          $v0, -0x4E3C($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294947268), 0x799a7cu));
    // 0x799a80: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799a84: 0xc0693ca  jal         func_1A4F28
    SET_GPR_U32(ctx, 31, 0x799A8Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799A84u;
    // 0x799a88: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x799a88u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setLock_0x1a4f28, 0x1A4F28u, 0x799A8Cu)) {
        return;
    }
label_799a8c:
    // 0x799a8c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x799a8cu;
    {
        const bool branch_taken_0x799a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799A8Cu;
        // 0x799a90: 0x8e42b1c4  lw          $v0, -0x4E3C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294947268), 0x799a90u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799a8c) {
            ctx->pc = 0x799AA8u;
            goto label_799aa8;
        }
    }
    // 0x799a94: 0x0  nop
    // NOP
label_799a98:
    // 0x799a98: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799a9c: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x799AA4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799A9Cu;
    // 0x799aa0: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799aa0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x799AA4u)) {
        return;
    }
label_799aa4:
    // 0x799aa4: 0x8e42b1c4  lw          $v0, -0x4E3C($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294947268), 0x799aa4u));
label_799aa8:
    // 0x799aa8: 0xc0693c4  jal         func_1A4F10
    SET_GPR_U32(ctx, 31, 0x799AB0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799AA8u;
    // 0x799aac: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x799aacu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_isOpen_0x1a4f10, 0x1A4F10u, 0x799AB0u)) {
        return;
    }
label_799ab0:
    // 0x799ab0: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x799ab0u;
    {
        const bool branch_taken_0x799ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x799AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799AB0u;
        // 0x799ab4: 0x8e222f84  lw          $v0, 0x2F84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x799ab4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799ab0) {
            ctx->pc = 0x799A98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799a98;
        }
    }
label_799ab8:
    // 0x799ab8: 0xc0b101e  jal         func_2C4078
    SET_GPR_U32(ctx, 31, 0x799AC0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799AB8u;
    // 0x799abc: 0x8e242f84  lw          $a0, 0x2F84($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x799abcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_waitCam_0x2c4078, 0x2C4078u, 0x799AC0u)) {
        return;
    }
label_799ac0:
    // 0x799ac0: 0xc0b0f04  jal         func_2C3C10
    SET_GPR_U32(ctx, 31, 0x799AC8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799AC0u;
    // 0x799ac4: 0x8e242f84  lw          $a0, 0x2F84($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x799ac4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario__endSoftEvent_0x2c3c10, 0x2C3C10u, 0x799AC8u)) {
        return;
    }
    ctx->pc = 0x799AC8u;
label_799ac8:
    {
        uint64_t bb_r2 = 0;
        // 0x799ac8: 0x8e42b1c4  lw          $v0, -0x4E3C($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4294947268), ctx->pc = 0x799AC8u)))));
        // 0x799acc: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x799ACCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x799ad0: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x799ad0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x799ad4: 0x3c02005d  lui         $v0, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
        if (branch_taken_0x799ad0) {
            ctx->pc = 0x799B0Cu;
            goto label_799b0c;
        }
    }
    // 0x799ad8: 0xc05f99e  jal         func_17E678
    SET_GPR_U32(ctx, 31, 0x799AE0u);
    if (!runtime->callDirectStatic(rdram, ctx, &::cOl22_setOpen_0x17e678, 0x17E678u, 0x799AE0u)) {
        return;
    }
label_799ae0:
    // 0x799ae0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x799ae0u;
    {
        const bool branch_taken_0x799ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799AE0u;
        // 0x799ae4: 0x8e42b1c4  lw          $v0, -0x4E3C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294947268), 0x799ae4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799ae0) {
            ctx->pc = 0x799AFCu;
            goto label_799afc;
        }
    }
label_799ae8:
    // 0x799ae8: 0x8e222f84  lw          $v0, 0x2F84($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x799ae8u));
    // 0x799aec: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799af0: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x799AF8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799AF0u;
    // 0x799af4: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799af4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x799AF8u)) {
        return;
    }
label_799af8:
    // 0x799af8: 0x8e42b1c4  lw          $v0, -0x4E3C($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294947268), 0x799af8u));
label_799afc:
    // 0x799afc: 0xc05f9f4  jal         func_17E7D0
    SET_GPR_U32(ctx, 31, 0x799B04u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799AFCu;
    // 0x799b00: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x799b00u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cOl22_isOpen_0x17e7d0, 0x17E7D0u, 0x799B04u)) {
        return;
    }
    ctx->pc = 0x799B04u;
label_799b04:
    // 0x799b04: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x799b04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799b08: 0x3c02005d  lui         $v0, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
        if (branch_taken_0x799b04) {
            ctx->pc = 0x799AE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799ae8;
        }
    }
label_799b0c:
    // 0x799b0c: 0x27c5afb8  addiu       $a1, $fp, -0x5048
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294946744));
    // 0x799b10: 0x2450ae50  addiu       $s0, $v0, -0x51B0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946384));
    // 0x799b14: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799b18: 0xc04ccb4  jal         func_1332D0
    SET_GPR_U32(ctx, 31, 0x799B20u);
    // 0x799b1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCollisionScroll_SetCollEnable_0x1332d0, 0x1332D0u, 0x799B20u)) {
        return;
    }
    ctx->pc = 0x799B20u;
label_799b20:
    {
        uint64_t bb_r2 = 0;
        // 0x799b20: 0x3c02007a  lui         $v0, 0x7A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x799b24: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799b28: 0x2445afc8  addiu       $a1, $v0, -0x5038
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294946760));
        // 0x799b2c: 0xc04ccb4  jal         func_1332D0
        SET_GPR_U32(ctx, 31, 0x799B34u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x799b30: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCollisionScroll_SetCollEnable_0x1332d0, 0x1332D0u, 0x799B34u)) {
        return;
    }
    ctx->pc = 0x799B34u;
label_799b34:
    {
        uint64_t bb_r2 = 0;
        // 0x799b34: 0x3c02007a  lui         $v0, 0x7A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x799b38: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799b3c: 0x2445afd8  addiu       $a1, $v0, -0x5028
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294946776));
        // 0x799b40: 0xc04ccb4  jal         func_1332D0
        SET_GPR_U32(ctx, 31, 0x799B48u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x799b44: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCollisionScroll_SetCollEnable_0x1332d0, 0x1332D0u, 0x799B48u)) {
        return;
    }
label_799b48:
    // 0x799b48: 0x8e222f84  lw          $v0, 0x2F84($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x799b48u));
    // 0x799b4c: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x799B54u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799B4Cu;
    // 0x799b50: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799b50u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x799B54u)) {
        return;
    }
    ctx->pc = 0x799B54u;
label_799b54:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799b54: 0x7bb000b0  lq          $s0, 0xB0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x799B54u));
        // 0x799b58: 0x7bb100a0  lq          $s1, 0xA0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x799B58u));
        // 0x799b5c: 0x7bb20090  lq          $s2, 0x90($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x799B5Cu));
        // 0x799b60: 0x7bb30080  lq          $s3, 0x80($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x799B60u));
        // 0x799b64: 0x7bb40070  lq          $s4, 0x70($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x799B64u));
        // 0x799b68: 0x7bb50060  lq          $s5, 0x60($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x799B68u));
        // 0x799b6c: 0x7bb60050  lq          $s6, 0x50($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x799B6Cu));
        // 0x799b70: 0x7bb70040  lq          $s7, 0x40($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x799B70u));
        // 0x799b74: 0x7bbe0030  lq          $fp, 0x30($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x799B74u));
        // 0x799b78: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x799B78u));
    }
    // 0x799b7c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799b80: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x799b84: 0x0  nop
    // NOP
    ctx->pc = 0x799b88u;
}
} // namespace gh_r608
