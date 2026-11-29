#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r001_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r001
{
// Function: func_0079A158
// Address: 0x79a158 - 0x79a438
void func_0079A158_0x79a158(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0079A158_0x79a158");
#endif

    if (__builtin_expect(ctx->pc != 0x79a158u, 0)) {
        switch (ctx->pc) {
            case 0x79a1a0u: goto label_79a1a0;
            case 0x79a1b0u: goto label_79a1b0;
            case 0x79a1b8u: goto label_79a1b8;
            case 0x79a1e4u: goto label_79a1e4;
            case 0x79a210u: goto label_79a210;
            case 0x79a244u: goto label_79a244;
            case 0x79a250u: goto label_79a250;
            case 0x79a258u: goto label_79a258;
            case 0x79a26cu: goto label_79a26c;
            case 0x79a288u: goto label_79a288;
            case 0x79a29cu: goto label_79a29c;
            case 0x79a2acu: goto label_79a2ac;
            case 0x79a2ccu: goto label_79a2cc;
            case 0x79a2ecu: goto label_79a2ec;
            case 0x79a2fcu: goto label_79a2fc;
            case 0x79a324u: goto label_79a324;
            case 0x79a338u: goto label_79a338;
            case 0x79a348u: goto label_79a348;
            case 0x79a35cu: goto label_79a35c;
            case 0x79a370u: goto label_79a370;
            case 0x79a380u: goto label_79a380;
            case 0x79a394u: goto label_79a394;
            case 0x79a3a8u: goto label_79a3a8;
            case 0x79a3b8u: goto label_79a3b8;
            case 0x79a3d8u: goto label_79a3d8;
            case 0x79a3e8u: goto label_79a3e8;
            case 0x79a3f8u: goto label_79a3f8;
            case 0x79a430u: goto label_79a430;
            default: break;
        }
    }


    ctx->pc = 0x79a158u;

    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a158: 0x27bdff50  addiu       $sp, $sp, -0xB0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967120)))));
        // 0x79a15c: 0x2402000e  addiu       $v0, $zero, 0xE
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        // 0x79a160: 0x7fb000a0  sq          $s0, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A160u);
        // 0x79a164: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x79a168: 0x3c100046  lui         $s0, 0x46
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
        // 0x79a16c: 0x7fb10090  sq          $s1, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A16Cu);
        // 0x79a170: 0x7fb20080  sq          $s2, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A170u);
        // 0x79a174: 0x26102fc0  addiu       $s0, $s0, 0x2FC0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12224));
        // 0x79a178: 0x7fb30070  sq          $s3, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A178u);
        // 0x79a17c: 0x248464f0  addiu       $a0, $a0, 0x64F0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 25840)))));
        // 0x79a180: 0x7fb40060  sq          $s4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A180u);
        // 0x79a184: 0x2405000e  addiu       $a1, $zero, 0xE
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        // 0x79a188: 0x7fb50050  sq          $s5, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A188u);
        // 0x79a18c: 0x7fb60040  sq          $s6, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A18Cu);
        // 0x79a190: 0x7fb70030  sq          $s7, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A190u);
        // 0x79a194: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A194u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79a198: 0xc0a421a  jal         func_290868
    SET_GPR_U32(ctx, 31, 0x79A1A0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A198u;
    // 0x79a19c: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2), 0x79a19cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x79A1A0u)) {
        return;
    }
label_79a1a0:
    // 0x79a1a0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a1a4: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a1a8: 0xc04d484  jal         func_135210
    SET_GPR_U32(ctx, 31, 0x79A1B0u);
    // 0x79a1ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCollisionSolidManage_SetPriority_0x135210, 0x135210u, 0x79A1B0u)) {
        return;
    }
label_79a1b0:
    // 0x79a1b0: 0xc0a56ae  jal         func_295AB8
    SET_GPR_U32(ctx, 31, 0x79A1B8u);
    // 0x79a1b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_getPos_0x295ab8, 0x295AB8u, 0x79A1B8u)) {
        return;
    }
    ctx->pc = 0x79A1B8u;
