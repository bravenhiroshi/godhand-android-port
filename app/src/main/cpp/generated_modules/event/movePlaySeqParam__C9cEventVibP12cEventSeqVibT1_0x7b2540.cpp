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
// Function: movePlaySeqParam__C9cEventVibP12cEventSeqVibT1
// Address: 0x7b2540 - 0x7b2788
void movePlaySeqParam__C9cEventVibP12cEventSeqVibT1_0x7b2540(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("movePlaySeqParam__C9cEventVibP12cEventSeqVibT1_0x7b2540");
#endif

    if (__builtin_expect(ctx->pc != 0x7b2540u, 0)) {
        switch (ctx->pc) {
            case 0x7b25bcu: goto label_7b25bc;
            case 0x7b25dcu: goto label_7b25dc;
            case 0x7b25f0u: goto label_7b25f0;
            case 0x7b26a8u: goto label_7b26a8;
            case 0x7b26dcu: goto label_7b26dc;
            case 0x7b26f4u: goto label_7b26f4;
            case 0x7b2740u: goto label_7b2740;
            case 0x7b275cu: goto label_7b275c;
            default: break;
        }
    }


    ctx->pc = 0x7b2540u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7b2540: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x7b2544: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B2544u);
        // 0x7b2548: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B2548u);
        // 0x7b254c: 0xc0882d  daddu       $s1, $a2, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b2550: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B2550u);
        // 0x7b2554: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b2558: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B2558u);
        // 0x7b255c: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B255Cu);
        // 0x7b2560: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B2560u);
        // 0x7b2564: 0xe7b50068  swc1        $f21, 0x68($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B2564u); }
        // 0x7b2568: 0xe7b40060  swc1        $f20, 0x60($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B2568u); }
        // 0x7b256c: 0x92420008  lbu         $v0, 0x8($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 8), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B256Cu))));
        // 0x7b2570: 0x30420008  andi        $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7b2574: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    {
        const bool branch_taken_0x7b2574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7b2578: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7b2574) {
            ctx->pc = 0x7B26E4u;
            goto label_7b26e4;
        }
    }
    // 0x7b257c: 0x12200078  beqz        $s1, . + 4 + (0x78 << 2)
    ctx->pc = 0x7b257cu;
    {
        const bool branch_taken_0x7b257c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B257Cu;
        // 0x7b2580: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x7b2580u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b257c) {
            ctx->pc = 0x7B2760u;
            goto label_7b2760;
        }
    }
    // 0x7b2584: 0x56510005  bnel        $s2, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7b2584u;
    {
        const bool branch_taken_0x7b2584 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        if (branch_taken_0x7b2584) {
            ctx->pc = 0x7B2588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B2584u;
            // 0x7b2588: 0x86420006  lh          $v0, 0x6($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 6), 0x7b2588u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B259Cu;
            goto label_7b259c;
        }
    }
    // 0x7b258c: 0xae600018  sw          $zero, 0x18($s3)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 0), 0x7b258cu);
    // 0x7b2590: 0x92500016  lbu         $s0, 0x16($s2)
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 22), 0x7b2590u));
    // 0x7b2594: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x7b2594u;
    {
        const bool branch_taken_0x7b2594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2594u;
        // 0x7b2598: 0x92450014  lbu         $a1, 0x14($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 20), 0x7b2598u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2594) {
            ctx->pc = 0x7B2674u;
            goto label_7b2674;
        }
    }
    ctx->pc = 0x7B259Cu;
label_7b259c:
    {
        uint64_t bb_r16 = 0;
        float bb_f12 = 0.0f;
        // 0x7b259c: 0x3c10007b  lui         $s0, 0x7B
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7b25a0: 0x26105248  addiu       $s0, $s0, 0x5248
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 21064)))));
        // 0x7b25a4: 0x92450003  lbu         $a1, 0x3($s2)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 3), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x7B25A4u));
        // 0x7b25a8: 0x44826000  mtc1        $v0, $f12
        { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7b25ac: 0x0  nop
        // NOP
        // 0x7b25b0: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7b25b4: 0xc1eb3e2  jal         func_7ACF88
        SET_GPR_U32(ctx, 31, 0x7B25BCu);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[12] = bb_f12;
    }
    // 0x7b25b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getCutMainPassing__C12cEventCameraif_0x7acf88, 0x7ACF88u, 0x7B25BCu)) {
        return;
    }
    ctx->pc = 0x7B25BCu;
