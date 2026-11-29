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
// Function: openFence__5cR409i
// Address: 0x799870 - 0x799a20
void openFence__5cR409i_0x799870(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("openFence__5cR409i_0x799870");
#endif

    if (__builtin_expect(ctx->pc != 0x799870u, 0)) {
        switch (ctx->pc) {
            case 0x7998a4u: goto label_7998a4;
            case 0x799938u: goto label_799938;
            case 0x799998u: goto label_799998;
            case 0x7999bcu: goto label_7999bc;
            case 0x7999e0u: goto label_7999e0;
            case 0x7999e8u: goto label_7999e8;
            case 0x7999f4u: goto label_7999f4;
            case 0x7999fcu: goto label_7999fc;
            case 0x799a0cu: goto label_799a0c;
            default: break;
        }
    }


    ctx->pc = 0x799870u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x799870: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966880)))));
        // 0x799874: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x799878: 0x7fb00190  sq          $s0, 0x190($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799878u);
        // 0x79987c: 0x3c05007a  lui         $a1, 0x7A
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x799880: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799884: 0x7fb10180  sq          $s1, 0x180($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799884u);
        // 0x799888: 0x8c442f84  lw          $a0, 0x2F84($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C2F84u)))));
        // 0x79988c: 0x40882d  daddu       $s1, $v0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799890: 0x24a597e8  addiu       $a1, $a1, -0x6818
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294940648)))));
        // 0x799894: 0x200302d  daddu       $a2, $s0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799898: 0xffbf0170  sd          $ra, 0x170($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), bb_r31, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799898u);
        // 0x79989c: 0xc0b0e48  jal         func_2C3920
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x7998A4u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x7998a0: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_taskExec_0x2c3920, 0x2C3920u, 0x7998A4u)) {
        return;
    }
    ctx->pc = 0x7998A4u;
label_7998a4:
    // 0x7998a4: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7998a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x7998a8: 0x3c02007a  lui         $v0, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
        if (branch_taken_0x7998a4) {
            ctx->pc = 0x7998B8u;
            goto label_7998b8;
        }
    }
    // 0x7998ac: 0x8c43c180  lw          $v1, -0x3E80($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4294951296), 0x7998acu));
    // 0x7998b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7998b0u;
    {
        const bool branch_taken_0x7998b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7998B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7998B0u;
        // 0x7998b4: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x7998b4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7998b0) {
            ctx->pc = 0x7998C0u;
            goto label_7998c0;
        }
    }
    ctx->pc = 0x7998B8u;
label_7998b8:
    {
        uint64_t bb_r3 = 0;
        // 0x7998b8: 0x8c43c180  lw          $v1, -0x3E80($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 4294951296), ctx->pc = 0x7998B8u)))));
        // 0x7998bc: 0x8c650004  lw          $a1, 0x4($v1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7998BCu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_7998c0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7998c0: 0xfba00050  sqc2        $vf0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7998C0u);
        // 0x7998c4: 0xfba00060  sqc2        $vf0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7998C4u);
        // 0x7998c8: 0xfba00070  sqc2        $vf0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7998C8u);
        // 0x7998cc: 0xfba00080  sqc2        $vf0, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7998CCu);
        // 0x7998d0: 0xfba00090  sqc2        $vf0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7998D0u);
        // 0x7998d4: 0xfba000a0  sqc2        $vf0, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7998D4u);
        // 0x7998d8: 0xfba000b0  sqc2        $vf0, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7998D8u);
        // 0x7998dc: 0xfba000c0  sqc2        $vf0, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7998DCu);
        // 0x7998e0: 0xfba000d0  sqc2        $vf0, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7998E0u);
        // 0x7998e4: 0xfba000e0  sqc2        $vf0, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7998E4u);
        // 0x7998e8: 0xfba000f0  sqc2        $vf0, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7998E8u);
        // 0x7998ec: 0xfba00100  sqc2        $vf0, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7998ECu);
        // 0x7998f0: 0xfba00110  sqc2        $vf0, 0x110($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7998F0u);
        // 0x7998f4: 0xfba00120  sqc2        $vf0, 0x120($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x7998F4u);
        // 0x7998f8: 0xa3a00000  sb          $zero, 0x0($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x7998F8u);
        // 0x7998fc: 0x27a90160  addiu       $t1, $sp, 0x160
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 352));
        // 0x799900: 0xa3a00001  sb          $zero, 0x1($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x799900u);
        // 0x799904: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799908: 0xa3a00002  sb          $zero, 0x2($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 2), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x799908u);
        // 0x79990c: 0x27a4000c  addiu       $a0, $sp, 0xC
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 12));
        // 0x799910: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), ctx->pc = 0x799910u);
        // 0x799914: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), ctx->pc = 0x799914u);
        // 0x799918: 0xafa00030  sw          $zero, 0x30($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U32(ctx, 0), ctx->pc = 0x799918u);
        // 0x79991c: 0xafa00034  sw          $zero, 0x34($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), GPR_U32(ctx, 0), ctx->pc = 0x79991Cu);
        // 0x799920: 0xafa00038  sw          $zero, 0x38($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), GPR_U32(ctx, 0), ctx->pc = 0x799920u);
        // 0x799924: 0xafa0003c  sw          $zero, 0x3C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 60), GPR_U32(ctx, 0), ctx->pc = 0x799924u);
        // 0x799928: 0xafa00130  sw          $zero, 0x130($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), GPR_U32(ctx, 0), ctx->pc = 0x799928u);
        // 0x79992c: 0xafa00134  sw          $zero, 0x134($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 308), GPR_U32(ctx, 0), ctx->pc = 0x79992Cu);
        // 0x799930: 0xafa00138  sw          $zero, 0x138($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 312), GPR_U32(ctx, 0), ctx->pc = 0x799930u);
        // 0x799934: 0xafa0013c  sw          $zero, 0x13C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 316), GPR_U32(ctx, 0), ctx->pc = 0x799934u);
    }