label_79a1b8:
    {
        uint64_t bb_r4 = 0;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x79a1b8: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->pc = 0x79A1B8u));
        // 0x79a1bc: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79A1BCu);
        // 0x79a1c0: 0x3c10007a  lui         $s0, 0x7A
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)122 << 16));
        // 0x79a1c4: 0x24070008  addiu       $a3, $zero, 0x8
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x79a1c8: 0x8e04af00  lw          $a0, -0x5100($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x79AF00u)))));
        // 0x79a1cc: 0x2408000e  addiu       $t0, $zero, 0xE
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        // 0x79a1d0: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x79a1d4: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x79a1d8: 0x24840010  addiu       $a0, $a0, 0x10
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 16)))));
        // 0x79a1dc: 0xc0b0346  jal         func_2C0D18
        SET_GPR_U32(ctx, 31, 0x79A1E4u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x79a1e0: 0x3c120057  lui         $s2, 0x57 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)87 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtUnit_AtInit_0x2c0d18, 0x2C0D18u, 0x79A1E4u)) {
        return;
    }
    ctx->pc = 0x79A1E4u;
label_79a1e4:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r4 = 0;
        float bb_f12 = 0.0f;
        // 0x79a1e4: 0x3c17003c  lui         $s7, 0x3C
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)60 << 16));
        // 0x79a1e8: 0x3c014000  lui         $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x79a1ec: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x79a1f0: 0x27a50010  addiu       $a1, $sp, 0x10
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        // 0x79a1f4: 0x8e04af00  lw          $a0, -0x5100($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4294946560), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[12] = bb_f12; ctx->pc = 0x79A1F4u)))));
        // 0x79a1f8: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x79a1fc: 0x46006346  mov.s       $f13, $f12
        ctx->f[13] = FPU_MOV_S(bb_f12);
        // 0x79a200: 0x26569b70  addiu       $s6, $s2, -0x6490
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
        // 0x79a204: 0x24840010  addiu       $a0, $a0, 0x10
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 16)))));
        // 0x79a208: 0xc0b036a  jal         func_2C0DA8
        SET_GPR_U32(ctx, 31, 0x79A210u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[12] = bb_f12;
    }
    // 0x79a20c: 0x3c150400  lui         $s5, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1024 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtUnit_AreaSet_0x2c0da8, 0x2C0DA8u, 0x79A210u)) {
        return;
    }
    ctx->pc = 0x79A210u;
label_79a210:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x79a210: 0x24141009  addiu       $s4, $zero, 0x1009
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4105));
        // 0x79a214: 0x8e03af00  lw          $v1, -0x5100($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4294946560), ctx->pc = 0x79A214u)))));
        // 0x79a218: 0x24021005  addiu       $v0, $zero, 0x1005
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4101)))));
        // 0x79a21c: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x79a220: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x79a224: 0xa462006e  sh          $v0, 0x6E($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 110), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79A224u);
        // 0x79a228: 0x2484ea60  addiu       $a0, $a0, -0x15A0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294961760)))));
        // 0x79a22c: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a230: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79a234: 0x8e05af00  lw          $a1, -0x5100($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4294946560), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79A234u));
        // 0x79a238: 0x200882d  daddu       $s1, $s0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a23c: 0xc0b0be4  jal         func_2C2F90
        SET_GPR_U32(ctx, 31, 0x79A244u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79a240: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_addUnitData_0x2c2f90, 0x2C2F90u, 0x79A244u)) {
        return;
    }
    ctx->pc = 0x79A244u;
label_79a244:
    {
        uint64_t bb_r2 = 0;
        // 0x79a244: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x79a248: 0x24537a24  addiu       $s3, $v0, 0x7A24
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 31268));
        // 0x79a24c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_79a250:
    // 0x79a250: 0xc07e9b0  jal         func_1FA6C0
    SET_GPR_U32(ctx, 31, 0x79A258u);
    // 0x79a254: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getClearNum_0x1fa6c0, 0x1FA6C0u, 0x79A258u)) {
        return;
    }
    ctx->pc = 0x79A258u;
label_79a258:
    // 0x79a258: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x79a258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a25c: 0x26509b70  addiu       $s0, $s2, -0x6490 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
        if (branch_taken_0x79a258) {
            ctx->pc = 0x79A280u;
            goto label_79a280;
        }
    }
    // 0x79a260: 0x2c0202d  daddu       $a0, $s6, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a264: 0xc07ebd6  jal         func_1FAF58
    SET_GPR_U32(ctx, 31, 0x79A26Cu);
    // 0x79a268: 0x24050042  addiu       $a1, $zero, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    ctx->pc = 0x1FAF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAF58u, 0x79A264u, 0x79A26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A26Cu;
