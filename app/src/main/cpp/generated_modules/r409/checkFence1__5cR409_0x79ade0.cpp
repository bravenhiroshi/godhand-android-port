#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r409_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r409
{
// Function: checkFence1__5cR409
// Address: 0x79ade0 - 0x79b5a8
void checkFence1__5cR409_0x79ade0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("checkFence1__5cR409_0x79ade0");
#endif

    if (__builtin_expect(ctx->pc != 0x79ade0u, 0)) {
        switch (ctx->pc) {
            case 0x79ae38u: goto label_79ae38;
            case 0x79ae44u: goto label_79ae44;
            case 0x79ae58u: goto label_79ae58;
            case 0x79ae88u: goto label_79ae88;
            case 0x79ae9cu: goto label_79ae9c;
            case 0x79aeacu: goto label_79aeac;
            case 0x79aeb8u: goto label_79aeb8;
            case 0x79aec4u: goto label_79aec4;
            case 0x79aeccu: goto label_79aecc;
            case 0x79af0cu: goto label_79af0c;
            case 0x79af1cu: goto label_79af1c;
            case 0x79af28u: goto label_79af28;
            case 0x79af34u: goto label_79af34;
            case 0x79af3cu: goto label_79af3c;
            case 0x79af4cu: goto label_79af4c;
            case 0x79af84u: goto label_79af84;
            case 0x79af90u: goto label_79af90;
            case 0x79af9cu: goto label_79af9c;
            case 0x79afc4u: goto label_79afc4;
            case 0x79aff4u: goto label_79aff4;
            case 0x79b01cu: goto label_79b01c;
            case 0x79b068u: goto label_79b068;
            case 0x79b070u: goto label_79b070;
            case 0x79b080u: goto label_79b080;
            case 0x79b08cu: goto label_79b08c;
            case 0x79b09cu: goto label_79b09c;
            case 0x79b0c4u: goto label_79b0c4;
            case 0x79b0f4u: goto label_79b0f4;
            case 0x79b11cu: goto label_79b11c;
            case 0x79b16cu: goto label_79b16c;
            case 0x79b188u: goto label_79b188;
            case 0x79b1a0u: goto label_79b1a0;
            case 0x79b1acu: goto label_79b1ac;
            case 0x79b1b8u: goto label_79b1b8;
            case 0x79b1c8u: goto label_79b1c8;
            case 0x79b1d0u: goto label_79b1d0;
            case 0x79b1d8u: goto label_79b1d8;
            case 0x79b1e0u: goto label_79b1e0;
            case 0x79b1f4u: goto label_79b1f4;
            case 0x79b20cu: goto label_79b20c;
            case 0x79b214u: goto label_79b214;
            case 0x79b228u: goto label_79b228;
            case 0x79b240u: goto label_79b240;
            case 0x79b248u: goto label_79b248;
            case 0x79b250u: goto label_79b250;
            case 0x79b260u: goto label_79b260;
            case 0x79b268u: goto label_79b268;
            case 0x79b278u: goto label_79b278;
            case 0x79b290u: goto label_79b290;
            case 0x79b2a0u: goto label_79b2a0;
            case 0x79b2b0u: goto label_79b2b0;
            case 0x79b2bcu: goto label_79b2bc;
            case 0x79b2c8u: goto label_79b2c8;
            case 0x79b2f4u: goto label_79b2f4;
            case 0x79b32cu: goto label_79b32c;
            case 0x79b338u: goto label_79b338;
            case 0x79b35cu: goto label_79b35c;
            case 0x79b368u: goto label_79b368;
            case 0x79b374u: goto label_79b374;
            case 0x79b380u: goto label_79b380;
            case 0x79b398u: goto label_79b398;
            case 0x79b3a4u: goto label_79b3a4;
            case 0x79b3b4u: goto label_79b3b4;
            case 0x79b3d8u: goto label_79b3d8;
            case 0x79b3e0u: goto label_79b3e0;
            case 0x79b3f0u: goto label_79b3f0;
            case 0x79b3fcu: goto label_79b3fc;
            case 0x79b40cu: goto label_79b40c;
            case 0x79b434u: goto label_79b434;
            case 0x79b47cu: goto label_79b47c;
            case 0x79b494u: goto label_79b494;
            case 0x79b4a4u: goto label_79b4a4;
            case 0x79b4b4u: goto label_79b4b4;
            case 0x79b4bcu: goto label_79b4bc;
            case 0x79b4c4u: goto label_79b4c4;
            case 0x79b4ccu: goto label_79b4cc;
            case 0x79b4e0u: goto label_79b4e0;
            case 0x79b4f8u: goto label_79b4f8;
            case 0x79b500u: goto label_79b500;
            case 0x79b508u: goto label_79b508;
            case 0x79b518u: goto label_79b518;
            case 0x79b520u: goto label_79b520;
            case 0x79b548u: goto label_79b548;
            case 0x79b560u: goto label_79b560;
            case 0x79b56cu: goto label_79b56c;
            default: break;
        }
    }


    ctx->pc = 0x79ade0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79ade0: 0x27bdff10  addiu       $sp, $sp, -0xF0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967056)))));
        // 0x79ade4: 0x7fb000d0  sq          $s0, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79ADE4u);
        // 0x79ade8: 0x7fb100c0  sq          $s1, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79ADE8u);
        // 0x79adec: 0x3c10005f  lui         $s0, 0x5F
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)95 << 16));
        // 0x79adf0: 0x7fb200b0  sq          $s2, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79ADF0u);
        // 0x79adf4: 0x3c11003c  lui         $s1, 0x3C
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)60 << 16));
        // 0x79adf8: 0x7fb300a0  sq          $s3, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79ADF8u);
        // 0x79adfc: 0x3c12007a  lui         $s2, 0x7A
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)122 << 16));
        // 0x79ae00: 0x7fb50080  sq          $s5, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79AE00u);
        // 0x79ae04: 0x27b30010  addiu       $s3, $sp, 0x10
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x79ae08: 0x7fb60070  sq          $s6, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79AE08u);
        // 0x79ae0c: 0x27b50020  addiu       $s5, $sp, 0x20
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x79ae10: 0x7fb70060  sq          $s7, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79AE10u);
        // 0x79ae14: 0x3c16007a  lui         $s6, 0x7A
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)122 << 16));
        // 0x79ae18: 0x7fbe0050  sq          $fp, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79AE18u);
        // 0x79ae1c: 0x27b70030  addiu       $s7, $sp, 0x30
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x79ae20: 0x7fb40090  sq          $s4, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79AE20u);
        // 0x79ae24: 0x3c1e0058  lui         $fp, 0x58
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)88 << 16));
        // 0x79ae28: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79AE28u);
        // 0x79ae2c: 0xe7b500e8  swc1        $f21, 0xE8($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 232), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79AE2Cu); }
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79ae30: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x79ae30u;
    {
        const bool branch_taken_0x79ae30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AE30u;
        // 0x79ae34: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 224), bits, 0x79ae34u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ae30) {
            ctx->pc = 0x79AE44u;
            goto label_79ae44;
        }
    }
