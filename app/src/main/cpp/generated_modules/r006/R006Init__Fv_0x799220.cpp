#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r006_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r006
{
// Function: R006Init__Fv
// Address: 0x799220 - 0x7993c0
void R006Init__Fv_0x799220(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("R006Init__Fv_0x799220");
#endif

    if (__builtin_expect(ctx->pc != 0x799220u, 0)) {
        switch (ctx->pc) {
            case 0x799244u: goto label_799244;
            case 0x799250u: goto label_799250;
            case 0x799258u: goto label_799258;
            case 0x799268u: goto label_799268;
            case 0x79927cu: goto label_79927c;
            case 0x799290u: goto label_799290;
            case 0x7992acu: goto label_7992ac;
            case 0x7992c0u: goto label_7992c0;
            case 0x7992ccu: goto label_7992cc;
            case 0x7992d8u: goto label_7992d8;
            case 0x7992f0u: goto label_7992f0;
            case 0x799300u: goto label_799300;
            case 0x799308u: goto label_799308;
            case 0x79932cu: goto label_79932c;
            case 0x79934cu: goto label_79934c;
            case 0x799378u: goto label_799378;
            case 0x799380u: goto label_799380;
            case 0x799390u: goto label_799390;
            case 0x7993a0u: goto label_7993a0;
            case 0x7993a8u: goto label_7993a8;
            default: break;
        }
    }


    ctx->pc = 0x799220u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x799220: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x799224: 0x24041690  addiu       $a0, $zero, 0x1690
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5776));
        // 0x799228: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799228u);
        // 0x79922c: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79922Cu);
        // 0x799230: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799230u);
        // 0x799234: 0x3c11003c  lui         $s1, 0x3C
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)60 << 16));
        // 0x799238: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799238u);
        // 0x79923c: 0xc1e6460  jal         func_799180
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x799244u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x799240: 0x3c12007a  lui         $s2, 0x7A (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)122 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___builtin_new_0x799180, 0x799180u, 0x799244u)) {
        return;
    }
label_799244:
    // 0x799244: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799248: 0xc077ee6  jal         func_1DFB98
    SET_GPR_U32(ctx, 31, 0x799250u);
    // 0x79924c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::Slot1_0x1dfb98, 0x1DFB98u, 0x799250u)) {
        return;
    }
label_799250:
    // 0x799250: 0xc0791cc  jal         func_1E4730
    SET_GPR_U32(ctx, 31, 0x799258u);
    // 0x799254: 0x26040b60  addiu       $a0, $s0, 0xB60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2912));
    if (!runtime->callDirectStatic(rdram, ctx, &::Slot2_0x1e4730, 0x1E4730u, 0x799258u)) {
        return;
    }
label_799258:
    // 0x799258: 0x8e24d6e8  lw          $a0, -0x2918($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4294956776), 0x799258u));
    // 0x79925c: 0xae50ab00  sw          $s0, -0x5500($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 4294945536), GPR_U32(ctx, 16), 0x79925cu);
    // 0x799260: 0xc04f906  jal         func_13E418
    SET_GPR_U32(ctx, 31, 0x799268u);
    // 0x799264: 0x24841910  addiu       $a0, $a0, 0x1910 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6416));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCockItem_LoadTicket_0x13e418, 0x13E418u, 0x799268u)) {
        return;
    }
    ctx->pc = 0x799268u;
label_799268:
    {
        uint64_t bb_r4 = 0;
        // 0x799268: 0x8e22d6e8  lw          $v0, -0x2918($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4294956776), ctx->pc = 0x799268u));
        // 0x79926c: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x799270: 0x24849b70  addiu       $a0, $a0, -0x6490
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294941552)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x799274: 0xc07f0f4  jal         func_1FC3D0
    SET_GPR_U32(ctx, 31, 0x79927Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799274u;
    // 0x799278: 0xac401a10  sw          $zero, 0x1A10($v0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 6672), GPR_U32(ctx, 0), 0x799278u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getCasinoTicketNum_0x1fc3d0, 0x1FC3D0u, 0x79927Cu)) {
        return;
    }
    ctx->pc = 0x79927Cu;
