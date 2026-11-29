#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r204_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r204
{
// Function: func_0079A358
// Address: 0x79a358 - 0x79a5d8
void func_0079A358_0x79a358(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0079A358_0x79a358");
#endif

    if (__builtin_expect(ctx->pc != 0x79a358u, 0)) {
        switch (ctx->pc) {
            case 0x79a3b0u: goto label_79a3b0;
            case 0x79a3c0u: goto label_79a3c0;
            case 0x79a3c8u: goto label_79a3c8;
            case 0x79a3e0u: goto label_79a3e0;
            case 0x79a3ecu: goto label_79a3ec;
            case 0x79a434u: goto label_79a434;
            case 0x79a440u: goto label_79a440;
            case 0x79a44cu: goto label_79a44c;
            case 0x79a470u: goto label_79a470;
            case 0x79a4a0u: goto label_79a4a0;
            case 0x79a4bcu: goto label_79a4bc;
            case 0x79a4c4u: goto label_79a4c4;
            case 0x79a4ccu: goto label_79a4cc;
            case 0x79a4d8u: goto label_79a4d8;
            case 0x79a4f8u: goto label_79a4f8;
            case 0x79a510u: goto label_79a510;
            case 0x79a51cu: goto label_79a51c;
            case 0x79a528u: goto label_79a528;
            case 0x79a554u: goto label_79a554;
            case 0x79a560u: goto label_79a560;
            case 0x79a580u: goto label_79a580;
            case 0x79a598u: goto label_79a598;
            case 0x79a5a4u: goto label_79a5a4;
            default: break;
        }
    }


    ctx->pc = 0x79a358u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a358: 0x27bdff20  addiu       $sp, $sp, -0xE0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967072)))));
        // 0x79a35c: 0x7fb000d0  sq          $s0, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A35Cu);
        // 0x79a360: 0x7fb100c0  sq          $s1, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A360u);
        // 0x79a364: 0x27b00010  addiu       $s0, $sp, 0x10
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x79a368: 0x7fb200b0  sq          $s2, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A368u);
        // 0x79a36c: 0x3c11007a  lui         $s1, 0x7A
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)122 << 16));
        // 0x79a370: 0x7fb300a0  sq          $s3, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A370u);
        // 0x79a374: 0x27b20020  addiu       $s2, $sp, 0x20
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x79a378: 0x7fb40090  sq          $s4, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A378u);
        // 0x79a37c: 0x3c13007a  lui         $s3, 0x7A
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)122 << 16));
        // 0x79a380: 0x7fb50080  sq          $s5, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A380u);
        // 0x79a384: 0x27b40030  addiu       $s4, $sp, 0x30
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x79a388: 0x7fb60070  sq          $s6, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A388u);
        // 0x79a38c: 0x3c15003c  lui         $s5, 0x3C
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)60 << 16));
        // 0x79a390: 0x7fb70060  sq          $s7, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A390u);
        // 0x79a394: 0x3c160074  lui         $s6, 0x74
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)116 << 16));
        // 0x79a398: 0x7fbe0050  sq          $fp, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A398u);
        // 0x79a39c: 0x3c170060  lui         $s7, 0x60
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)96 << 16));
        // 0x79a3a0: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A3A0u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79a3a4: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x79a3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a3a8: 0x3c1e0075  lui         $fp, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)117 << 16));
        if (branch_taken_0x79a3a4) {
            ctx->pc = 0x79A3C0u;
            goto label_79a3c0;
        }
    }
    // 0x79a3ac: 0x0  nop
    // NOP
label_79a3b0:
    // 0x79a3b0: 0x8ea22f84  lw          $v0, 0x2F84($s5)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 12164), 0x79a3b0u));
    // 0x79a3b4: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a3b8: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79A3C0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A3B8u;
    // 0x79a3bc: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79a3bcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79A3C0u)) {
        return;
    }
label_79a3c0:
    // 0x79a3c0: 0xc0b0f90  jal         func_2C3E40
    SET_GPR_U32(ctx, 31, 0x79A3C8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A3C0u;
    // 0x79a3c4: 0x8ea42f84  lw          $a0, 0x2F84($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 12164), 0x79a3c4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_isEventStartOk_0x2c3e40, 0x2C3E40u, 0x79A3C8u)) {
        return;
    }
    ctx->pc = 0x79A3C8u;
