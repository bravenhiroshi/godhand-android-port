#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: movePlaySeq__C9cEventBgmPC12cEventSeqBgm
// Address: 0x7ac828 - 0x7aca90
void movePlaySeq__C9cEventBgmPC12cEventSeqBgm_0x7ac828(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("movePlaySeq__C9cEventBgmPC12cEventSeqBgm_0x7ac828");
#endif

    if (__builtin_expect(ctx->pc != 0x7ac828u, 0)) {
        switch (ctx->pc) {
            case 0x7ac848u: goto label_7ac848;
            case 0x7ac88cu: goto label_7ac88c;
            case 0x7ac8b8u: goto label_7ac8b8;
            case 0x7ac8e8u: goto label_7ac8e8;
            case 0x7ac918u: goto label_7ac918;
            case 0x7ac944u: goto label_7ac944;
            case 0x7ac960u: goto label_7ac960;
            case 0x7ac984u: goto label_7ac984;
            case 0x7ac9a4u: goto label_7ac9a4;
            case 0x7ac9dcu: goto label_7ac9dc;
            case 0x7ac9fcu: goto label_7ac9fc;
            case 0x7aca20u: goto label_7aca20;
            case 0x7aca44u: goto label_7aca44;
            case 0x7aca7cu: goto label_7aca7c;
            default: break;
        }
    }


    ctx->pc = 0x7ac828u;

    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x7ac828: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x7ac82c: 0x3c04007b  lui         $a0, 0x7B
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7ac830: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AC830u);
        // 0x7ac834: 0x24845280  addiu       $a0, $a0, 0x5280
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 21120)))));
        // 0x7ac838: 0xa0802d  daddu       $s0, $a1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ac83c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AC83Cu);
        // 0x7ac840: 0xc1ed280  jal         func_7B4A00
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x7AC848u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x7ac844: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &flagCk__C9cEventEnvQ29cEventEnv5eFlag_0x7b4a00, 0x7B4A00u, 0x7AC848u)) {
        return;
    }
label_7ac848:
    // 0x7ac848: 0x304200ff  andi        $v0, $v0, 0xFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7ac84c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7ac84cu;
    {
        const bool branch_taken_0x7ac84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ac84c) {
            ctx->pc = 0x7AC850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AC84Cu;
            // 0x7ac850: 0x96030008  lhu         $v1, 0x8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 8), 0x7ac850u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AC868u;
            goto label_7ac868;
        }
    }
    ctx->pc = 0x7AC854u;
    {
        uint64_t bb_r2 = 0;
        // 0x7ac854: 0x96020008  lhu         $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->pc = 0x7AC854u))));
        // 0x7ac858: 0x30420040  andi        $v0, $v0, 0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)64));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7ac85c: 0x54400088  bnel        $v0, $zero, . + 4 + (0x88 << 2)
    ctx->pc = 0x7ac85cu;
    {
        const bool branch_taken_0x7ac85c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ac85c) {
            ctx->pc = 0x7AC860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AC85Cu;
            // 0x7ac860: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x7ac860u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ACA80u;
            goto label_7aca80;
        }
    }
    // 0x7ac864: 0x96030008  lhu         $v1, 0x8($s0)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 8), 0x7ac864u));
label_7ac868:
    // 0x7ac868: 0x30620100  andi        $v0, $v1, 0x100
    ctx->pc = 0x7ac868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x7ac86c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x7ac86c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7ac870: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x7ac86c) {
            ctx->pc = 0x7AC894u;
            goto label_7ac894;
        }
    }
    ctx->pc = 0x7AC874u;
    {
        uint64_t bb_r2 = 0;
        float bb_f12 = 0.0f;
        // 0x7ac874: 0x86020018  lh          $v0, 0x18($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 24), ctx->pc = 0x7AC874u)))));
        // 0x7ac878: 0x44826000  mtc1        $v0, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7ac87c: 0x0  nop
        // NOP
        // 0x7ac880: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7ac884: 0xc0b4838  jal         func_2D20E0
        SET_GPR_U32(ctx, 31, 0x7AC88Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[12] = bb_f12;
    }
    // 0x7ac888: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_BgmEvAllSignal_0x2d20e0, 0x2D20E0u, 0x7AC88Cu)) {
        return;
    }