label_79927c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x79927c: 0x8e23d6e8  lw          $v1, -0x2918($s1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4294956776), ctx->pc = 0x79927Cu));
        // 0x799280: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x799284: 0x21403  sra         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x799288: 0xc1e685a  jal         func_79A168
    SET_GPR_U32(ctx, 31, 0x799290u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799288u;
    // 0x79928c: 0xac621a10  sw          $v0, 0x1A10($v1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 6672), GPR_U32(ctx, 2), 0x79928cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0079A168_0x79a168, 0x79A168u, 0x799290u)) {
        return;
    }
label_799290:
    // 0x799290: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x799294: 0x8c437a0c  lw          $v1, 0x7A0C($v0)
    ctx->pc = 0x799294u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x747A0Cu));
    // 0x799298: 0x1460003b  bnez        $v1, . + 4 + (0x3B << 2)
    {
        const bool branch_taken_0x799298 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x79929c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x799298) {
            ctx->pc = 0x799388u;
            goto label_799388;
        }
    }
    // 0x7992a0: 0x240400dc  addiu       $a0, $zero, 0xDC
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x7992a4: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x7992ACu);
    // 0x7992a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::displayScrollLayer_0x2db2b0, 0x2DB2B0u, 0x7992ACu)) {
        return;
    }
    ctx->pc = 0x7992ACu;
label_7992ac:
    {
        uint64_t bb_r4 = 0;
        // 0x7992ac: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x7992b0: 0xa3a00000  sb          $zero, 0x0($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7992B0u);
        // 0x7992b4: 0x24846ab0  addiu       $a0, $a0, 0x6AB0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 27312)))));
        // 0x7992b8: 0xc0a54b4  jal         func_2952D0
        SET_GPR_U32(ctx, 31, 0x7992C0u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7992bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmSetParam_setEm_0x2952d0, 0x2952D0u, 0x7992C0u)) {
        return;
    }
label_7992c0:
    // 0x7992c0: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7992c4: 0xc0a5762  jal         func_295D88
    SET_GPR_U32(ctx, 31, 0x7992CCu);
    // 0x7992c8: 0x24052710  addiu       $a1, $zero, 0x2710 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_SetVitalMax_0x295d88, 0x295D88u, 0x7992CCu)) {
        return;
    }
label_7992cc:
    // 0x7992cc: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7992d0: 0xc0a574c  jal         func_295D30
    SET_GPR_U32(ctx, 31, 0x7992D8u);
    // 0x7992d4: 0x24052710  addiu       $a1, $zero, 0x2710 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_SetVital_0x295d30, 0x295D30u, 0x7992D8u)) {
        return;
    }
    ctx->pc = 0x7992D8u;
label_7992d8:
    {
        uint64_t bb_r16 = 0;
        // 0x7992d8: 0x93a50000  lbu         $a1, 0x0($sp)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->pc = 0x7992D8u));
        // 0x7992dc: 0x3c100046  lui         $s0, 0x46
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x7992e0: 0x3c040058  lui         $a0, 0x58
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
        // 0x7992e4: 0x26102fc0  addiu       $s0, $s0, 0x2FC0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 12224)))));
        // 0x7992e8: 0xc0a421a  jal         func_290868
        SET_GPR_U32(ctx, 31, 0x7992F0u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x7992ec: 0x248464f0  addiu       $a0, $a0, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetEm_0x290868, 0x290868u, 0x7992F0u)) {
        return;
    }
label_7992f0:
    // 0x7992f0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7992f4: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7992f8: 0xc04d484  jal         func_135210
    SET_GPR_U32(ctx, 31, 0x799300u);
    // 0x7992fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCollisionSolidManage_SetPriority_0x135210, 0x135210u, 0x799300u)) {
        return;
    }
label_799300:
    // 0x799300: 0xc0a56ae  jal         func_295AB8
    SET_GPR_U32(ctx, 31, 0x799308u);
    // 0x799304: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmWrap_getPos_0x295ab8, 0x295AB8u, 0x799308u)) {
        return;
    }
    ctx->pc = 0x799308u;