label_7b25bc:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f12 = 0.0f;
        // 0x7b25bc: 0x86220006  lh          $v0, 0x6($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 6), ctx->pc = 0x7B25BCu)))));
        // 0x7b25c0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b25c4: 0x92250003  lbu         $a1, 0x3($s1)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7B25C4u));
        // 0x7b25c8: 0x44826000  mtc1        $v0, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x7b25cc: 0x0  nop
        // NOP
        // 0x7b25d0: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x7b25d4: 0xc1eb3e2  jal         func_7ACF88
        SET_GPR_U32(ctx, 31, 0x7B25DCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[12] = bb_f12;
    }
    // 0x7b25d8: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &getCutMainPassing__C12cEventCameraif_0x7acf88, 0x7ACF88u, 0x7B25DCu)) {
        return;
    }
    ctx->pc = 0x7B25DCu;
label_7b25dc:
    {
        uint64_t bb_r4 = 0;
        // 0x7b25dc: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7b25e0: 0x46000506  mov.s       $f20, $f0
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        // 0x7b25e4: 0x84850006  lh          $a1, 0x6($a0)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 6), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7B25E4u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7b25e8: 0xc1eb3e2  jal         func_7ACF88
    SET_GPR_U32(ctx, 31, 0x7B25F0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B25E8u;
    // 0x7b25ec: 0xc48c000c  lwc1        $f12, 0xC($a0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 4), 12), 0x7b25ecu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &getCutMainPassing__C12cEventCameraif_0x7acf88, 0x7ACF88u, 0x7B25F0u)) {
        return;
    }
    ctx->pc = 0x7B25F0u;
label_7b25f0:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        // 0x7b25f0: 0x4615a541  sub.s       $f21, $f20, $f21
        bb_f21 = FPU_SUB_S(bb_f20, bb_f21);
        // 0x7b25f4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x7b25f8: 0x44812000  mtc1        $at, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x7b25fc: 0x4600a501  sub.s       $f20, $f20, $f0
        bb_f20 = FPU_SUB_S(bb_f20, bb_f0);
        // 0x7b2600: 0x92420016  lbu         $v0, 0x16($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 22), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[4] = bb_f4; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x7B2600u))));
        // 0x7b2604: 0x92240016  lbu         $a0, 0x16($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 22), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[4] = bb_f4; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x7B2604u))));
        // 0x7b2608: 0x44821800  mtc1        $v0, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x7b260c: 0x0  nop
        // NOP
        // 0x7b2610: 0x468018e0  cvt.s.w     $f3, $f3
        { int32_t tmp; std::memcpy(&tmp, &bb_f3, sizeof(tmp)); bb_f3 = FPU_CVT_S_W(tmp); }
        // 0x7b2614: 0x92430014  lbu         $v1, 0x14($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 20), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x7B2614u))));
        // 0x7b2618: 0x4615a503  div.s       $f20, $f20, $f21
        bb_f20 = ps2FpuDivide(ctx->fcr31, bb_f20, bb_f21);
        // 0x7b261c: 0x92220014  lbu         $v0, 0x14($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 20), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x7B261Cu))));
        // 0x7b2620: 0x44830800  mtc1        $v1, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x7b2624: 0x0  nop
        // NOP
        // 0x7b2628: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x7b262c: 0x44821000  mtc1        $v0, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x7b2630: 0x0  nop
        // NOP
        // 0x7b2634: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x7b2638: 0x44840000  mtc1        $a0, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r4); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x7b263c: 0x0  nop
        // NOP
        // 0x7b2640: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x7b2644: 0x46142501  sub.s       $f20, $f4, $f20
        bb_f20 = FPU_SUB_S(bb_f4, bb_f20);
        // 0x7b2648: 0x46142101  sub.s       $f4, $f4, $f20
        bb_f4 = FPU_SUB_S(bb_f4, bb_f20);
        // 0x7b264c: 0x46140002  mul.s       $f0, $f0, $f20
        bb_f0 = FPU_MUL_S(bb_f0, bb_f20);
        // 0x7b2650: 0x46141082  mul.s       $f2, $f2, $f20
        bb_f2 = FPU_MUL_S(bb_f2, bb_f20);
        // 0x7b2654: 0x460418c2  mul.s       $f3, $f3, $f4
        bb_f3 = FPU_MUL_S(bb_f3, bb_f4);
        // 0x7b2658: 0x46040842  mul.s       $f1, $f1, $f4
        bb_f1 = FPU_MUL_S(bb_f1, bb_f4);
        // 0x7b265c: 0x460018c0  add.s       $f3, $f3, $f0
        bb_f3 = FPU_ADD_S(bb_f3, bb_f0);
        // 0x7b2660: 0x46020840  add.s       $f1, $f1, $f2
        bb_f1 = FPU_ADD_S(bb_f1, bb_f2);
        // 0x7b2664: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f3); std::memcpy(&bb_f0, &tmp, sizeof(tmp)); }
        // 0x7b2668: 0x44100000  mfc1        $s0, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
        // 0x7b266c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f1); std::memcpy(&bb_f0, &tmp, sizeof(tmp)); }
        // 0x7b2670: 0x44050000  mfc1        $a1, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
    }