label_7ac88c:
    // 0x7ac88c: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x7ac88cu;
    {
        const bool branch_taken_0x7ac88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC88Cu;
        // 0x7ac890: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x7ac890u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac88c) {
            ctx->pc = 0x7ACA80u;
            goto label_7aca80;
        }
    }
label_7ac894:
    // 0x7ac894: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x7ac894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x7ac898: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x7ac898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7ac89c: 0x30620010  andi        $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
        if (branch_taken_0x7ac898) {
            ctx->pc = 0x7AC8C0u;
            goto label_7ac8c0;
        }
    }
    ctx->pc = 0x7AC8A0u;
    {
        uint64_t bb_r2 = 0;
        float bb_f12 = 0.0f;
        // 0x7ac8a0: 0x86020018  lh          $v0, 0x18($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 24), ctx->pc = 0x7AC8A0u)))));
        // 0x7ac8a4: 0x44826000  mtc1        $v0, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7ac8a8: 0x0  nop
        // NOP
        // 0x7ac8ac: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7ac8b0: 0xc0b4822  jal         func_2D2088
        SET_GPR_U32(ctx, 31, 0x7AC8B8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[12] = bb_f12;
    }
    // 0x7ac8b4: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_BgmEvAllSuspend_0x2d2088, 0x2D2088u, 0x7AC8B8u)) {
        return;
    }
label_7ac8b8:
    // 0x7ac8b8: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x7ac8b8u;
    {
        const bool branch_taken_0x7ac8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC8B8u;
        // 0x7ac8bc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x7ac8bcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac8b8) {
            ctx->pc = 0x7ACA80u;
            goto label_7aca80;
        }
    }
    ctx->pc = 0x7AC8C0u;
label_7ac8c0:
    // 0x7ac8c0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x7ac8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7ac8c4: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x7ac8c0) {
            ctx->pc = 0x7AC8F0u;
            goto label_7ac8f0;
        }
    }
    ctx->pc = 0x7AC8C8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f12 = 0.0f;
        // 0x7ac8c8: 0x86020018  lh          $v0, 0x18($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), ctx->pc = 0x7AC8C8u)))));
        // 0x7ac8cc: 0x9606000c  lhu         $a2, 0xC($s0)
        SET_GPR_ZE32(ctx, 6, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7AC8CCu));
        // 0x7ac8d0: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x7ac8d4: 0x44826000  mtc1        $v0, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7ac8d8: 0x0  nop
        // NOP
        // 0x7ac8dc: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[12] = bb_f12;
    }
    // 0x7ac8e0: 0xc0b485e  jal         func_2D2178
    SET_GPR_U32(ctx, 31, 0x7AC8E8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC8E0u;
    // 0x7ac8e4: 0x9205000a  lbu         $a1, 0xA($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 10), 0x7ac8e4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_BgmFadeOutAll_0x2d2178, 0x2D2178u, 0x7AC8E8u)) {
        return;
    }
label_7ac8e8:
    // 0x7ac8e8: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x7ac8e8u;
    {
        const bool branch_taken_0x7ac8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC8E8u;
        // 0x7ac8ec: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x7ac8ecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac8e8) {
            ctx->pc = 0x7ACA80u;
            goto label_7aca80;
        }
    }
label_7ac8f0:
    // 0x7ac8f0: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x7ac8f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x7ac8f4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x7ac8f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7ac8f8: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
        if (branch_taken_0x7ac8f4) {
            ctx->pc = 0x7AC920u;
            goto label_7ac920;
        }
    }
    ctx->pc = 0x7AC8FCu;
    {
        uint64_t bb_r2 = 0;
        float bb_f12 = 0.0f;
        // 0x7ac8fc: 0x86020018  lh          $v0, 0x18($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 24), ctx->pc = 0x7AC8FCu)))));
        // 0x7ac900: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ac904: 0x44826000  mtc1        $v0, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7ac908: 0x0  nop
        // NOP
        // 0x7ac90c: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7ac910: 0xc0b485e  jal         func_2D2178
        SET_GPR_U32(ctx, 31, 0x7AC918u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[12] = bb_f12;
    }
    // 0x7ac914: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_BgmFadeOutAll_0x2d2178, 0x2D2178u, 0x7AC918u)) {
        return;
    }