label_79ae38:
    // 0x79ae38: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79ae3c: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79AE44u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AE3Cu;
    // 0x79ae40: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79ae40u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79AE44u)) {
        return;
    }
    ctx->pc = 0x79AE44u;
label_79ae44:
    {
        uint64_t bb_r2 = 0;
        // 0x79ae44: 0x3c020060  lui         $v0, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x79ae48: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x79ae4c: 0x2444ea60  addiu       $a0, $v0, -0x15A0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294961760));
        // 0x79ae50: 0xc0b0aa6  jal         func_2C2A98
        SET_GPR_U32(ctx, 31, 0x79AE58u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79ae54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_isHit_0x2c2a98, 0x2C2A98u, 0x79AE58u)) {
        return;
    }
label_79ae58:
    // 0x79ae58: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79ae5c: 0x1443fff6  bne         $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x79ae5cu;
    {
        const bool branch_taken_0x79ae5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x79AE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AE5Cu;
        // 0x79ae60: 0x8e222f84  lw          $v0, 0x2F84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79ae60u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ae5c) {
            ctx->pc = 0x79AE38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79ae38;
        }
    }
    ctx->pc = 0x79AE64u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x79ae64: 0x8e038658  lw          $v1, -0x79A8($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4294936152), ctx->pc = 0x79AE64u)))));
        // 0x79ae68: 0x3c044000  lui         $a0, 0x4000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x79ae6c: 0x220a02d  daddu       $s4, $s1, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79ae70: 0x24100001  addiu       $s0, $zero, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x79ae74: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x79AE74u)))));
        // 0x79ae78: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x79ae7c: 0xac620004  sw          $v0, 0x4($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x79AE7Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x79ae80: 0xc1e6db4  jal         func_79B6D0
    SET_GPR_U32(ctx, 31, 0x79AE88u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AE80u;
    // 0x79ae84: 0x8e44c180  lw          $a0, -0x3E80($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294951296), 0x79ae84u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &createBombWork__5cR409_0x79b6d0, 0x79B6D0u, 0x79AE88u)) {
        return;
    }
label_79ae88:
    // 0x79ae88: 0x8e242f84  lw          $a0, 0x2F84($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79ae88u));
    // 0x79ae8c: 0x26c59620  addiu       $a1, $s6, -0x69E0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294940192));
    // 0x79ae90: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79ae94: 0xc0b0e48  jal         func_2C3920
    SET_GPR_U32(ctx, 31, 0x79AE9Cu);
    // 0x79ae98: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_taskExec_0x2c3920, 0x2C3920u, 0x79AE9Cu)) {
        return;
    }
label_79ae9c:
    // 0x79ae9c: 0x8e232f84  lw          $v1, 0x2F84($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79ae9cu));
    // 0x79aea0: 0x24050028  addiu       $a1, $zero, 0x28
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x79aea4: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79AEACu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AEA4u;
    // 0x79aea8: 0x8c640020  lw          $a0, 0x20($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 32), 0x79aea8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79AEACu)) {
        return;
    }
    ctx->pc = 0x79AEACu;
label_79aeac:
    // 0x79aeac: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79aeac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x79aeac) {
            ctx->pc = 0x79AEC4u;
            goto label_79aec4;
        }
    }
    // 0x79aeb4: 0x0  nop
    // NOP
label_79aeb8:
    // 0x79aeb8: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79aebc: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79AEC4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AEBCu;
    // 0x79aec0: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79aec0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79AEC4u)) {
        return;
    }
label_79aec4:
    // 0x79aec4: 0xc0b0f90  jal         func_2C3E40
    SET_GPR_U32(ctx, 31, 0x79AECCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AEC4u;
    // 0x79aec8: 0x8e842f84  lw          $a0, 0x2F84($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 12164), 0x79aec8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_isEventStartOk_0x2c3e40, 0x2C3E40u, 0x79AECCu)) {
        return;
    }
label_79aecc:
    // 0x79aecc: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79aeccu;
    {
        const bool branch_taken_0x79aecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x79AED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AECCu;
        // 0x79aed0: 0x8e222f84  lw          $v0, 0x2F84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79aed0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79aecc) {
            ctx->pc = 0x79AEB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79aeb8;
        }
    }
    ctx->pc = 0x79AED4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r7 = 0;
        // 0x79aed4: 0x3c070057  lui         $a3, 0x57
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x79aed8: 0x24040007  addiu       $a0, $zero, 0x7
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 7)))));
        // 0x79aedc: 0x8ce39b70  lw          $v1, -0x6490($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x569B70u)))));
        // 0x79aee0: 0x24060008  addiu       $a2, $zero, 0x8
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x79aee4: 0x3c070058  lui         $a3, 0x58
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x79aee8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79aeec: 0x8c620014  lw          $v0, 0x14($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x79AEECu)))));
        // 0x79aef0: 0x24f06ab0  addiu       $s0, $a3, 0x6AB0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r7), 27312));
        // 0x79aef4: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        // 0x79aef8: 0xac620014  sw          $v0, 0x14($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 20), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x79AEF8u);
        // 0x79aefc: 0xa3a40000  sb          $a0, 0x0($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x79AEFCu);
        // 0x79af00: 0x8e242f84  lw          $a0, 0x2F84($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12164), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x79AF00u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x79af04: 0xc0b0e6c  jal         func_2C39B0
    SET_GPR_U32(ctx, 31, 0x79AF0Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AF04u;
    // 0x79af08: 0xa3a60010  sb          $a2, 0x10($sp) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 6), 0x79af08u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_startSoftEvent_0x2c39b0, 0x2C39B0u, 0x79AF0Cu)) {
        return;
    }
label_79af0c:
    // 0x79af0c: 0x8e242f84  lw          $a0, 0x2F84($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79af0cu));
    // 0x79af10: 0x3c02007a  lui         $v0, 0x7A
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
    // 0x79af14: 0xc0b0fb6  jal         func_2C3ED8
    SET_GPR_U32(ctx, 31, 0x79AF1Cu);
    // 0x79af18: 0x2445c088  addiu       $a1, $v0, -0x3F78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951048));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_setCam_0x2c3ed8, 0x2C3ED8u, 0x79AF1Cu)) {
        return;
    }
label_79af1c:
    // 0x79af1c: 0x93a50000  lbu         $a1, 0x0($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 0), 0x79af1cu));
    // 0x79af20: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x79AF28u);
    // 0x79af24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x79AF28u)) {
        return;
    }