label_7b2674:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = 0;
        uint64_t bb_r18 = 0;
        // 0x7b2674: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x7b2678: 0x3c03005f  lui         $v1, 0x5F
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)95 << 16)))));
        // 0x7b267c: 0x245474a0  addiu       $s4, $v0, 0x74A0
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29856));
        // 0x7b2680: 0x24120001  addiu       $s2, $zero, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x7b2684: 0x8e860564  lw          $a2, 0x564($s4)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A04u)))));
        // 0x7b2688: 0x51400  sll         $v0, $a1, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 16)))));
        // 0x7b268c: 0x24718140  addiu       $s1, $v1, -0x7EC0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294934848));
        // 0x7b2690: 0x3c050200  lui         $a1, 0x200
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)512 << 16)))));
        // 0x7b2694: 0xd23004  sllv        $a2, $s2, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r18), static_cast<uint32_t>(bb_r6) & 0x1F)))));
        // 0x7b2698: 0x452825  or          $a1, $v0, $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r2 | bb_r5));
        // 0x7b269c: 0x63400  sll         $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 16)))));
        // 0x7b26a0: 0xc0c6ec2  jal         func_31BB08
        SET_GPR_U32(ctx, 31, 0x7B26A8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x7b26a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::classPAD_WORK_Pad_act_set_0x31bb08, 0x31BB08u, 0x7B26A8u)) {
        return;
    }
    ctx->pc = 0x7B26A8u;
label_7b26a8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x7b26a8: 0x8e620018  lw          $v0, 0x18($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 24), ctx->pc = 0x7B26A8u)))));
        // 0x7b26ac: 0x501821  addu        $v1, $v0, $s0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 16))))));
        // 0x7b26b0: 0x2c6200ff  sltiu       $v0, $v1, 0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)255) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7b26b4: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x7b26b4u;
    {
        const bool branch_taken_0x7b26b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B26B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B26B4u;
        // 0x7b26b8: 0xae630018  sw          $v1, 0x18($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 3), 0x7b26b8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b26b4) {
            ctx->pc = 0x7B275Cu;
            goto label_7b275c;
        }
    }
    ctx->pc = 0x7B26BCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = 0;
        // 0x7b26bc: 0x2462ff01  addiu       $v0, $v1, -0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 3), 4294967041)))));
        // 0x7b26c0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b26c4: 0xae620018  sw          $v0, 0x18($s3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 24), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7B26C4u);
        // 0x7b26c8: 0x3c050100  lui         $a1, 0x100
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
        // 0x7b26cc: 0x8e860564  lw          $a2, 0x564($s4)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 1380), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7B26CCu)))));
        // 0x7b26d0: 0xd23004  sllv        $a2, $s2, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 18), static_cast<uint32_t>(bb_r6) & 0x1F)))));
        // 0x7b26d4: 0xc0c6ec2  jal         func_31BB08
        SET_GPR_U32(ctx, 31, 0x7B26DCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x7b26d8: 0x63400  sll         $a2, $a2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &::classPAD_WORK_Pad_act_set_0x31bb08, 0x31BB08u, 0x7B26DCu)) {
        return;
    }
label_7b26dc:
    // 0x7b26dc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x7b26dcu;
    {
        const bool branch_taken_0x7b26dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B26E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B26DCu;
        // 0x7b26e0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x7b26e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b26dc) {
            ctx->pc = 0x7B2760u;
            goto label_7b2760;
        }
    }