label_7ac918:
    // 0x7ac918: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x7ac918u;
    {
        const bool branch_taken_0x7ac918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC918u;
        // 0x7ac91c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x7ac91cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac918) {
            ctx->pc = 0x7ACA80u;
            goto label_7aca80;
        }
    }
label_7ac920:
    // 0x7ac920: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x7ac920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x7ac924: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x7ac924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7ac928: 0x30620004  andi        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
        if (branch_taken_0x7ac924) {
            ctx->pc = 0x7AC968u;
            goto label_7ac968;
        }
    }
    ctx->pc = 0x7AC92Cu;
    // 0x7ac92c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7ac92c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7ac930: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x7ac92c) {
            ctx->pc = 0x7AC94Cu;
            goto label_7ac94c;
        }
    }
    ctx->pc = 0x7AC934u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7ac934: 0x86060018  lh          $a2, 0x18($s0)
        SET_GPR_S32(ctx, 6, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), ctx->pc = 0x7AC934u));
        // 0x7ac938: 0x9605000e  lhu         $a1, 0xE($s0)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 14), ctx->pc = 0x7AC938u));
        // 0x7ac93c: 0xc0b418c  jal         func_2D0630
        SET_GPR_U32(ctx, 31, 0x7AC944u);
    }
    // 0x7ac940: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SetBgmTblNo_0x2d0630, 0x2D0630u, 0x7AC944u)) {
        return;
    }
label_7ac944:
    // 0x7ac944: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x7ac944u;
    {
        const bool branch_taken_0x7ac944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC944u;
        // 0x7ac948: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x7ac948u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac944) {
            ctx->pc = 0x7ACA80u;
            goto label_7aca80;
        }
    }
    ctx->pc = 0x7AC94Cu;
label_7ac94c:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x7ac94c: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x7ac950: 0x9605000e  lhu         $a1, 0xE($s0)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 14), ctx->pc = 0x7AC950u));
        // 0x7ac954: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7ac958: 0xc0b418c  jal         func_2D0630
    SET_GPR_U32(ctx, 31, 0x7AC960u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC958u;
    // 0x7ac95c: 0x94467a50  lhu         $a2, 0x7A50($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 31312), 0x7ac95cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SetBgmTblNo_0x2d0630, 0x2D0630u, 0x7AC960u)) {
        return;
    }
label_7ac960:
    // 0x7ac960: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x7ac960u;
    {
        const bool branch_taken_0x7ac960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC960u;
        // 0x7ac964: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x7ac964u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac960) {
            ctx->pc = 0x7ACA80u;
            goto label_7aca80;
        }
    }
label_7ac968:
    // 0x7ac968: 0x30620400  andi        $v0, $v1, 0x400
    ctx->pc = 0x7ac968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x7ac96c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7ac96c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7ac970: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x7ac96c) {
            ctx->pc = 0x7AC98Cu;
            goto label_7ac98c;
        }
    }
    ctx->pc = 0x7AC974u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x7ac974: 0x9606000e  lhu         $a2, 0xE($s0)
        SET_GPR_ZE32(ctx, 6, (uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 14), ctx->pc = 0x7AC974u));
        // 0x7ac978: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x7ac97c: 0xc0b4b06  jal         func_2D2C18
        SET_GPR_U32(ctx, 31, 0x7AC984u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7ac980: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_BgmHitBeSet_0x2d2c18, 0x2D2C18u, 0x7AC984u)) {
        return;
    }
label_7ac984:
    // 0x7ac984: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x7ac984u;
    {
        const bool branch_taken_0x7ac984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC984u;
        // 0x7ac988: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x7ac988u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac984) {
            ctx->pc = 0x7ACA80u;
            goto label_7aca80;
        }
    }
