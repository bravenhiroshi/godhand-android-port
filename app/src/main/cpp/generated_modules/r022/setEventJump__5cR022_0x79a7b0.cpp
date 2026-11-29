#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r022_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r022
{
// Function: setEventJump__5cR022
// Address: 0x79a7b0 - 0x79aa50
void setEventJump__5cR022_0x79a7b0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("setEventJump__5cR022_0x79a7b0");
#endif

    if (__builtin_expect(ctx->pc != 0x79a7b0u, 0)) {
        switch (ctx->pc) {
            case 0x79a7ecu: goto label_79a7ec;
            case 0x79a830u: goto label_79a830;
            case 0x79a840u: goto label_79a840;
            case 0x79a898u: goto label_79a898;
            case 0x79a8b4u: goto label_79a8b4;
            case 0x79a95cu: goto label_79a95c;
            case 0x79a9b4u: goto label_79a9b4;
            case 0x79a9d0u: goto label_79a9d0;
            case 0x79a9f8u: goto label_79a9f8;
            case 0x79aa20u: goto label_79aa20;
            default: break;
        }
    }


    ctx->pc = 0x79a7b0u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a7b0: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x79a7b4: 0x7fb00060  sq          $s0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A7B4u);
        // 0x79a7b8: 0x7fb40020  sq          $s4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A7B8u);
        // 0x79a7bc: 0x3c100074  lui         $s0, 0x74
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)116 << 16));
        // 0x79a7c0: 0x7fb10050  sq          $s1, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A7C0u);
        // 0x79a7c4: 0x200a02d  daddu       $s4, $s0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a7c8: 0x7fb20040  sq          $s2, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A7C8u);
        // 0x79a7cc: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a7d0: 0x7fb30030  sq          $s3, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A7D0u);
        // 0x79a7d4: 0x261074a0  addiu       $s0, $s0, 0x74A0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29856));
        // 0x79a7d8: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A7D8u);
        // 0x79a7dc: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x79a7e0: 0x24849b70  addiu       $a0, $a0, -0x6490
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294941552)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79a7e4: 0xc07efe4  jal         func_1FBF90
    SET_GPR_U32(ctx, 31, 0x79A7ECu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A7E4u;
    // 0x79a7e8: 0x920505b7  lbu         $a1, 0x5B7($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1463), 0x79a7e8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_setClearStage_0x1fbf90, 0x1FBF90u, 0x79A7ECu)) {
        return;
    }
    ctx->pc = 0x79A7ECu;
label_79a7ec:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x79a7ec: 0x920205b7  lbu         $v0, 0x5B7($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 1463), ctx->pc = 0x79A7ECu))));
        // 0x79a7f0: 0x2444ffff  addiu       $a0, $v0, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x79a7f4: 0x2c830006  sltiu       $v1, $a0, 0x6
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79a7f8: 0x1060008b  beqz        $v1, . + 4 + (0x8B << 2)
    {
        const bool branch_taken_0x79a7f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x79a7fc: 0x3c02007a  lui         $v0, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
        if (branch_taken_0x79a7f8) {
            ctx->pc = 0x79AA28u;
            goto label_79aa28;
        }
    }
    ctx->pc = 0x79A800u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x79a800: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x79a804: 0x2442cd20  addiu       $v0, $v0, -0x32E0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294954272)))));
        // 0x79a808: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x79a80c: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A80Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79a810: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x79A818u: goto label_79a818;
            case 0x79A8C4u: goto label_79a8c4;
            case 0x79A8E0u: goto label_79a8e0;
            case 0x79A8FCu: goto label_79a8fc;
            case 0x79A918u: goto label_79a918;
            case 0x79A934u: goto label_79a934;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79A810u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x79A818u;
label_79a818:
    {
        uint64_t bb_r2 = 0;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x79a818: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x79a81c: 0x24537b00  addiu       $s3, $v0, 0x7B00
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 31488));
        // 0x79a820: 0xda640000  lqc2        $vf4, 0x0($s3)
        bb_vf4 = _mm_castsi128_ps(FAST_READ128(0x747B00u));
        // 0x79a824: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79A824u);
        // 0x79a828: 0x3c020058  lui         $v0, 0x58
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x79a82c: 0x24100007  addiu       $s0, $zero, 0x7
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->vu0_vf[4] = bb_vf4;
    }
label_79a830:
    // 0x79a830: 0x24526af0  addiu       $s2, $v0, 0x6AF0
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 27376));
    // 0x79a834: 0x24110022  addiu       $s1, $zero, 0x22
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x79a838: 0xc1e72bc  jal         func_79CAF0
    SET_GPR_U32(ctx, 31, 0x79A840u);
    // 0x79a83c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &clearReserveEventWork__6cEvent_0x79caf0, 0x79CAF0u, 0x79A840u)) {
        return;
    }
    ctx->pc = 0x79A840u;