label_79af28:
    // 0x79af28: 0x93a50010  lbu         $a1, 0x10($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 16), 0x79af28u));
    // 0x79af2c: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x79AF34u);
    // 0x79af30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x79AF34u)) {
        return;
    }
label_79af34:
    // 0x79af34: 0xc0a56ae  jal         func_295AB8
    SET_GPR_U32(ctx, 31, 0x79AF3Cu);
    // 0x79af38: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_getPos_0x295ab8, 0x295AB8u, 0x79AF3Cu)) {
        return;
    }
    ctx->pc = 0x79AF3Cu;
label_79af3c:
    {
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x79af3c: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->pc = 0x79AF3Cu));
        // 0x79af40: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79AF40u);
        // 0x79af44: 0xc0a56ae  jal         func_295AB8
        SET_GPR_U32(ctx, 31, 0x79AF4Cu);
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x79af48: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_getPos_0x295ab8, 0x295AB8u, 0x79AF4Cu)) {
        return;
    }
    ctx->pc = 0x79AF4Cu;
label_79af4c:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x79af4c: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->pc = 0x79AF4Cu));
        // 0x79af50: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79AF50u);
        // 0x79af54: 0xc7a20024  lwc1        $f2, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79AF54u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x79af58: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79af5c: 0xc7a00034  lwc1        $f0, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79AF5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79af60: 0x2a0282d  daddu       $a1, $s5, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79af64: 0x3c0140a0  lui         $at, 0x40A0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16544 << 16)))));
        // 0x79af68: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x79af6c: 0x0  nop
        // NOP
        // 0x79af70: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x79af74: 0x46011080  add.s       $f2, $f2, $f1
        bb_f2 = FPU_ADD_S(bb_f2, bb_f1);
        // 0x79af78: 0xe7a00034  swc1        $f0, 0x34($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79AF78u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x79af7c: 0xc0a566c  jal         func_2959B0
    SET_GPR_U32(ctx, 31, 0x79AF84u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AF7Cu;
    // 0x79af80: 0xe7a20024  swc1        $f2, 0x24($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 36), bits, 0x79af80u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setPos_2959B0_0x2959b0, 0x2959B0u, 0x79AF84u)) {
        return;
    }
label_79af84:
    // 0x79af84: 0x2e0282d  daddu       $a1, $s7, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79af88: 0xc0a566c  jal         func_2959B0
    SET_GPR_U32(ctx, 31, 0x79AF90u);
    // 0x79af8c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setPos_2959B0_0x2959b0, 0x2959B0u, 0x79AF90u)) {
        return;
    }
label_79af90:
    // 0x79af90: 0x93a50000  lbu         $a1, 0x0($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 0), 0x79af90u));
    // 0x79af94: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79AF9Cu);
    // 0x79af98: 0x27c464f0  addiu       $a0, $fp, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79AF9Cu)) {
        return;
    }
label_79af9c:
    // 0x79af9c: 0x8e43c180  lw          $v1, -0x3E80($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294951296), 0x79af9cu));
    // 0x79afa0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79afa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79afa4: 0x10c00010  beqz        $a2, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x79afa4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x79afa8: 0x24670190  addiu       $a3, $v1, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 400));
        if (branch_taken_0x79afa4) {
            ctx->pc = 0x79AFE8u;
            goto label_79afe8;
        }
    }
    // 0x79afac: 0x8c62019c  lw          $v0, 0x19C($v1)
    ctx->pc = 0x79afacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 412), 0x79afacu));
    // 0x79afb0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79afb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79afb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79afb0) {
            ctx->pc = 0x79AFC0u;
            goto label_79afc0;
        }
    }
    // 0x79afb8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x79afb8u;
    {
        const bool branch_taken_0x79afb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AFB8u;
        // 0x79afbc: 0xac66019c  sw          $a2, 0x19C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 412), GPR_U32(ctx, 6), 0x79afbcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79afb8) {
            ctx->pc = 0x79AFE8u;
            goto label_79afe8;
        }
    }
label_79afc0:
    // 0x79afc0: 0x24a50001  addiu       $a1, $a1, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_79afc4:
    // 0x79afc4: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x79afc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x79afc8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79afc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79afcc: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x79afc8) {
            ctx->pc = 0x79AFE8u;
            goto label_79afe8;
        }
    }
    ctx->pc = 0x79AFD0u;
    {
        uint64_t bb_r3 = 0;
        // 0x79afd0: 0x24e3000c  addiu       $v1, $a3, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 12)))));
        // 0x79afd4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x79afd8: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79AFD8u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79afdc: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79afdc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x79afe0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x79afdc) {
            ctx->pc = 0x79AFC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79afc4;
        }
    }
    // 0x79afe4: 0xac660000  sw          $a2, 0x0($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6), 0x79afe4u);
label_79afe8:
    // 0x79afe8: 0x93a50010  lbu         $a1, 0x10($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 16), 0x79afe8u));
    // 0x79afec: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79AFF4u);
    // 0x79aff0: 0x27c464f0  addiu       $a0, $fp, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79AFF4u)) {
        return;
    }
label_79aff4:
    // 0x79aff4: 0x8e43c180  lw          $v1, -0x3E80($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294951296), 0x79aff4u));
    // 0x79aff8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79aff8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79affc: 0x10c00010  beqz        $a2, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x79affc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x79b000: 0x24670190  addiu       $a3, $v1, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 400));
        if (branch_taken_0x79affc) {
            ctx->pc = 0x79B040u;
            goto label_79b040;
        }
    }
    // 0x79b004: 0x8c62019c  lw          $v0, 0x19C($v1)
    ctx->pc = 0x79b004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 412), 0x79b004u));
    // 0x79b008: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79b008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79b00c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79b008) {
            ctx->pc = 0x79B018u;
            goto label_79b018;
        }
    }
    // 0x79b010: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x79b010u;
    {
        const bool branch_taken_0x79b010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B010u;
        // 0x79b014: 0xac66019c  sw          $a2, 0x19C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 412), GPR_U32(ctx, 6), 0x79b014u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b010) {
            ctx->pc = 0x79B040u;
            goto label_79b040;
        }
    }
label_79b018:
    // 0x79b018: 0x24a50001  addiu       $a1, $a1, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_79b01c:
    // 0x79b01c: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x79b01cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x79b020: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79b020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79b024: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x79b020) {
            ctx->pc = 0x79B040u;
            goto label_79b040;
        }
    }
    ctx->pc = 0x79B028u;
    {
        uint64_t bb_r3 = 0;
        // 0x79b028: 0x24e3000c  addiu       $v1, $a3, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 12)))));
        // 0x79b02c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x79b030: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B030u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b034: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79b034 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x79b038: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x79b034) {
            ctx->pc = 0x79B01Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79b01c;
        }
    }
    // 0x79b03c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x79b03cu;
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6), 0x79b03cu);
label_79b040:
    {
        uint64_t bb_r7 = 0;
        // 0x79b040: 0x3c070060  lui         $a3, 0x60
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x79b044: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x79b048: 0x24e4ee00  addiu       $a0, $a3, -0x1200
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294962688));
        // 0x79b04c: 0x24060032  addiu       $a2, $zero, 0x32
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        // 0x79b050: 0x2407ffff  addiu       $a3, $zero, -0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x79b054: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79b058: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b05c: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b060: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x79B068u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x79b064: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x79B068u)) {
        return;
    }