label_79a3c8:
    // 0x79a3c8: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79a3c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a3cc: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        if (branch_taken_0x79a3c8) {
            ctx->pc = 0x79A3B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a3b0;
        }
    }
    // 0x79a3d0: 0x8e23b000  lw          $v1, -0x5000($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294946816), 0x79a3d0u));
    // 0x79a3d4: 0xa3a20000  sb          $v0, 0x0($sp)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2), 0x79a3d4u);
    // 0x79a3d8: 0xc06e146  jal         func_1B8518
    SET_GPR_U32(ctx, 31, 0x79A3E0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A3D8u;
    // 0x79a3dc: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x79a3dcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmbb__clearFire_0x1b8518, 0x1B8518u, 0x79A3E0u)) {
        return;
    }
label_79a3e0:
    // 0x79a3e0: 0x8e22b000  lw          $v0, -0x5000($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294946816), 0x79a3e0u));
    // 0x79a3e4: 0xc06e146  jal         func_1B8518
    SET_GPR_U32(ctx, 31, 0x79A3ECu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A3E4u;
    // 0x79a3e8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x79a3e8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmbb__clearFire_0x1b8518, 0x1B8518u, 0x79A3ECu)) {
        return;
    }
    ctx->pc = 0x79A3ECu;
label_79a3ec:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x79a3ec: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A3ECu);
        // 0x79a3f0: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A3F0u);
        // 0x79a3f4: 0x3c01c00c  lui         $at, 0xC00C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49164 << 16)))));
        // 0x79a3f8: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x79a3fc: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x79a400: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x79a404: 0x3c01c0a0  lui         $at, 0xC0A0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49312 << 16)))));
        // 0x79a408: 0x3421f5c3  ori         $at, $at, 0xF5C3
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)62915));
        // 0x79a40c: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
        // 0x79a410: 0x240302d  daddu       $a2, $s2, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a414: 0x3c01c0a5  lui         $at, 0xC0A5
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49317 << 16)))));
        // 0x79a418: 0x342170a4  ori         $at, $at, 0x70A4
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)28836));
        // 0x79a41c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x79a420: 0x26e4ea60  addiu       $a0, $s7, -0x15A0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294961760));
        // 0x79a424: 0xe7a10010  swc1        $f1, 0x10($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79A424u); }
        // 0x79a428: 0xe6000008  swc1        $f0, 0x8($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79A428u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x79a42c: 0xc0b0a92  jal         func_2C2A48
    SET_GPR_U32(ctx, 31, 0x79A434u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A42Cu;
    // 0x79a430: 0xe6020004  swc1        $f2, 0x4($s0) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), bits, 0x79a430u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_getCenterPos_0x2c2a48, 0x2C2A48u, 0x79A434u)) {
        return;
    }
label_79a434:
    // 0x79a434: 0x8e22b000  lw          $v0, -0x5000($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294946816), 0x79a434u));
    // 0x79a438: 0xc06e146  jal         func_1B8518
    SET_GPR_U32(ctx, 31, 0x79A440u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A438u;
    // 0x79a43c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x79a43cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmbb__clearFire_0x1b8518, 0x1B8518u, 0x79A440u)) {
        return;
    }
label_79a440:
    // 0x79a440: 0x8e22b000  lw          $v0, -0x5000($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294946816), 0x79a440u));
    // 0x79a444: 0xc06e146  jal         func_1B8518
    SET_GPR_U32(ctx, 31, 0x79A44Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A444u;
    // 0x79a448: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x79a448u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmbb__clearFire_0x1b8518, 0x1B8518u, 0x79A44Cu)) {
        return;
    }
    ctx->pc = 0x79A44Cu;
label_79a44c:
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x79a44c: 0x8262af20  lb          $v0, -0x50E0($s3)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4294946592), ctx->pc = 0x79A44Cu));
        // 0x79a450: 0x27c84c58  addiu       $t0, $fp, 0x4C58
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 30), 19544));
        // 0x79a454: 0x2663af20  addiu       $v1, $s3, -0x50E0
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 4294946592));
        // 0x79a458: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x79a45c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x79a45c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a460: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a45c) {
            ctx->pc = 0x79A498u;
            goto label_79a498;
        }
    }
    ctx->pc = 0x79A464u;
    {
        uint64_t bb_r6 = 0;
        // 0x79a464: 0x60302d  daddu       $a2, $v1, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x79a468: 0x80c20000  lb          $v0, 0x0($a2)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79A468u));
        // 0x79a46c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_79a470:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x79a470: 0x720c0  sll         $a0, $a3, 3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 3)))));
        // 0x79a474: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x79a478: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x79a47c: 0x821014  dsllv       $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (static_cast<uint32_t>(bb_r4) & 0x3F)));
        // 0x79a480: 0x28e30008  slti        $v1, $a3, 0x8
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x79a484: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79a484 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x79a488: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        if (branch_taken_0x79a484) {
            ctx->pc = 0x79A498u;
            goto label_79a498;
        }
    }
    // 0x79a48c: 0x80c20000  lb          $v0, 0x0($a2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x79a48cu));
    // 0x79a490: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x79a490u;
    {
        const bool branch_taken_0x79a490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a490) {
            ctx->pc = 0x79A494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A490u;
            // 0x79a494: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x79a494u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a470;
        }
    }