label_7ac98c:
    // 0x7ac98c: 0x30620800  andi        $v0, $v1, 0x800
    ctx->pc = 0x7ac98cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x7ac990: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x7ac990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7ac994: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
        if (branch_taken_0x7ac990) {
            ctx->pc = 0x7AC9ACu;
            goto label_7ac9ac;
        }
    }
    // 0x7ac998: 0x9606000e  lhu         $a2, 0xE($s0)
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 14), 0x7ac998u));
    // 0x7ac99c: 0xc0b4b06  jal         func_2D2C18
    SET_GPR_U32(ctx, 31, 0x7AC9A4u);
    // 0x7ac9a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_BgmHitBeSet_0x2d2c18, 0x2D2C18u, 0x7AC9A4u)) {
        return;
    }
label_7ac9a4:
    // 0x7ac9a4: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x7ac9a4u;
    {
        const bool branch_taken_0x7ac9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC9A4u;
        // 0x7ac9a8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x7ac9a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac9a4) {
            ctx->pc = 0x7ACA80u;
            goto label_7aca80;
        }
    }
label_7ac9ac:
    // 0x7ac9ac: 0x30620200  andi        $v0, $v1, 0x200
    ctx->pc = 0x7ac9acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x7ac9b0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x7ac9b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7ac9b4: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x7ac9b0) {
            ctx->pc = 0x7AC9E4u;
            goto label_7ac9e4;
        }
    }
    ctx->pc = 0x7AC9B8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f12 = 0.0f;
        // 0x7ac9b8: 0x86020018  lh          $v0, 0x18($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), ctx->pc = 0x7AC9B8u)))));
        // 0x7ac9bc: 0x9607000e  lhu         $a3, 0xE($s0)
        SET_GPR_ZE32(ctx, 7, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 14), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7AC9BCu));
        // 0x7ac9c0: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x7ac9c4: 0x44826000  mtc1        $v0, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7ac9c8: 0x0  nop
        // NOP
        // 0x7ac9cc: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7ac9d0: 0x9205000a  lbu         $a1, 0xA($s0)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 10), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[12] = bb_f12; ctx->pc = 0x7AC9D0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[12] = bb_f12;
    }
    // 0x7ac9d4: 0xc0b4b5a  jal         func_2D2D68
    SET_GPR_U32(ctx, 31, 0x7AC9DCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC9D4u;
    // 0x7ac9d8: 0x9606000c  lhu         $a2, 0xC($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x7ac9d8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SetBgmLevel_0x2d2d68, 0x2D2D68u, 0x7AC9DCu)) {
        return;
    }
label_7ac9dc:
    // 0x7ac9dc: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x7ac9dcu;
    {
        const bool branch_taken_0x7ac9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC9DCu;
        // 0x7ac9e0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x7ac9e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac9dc) {
            ctx->pc = 0x7ACA80u;
            goto label_7aca80;
        }
    }
label_7ac9e4:
    // 0x7ac9e4: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x7ac9e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x7ac9e8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7ac9e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7ac9ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7ac9e8) {
            ctx->pc = 0x7AC9FCu;
            goto label_7ac9fc;
        }
    }
    // 0x7ac9f0: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x7ac9f4: 0xc0b4600  jal         func_2D1800
    SET_GPR_U32(ctx, 31, 0x7AC9FCu);
    // 0x7ac9f8: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_BgmEventStop_0x2d1800, 0x2D1800u, 0x7AC9FCu)) {
        return;
    }
    ctx->pc = 0x7AC9FCu;