label_799938:
    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x799938: 0xac800000  sw          $zero, 0x0($a0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0), ctx->pc = 0x799938u);
        // 0x79993c: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x799940: 0x2cc20008  sltiu       $v0, $a2, 0x8
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r6 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        // 0x799944: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x799948: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x799948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79994c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        if (branch_taken_0x799948) {
            ctx->pc = 0x799938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799938;
        }
    }
    ctx->pc = 0x799950u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f12 = 0.0f;
        // 0x799950: 0x3c014080  lui         $at, 0x4080
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16512 << 16)))));
        // 0x799954: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x799958: 0x120402d  daddu       $t0, $t1, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)bb_r9 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79995c: 0xafa00160  sw          $zero, 0x160($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x79995Cu);
        // 0x799960: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799964: 0xe5200004  swc1        $f0, 0x4($t1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x799964u); }
        // 0x799968: 0x2407005a  addiu       $a3, $zero, 0x5A
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        // 0x79996c: 0x3c013e4c  lui         $at, 0x3E4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15948 << 16)))));
        // 0x799970: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x799974: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x799978: 0x2406ffff  addiu       $a2, $zero, -0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79997c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x799980: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x799984: 0x24100001  addiu       $s0, $zero, 0x1
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x799988: 0xafa00168  sw          $zero, 0x168($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 360), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[12] = bb_f12; ctx->pc = 0x799988u);
        // 0x79998c: 0x46006346  mov.s       $f13, $f12
        ctx->f[13] = FPU_MOV_S(bb_f12);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[12] = bb_f12;
    }
    // 0x799990: 0xc071a26  jal         func_1C6898
    SET_GPR_U32(ctx, 31, 0x799998u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799990u;
    // 0x799994: 0xe520000c  swc1        $f0, 0xC($t1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 9), 12), bits, 0x799994u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_initMove1_pos_0x1c6898, 0x1C6898u, 0x799998u)) {
        return;
    }
    ctx->pc = 0x799998u;
label_799998:
    {
        uint64_t bb_r1 = 0;
        // 0x799998: 0x3c014000  lui         $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x79999c: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x7999a0: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7999a4: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x7999a8: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x7999ac: 0x24050008  addiu       $a1, $zero, 0x8
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x7999b0: 0x24060008  addiu       $a2, $zero, 0x8
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x7999b4: 0xc071f54  jal         func_1C7D50
        SET_GPR_U32(ctx, 31, 0x7999BCu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x7999b8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_setVibration_0x1c7d50, 0x1C7D50u, 0x7999BCu)) {
        return;
    }
    ctx->pc = 0x7999BCu;
label_7999bc:
    {
        uint64_t bb_r4 = 0;
        // 0x7999bc: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x7999c0: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x7999c4: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x7999c8: 0x24060084  addiu       $a2, $zero, 0x84
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
        // 0x7999cc: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7999d0: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7999d4: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7999d8: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x7999E0u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7999dc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x7999E0u)) {
        return;
    }
    ctx->pc = 0x7999E0u;
label_7999e0:
    // 0x7999e0: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7999e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7999e0) {
            ctx->pc = 0x7999F4u;
            goto label_7999f4;
        }
    }
label_7999e8:
    // 0x7999e8: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7999ec: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x7999F4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7999ECu;
    // 0x7999f0: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x7999f0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x7999F4u)) {
        return;
    }
label_7999f4:
    // 0x7999f4: 0xc070fce  jal         func_1C3F38
    SET_GPR_U32(ctx, 31, 0x7999FCu);
    // 0x7999f8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_move_0x1c3f38, 0x1C3F38u, 0x7999FCu)) {
        return;
    }
label_7999fc:
    // 0x7999fc: 0x1050fffa  beq         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7999fcu;
    {
        const bool branch_taken_0x7999fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x799A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7999FCu;
        // 0x799a00: 0x8e222f84  lw          $v0, 0x2F84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x799a00u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7999fc) {
            ctx->pc = 0x7999E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7999e8;
        }
    }
    // 0x799a04: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x799A0Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799A04u;
    // 0x799a08: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799a08u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x799A0Cu)) {
        return;
    }
    ctx->pc = 0x799A0Cu;
label_799a0c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799a0c: 0x7bb00190  lq          $s0, 0x190($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), ctx->pc = 0x799A0Cu));
        // 0x799a10: 0x7bb10180  lq          $s1, 0x180($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), ctx->pc = 0x799A10u));
        // 0x799a14: 0xdfbf0170  ld          $ra, 0x170($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), ctx->pc = 0x799A14u));
    }
    // 0x799a18: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799a1c: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799A20u;
}
} // namespace gh_r409