label_79a498:
    // 0x79a498: 0xc053f66  jal         func_14FD98
    SET_GPR_U32(ctx, 31, 0x79A4A0u);
    // 0x79a49c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cObjBaseArray_SearchOM_0x14fd98, 0x14FD98u, 0x79A4A0u)) {
        return;
    }
    ctx->pc = 0x79A4A0u;
label_79a4a0:
    {
        uint64_t bb_r3 = 0;
        // 0x79a4a0: 0x3c030058  lui         $v1, 0x58
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x79a4a4: 0x2405002d  addiu       $a1, $zero, 0x2D
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        // 0x79a4a8: 0x24646af0  addiu       $a0, $v1, 0x6AF0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 27376));
        // 0x79a4ac: 0x8c430250  lw          $v1, 0x250($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 592), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A4ACu)))));
        // 0x79a4b0: 0x34630002  ori         $v1, $v1, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a4b4: 0xc0a58dc  jal         func_296370
    SET_GPR_U32(ctx, 31, 0x79A4BCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A4B4u;
    // 0x79a4b8: 0xac430250  sw          $v1, 0x250($v0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 592), GPR_U32(ctx, 3), 0x79a4b8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cEvent_playStartWait_0x296370, 0x296370u, 0x79A4BCu)) {
        return;
    }
label_79a4bc:
    // 0x79a4bc: 0xc0a56ce  jal         func_295B38
    SET_GPR_U32(ctx, 31, 0x79A4C4u);
    // 0x79a4c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_release_0x295b38, 0x295B38u, 0x79A4C4u)) {
        return;
    }
label_79a4c4:
    // 0x79a4c4: 0xc1e6a56  jal         func_79A958
    SET_GPR_U32(ctx, 31, 0x79A4CCu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0079A958_0x79a958, 0x79A958u, 0x79A4CCu)) {
        return;
    }
label_79a4cc:
    // 0x79a4cc: 0x240403da  addiu       $a0, $zero, 0x3DA
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 986));
    // 0x79a4d0: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x79A4D8u);
    // 0x79a4d4: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &::CreateObj_0x30fa98, 0x30FA98u, 0x79A4D8u)) {
        return;
    }
label_79a4d8:
    // 0x79a4d8: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a4dc: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x79a4dcu;
    {
        const bool branch_taken_0x79a4dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A4DCu;
        // 0x79a4e0: 0x8ec27a8c  lw          $v0, 0x7A8C($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 31372), 0x79a4e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a4dc) {
            ctx->pc = 0x79A534u;
            goto label_79a534;
        }
    }
    ctx->pc = 0x79A4E4u;
    {
        uint64_t bb_r3 = 0;
        // 0x79a4e4: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x79A4E4u)))));
        // 0x79a4e8: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A4E8u));
        // 0x79a4ec: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A4ECu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a4f0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79A4F8u);
        // 0x79a4f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79A4F0u, 0x79A4F8u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79A4F8u;
label_79a4f8:
    {
        uint64_t bb_r1 = 0;
        // 0x79a4f8: 0x3c01c040  lui         $at, 0xC040
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49216 << 16)))));
        // 0x79a4fc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x79a500: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a504: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x79a508: 0xc07097c  jal         func_1C25F0
    SET_GPR_U32(ctx, 31, 0x79A510u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A508u;
    // 0x79a50c: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 36), bits, 0x79a50cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmItem_setFixPos_0x1c25f0, 0x1C25F0u, 0x79A510u)) {
        return;
    }
label_79a510:
    // 0x79a510: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a514: 0xc070972  jal         func_1C25C8
    SET_GPR_U32(ctx, 31, 0x79A51Cu);
    // 0x79a518: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmItem_setScrCheck_0x1c25c8, 0x1C25C8u, 0x79A51Cu)) {
        return;
    }