label_79b068:
    // 0x79b068: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x79b068u;
    {
        const bool branch_taken_0x79b068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B068u;
        // 0x79b06c: 0x8e44c180  lw          $a0, -0x3E80($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294951296), 0x79b06cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b068) {
            ctx->pc = 0x79B084u;
            goto label_79b084;
        }
    }
label_79b070:
    // 0x79b070: 0x8e222f84  lw          $v0, 0x2F84($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79b070u));
    // 0x79b074: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79b078: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79B080u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B078u;
    // 0x79b07c: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79b07cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79B080u)) {
        return;
    }
label_79b080:
    // 0x79b080: 0x8e44c180  lw          $a0, -0x3E80($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294951296), 0x79b080u));
label_79b084:
    // 0x79b084: 0xc070fce  jal         func_1C3F38
    SET_GPR_U32(ctx, 31, 0x79B08Cu);
    // 0x79b088: 0x24840190  addiu       $a0, $a0, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 400));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_move_0x1c3f38, 0x1C3F38u, 0x79B08Cu)) {
        return;
    }
label_79b08c:
    // 0x79b08c: 0x1050fff8  beq         $v0, $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x79b08cu;
    {
        const bool branch_taken_0x79b08c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x79B090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B08Cu;
        // 0x79b090: 0x93a50000  lbu         $a1, 0x0($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 0), 0x79b090u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b08c) {
            ctx->pc = 0x79B070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79b070;
        }
    }
    // 0x79b094: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79B09Cu);
    // 0x79b098: 0x27c464f0  addiu       $a0, $fp, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79B09Cu)) {
        return;
    }
label_79b09c:
    // 0x79b09c: 0x8e43c180  lw          $v1, -0x3E80($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294951296), 0x79b09cu));
    // 0x79b0a0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79b0a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b0a4: 0x10c00010  beqz        $a2, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x79b0a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x79b0a8: 0x24670190  addiu       $a3, $v1, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 400));
        if (branch_taken_0x79b0a4) {
            ctx->pc = 0x79B0E8u;
            goto label_79b0e8;
        }
    }
    // 0x79b0ac: 0x8c62019c  lw          $v0, 0x19C($v1)
    ctx->pc = 0x79b0acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 412), 0x79b0acu));
    // 0x79b0b0: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79b0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        // 0x79b0b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79b0b0) {
            ctx->pc = 0x79B0C0u;
            goto label_79b0c0;
        }
    }
    // 0x79b0b8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x79b0b8u;
    {
        const bool branch_taken_0x79b0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B0B8u;
        // 0x79b0bc: 0xac60019c  sw          $zero, 0x19C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 412), GPR_U32(ctx, 0), 0x79b0bcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b0b8) {
            ctx->pc = 0x79B0E8u;
            goto label_79b0e8;
        }
    }
label_79b0c0:
    // 0x79b0c0: 0x24a50001  addiu       $a1, $a1, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_79b0c4:
    // 0x79b0c4: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x79b0c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x79b0c8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79b0c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79b0cc: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x79b0c8) {
            ctx->pc = 0x79B0E8u;
            goto label_79b0e8;
        }
    }
    ctx->pc = 0x79B0D0u;
    {
        uint64_t bb_r3 = 0;
        // 0x79b0d0: 0x24e3000c  addiu       $v1, $a3, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 12)))));
        // 0x79b0d4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x79b0d8: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B0D8u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b0dc: 0x1486fff9  bne         $a0, $a2, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79b0dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        // 0x79b0e0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x79b0dc) {
            ctx->pc = 0x79B0C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79b0c4;
        }
    }
    // 0x79b0e4: 0xac600000  sw          $zero, 0x0($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), 0x79b0e4u);
label_79b0e8:
    // 0x79b0e8: 0x93a50010  lbu         $a1, 0x10($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 16), 0x79b0e8u));
    // 0x79b0ec: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79B0F4u);
    // 0x79b0f0: 0x27c464f0  addiu       $a0, $fp, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79B0F4u)) {
        return;
    }
label_79b0f4:
    // 0x79b0f4: 0x8e43c180  lw          $v1, -0x3E80($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294951296), 0x79b0f4u));
    // 0x79b0f8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79b0f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b0fc: 0x10c00010  beqz        $a2, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x79b0fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x79b100: 0x24670190  addiu       $a3, $v1, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 400));
        if (branch_taken_0x79b0fc) {
            ctx->pc = 0x79B140u;
            goto label_79b140;
        }
    }
    // 0x79b104: 0x8c62019c  lw          $v0, 0x19C($v1)
    ctx->pc = 0x79b104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 412), 0x79b104u));
    // 0x79b108: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79b108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        // 0x79b10c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79b108) {
            ctx->pc = 0x79B118u;
            goto label_79b118;
        }
    }
    // 0x79b110: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x79b110u;
    {
        const bool branch_taken_0x79b110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B110u;
        // 0x79b114: 0xac60019c  sw          $zero, 0x19C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 412), GPR_U32(ctx, 0), 0x79b114u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b110) {
            ctx->pc = 0x79B140u;
            goto label_79b140;
        }
    }
label_79b118:
    // 0x79b118: 0x24a50001  addiu       $a1, $a1, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_79b11c:
    // 0x79b11c: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x79b11cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x79b120: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79b120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79b124: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x79b120) {
            ctx->pc = 0x79B140u;
            goto label_79b140;
        }
    }
    ctx->pc = 0x79B128u;
    {
        uint64_t bb_r3 = 0;
        // 0x79b128: 0x24e3000c  addiu       $v1, $a3, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 12)))));
        // 0x79b12c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x79b130: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B130u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b134: 0x1486fff9  bne         $a0, $a2, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79b134 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        // 0x79b138: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x79b134) {
            ctx->pc = 0x79B11Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79b11c;
        }
    }
    // 0x79b13c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x79b13cu;
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), 0x79b13cu);
label_79b140:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        // 0x79b140: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79B140u);
        // 0x79b144: 0x3c020060  lui         $v0, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x79b148: 0x3c014974  lui         $at, 0x4974
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)18804 << 16)))));
        // 0x79b14c: 0x342123fe  ori         $at, $at, 0x23FE
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)9214));
        // 0x79b150: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x79b154: 0x2444ea60  addiu       $a0, $v0, -0x15A0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294961760));
        // 0x79b158: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x79b15c: 0x3c014296  lui         $at, 0x4296
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17046 << 16)))));
        // 0x79b160: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x79b164: 0xc0b0a92  jal         func_2C2A48
        SET_GPR_U32(ctx, 31, 0x79B16Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79b168: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_getCenterPos_0x2c2a48, 0x2C2A48u, 0x79B16Cu)) {
        return;
    }