label_79a26c:
    // 0x79a26c: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79a26c = (GPR_S64(ctx, 2) >= 0);
        // 0x79a270: 0x26509b70  addiu       $s0, $s2, -0x6490 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
        if (branch_taken_0x79a26c) {
            ctx->pc = 0x79A280u;
            goto label_79a280;
        }
    }
    // 0x79a274: 0x8e23af00  lw          $v1, -0x5100($s1)
    ctx->pc = 0x79a274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294946560), 0x79a274u));
    // 0x79a278: 0x10000068  b           . + 4 + (0x68 << 2)
    {
        const bool branch_taken_0x79a278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a27c: 0x24021005  addiu       $v0, $zero, 0x1005 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4101));
        if (branch_taken_0x79a278) {
            ctx->pc = 0x79A41Cu;
            goto label_79a41c;
        }
    }
label_79a280:
    // 0x79a280: 0xc07e9b0  jal         func_1FA6C0
    SET_GPR_U32(ctx, 31, 0x79A288u);
    // 0x79a284: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getClearNum_0x1fa6c0, 0x1FA6C0u, 0x79A288u)) {
        return;
    }
    ctx->pc = 0x79A288u;
label_79a288:
    // 0x79a288: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x79a288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a288) {
            // 0x79a28c: 0x26509b70  addiu       $s0, $s2, -0x6490 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
            ctx->pc = 0x79A2C4u;
            goto label_79a2c4;
        }
    }
    // 0x79a290: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a294: 0xc07eff4  jal         func_1FBFD0
    SET_GPR_U32(ctx, 31, 0x79A29Cu);
    // 0x79a298: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_ckClearStage_0x1fbfd0, 0x1FBFD0u, 0x79A29Cu)) {
        return;
    }
    ctx->pc = 0x79A29Cu;
label_79a29c:
    // 0x79a29c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x79a29c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a2a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a29c) {
            ctx->pc = 0x79A2C0u;
            goto label_79a2c0;
        }
    }
    // 0x79a2a4: 0xc07ebd6  jal         func_1FAF58
    SET_GPR_U32(ctx, 31, 0x79A2ACu);
    // 0x79a2a8: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->pc = 0x1FAF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAF58u, 0x79A2A4u, 0x79A2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A2ACu;
label_79a2ac:
    // 0x79a2ac: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79a2ac = (GPR_S64(ctx, 2) >= 0);
        // 0x79a2b0: 0x26509b70  addiu       $s0, $s2, -0x6490 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
        if (branch_taken_0x79a2ac) {
            ctx->pc = 0x79A2C4u;
            goto label_79a2c4;
        }
    }
    // 0x79a2b4: 0x8e23af00  lw          $v1, -0x5100($s1)
    ctx->pc = 0x79a2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294946560), 0x79a2b4u));
    // 0x79a2b8: 0x10000058  b           . + 4 + (0x58 << 2)
    {
        const bool branch_taken_0x79a2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a2bc: 0x2402100a  addiu       $v0, $zero, 0x100A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4106));
        if (branch_taken_0x79a2b8) {
            ctx->pc = 0x79A41Cu;
            goto label_79a41c;
        }
    }
label_79a2c0:
    // 0x79a2c0: 0x26509b70  addiu       $s0, $s2, -0x6490
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
label_79a2c4:
    // 0x79a2c4: 0xc07e9b0  jal         func_1FA6C0
    SET_GPR_U32(ctx, 31, 0x79A2CCu);
    // 0x79a2c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getClearNum_0x1fa6c0, 0x1FA6C0u, 0x79A2CCu)) {
        return;
    }
    ctx->pc = 0x79A2CCu;