label_79a840:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x79a840: 0x8e420038  lw          $v0, 0x38($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 56), ctx->pc = 0x79A840u)))));
        // 0x79a844: 0xac500004  sw          $s0, 0x4($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), GPR_U32(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A844u);
        // 0x79a848: 0x8e430038  lw          $v1, 0x38($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A848u)))));
        // 0x79a84c: 0xa4710008  sh          $s1, 0x8($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), (uint16_t)GPR_U32(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A84Cu);
        // 0x79a850: 0x8e430038  lw          $v1, 0x38($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A850u)))));
        // 0x79a854: 0x24620010  addiu       $v0, $v1, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a858: 0x105d0006  beq         $v0, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x79a858u;
    {
        const bool branch_taken_0x79a858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x79A85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A858u;
        // 0x79a85c: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x79a85cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a858) {
            ctx->pc = 0x79A874u;
            goto label_79a874;
        }
    }
    ctx->pc = 0x79A860u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x79a860: 0xe4600010  swc1        $f0, 0x10($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 16), bits, ctx->pc = 0x79A860u); }
        // 0x79a864: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x79A864u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79a868: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x79A868u); }
        // 0x79a86c: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[1] = bb_f1; ctx->pc = 0x79A86Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79a870: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79A870u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_79a874:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x79a874: 0x8e420038  lw          $v0, 0x38($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 56), ctx->pc = 0x79A874u)))));
        // 0x79a878: 0x24100002  addiu       $s0, $zero, 0x2
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x79a87c: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a880: 0xac400020  sw          $zero, 0x20($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A880u);
        // 0x79a884: 0x8e430038  lw          $v1, 0x38($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A884u)))));
        // 0x79a888: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A888u)))));
        // 0x79a88c: 0x34420003  ori         $v0, $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a890: 0xc1e72cc  jal         func_79CB30
    SET_GPR_U32(ctx, 31, 0x79A898u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A890u;
    // 0x79a894: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2), 0x79a894u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &isSetReserveEventPosition__6cEvent_0x79cb30, 0x79CB30u, 0x79A898u)) {
        return;
    }
    ctx->pc = 0x79A898u;
label_79a898:
    // 0x79a898: 0x10400064  beqz        $v0, . + 4 + (0x64 << 2)
    {
        const bool branch_taken_0x79a898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a89c: 0x268274a0  addiu       $v0, $s4, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 29856));
        if (branch_taken_0x79a898) {
            ctx->pc = 0x79AA2Cu;
            goto label_79aa2c;
        }
    }
    // 0x79a8a0: 0x944305b0  lhu         $v1, 0x5B0($v0)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1456), 0x79a8a0u));
    // 0x79a8a4: 0x10700062  beq         $v1, $s0, . + 4 + (0x62 << 2)
    ctx->pc = 0x79a8a4u;
    {
        const bool branch_taken_0x79a8a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x79A8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A8A4u;
        // 0x79a8a8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x79a8a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a8a4) {
            ctx->pc = 0x79AA30u;
            goto label_79aa30;
        }
    }
    // 0x79a8ac: 0xc1e72c6  jal         func_79CB18
    SET_GPR_U32(ctx, 31, 0x79A8B4u);
    // 0x79a8b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &isSetReserveEventSaveEnable__6cEvent_0x79cb18, 0x79CB18u, 0x79A8B4u)) {
        return;
    }
    ctx->pc = 0x79A8B4u;
label_79a8b4:
    // 0x79a8b4: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    {
        const bool branch_taken_0x79a8b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a8b8: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x79a8b4) {
            ctx->pc = 0x79A9D8u;
            goto label_79a9d8;
        }
    }
    ctx->pc = 0x79A8BCu;
    // 0x79a8bc: 0x10000050  b           . + 4 + (0x50 << 2)
    {
        const bool branch_taken_0x79a8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x79a8bc) {
            ctx->pc = 0x79AA00u;
            goto label_79aa00;
        }
    }
    ctx->pc = 0x79A8C4u;
label_79a8c4:
    {
        uint64_t bb_r2 = 0;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x79a8c4: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x79a8c8: 0x24537b00  addiu       $s3, $v0, 0x7B00
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 31488));
        // 0x79a8cc: 0xda640000  lqc2        $vf4, 0x0($s3)
        bb_vf4 = _mm_castsi128_ps(FAST_READ128(0x747B00u));
        // 0x79a8d0: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79A8D0u);
        // 0x79a8d4: 0x3c020058  lui         $v0, 0x58
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x79a8d8: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    {
        const bool branch_taken_0x79a8d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a8dc: 0x24100011  addiu       $s0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        if (branch_taken_0x79a8d8) {
            ctx->pc = 0x79A830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a830;
        }
    }
    ctx->pc = 0x79A8E0u;