label_79b16c:
    // 0x79b16c: 0x24100001  addiu       $s0, $zero, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79b170: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b174: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b178: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79b17c: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b180: 0xc0a57e0  jal         func_295F80
    SET_GPR_U32(ctx, 31, 0x79B188u);
    // 0x79b184: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x79B188u)) {
        return;
    }
label_79b188:
    // 0x79b188: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79b18c: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b190: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b194: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b198: 0xc0a57e0  jal         func_295F80
    SET_GPR_U32(ctx, 31, 0x79B1A0u);
    // 0x79b19c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x79B1A0u)) {
        return;
    }
label_79b1a0:
    // 0x79b1a0: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b1a4: 0xc0a56e0  jal         func_295B80
    SET_GPR_U32(ctx, 31, 0x79B1ACu);
    // 0x79b1a8: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setMutekiTimer_0x295b80, 0x295B80u, 0x79B1ACu)) {
        return;
    }
label_79b1ac:
    // 0x79b1ac: 0x4600ab06  mov.s       $f12, $f21
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x79b1b0: 0xc0a56e0  jal         func_295B80
    SET_GPR_U32(ctx, 31, 0x79B1B8u);
    // 0x79b1b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setMutekiTimer_0x295b80, 0x295B80u, 0x79B1B8u)) {
        return;
    }
label_79b1b8:
    // 0x79b1b8: 0x8e222f84  lw          $v0, 0x2F84($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79b1b8u));
    // 0x79b1bc: 0x2405003c  addiu       $a1, $zero, 0x3C
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x79b1c0: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79B1C8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B1C0u;
    // 0x79b1c4: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79b1c4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79B1C8u)) {
        return;
    }
label_79b1c8:
    // 0x79b1c8: 0xc0b101e  jal         func_2C4078
    SET_GPR_U32(ctx, 31, 0x79B1D0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B1C8u;
    // 0x79b1cc: 0x8e242f84  lw          $a0, 0x2F84($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79b1ccu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_waitCam_0x2c4078, 0x2C4078u, 0x79B1D0u)) {
        return;
    }
label_79b1d0:
    // 0x79b1d0: 0xc0b0f04  jal         func_2C3C10
    SET_GPR_U32(ctx, 31, 0x79B1D8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B1D0u;
    // 0x79b1d4: 0x8e242f84  lw          $a0, 0x2F84($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79b1d4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario__endSoftEvent_0x2c3c10, 0x2C3C10u, 0x79B1D8u)) {
        return;
    }
label_79b1d8:
    // 0x79b1d8: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x79B1E0u);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x79B1E0u)) {
        return;
    }
    ctx->pc = 0x79B1E0u;
label_79b1e0:
    {
        uint64_t bb_r3 = 0;
        // 0x79b1e0: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x79B1E0u)))));
        // 0x79b1e4: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B1E4u));
        // 0x79b1e8: 0x8c650084  lw          $a1, 0x84($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B1E8u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b1ec: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x79B1F4u);
        // 0x79b1f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79B1ECu, 0x79B1F4u, "JALR")) {
            return;
        }
    }
label_79b1f4:
    // 0x79b1f4: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b1f8: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b1fc: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79b200: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b204: 0xc0a57e0  jal         func_295F80
    SET_GPR_U32(ctx, 31, 0x79B20Cu);
    // 0x79b208: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x79B20Cu)) {
        return;
    }
label_79b20c:
    // 0x79b20c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x79B214u);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x79B214u)) {
        return;
    }
    ctx->pc = 0x79B214u;
label_79b214:
    {
        uint64_t bb_r3 = 0;
        // 0x79b214: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x79B214u)))));
        // 0x79b218: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B218u));
        // 0x79b21c: 0x8c650084  lw          $a1, 0x84($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B21Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b220: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x79B228u);
        // 0x79b224: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79B220u, 0x79B228u, "JALR")) {
            return;
        }
    }
label_79b228:
    // 0x79b228: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b22c: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x79b230: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b234: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79b238: 0xc0a57e0  jal         func_295F80
    SET_GPR_U32(ctx, 31, 0x79B240u);
    // 0x79b23c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x79B240u)) {
        return;
    }
    ctx->pc = 0x79B240u;
label_79b240:
    // 0x79b240: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79b240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x79b240) {
            ctx->pc = 0x79B260u;
            goto label_79b260;
        }
    }
label_79b248:
    // 0x79b248: 0xc1e6ed0  jal         func_79BB40
    SET_GPR_U32(ctx, 31, 0x79B250u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B248u;
    // 0x79b24c: 0x8e44c180  lw          $a0, -0x3E80($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294951296), 0x79b24cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &checkBomb__5cR409_0x79bb40, 0x79BB40u, 0x79B250u)) {
        return;
    }
label_79b250:
    // 0x79b250: 0x8e222f84  lw          $v0, 0x2F84($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79b250u));
    // 0x79b254: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79b258: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79B260u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B258u;
    // 0x79b25c: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79b25cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79B260u)) {
        return;
    }
label_79b260:
    // 0x79b260: 0xc1e64e6  jal         func_799398
    SET_GPR_U32(ctx, 31, 0x79B268u);
    if (!runtime->callDirectStatic(rdram, ctx, &getEmNum__5cR409_0x799398, 0x799398u, 0x79B268u)) {
        return;
    }
    ctx->pc = 0x79B268u;
label_79b268:
    // 0x79b268: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x79b268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79b268) {
            ctx->pc = 0x79B248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79b248;
        }
    }
    // 0x79b270: 0xc0b0f90  jal         func_2C3E40
    SET_GPR_U32(ctx, 31, 0x79B278u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B270u;
    // 0x79b274: 0x8e242f84  lw          $a0, 0x2F84($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79b274u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_isEventStartOk_0x2c3e40, 0x2C3E40u, 0x79B278u)) {
        return;
    }
    ctx->pc = 0x79B278u;
label_79b278:
    // 0x79b278: 0x1450fff3  bne         $v0, $s0, . + 4 + (-0xD << 2)
    {
        const bool branch_taken_0x79b278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        // 0x79b27c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        if (branch_taken_0x79b278) {
            ctx->pc = 0x79B248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79b248;
        }
    }
    // 0x79b280: 0x8e242f84  lw          $a0, 0x2F84($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79b280u));
    // 0x79b284: 0xa3a20000  sb          $v0, 0x0($sp)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2), 0x79b284u);
    // 0x79b288: 0xc0b0e6c  jal         func_2C39B0
    SET_GPR_U32(ctx, 31, 0x79B290u);
    // 0x79b28c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_startSoftEvent_0x2c39b0, 0x2C39B0u, 0x79B290u)) {
        return;
    }