label_79a2cc:
    // 0x79a2cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79a2cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a2d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a2cc) {
            ctx->pc = 0x79A2E4u;
            goto label_79a2e4;
        }
    }
    ctx->pc = 0x79A2D4u;
    {
        uint64_t bb_r2 = 0;
        // 0x79a2d4: 0x8e620004  lw          $v0, 0x4($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 4), ctx->pc = 0x79A2D4u)))));
        // 0x79a2d8: 0x551024  and         $v0, $v0, $s5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 21)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79a2dc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x79a2dcu;
    {
        const bool branch_taken_0x79a2dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A2DCu;
        // 0x79a2e0: 0x8e23af00  lw          $v1, -0x5100($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294946560), 0x79a2e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a2dc) {
            ctx->pc = 0x79A314u;
            goto label_79a314;
        }
    }
label_79a2e4:
    // 0x79a2e4: 0xc07eff4  jal         func_1FBFD0
    SET_GPR_U32(ctx, 31, 0x79A2ECu);
    // 0x79a2e8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_ckClearStage_0x1fbfd0, 0x1FBFD0u, 0x79A2ECu)) {
        return;
    }
    ctx->pc = 0x79A2ECu;
label_79a2ec:
    // 0x79a2ec: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x79a2ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79a2ec) {
            // 0x79a2f0: 0x26509b70  addiu       $s0, $s2, -0x6490 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
            ctx->pc = 0x79A31Cu;
            goto label_79a31c;
        }
    }
    // 0x79a2f4: 0xc07e9b0  jal         func_1FA6C0
    SET_GPR_U32(ctx, 31, 0x79A2FCu);
    // 0x79a2f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getClearNum_0x1fa6c0, 0x1FA6C0u, 0x79A2FCu)) {
        return;
    }
    ctx->pc = 0x79A2FCu;
label_79a2fc:
    // 0x79a2fc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79a2fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a300: 0x26509b70  addiu       $s0, $s2, -0x6490 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
        if (branch_taken_0x79a2fc) {
            ctx->pc = 0x79A31Cu;
            goto label_79a31c;
        }
    }
    ctx->pc = 0x79A304u;
    {
        uint64_t bb_r2 = 0;
        // 0x79a304: 0x8e620004  lw          $v0, 0x4($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 4), ctx->pc = 0x79A304u)))));
        // 0x79a308: 0x551024  and         $v0, $v0, $s5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 21)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79a30c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x79a30cu;
    {
        const bool branch_taken_0x79a30c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79A310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A30Cu;
        // 0x79a310: 0x8e23af00  lw          $v1, -0x5100($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294946560), 0x79a310u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a30c) {
            ctx->pc = 0x79A31Cu;
            goto label_79a31c;
        }
    }
    ctx->pc = 0x79A314u;
label_79a314:
    // 0x79a314: 0x10000041  b           . + 4 + (0x41 << 2)
    {
        const bool branch_taken_0x79a314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a318: 0x24021008  addiu       $v0, $zero, 0x1008 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4104));
        if (branch_taken_0x79a314) {
            ctx->pc = 0x79A41Cu;
            goto label_79a41c;
        }
    }
label_79a31c:
    // 0x79a31c: 0xc07e9b0  jal         func_1FA6C0
    SET_GPR_U32(ctx, 31, 0x79A324u);
    // 0x79a320: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getClearNum_0x1fa6c0, 0x1FA6C0u, 0x79A324u)) {
        return;
    }
    ctx->pc = 0x79A324u;
label_79a324:
    // 0x79a324: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x79a324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a324) {
            // 0x79a328: 0x26509b70  addiu       $s0, $s2, -0x6490 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
            ctx->pc = 0x79A354u;
            goto label_79a354;
        }
    }
    // 0x79a32c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a330: 0xc07eff4  jal         func_1FBFD0
    SET_GPR_U32(ctx, 31, 0x79A338u);
    // 0x79a334: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_ckClearStage_0x1fbfd0, 0x1FBFD0u, 0x79A338u)) {
        return;
    }
    ctx->pc = 0x79A338u;
label_79a338:
    // 0x79a338: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79a338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a33c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a338) {
            ctx->pc = 0x79A350u;
            goto label_79a350;
        }
    }
    // 0x79a340: 0xc07ee4a  jal         func_1FB928
    SET_GPR_U32(ctx, 31, 0x79A348u);
    // 0x79a344: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_ckGodReel_0x1fb928, 0x1FB928u, 0x79A348u)) {
        return;
    }