label_79a51c:
    // 0x79a51c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a520: 0xc070968  jal         func_1C25A0
    SET_GPR_U32(ctx, 31, 0x79A528u);
    // 0x79a524: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmItem_setGetRangeLong_0x1c25a0, 0x1C25A0u, 0x79A528u)) {
        return;
    }
    ctx->pc = 0x79A528u;
label_79a528:
    {
        uint64_t bb_r2 = 0;
        // 0x79a528: 0x24020904  addiu       $v0, $zero, 0x904
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2308)))));
        // 0x79a52c: 0xae020560  sw          $v0, 0x560($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1376), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A52Cu);
        // 0x79a530: 0x8ec27a8c  lw          $v0, 0x7A8C($s6)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 31372), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A530u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_79a534:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x79a534: 0x3c034000  lui         $v1, 0x4000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x79a538: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x79a53c: 0xaec27a8c  sw          $v0, 0x7A8C($s6)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 22), 31372), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A53Cu);
        // 0x79a540: 0xfba00030  sqc2        $vf0, 0x30($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A540u);
        // 0x79a544: 0x26e4ea60  addiu       $a0, $s7, -0x15A0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294961760));
        // 0x79a548: 0x2405000e  addiu       $a1, $zero, 0xE
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        // 0x79a54c: 0xc0b0a92  jal         func_2C2A48
        SET_GPR_U32(ctx, 31, 0x79A554u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a550: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_getCenterPos_0x2c2a48, 0x2C2A48u, 0x79A554u)) {
        return;
    }
label_79a554:
    // 0x79a554: 0x240403d9  addiu       $a0, $zero, 0x3D9
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 985));
    // 0x79a558: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x79A560u);
    // 0x79a55c: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &::CreateObj_0x30fa98, 0x30FA98u, 0x79A560u)) {
        return;
    }
label_79a560:
    // 0x79a560: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a564: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x79a564u;
    {
        const bool branch_taken_0x79a564 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A564u;
        // 0x79a568: 0x8ea22f84  lw          $v0, 0x2F84($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 12164), 0x79a568u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a564) {
            ctx->pc = 0x79A59Cu;
            goto label_79a59c;
        }
    }
    ctx->pc = 0x79A56Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x79a56c: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x79A56Cu)))));
        // 0x79a570: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A570u));
        // 0x79a574: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A574u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a578: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79A580u);
        // 0x79a57c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79A578u, 0x79A580u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79A580u;
label_79a580:
    {
        uint64_t bb_r3 = 0;
        // 0x79a580: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x79A580u)))));
        // 0x79a584: 0x280282d  daddu       $a1, $s4, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a588: 0x84640070  lh          $a0, 0x70($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 112), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A588u));
        // 0x79a58c: 0x8c620074  lw          $v0, 0x74($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 116), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A58Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a590: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79A598u);
        // 0x79a594: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79A590u, 0x79A598u, "JALR")) {
            return;
        }
    }
label_79a598:
    // 0x79a598: 0x8ea22f84  lw          $v0, 0x2F84($s5)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 12164), 0x79a598u));
label_79a59c:
    // 0x79a59c: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x79A5A4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A59Cu;
    // 0x79a5a0: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79a5a0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x79A5A4u)) {
        return;
    }
    ctx->pc = 0x79A5A4u;
label_79a5a4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a5a4: 0x7bb000d0  lq          $s0, 0xD0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x79A5A4u));
        // 0x79a5a8: 0x7bb100c0  lq          $s1, 0xC0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x79A5A8u));
        // 0x79a5ac: 0x7bb200b0  lq          $s2, 0xB0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x79A5ACu));
        // 0x79a5b0: 0x7bb300a0  lq          $s3, 0xA0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x79A5B0u));
        // 0x79a5b4: 0x7bb40090  lq          $s4, 0x90($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x79A5B4u));
        // 0x79a5b8: 0x7bb50080  lq          $s5, 0x80($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x79A5B8u));
        // 0x79a5bc: 0x7bb60070  lq          $s6, 0x70($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x79A5BCu));
        // 0x79a5c0: 0x7bb70060  lq          $s7, 0x60($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x79A5C0u));
        // 0x79a5c4: 0x7bbe0050  lq          $fp, 0x50($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x79A5C4u));
        // 0x79a5c8: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x79A5C8u));
    }
    // 0x79a5cc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79a5d0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79A5CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79a5d4: 0x0  nop
    // NOP
    ctx->pc = 0x79a5d8u;
}
} // namespace gh_r204