label_79b290:
    // 0x79b290: 0x3c07007a  lui         $a3, 0x7A
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)122 << 16));
    // 0x79b294: 0x8e242f84  lw          $a0, 0x2F84($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79b294u));
    // 0x79b298: 0xc0b0fb6  jal         func_2C3ED8
    SET_GPR_U32(ctx, 31, 0x79B2A0u);
    // 0x79b29c: 0x24e5c088  addiu       $a1, $a3, -0x3F78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294951048));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_setCam_0x2c3ed8, 0x2C3ED8u, 0x79B2A0u)) {
        return;
    }
label_79b2a0:
    // 0x79b2a0: 0x93a50000  lbu         $a1, 0x0($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 0), 0x79b2a0u));
    // 0x79b2a4: 0x3c020058  lui         $v0, 0x58
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x79b2a8: 0xc0a54b4  jal         func_2952D0
    SET_GPR_U32(ctx, 31, 0x79B2B0u);
    // 0x79b2ac: 0x24446ab0  addiu       $a0, $v0, 0x6AB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 27312));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x79B2B0u)) {
        return;
    }
label_79b2b0:
    // 0x79b2b0: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b2b4: 0xc0a578e  jal         func_295E38
    SET_GPR_U32(ctx, 31, 0x79B2BCu);
    // 0x79b2b8: 0x24050a5c  addiu       $a1, $zero, 0xA5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2652));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setDropItem_0x295e38, 0x295E38u, 0x79B2BCu)) {
        return;
    }
label_79b2bc:
    // 0x79b2bc: 0x93a50000  lbu         $a1, 0x0($sp)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 0), 0x79b2bcu));
    // 0x79b2c0: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79B2C8u);
    // 0x79b2c4: 0x27c464f0  addiu       $a0, $fp, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79B2C8u)) {
        return;
    }
label_79b2c8:
    // 0x79b2c8: 0x8e43c180  lw          $v1, -0x3E80($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294951296), 0x79b2c8u));
    // 0x79b2cc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79b2ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b2d0: 0x10c00011  beqz        $a2, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x79b2d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x79b2d4: 0x24670190  addiu       $a3, $v1, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 400));
        if (branch_taken_0x79b2d0) {
            ctx->pc = 0x79B318u;
            goto label_79b318;
        }
    }
    // 0x79b2d8: 0x8c62019c  lw          $v0, 0x19C($v1)
    ctx->pc = 0x79b2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 412), 0x79b2d8u));
    // 0x79b2dc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79b2dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79b2e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79b2dc) {
            ctx->pc = 0x79B2F0u;
            goto label_79b2f0;
        }
    }
    // 0x79b2e4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x79b2e4u;
    {
        const bool branch_taken_0x79b2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B2E4u;
        // 0x79b2e8: 0xac66019c  sw          $a2, 0x19C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 412), GPR_U32(ctx, 6), 0x79b2e8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b2e4) {
            ctx->pc = 0x79B318u;
            goto label_79b318;
        }
    }
    // 0x79b2ec: 0x0  nop
    // NOP
label_79b2f0:
    // 0x79b2f0: 0x24a50001  addiu       $a1, $a1, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_79b2f4:
    // 0x79b2f4: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x79b2f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x79b2f8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79b2f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79b2fc: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x79b2f8) {
            ctx->pc = 0x79B318u;
            goto label_79b318;
        }
    }
    ctx->pc = 0x79B300u;
    {
        uint64_t bb_r3 = 0;
        // 0x79b300: 0x24e3000c  addiu       $v1, $a3, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 12)))));
        // 0x79b304: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x79b308: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B308u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b30c: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79b30c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x79b310: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x79b30c) {
            ctx->pc = 0x79B2F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79b2f4;
        }
    }
    // 0x79b314: 0xac660000  sw          $a2, 0x0($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6), 0x79b314u);
label_79b318:
    // 0x79b318: 0x8e44c180  lw          $a0, -0x3E80($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294951296), 0x79b318u));
    // 0x79b31c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b320: 0x24100001  addiu       $s0, $zero, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79b324: 0xc071f28  jal         func_1C7CA0
    SET_GPR_U32(ctx, 31, 0x79B32Cu);
    // 0x79b328: 0x24840190  addiu       $a0, $a0, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 400));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_setReverse_0x1c7ca0, 0x1C7CA0u, 0x79B32Cu)) {
        return;
    }
label_79b32c:
    // 0x79b32c: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b330: 0xc0a56f0  jal         func_295BC0
    SET_GPR_U32(ctx, 31, 0x79B338u);
    // 0x79b334: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setSuspend_0x295bc0, 0x295BC0u, 0x79B338u)) {
        return;
    }
    ctx->pc = 0x79B338u;
label_79b338:
    {
        uint64_t bb_r7 = 0;
        // 0x79b338: 0x3c070060  lui         $a3, 0x60
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x79b33c: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x79b340: 0x24e4ee00  addiu       $a0, $a3, -0x1200
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294962688));
        // 0x79b344: 0x24060033  addiu       $a2, $zero, 0x33
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        // 0x79b348: 0x2407ffff  addiu       $a3, $zero, -0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x79b34c: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79b350: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b354: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x79B35Cu);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x79b358: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x79B35Cu)) {
        return;
    }
label_79b35c:
    // 0x79b35c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x79b35cu;
    {
        const bool branch_taken_0x79b35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B35Cu;
        // 0x79b360: 0x8e44c180  lw          $a0, -0x3E80($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294951296), 0x79b360u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b35c) {
            ctx->pc = 0x79B378u;
            goto label_79b378;
        }
    }
    // 0x79b364: 0x0  nop
    // NOP
label_79b368:
    // 0x79b368: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79b36c: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79B374u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B36Cu;
    // 0x79b370: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79b370u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79B374u)) {
        return;
    }
label_79b374:
    // 0x79b374: 0x8e44c180  lw          $a0, -0x3E80($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294951296), 0x79b374u));
label_79b378:
    // 0x79b378: 0xc070fce  jal         func_1C3F38
    SET_GPR_U32(ctx, 31, 0x79B380u);
    // 0x79b37c: 0x24840190  addiu       $a0, $a0, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 400));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_move_0x1c3f38, 0x1C3F38u, 0x79B380u)) {
        return;
    }
label_79b380:
    // 0x79b380: 0x1050fff9  beq         $v0, $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x79b380u;
    {
        const bool branch_taken_0x79b380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x79B384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B380u;
        // 0x79b384: 0x8e222f84  lw          $v0, 0x2F84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79b384u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b380) {
            ctx->pc = 0x79B368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79b368;
        }
    }
    // 0x79b388: 0x2405000a  addiu       $a1, $zero, 0xA
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x79b38c: 0x24100001  addiu       $s0, $zero, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79b390: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79B398u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B390u;
    // 0x79b394: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79b394u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79B398u)) {
        return;
    }