label_79a348:
    // 0x79a348: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x79a348u;
    {
        const bool branch_taken_0x79a348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A348u;
        // 0x79a34c: 0x8e22af00  lw          $v0, -0x5100($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294946560), 0x79a34cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a348) {
            ctx->pc = 0x79A3C4u;
            goto label_79a3c4;
        }
    }
label_79a350:
    // 0x79a350: 0x26509b70  addiu       $s0, $s2, -0x6490
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
label_79a354:
    // 0x79a354: 0xc07e9b0  jal         func_1FA6C0
    SET_GPR_U32(ctx, 31, 0x79A35Cu);
    // 0x79a358: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getClearNum_0x1fa6c0, 0x1FA6C0u, 0x79A35Cu)) {
        return;
    }
    ctx->pc = 0x79A35Cu;
label_79a35c:
    // 0x79a35c: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x79a35c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a35c) {
            // 0x79a360: 0x26509b70  addiu       $s0, $s2, -0x6490 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
            ctx->pc = 0x79A38Cu;
            goto label_79a38c;
        }
    }
    // 0x79a364: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a368: 0xc07eff4  jal         func_1FBFD0
    SET_GPR_U32(ctx, 31, 0x79A370u);
    // 0x79a36c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_ckClearStage_0x1fbfd0, 0x1FBFD0u, 0x79A370u)) {
        return;
    }
    ctx->pc = 0x79A370u;
label_79a370:
    // 0x79a370: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79a370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a374: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a370) {
            ctx->pc = 0x79A388u;
            goto label_79a388;
        }
    }
    // 0x79a378: 0xc07ee4a  jal         func_1FB928
    SET_GPR_U32(ctx, 31, 0x79A380u);
    // 0x79a37c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_ckGodReel_0x1fb928, 0x1FB928u, 0x79A380u)) {
        return;
    }
label_79a380:
    // 0x79a380: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x79a380u;
    {
        const bool branch_taken_0x79a380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A380u;
        // 0x79a384: 0x8e22af00  lw          $v0, -0x5100($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294946560), 0x79a384u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a380) {
            ctx->pc = 0x79A3C4u;
            goto label_79a3c4;
        }
    }
label_79a388:
    // 0x79a388: 0x26509b70  addiu       $s0, $s2, -0x6490
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
label_79a38c:
    // 0x79a38c: 0xc07e9b0  jal         func_1FA6C0
    SET_GPR_U32(ctx, 31, 0x79A394u);
    // 0x79a390: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getClearNum_0x1fa6c0, 0x1FA6C0u, 0x79A394u)) {
        return;
    }
    ctx->pc = 0x79A394u;
label_79a394:
    // 0x79a394: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x79a394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a394) {
            // 0x79a398: 0x26509b70  addiu       $s0, $s2, -0x6490 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
            ctx->pc = 0x79A3D0u;
            goto label_79a3d0;
        }
    }
    // 0x79a39c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a3a0: 0xc07eff4  jal         func_1FBFD0
    SET_GPR_U32(ctx, 31, 0x79A3A8u);
    // 0x79a3a4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_ckClearStage_0x1fbfd0, 0x1FBFD0u, 0x79A3A8u)) {
        return;
    }
    ctx->pc = 0x79A3A8u;
label_79a3a8:
    // 0x79a3a8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x79a3a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a3ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a3a8) {
            ctx->pc = 0x79A3CCu;
            goto label_79a3cc;
        }
    }
    // 0x79a3b0: 0xc07ee4a  jal         func_1FB928
    SET_GPR_U32(ctx, 31, 0x79A3B8u);
    // 0x79a3b4: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_ckGodReel_0x1fb928, 0x1FB928u, 0x79A3B8u)) {
        return;
    }
    ctx->pc = 0x79A3B8u;
label_79a3b8:
    // 0x79a3b8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79a3b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a3bc: 0x26509b70  addiu       $s0, $s2, -0x6490 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
        if (branch_taken_0x79a3b8) {
            ctx->pc = 0x79A3D0u;
            goto label_79a3d0;
        }
    }
    // 0x79a3c0: 0x8e22af00  lw          $v0, -0x5100($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294946560), 0x79a3c0u));