label_7ac9fc:
    {
        uint64_t bb_r2 = 0;
        // 0x7ac9fc: 0x96020008  lhu         $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->pc = 0x7AC9FCu))));
        // 0x7aca00: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7aca04: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7aca04u;
    {
        const bool branch_taken_0x7aca04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7aca04) {
            ctx->pc = 0x7ACA08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ACA04u;
            // 0x7aca08: 0x96020008  lhu         $v0, 0x8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 8), 0x7aca08u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ACA24u;
            goto label_7aca24;
        }
    }
    ctx->pc = 0x7ACA0Cu;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7aca0c: 0x3c040060  lui         $a0, 0x60
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        // 0x7aca10: 0x9205000a  lbu         $a1, 0xA($s0)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 10), ctx->pc = 0x7ACA10u));
        // 0x7aca14: 0x9606000c  lhu         $a2, 0xC($s0)
        SET_GPR_ZE32(ctx, 6, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), ctx->pc = 0x7ACA14u));
        // 0x7aca18: 0xc0b471e  jal         func_2D1C78
        SET_GPR_U32(ctx, 31, 0x7ACA20u);
    }
    // 0x7aca1c: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_BgmEvSet_0x2d1c78, 0x2D1C78u, 0x7ACA20u)) {
        return;
    }
label_7aca20:
    // 0x7aca20: 0x96020008  lhu         $v0, 0x8($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 8), 0x7aca20u));
label_7aca24:
    // 0x7aca24: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7aca24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7aca28: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x7aca28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7aca2c: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x7aca28) {
            ctx->pc = 0x7ACA44u;
            goto label_7aca44;
        }
    }
    ctx->pc = 0x7ACA30u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7aca30: 0x9205000a  lbu         $a1, 0xA($s0)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 10), ctx->pc = 0x7ACA30u));
        // 0x7aca34: 0x9606000c  lhu         $a2, 0xC($s0)
        SET_GPR_ZE32(ctx, 6, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), ctx->pc = 0x7ACA34u));
        // 0x7aca38: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x7aca3c: 0xc0b4740  jal         func_2D1D00
        SET_GPR_U32(ctx, 31, 0x7ACA44u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7aca40: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_BgmEvStart_0x2d1d00, 0x2D1D00u, 0x7ACA44u)) {
        return;
    }
    ctx->pc = 0x7ACA44u;
label_7aca44:
    {
        uint64_t bb_r2 = 0;
        // 0x7aca44: 0x96020008  lhu         $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->pc = 0x7ACA44u))));
        // 0x7aca48: 0x30420004  andi        $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7aca4c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x7aca4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7aca50: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x7aca4c) {
            ctx->pc = 0x7ACA7Cu;
            goto label_7aca7c;
        }
    }
    ctx->pc = 0x7ACA54u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f13 = 0.0f;
        // 0x7aca54: 0x86020018  lh          $v0, 0x18($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), ctx->pc = 0x7ACA54u)))));
        // 0x7aca58: 0xc60e0010  lwc1        $f14, 0x10($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7ACA58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        // 0x7aca5c: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x7aca60: 0x44826800  mtc1        $v0, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f13, &bits, sizeof(bits)); }
        // 0x7aca64: 0x0  nop
        // NOP
        // 0x7aca68: 0x46806b60  cvt.s.w     $f13, $f13
        { int32_t tmp; std::memcpy(&tmp, &bb_f13, sizeof(tmp)); bb_f13 = FPU_CVT_S_W(tmp); }
        // 0x7aca6c: 0x9205000a  lbu         $a1, 0xA($s0)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 10), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[13] = bb_f13; ctx->pc = 0x7ACA6Cu));
        // 0x7aca70: 0x9606000c  lhu         $a2, 0xC($s0)
        SET_GPR_ZE32(ctx, 6, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[13] = bb_f13; ctx->pc = 0x7ACA70u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[13] = bb_f13;
    }
    // 0x7aca74: 0xc0b47e8  jal         func_2D1FA0
    SET_GPR_U32(ctx, 31, 0x7ACA7Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACA74u;
    // 0x7aca78: 0xc60c0014  lwc1        $f12, 0x14($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x7aca78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_BgmEvFadeSet_0x2d1fa0, 0x2D1FA0u, 0x7ACA7Cu)) {
        return;
    }
label_7aca7c:
    // 0x7aca7c: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x7aca7cu));
label_7aca80:
    // 0x7aca80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7aca80u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7aca80u));
    // 0x7aca84: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7aca88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ACA84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7aca8c: 0x0  nop
    // NOP
    ctx->pc = 0x7aca90u;
}
} // namespace gh_event