label_79b398:
    // 0x79b398: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b39c: 0xc0a56f0  jal         func_295BC0
    SET_GPR_U32(ctx, 31, 0x79B3A4u);
    // 0x79b3a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setSuspend_0x295bc0, 0x295BC0u, 0x79B3A4u)) {
        return;
    }
label_79b3a4:
    // 0x79b3a4: 0x8e44c180  lw          $a0, -0x3E80($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294951296), 0x79b3a4u));
    // 0x79b3a8: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79b3ac: 0xc071f28  jal         func_1C7CA0
    SET_GPR_U32(ctx, 31, 0x79B3B4u);
    // 0x79b3b0: 0x24840190  addiu       $a0, $a0, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 400));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_setReverse_0x1c7ca0, 0x1C7CA0u, 0x79B3B4u)) {
        return;
    }
    ctx->pc = 0x79B3B4u;
label_79b3b4:
    {
        uint64_t bb_r2 = 0;
        // 0x79b3b4: 0x3c020060  lui         $v0, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x79b3b8: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x79b3bc: 0x2444ee00  addiu       $a0, $v0, -0x1200
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294962688));
        // 0x79b3c0: 0x24060032  addiu       $a2, $zero, 0x32
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        // 0x79b3c4: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79b3c8: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79b3cc: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b3d0: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x79B3D8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79b3d4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x79B3D8u)) {
        return;
    }
label_79b3d8:
    // 0x79b3d8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x79b3d8u;
    {
        const bool branch_taken_0x79b3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B3D8u;
        // 0x79b3dc: 0x8e44c180  lw          $a0, -0x3E80($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294951296), 0x79b3dcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b3d8) {
            ctx->pc = 0x79B3F4u;
            goto label_79b3f4;
        }
    }
label_79b3e0:
    // 0x79b3e0: 0x8e222f84  lw          $v0, 0x2F84($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79b3e0u));
    // 0x79b3e4: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79b3e8: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79B3F0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B3E8u;
    // 0x79b3ec: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79b3ecu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79B3F0u)) {
        return;
    }
label_79b3f0:
    // 0x79b3f0: 0x8e44c180  lw          $a0, -0x3E80($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294951296), 0x79b3f0u));
label_79b3f4:
    // 0x79b3f4: 0xc070fce  jal         func_1C3F38
    SET_GPR_U32(ctx, 31, 0x79B3FCu);
    // 0x79b3f8: 0x24840190  addiu       $a0, $a0, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 400));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_move_0x1c3f38, 0x1C3F38u, 0x79B3FCu)) {
        return;
    }
label_79b3fc:
    // 0x79b3fc: 0x1050fff8  beq         $v0, $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x79b3fcu;
    {
        const bool branch_taken_0x79b3fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x79B400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B3FCu;
        // 0x79b400: 0x93a50000  lbu         $a1, 0x0($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 0), 0x79b400u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b3fc) {
            ctx->pc = 0x79B3E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79b3e0;
        }
    }
    // 0x79b404: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79B40Cu);
    // 0x79b408: 0x27c464f0  addiu       $a0, $fp, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79B40Cu)) {
        return;
    }
label_79b40c:
    // 0x79b40c: 0x8e43c180  lw          $v1, -0x3E80($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294951296), 0x79b40cu));
    // 0x79b410: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79b410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b414: 0x10c00010  beqz        $a2, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x79b414 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x79b418: 0x24670190  addiu       $a3, $v1, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 400));
        if (branch_taken_0x79b414) {
            ctx->pc = 0x79B458u;
            goto label_79b458;
        }
    }
    // 0x79b41c: 0x8c62019c  lw          $v0, 0x19C($v1)
    ctx->pc = 0x79b41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 412), 0x79b41cu));
    // 0x79b420: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79b420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        // 0x79b424: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79b420) {
            ctx->pc = 0x79B430u;
            goto label_79b430;
        }
    }
    // 0x79b428: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x79b428u;
    {
        const bool branch_taken_0x79b428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B428u;
        // 0x79b42c: 0xac60019c  sw          $zero, 0x19C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 412), GPR_U32(ctx, 0), 0x79b42cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b428) {
            ctx->pc = 0x79B458u;
            goto label_79b458;
        }
    }
label_79b430:
    // 0x79b430: 0x24a50001  addiu       $a1, $a1, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_79b434:
    // 0x79b434: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x79b434u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x79b438: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79b438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79b43c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x79b438) {
            ctx->pc = 0x79B458u;
            goto label_79b458;
        }
    }
    ctx->pc = 0x79B440u;
    {
        uint64_t bb_r3 = 0;
        // 0x79b440: 0x24e3000c  addiu       $v1, $a3, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 12)))));
        // 0x79b444: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2))))));
        // 0x79b448: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B448u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b44c: 0x1486fff9  bne         $a0, $a2, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79b44c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        // 0x79b450: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x79b44c) {
            ctx->pc = 0x79B434u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79b434;
        }
    }
    // 0x79b454: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x79b454u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), 0x79b454u);
label_79b458:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r7 = 0;
        // 0x79b458: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79B458u);
        // 0x79b45c: 0x3c070060  lui         $a3, 0x60
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x79b460: 0x260302d  daddu       $a2, $s3, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b464: 0x24e4ea60  addiu       $a0, $a3, -0x15A0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294961760));
        // 0x79b468: 0x3c014974  lui         $at, 0x4974
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)18804 << 16)))));
        // 0x79b46c: 0x342123fe  ori         $at, $at, 0x23FE
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)9214));
        // 0x79b470: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x79b474: 0xc0b0a92  jal         func_2C2A48
        SET_GPR_U32(ctx, 31, 0x79B47Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x79b478: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_getCenterPos_0x2c2a48, 0x2C2A48u, 0x79B47Cu)) {
        return;
    }
label_79b47c:
    // 0x79b47c: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b480: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79b484: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b488: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b48c: 0xc0a57e0  jal         func_295F80
    SET_GPR_U32(ctx, 31, 0x79B494u);
    // 0x79b490: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x79B494u)) {
        return;
    }
    ctx->pc = 0x79B494u;
label_79b494:
    {
        uint64_t bb_r1 = 0;
        // 0x79b494: 0x3c014296  lui         $at, 0x4296
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17046 << 16)))));
        // 0x79b498: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x79b49c: 0xc0a56e0  jal         func_295B80
        SET_GPR_U32(ctx, 31, 0x79B4A4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x79b4a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setMutekiTimer_0x295b80, 0x295B80u, 0x79B4A4u)) {
        return;
    }