label_79a8e0:
    {
        uint64_t bb_r2 = 0;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x79a8e0: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x79a8e4: 0x24537b00  addiu       $s3, $v0, 0x7B00
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 31488));
        // 0x79a8e8: 0xda640000  lqc2        $vf4, 0x0($s3)
        bb_vf4 = _mm_castsi128_ps(FAST_READ128(0x747B00u));
        // 0x79a8ec: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79A8ECu);
        // 0x79a8f0: 0x3c020058  lui         $v0, 0x58
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x79a8f4: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    {
        const bool branch_taken_0x79a8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a8f8: 0x24100015  addiu       $s0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        if (branch_taken_0x79a8f4) {
            ctx->pc = 0x79A830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a830;
        }
    }
    ctx->pc = 0x79A8FCu;
label_79a8fc:
    {
        uint64_t bb_r2 = 0;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x79a8fc: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x79a900: 0x24537b00  addiu       $s3, $v0, 0x7B00
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 31488));
        // 0x79a904: 0xda640000  lqc2        $vf4, 0x0($s3)
        bb_vf4 = _mm_castsi128_ps(FAST_READ128(0x747B00u));
        // 0x79a908: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79A908u);
        // 0x79a90c: 0x3c020058  lui         $v0, 0x58
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x79a910: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    {
        const bool branch_taken_0x79a910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a914: 0x24100019  addiu       $s0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        if (branch_taken_0x79a910) {
            ctx->pc = 0x79A830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a830;
        }
    }
    ctx->pc = 0x79A918u;
label_79a918:
    {
        uint64_t bb_r2 = 0;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x79a918: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x79a91c: 0x24537b00  addiu       $s3, $v0, 0x7B00
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 31488));
        // 0x79a920: 0xda640000  lqc2        $vf4, 0x0($s3)
        bb_vf4 = _mm_castsi128_ps(FAST_READ128(0x747B00u));
        // 0x79a924: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79A924u);
        // 0x79a928: 0x3c020058  lui         $v0, 0x58
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x79a92c: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    {
        const bool branch_taken_0x79a92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a930: 0x24100023  addiu       $s0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        if (branch_taken_0x79a92c) {
            ctx->pc = 0x79A830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a830;
        }
    }
    ctx->pc = 0x79A934u;
label_79a934:
    {
        uint64_t bb_r2 = 0;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x79a934: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x79a938: 0x24537b00  addiu       $s3, $v0, 0x7B00
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 31488));
        // 0x79a93c: 0xda640000  lqc2        $vf4, 0x0($s3)
        bb_vf4 = _mm_castsi128_ps(FAST_READ128(0x747B00u));
        // 0x79a940: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79A940u);
        // 0x79a944: 0x3c020058  lui         $v0, 0x58
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x79a948: 0x24100027  addiu       $s0, $zero, 0x27
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        // 0x79a94c: 0x24526af0  addiu       $s2, $v0, 0x6AF0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 27376));
        // 0x79a950: 0x24110022  addiu       $s1, $zero, 0x22
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        // 0x79a954: 0xc1e72bc  jal         func_79CAF0
        SET_GPR_U32(ctx, 31, 0x79A95Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x79a958: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &clearReserveEventWork__6cEvent_0x79caf0, 0x79CAF0u, 0x79A95Cu)) {
        return;
    }
    ctx->pc = 0x79A95Cu;
label_79a95c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x79a95c: 0x8e420038  lw          $v0, 0x38($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 56), ctx->pc = 0x79A95Cu)))));
        // 0x79a960: 0xac500004  sw          $s0, 0x4($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), GPR_U32(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A960u);
        // 0x79a964: 0x8e430038  lw          $v1, 0x38($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A964u)))));
        // 0x79a968: 0xa4710008  sh          $s1, 0x8($v1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), (uint16_t)GPR_U32(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A968u);
        // 0x79a96c: 0x8e430038  lw          $v1, 0x38($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A96Cu)))));
        // 0x79a970: 0x24620010  addiu       $v0, $v1, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a974: 0x105d0006  beq         $v0, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x79a974u;
    {
        const bool branch_taken_0x79a974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x79A978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A974u;
        // 0x79a978: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x79a978u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a974) {
            ctx->pc = 0x79A990u;
            goto label_79a990;
        }
    }
    ctx->pc = 0x79A97Cu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x79a97c: 0xe4600010  swc1        $f0, 0x10($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 16), bits, ctx->pc = 0x79A97Cu); }
        // 0x79a980: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x79A980u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79a984: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x79A984u); }
        // 0x79a988: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[1] = bb_f1; ctx->pc = 0x79A988u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79a98c: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x79A98Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_79a990:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x79a990: 0x8e420038  lw          $v0, 0x38($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 56), ctx->pc = 0x79A990u)))));
        // 0x79a994: 0x24100002  addiu       $s0, $zero, 0x2
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x79a998: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a99c: 0xac400020  sw          $zero, 0x20($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A99Cu);
        // 0x79a9a0: 0x8e430038  lw          $v1, 0x38($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79A9A0u)))));
        // 0x79a9a4: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A9A4u)))));
        // 0x79a9a8: 0x34420003  ori         $v0, $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a9ac: 0xc1e72cc  jal         func_79CB30
    SET_GPR_U32(ctx, 31, 0x79A9B4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A9ACu;
    // 0x79a9b0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2), 0x79a9b0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &isSetReserveEventPosition__6cEvent_0x79cb30, 0x79CB30u, 0x79A9B4u)) {
        return;
    }
    ctx->pc = 0x79A9B4u;