label_799308:
    {
        uint64_t bb_r4 = 0;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x799308: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->pc = 0x799308u));
        // 0x79930c: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79930Cu);
        // 0x799310: 0x8e44ab00  lw          $a0, -0x5500($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4294945536), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x799310u)))));
        // 0x799314: 0x24070008  addiu       $a3, $zero, 0x8
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x799318: 0x2408000e  addiu       $t0, $zero, 0xE
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        // 0x79931c: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x799320: 0x248415f0  addiu       $a0, $a0, 0x15F0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 5616)))));
        // 0x799324: 0xc0b0346  jal         func_2C0D18
        SET_GPR_U32(ctx, 31, 0x79932Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x799328: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtUnit_AtInit_0x2c0d18, 0x2C0D18u, 0x79932Cu)) {
        return;
    }
    ctx->pc = 0x79932Cu;
label_79932c:
    {
        uint64_t bb_r1 = 0;
        float bb_f12 = 0.0f;
        // 0x79932c: 0x3c014000  lui         $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x799330: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x799334: 0x27a50010  addiu       $a1, $sp, 0x10
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        // 0x799338: 0x8e44ab00  lw          $a0, -0x5500($s2)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4294945536), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[12] = bb_f12; ctx->pc = 0x799338u));
        // 0x79933c: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x799340: 0x46006346  mov.s       $f13, $f12
        ctx->f[13] = FPU_MOV_S(bb_f12);
        // 0x799344: 0xc0b036a  jal         func_2C0DA8
        SET_GPR_U32(ctx, 31, 0x79934Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[12] = bb_f12;
    }
    // 0x799348: 0x248415f0  addiu       $a0, $a0, 0x15F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5616));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtUnit_AreaSet_0x2c0da8, 0x2C0DA8u, 0x79934Cu)) {
        return;
    }
    ctx->pc = 0x79934Cu;
label_79934c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x79934c: 0x8e43ab00  lw          $v1, -0x5500($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4294945536), ctx->pc = 0x79934Cu)))));
        // 0x799350: 0x24021002  addiu       $v0, $zero, 0x1002
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4098)))));
        // 0x799354: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x799358: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x79935c: 0xa462164e  sh          $v0, 0x164E($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 5710), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79935Cu);
        // 0x799360: 0x2484ea60  addiu       $a0, $a0, -0x15A0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294961760)))));
        // 0x799364: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799368: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79936c: 0x8e45ab00  lw          $a1, -0x5500($s2)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4294945536), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79936Cu));
        // 0x799370: 0xc0b0be4  jal         func_2C2F90
        SET_GPR_U32(ctx, 31, 0x799378u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x799374: 0x24a515f0  addiu       $a1, $a1, 0x15F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5616));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_addUnitData_0x2c2f90, 0x2C2F90u, 0x799378u)) {
        return;
    }
label_799378:
    // 0x799378: 0xc1e6526  jal         func_799498
    SET_GPR_U32(ctx, 31, 0x799380u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00799498_0x799498, 0x799498u, 0x799380u)) {
        return;
    }
label_799380:
    // 0x799380: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x799380u;
    {
        const bool branch_taken_0x799380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799380u;
        // 0x799384: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x799384u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799380) {
            ctx->pc = 0x7993ACu;
            goto label_7993ac;
        }
    }
label_799388:
    // 0x799388: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x799390u);
    // 0x79938c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::displayScrollLayer_0x2db2b0, 0x2DB2B0u, 0x799390u)) {
        return;
    }
label_799390:
    // 0x799390: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x799394: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x799398: 0xc0b0a7e  jal         func_2C29F8
    SET_GPR_U32(ctx, 31, 0x7993A0u);
    // 0x79939c: 0x2484ea60  addiu       $a0, $a0, -0x15A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961760));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_SetDisableById_0x2c29f8, 0x2C29F8u, 0x7993A0u)) {
        return;
    }
label_7993a0:
    // 0x7993a0: 0xc1e66f8  jal         func_799BE0
    SET_GPR_U32(ctx, 31, 0x7993A8u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00799BE0_0x799be0, 0x799BE0u, 0x7993A8u)) {
        return;
    }
label_7993a8:
    // 0x7993a8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7993a8u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x7993a8u));
label_7993ac:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7993ac: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x7993ACu));
        // 0x7993b0: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7993B0u));
        // 0x7993b4: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7993B4u));
    }
    // 0x7993b8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7993bc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7993B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7993C0u;
}
} // namespace gh_r006