label_79a3c4:
    // 0x79a3c4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x79a3c4u;
    {
        const bool branch_taken_0x79a3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A3C4u;
        // 0x79a3c8: 0xa454006e  sh          $s4, 0x6E($v0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 2), 110), (uint16_t)GPR_U32(ctx, 20), 0x79a3c8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a3c4) {
            ctx->pc = 0x79A420u;
            goto label_79a420;
        }
    }
label_79a3cc:
    // 0x79a3cc: 0x26509b70  addiu       $s0, $s2, -0x6490
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
label_79a3d0:
    // 0x79a3d0: 0xc07e9b0  jal         func_1FA6C0
    SET_GPR_U32(ctx, 31, 0x79A3D8u);
    // 0x79a3d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getClearNum_0x1fa6c0, 0x1FA6C0u, 0x79A3D8u)) {
        return;
    }
    ctx->pc = 0x79A3D8u;
label_79a3d8:
    // 0x79a3d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79a3d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a3dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a3d8) {
            ctx->pc = 0x79A3F0u;
            goto label_79a3f0;
        }
    }
    // 0x79a3e0: 0xc07ee4a  jal         func_1FB928
    SET_GPR_U32(ctx, 31, 0x79A3E8u);
    // 0x79a3e4: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_ckGodReel_0x1fb928, 0x1FB928u, 0x79A3E8u)) {
        return;
    }
label_79a3e8:
    // 0x79a3e8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x79a3e8u;
    {
        const bool branch_taken_0x79a3e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79A3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A3E8u;
        // 0x79a3ec: 0x8e23af00  lw          $v1, -0x5100($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294946560), 0x79a3ecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a3e8) {
            ctx->pc = 0x79A410u;
            goto label_79a410;
        }
    }
label_79a3f0:
    // 0x79a3f0: 0xc07e9b0  jal         func_1FA6C0
    SET_GPR_U32(ctx, 31, 0x79A3F8u);
    // 0x79a3f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getClearNum_0x1fa6c0, 0x1FA6C0u, 0x79A3F8u)) {
        return;
    }
label_79a3f8:
    // 0x79a3f8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x79a3f8u;
    {
        const bool branch_taken_0x79a3f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A3F8u;
        // 0x79a3fc: 0x8e23af00  lw          $v1, -0x5100($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294946560), 0x79a3fcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a3f8) {
            ctx->pc = 0x79A418u;
            goto label_79a418;
        }
    }
    ctx->pc = 0x79A400u;
    {
        uint64_t bb_r2 = 0;
        // 0x79a400: 0x8e620004  lw          $v0, 0x4($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 4), ctx->pc = 0x79A400u)))));
        // 0x79a404: 0x551024  and         $v0, $v0, $s5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 21)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79a408: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79a408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a40c: 0x24021006  addiu       $v0, $zero, 0x1006 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4102));
        if (branch_taken_0x79a408) {
            ctx->pc = 0x79A41Cu;
            goto label_79a41c;
        }
    }
    ctx->pc = 0x79A410u;
label_79a410:
    // 0x79a410: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x79a410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a414: 0x24021007  addiu       $v0, $zero, 0x1007 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4103));
        if (branch_taken_0x79a410) {
            ctx->pc = 0x79A41Cu;
            goto label_79a41c;
        }
    }
label_79a418:
    // 0x79a418: 0x24021006  addiu       $v0, $zero, 0x1006
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4102));
label_79a41c:
    // 0x79a41c: 0xa462006e  sh          $v0, 0x6E($v1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 3), 110), (uint16_t)GPR_U32(ctx, 2), 0x79a41cu);
label_79a420:
    // 0x79a420: 0x8ee22f84  lw          $v0, 0x2F84($s7)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 23), 12164), 0x79a420u));
    // 0x79a424: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a428: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79A430u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A428u;
    // 0x79a42c: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79a42cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79A430u)) {
        return;
    }
    ctx->pc = 0x79A430u;
label_79a430:
    // 0x79a430: 0x1000ff87  b           . + 4 + (-0x79 << 2)
    {
        const bool branch_taken_0x79a430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x79a430) {
            ctx->pc = 0x79A250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a250;
        }
    }
    ctx->pc = 0x79A438u;
}
} // namespace gh_r001