label_79a9b4:
    // 0x79a9b4: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x79a9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a9b8: 0x268274a0  addiu       $v0, $s4, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 29856));
        if (branch_taken_0x79a9b4) {
            ctx->pc = 0x79AA2Cu;
            goto label_79aa2c;
        }
    }
    // 0x79a9bc: 0x944305b0  lhu         $v1, 0x5B0($v0)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1456), 0x79a9bcu));
    // 0x79a9c0: 0x1070001b  beq         $v1, $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x79a9c0u;
    {
        const bool branch_taken_0x79a9c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x79A9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A9C0u;
        // 0x79a9c4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x79a9c4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a9c0) {
            ctx->pc = 0x79AA30u;
            goto label_79aa30;
        }
    }
    // 0x79a9c8: 0xc1e72c6  jal         func_79CB18
    SET_GPR_U32(ctx, 31, 0x79A9D0u);
    // 0x79a9cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &isSetReserveEventSaveEnable__6cEvent_0x79cb18, 0x79CB18u, 0x79A9D0u)) {
        return;
    }
    ctx->pc = 0x79A9D0u;
label_79a9d0:
    // 0x79a9d0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x79a9d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a9d4: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x79a9d0) {
            ctx->pc = 0x79AA00u;
            goto label_79aa00;
        }
    }
label_79a9d8:
    // 0x79a9d8: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x79a9dc: 0x8c442f84  lw          $a0, 0x2F84($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12164), 0x79a9dcu));
    // 0x79a9e0: 0x260302d  daddu       $a2, $s3, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a9e4: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x79a9e8: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a9ec: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a9f0: 0xc0b1152  jal         func_2C4548
    SET_GPR_U32(ctx, 31, 0x79A9F8u);
    // 0x79a9f4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_beginRoomJump_2C4548_0x2c4548, 0x2C4548u, 0x79A9F8u)) {
        return;
    }
label_79a9f8:
    // 0x79a9f8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x79a9f8u;
    {
        const bool branch_taken_0x79a9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A9F8u;
        // 0x79a9fc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x79a9fcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a9f8) {
            ctx->pc = 0x79AA30u;
            goto label_79aa30;
        }
    }
label_79aa00:
    // 0x79aa00: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x79aa04: 0x8c442f84  lw          $a0, 0x2F84($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12164), 0x79aa04u));
    // 0x79aa08: 0x260302d  daddu       $a2, $s3, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aa0c: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x79aa10: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aa14: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aa18: 0xc0b1152  jal         func_2C4548
    SET_GPR_U32(ctx, 31, 0x79AA20u);
    // 0x79aa1c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_beginRoomJump_2C4548_0x2c4548, 0x2C4548u, 0x79AA20u)) {
        return;
    }
label_79aa20:
    // 0x79aa20: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x79aa20u;
    {
        const bool branch_taken_0x79aa20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AA20u;
        // 0x79aa24: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x79aa24u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79aa20) {
            ctx->pc = 0x79AA30u;
            goto label_79aa30;
        }
    }
label_79aa28:
    // 0x79aa28: 0xa6200000  sh          $zero, 0x0($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 0), 0x79aa28u);
label_79aa2c:
    // 0x79aa2c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x79aa2cu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x79aa2cu));
label_79aa30:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79aa30: 0x7bb10050  lq          $s1, 0x50($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x79AA30u));
        // 0x79aa34: 0x7bb20040  lq          $s2, 0x40($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x79AA34u));
        // 0x79aa38: 0x7bb30030  lq          $s3, 0x30($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x79AA38u));
        // 0x79aa3c: 0x7bb40020  lq          $s4, 0x20($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x79AA3Cu));
        // 0x79aa40: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79AA40u));
    }
    // 0x79aa44: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79aa48: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79AA44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79aa4c: 0x0  nop
    // NOP
    ctx->pc = 0x79aa50u;
}
} // namespace gh_r022