label_7b26e4:
    // 0x7b26e4: 0x3c04007b  lui         $a0, 0x7B
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)123 << 16));
    // 0x7b26e8: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b26ec: 0xc1ed280  jal         func_7B4A00
    SET_GPR_U32(ctx, 31, 0x7B26F4u);
    // 0x7b26f0: 0x24845280  addiu       $a0, $a0, 0x5280 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21120));
    if (!runtime->callDirectStatic(rdram, ctx, &flagCk__C9cEventEnvQ29cEventEnv5eFlag_0x7b4a00, 0x7B4A00u, 0x7B26F4u)) {
        return;
    }
label_7b26f4:
    // 0x7b26f4: 0x304200ff  andi        $v0, $v0, 0xFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7b26f8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7b26f8u;
    {
        const bool branch_taken_0x7b26f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B26FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B26F8u;
        // 0x7b26fc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x7b26fcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b26f8) {
            ctx->pc = 0x7B2760u;
            goto label_7b2760;
        }
    }
    // 0x7b2700: 0x16510018  bne         $s2, $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x7b2700u;
    {
        const bool branch_taken_0x7b2700 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        ctx->pc = 0x7B2704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2700u;
        // 0x7b2704: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x7b2704u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2700) {
            ctx->pc = 0x7B2764u;
            goto label_7b2764;
        }
    }
    ctx->pc = 0x7B2708u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r16 = 0;
        uint64_t bb_r17 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x7b2708: 0x3c110074  lui         $s1, 0x74
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x7b270c: 0x92420014  lbu         $v0, 0x14($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 20), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x7B270Cu))));
        // 0x7b2710: 0x263174a0  addiu       $s1, $s1, 0x74A0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 29856)))));
        // 0x7b2714: 0x92460015  lbu         $a2, 0x15($s2)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x7B2714u))));
        // 0x7b2718: 0x8e230564  lw          $v1, 0x564($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A04u)))));
        // 0x7b271c: 0x3c10005f  lui         $s0, 0x5F
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)95 << 16)))));
        // 0x7b2720: 0x26108140  addiu       $s0, $s0, -0x7EC0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294934848)))));
        // 0x7b2724: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x7b2728: 0x663004  sllv        $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r3) & 0x1F)))));
        // 0x7b272c: 0x3c050200  lui         $a1, 0x200
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)512 << 16)))));
        // 0x7b2730: 0x452825  or          $a1, $v0, $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r2 | bb_r5));
        // 0x7b2734: 0x63400  sll         $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 16)))));
        // 0x7b2738: 0xc0c6ec2  jal         func_31BB08
        SET_GPR_U32(ctx, 31, 0x7B2740u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x7b273c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::classPAD_WORK_Pad_act_set_0x31bb08, 0x31BB08u, 0x7B2740u)) {
        return;
    }
    ctx->pc = 0x7B2740u;
label_7b2740:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = 0;
        // 0x7b2740: 0x92460017  lbu         $a2, 0x17($s2)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 23), ctx->pc = 0x7B2740u))));
        // 0x7b2744: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b2748: 0x8e220564  lw          $v0, 0x564($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1380), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x7B2748u)))));
        // 0x7b274c: 0x3c050100  lui         $a1, 0x100
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
        // 0x7b2750: 0x463004  sllv        $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r2) & 0x1F)))));
        // 0x7b2754: 0xc0c6ec2  jal         func_31BB08
        SET_GPR_U32(ctx, 31, 0x7B275Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x7b2758: 0x63400  sll         $a2, $a2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &::classPAD_WORK_Pad_act_set_0x31bb08, 0x31BB08u, 0x7B275Cu)) {
        return;
    }
label_7b275c:
    // 0x7b275c: 0x7bb00050  lq          $s0, 0x50($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x7b275cu));
label_7b2760:
    // 0x7b2760: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7b2760u;
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x7b2760u));
label_7b2764:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7b2764: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7B2764u));
        // 0x7b2768: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7B2768u));
        // 0x7b276c: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7B276Cu));
        // 0x7b2770: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7B2770u));
        // 0x7b2774: 0xc7b50068  lwc1        $f21, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->pc = 0x7B2774u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x7b2778: 0xc7b40060  lwc1        $f20, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x7B2778u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x7b277c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7b2780: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B277Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7b2784: 0x0  nop
    // NOP
    ctx->pc = 0x7b2788u;
}
} // namespace gh_event