label_79b4a4:
    // 0x79b4a4: 0x8e222f84  lw          $v0, 0x2F84($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79b4a4u));
    // 0x79b4a8: 0x2405003c  addiu       $a1, $zero, 0x3C
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x79b4ac: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79B4B4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B4ACu;
    // 0x79b4b0: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79b4b0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79B4B4u)) {
        return;
    }
label_79b4b4:
    // 0x79b4b4: 0xc0b101e  jal         func_2C4078
    SET_GPR_U32(ctx, 31, 0x79B4BCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B4B4u;
    // 0x79b4b8: 0x8e242f84  lw          $a0, 0x2F84($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79b4b8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_waitCam_0x2c4078, 0x2C4078u, 0x79B4BCu)) {
        return;
    }
label_79b4bc:
    // 0x79b4bc: 0xc0b0f04  jal         func_2C3C10
    SET_GPR_U32(ctx, 31, 0x79B4C4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B4BCu;
    // 0x79b4c0: 0x8e242f84  lw          $a0, 0x2F84($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79b4c0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario__endSoftEvent_0x2c3c10, 0x2C3C10u, 0x79B4C4u)) {
        return;
    }
label_79b4c4:
    // 0x79b4c4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x79B4CCu);
    if (!runtime->callDirectStatic(rdram, ctx, &::Getplayer_0x2db6b0, 0x2DB6B0u, 0x79B4CCu)) {
        return;
    }
    ctx->pc = 0x79B4CCu;
label_79b4cc:
    {
        uint64_t bb_r3 = 0;
        // 0x79b4cc: 0x8c430214  lw          $v1, 0x214($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 532), ctx->pc = 0x79B4CCu)))));
        // 0x79b4d0: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B4D0u));
        // 0x79b4d4: 0x8c650084  lw          $a1, 0x84($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B4D4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b4d8: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x79B4E0u);
        // 0x79b4dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79B4D8u, 0x79B4E0u, "JALR")) {
            return;
        }
    }
label_79b4e0:
    // 0x79b4e0: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b4e4: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x79b4e8: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b4ec: 0x24060003  addiu       $a2, $zero, 0x3
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79b4f0: 0xc0a57e0  jal         func_295F80
    SET_GPR_U32(ctx, 31, 0x79B4F8u);
    // 0x79b4f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_setGoto_0x295f80, 0x295F80u, 0x79B4F8u)) {
        return;
    }
    ctx->pc = 0x79B4F8u;
label_79b4f8:
    // 0x79b4f8: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79b4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x79b4f8) {
            ctx->pc = 0x79B518u;
            goto label_79b518;
        }
    }
label_79b500:
    // 0x79b500: 0xc1e6ed0  jal         func_79BB40
    SET_GPR_U32(ctx, 31, 0x79B508u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B500u;
    // 0x79b504: 0x8e44c180  lw          $a0, -0x3E80($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294951296), 0x79b504u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &checkBomb__5cR409_0x79bb40, 0x79BB40u, 0x79B508u)) {
        return;
    }
label_79b508:
    // 0x79b508: 0x8e222f84  lw          $v0, 0x2F84($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79b508u));
    // 0x79b50c: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79b510: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79B518u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B510u;
    // 0x79b514: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79b514u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79B518u)) {
        return;
    }
label_79b518:
    // 0x79b518: 0xc1e64e6  jal         func_799398
    SET_GPR_U32(ctx, 31, 0x79B520u);
    if (!runtime->callDirectStatic(rdram, ctx, &getEmNum__5cR409_0x799398, 0x799398u, 0x79B520u)) {
        return;
    }
    ctx->pc = 0x79B520u;
label_79b520:
    // 0x79b520: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x79b520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79b524: 0x3c020057  lui         $v0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x79b520) {
            ctx->pc = 0x79B500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79b500;
        }
    }
    ctx->pc = 0x79B528u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x79b528: 0x3c03ffff  lui         $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x79b52c: 0x8c449b70  lw          $a0, -0x6490($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4294941552), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B52Cu)))));
        // 0x79b530: 0x34637fff  ori         $v1, $v1, 0x7FFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)32767));
        // 0x79b534: 0x8c820014  lw          $v0, 0x14($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79B534u)))));
        // 0x79b538: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x79b53c: 0xac820014  sw          $v0, 0x14($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 20), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79B53Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79b540: 0xc1e6dee  jal         func_79B7B8
    SET_GPR_U32(ctx, 31, 0x79B548u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B540u;
    // 0x79b544: 0x8e44c180  lw          $a0, -0x3E80($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294951296), 0x79b544u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &releaseBombWork__5cR409_0x79b7b8, 0x79B7B8u, 0x79B548u)) {
        return;
    }
    ctx->pc = 0x79B548u;
label_79b548:
    {
        uint64_t bb_r7 = 0;
        // 0x79b548: 0x3c07007a  lui         $a3, 0x7A
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x79b54c: 0x8e242f84  lw          $a0, 0x2F84($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12164), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x79B54Cu));
        // 0x79b550: 0x24e59870  addiu       $a1, $a3, -0x6790
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294940784));
        // 0x79b554: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x79b558: 0xc0b0e48  jal         func_2C3920
        SET_GPR_U32(ctx, 31, 0x79B560u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x79b55c: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_taskExec_0x2c3920, 0x2C3920u, 0x79B560u)) {
        return;
    }
label_79b560:
    // 0x79b560: 0x8e232f84  lw          $v1, 0x2F84($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79b560u));
    // 0x79b564: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x79B56Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B564u;
    // 0x79b568: 0x8c640020  lw          $a0, 0x20($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 32), 0x79b568u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x79B56Cu)) {
        return;
    }
    ctx->pc = 0x79B56Cu;
label_79b56c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79b56c: 0x7bb000d0  lq          $s0, 0xD0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x79B56Cu));
        // 0x79b570: 0x7bb100c0  lq          $s1, 0xC0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x79B570u));
        // 0x79b574: 0x7bb200b0  lq          $s2, 0xB0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x79B574u));
        // 0x79b578: 0x7bb300a0  lq          $s3, 0xA0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x79B578u));
        // 0x79b57c: 0x7bb40090  lq          $s4, 0x90($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x79B57Cu));
        // 0x79b580: 0x7bb50080  lq          $s5, 0x80($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x79B580u));
        // 0x79b584: 0x7bb60070  lq          $s6, 0x70($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x79B584u));
        // 0x79b588: 0x7bb70060  lq          $s7, 0x60($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x79B588u));
        // 0x79b58c: 0x7bbe0050  lq          $fp, 0x50($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x79B58Cu));
        // 0x79b590: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x79B590u));
        // 0x79b594: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 232), ctx->pc = 0x79B594u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x79b598: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x79B598u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x79b59c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79b5a0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B59Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79b5a4: 0x0  nop
    // NOP
    ctx->pc = 0x79b5a8u;
}
} // namespace gh_r409
