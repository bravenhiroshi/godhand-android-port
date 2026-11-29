#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: func_00271518
// Address: 0x271518 - 0x2717d0
void func_00271518_0x271518(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00271518_0x271518");
#endif

    if (__builtin_expect(ctx->pc != 0x271518u, 0)) {
        switch (ctx->pc) {
            case 0x271540u: goto label_271540;
            case 0x271630u: goto label_271630;
            case 0x271648u: goto label_271648;
            case 0x271650u: goto label_271650;
            case 0x27165cu: goto label_27165c;
            case 0x271668u: goto label_271668;
            case 0x271690u: goto label_271690;
            case 0x2716ccu: goto label_2716cc;
            case 0x2716e0u: goto label_2716e0;
            case 0x2716f4u: goto label_2716f4;
            default: break;
        }
    }

    ctx->pc = 0x271518u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x271518: 0x27bdff40  addiu       $sp, $sp, -0xC0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967104)))));
        // 0x27151c: 0x7fb000a0  sq          $s0, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x27151Cu);
        // 0x271520: 0x7fb10090  sq          $s1, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x271520u);
        // 0x271524: 0xa0802d  daddu       $s0, $a1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x271528: 0x7fb20080  sq          $s2, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x271528u);
        // 0x27152c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x271530: 0xffbf0070  sd          $ra, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x271530u);
        // 0x271534: 0xe7b500b8  swc1        $f21, 0xB8($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x271534u); }
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x271538: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x271540u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271538u;
    // 0x27153c: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 176), bits, 0x27153cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x271540u)) {
        return;
    }
    ctx->pc = 0x271540u;
label_271540:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x271540: 0x40902d  daddu       $s2, $v0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x271544: 0x8e230564  lw          $v1, 0x564($s1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1380), ctx->pc = 0x271544u));
        // 0x271548: 0x24020264  addiu       $v0, $zero, 0x264
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 612)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x27154c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x27154c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x271550: 0x28620265  slti        $v0, $v1, 0x265 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)613) ? 1 : 0);
        if (branch_taken_0x27154c) {
            ctx->pc = 0x271574u;
            goto label_271574;
        }
    }
    ctx->pc = 0x271554u;
    // 0x271554: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x271554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x271558: 0x24020260  addiu       $v0, $zero, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 608));
        if (branch_taken_0x271554) {
            ctx->pc = 0x271560u;
            goto label_271560;
        }
    }
    // 0x27155c: 0x24020265  addiu       $v0, $zero, 0x265
    ctx->pc = 0x27155cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 613));
label_271560:
    {
        uint64_t bb_r1 = 0;
        // 0x271560: 0x3c013ecc  lui         $at, 0x3ECC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16076 << 16)))));
        // 0x271564: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x271568: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x27156c: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27156cu;
    {
        const bool branch_taken_0x27156c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x27156c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27156Cu;
            // 0x271570: 0x8e220698  lw          $v0, 0x698($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1688), 0x271570u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x271584u;
            goto label_271584;
        }
    }
    ctx->pc = 0x271574u;
label_271574:
    {
        uint64_t bb_r1 = 0;
        // 0x271574: 0x3c013f4c  lui         $at, 0x3F4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16204 << 16)))));
        // 0x271578: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x27157c: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x271580: 0x8e220698  lw          $v0, 0x698($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1688), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x271580u));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_271584:
    // 0x271584: 0x50400060  beql        $v0, $zero, . + 4 + (0x60 << 2)
    ctx->pc = 0x271584u;
    {
        const bool branch_taken_0x271584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x271584) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x271584u;
            // 0x271588: 0x922302b4  lbu         $v1, 0x2B4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x271588u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x271708u;
            goto label_271708;
        }
    }
    ctx->pc = 0x27158Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x27158c: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x27158Cu);
        // 0x271590: 0x24420020  addiu       $v0, $v0, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 32)))));
        // 0x271594: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x271594u));
        // 0x271598: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x271598u);
        // 0x27159c: 0x27a30050  addiu       $v1, $sp, 0x50
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x2715a0: 0x12030006  beq         $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2715a0u;
    {
        const bool branch_taken_0x2715a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x2715A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2715A0u;
        // 0x2715a4: 0xc7a00050  lwc1        $f0, 0x50($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 80), 0x2715a4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2715a0) {
            ctx->pc = 0x2715BCu;
            goto label_2715bc;
        }
    }
    ctx->pc = 0x2715A8u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2715a8: 0xc7a10054  lwc1        $f1, 0x54($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), ctx->pc = 0x2715A8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2715ac: 0xc7a20058  lwc1        $f2, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->f[1] = bb_f1; ctx->pc = 0x2715ACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2715b0: 0xe6000000  swc1        $f0, 0x0($s0)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2715B0u); }
        // 0x2715b4: 0xe6010004  swc1        $f1, 0x4($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2715B4u); }
        // 0x2715b8: 0xe6020008  swc1        $f2, 0x8($s0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2715B8u); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_2715bc:
    {
        uint64_t bb_r3 = 0;
        // 0x2715bc: 0x8e230564  lw          $v1, 0x564($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1380), ctx->pc = 0x2715BCu)))));
        // 0x2715c0: 0x28620266  slti        $v0, $v1, 0x266
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)614) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2715c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2715c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2715c8: 0x28620264  slti        $v0, $v1, 0x264 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)612) ? 1 : 0);
        if (branch_taken_0x2715c4) {
            ctx->pc = 0x2715DCu;
            goto label_2715dc;
        }
    }
    ctx->pc = 0x2715CCu;
    // 0x2715cc: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    {
        const bool branch_taken_0x2715cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2715d0: 0x24020260  addiu       $v0, $zero, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 608));
        if (branch_taken_0x2715cc) {
            ctx->pc = 0x2716B8u;
            goto label_2716b8;
        }
    }
    ctx->pc = 0x2715D4u;
    // 0x2715d4: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2715d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2715d4) {
            ctx->pc = 0x2715E0u;
            goto label_2715e0;
        }
    }
label_2715dc:
    // 0x2715dc: 0x2402026a  addiu       $v0, $zero, 0x26A
    ctx->pc = 0x2715dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 618));
label_2715e0:
    // 0x2715e0: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    {
        const bool branch_taken_0x2715e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2715e0) {
            ctx->pc = 0x2716B8u;
            goto label_2716b8;
        }
    }
    ctx->pc = 0x2715E8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x2715e8: 0x8e2300f0  lw          $v1, 0xF0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 240), ctx->pc = 0x2715E8u)))));
        // 0x2715ec: 0xfba00060  sqc2        $vf0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2715ECu);
        // 0x2715f0: 0xda040000  lqc2        $vf4, 0x0($s0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2715F0u));
        // 0x2715f4: 0xd8650000  lqc2        $vf5, 0x0($v1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2715F4u));
        // 0x2715f8: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2715fc: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2715FCu);
        // 0x271600: 0x27a20060  addiu       $v0, $sp, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96)))));
        // 0x271604: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x271604u));
        // 0x271608: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x271608u);
        // 0x27160c: 0xc7a10058  lwc1        $f1, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27160Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x271610: 0xc7a00050  lwc1        $f0, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x271610u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x271614: 0xc7a20054  lwc1        $f2, 0x54($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x271614u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x271618: 0x46000b46  mov.s       $f13, $f1
        ctx->f[13] = FPU_MOV_S(bb_f1);
        // 0x27161c: 0xe7a10048  swc1        $f1, 0x48($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27161Cu); }
        // 0x271620: 0x46000306  mov.s       $f12, $f0
        ctx->f[12] = FPU_MOV_S(bb_f0);
        // 0x271624: 0xe7a20044  swc1        $f2, 0x44($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x271624u); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x271628: 0xc07e060  jal         func_1F8180
    SET_GPR_U32(ctx, 31, 0x271630u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271628u;
    // 0x27162c: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), bits, 0x27162cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x271630u)) {
        return;
    }
    ctx->pc = 0x271630u;
label_271630:
    {
        uint64_t bb_r1 = 0;
        // 0x271630: 0x3c013e4c  lui         $at, 0x3E4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15948 << 16)))));
        // 0x271634: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x271638: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x27163c: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x271640: 0xc051e62  jal         func_147988
        SET_GPR_U32(ctx, 31, 0x271648u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x271644: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitRotY_0x147988, 0x147988u, 0x271648u)) {
        return;
    }
label_271648:
    // 0x271648: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x271650u);
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x271650u)) {
        return;
    }
label_271650:
    // 0x271650: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x271654: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x27165Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271654u;
    // 0x271658: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), bits, 0x271658u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x27165cu)) {
        return;
    }
label_27165c:
    // 0x27165c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x271660: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x271668u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271660u;
    // 0x271664: 0xe7a00044  swc1        $f0, 0x44($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 68), bits, 0x271664u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x271668u)) {
        return;
    }
    ctx->pc = 0x271668u;
label_271668:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x271668: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x27166c: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x271670: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x271674: 0x27a40040  addiu       $a0, $sp, 0x40
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x271678: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x27167c: 0x80302d  daddu       $a2, $a0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x271680: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x271684: 0x4600a800  add.s       $f0, $f21, $f0
        bb_f0 = FPU_ADD_S(ctx->f[21], bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x271688: 0xc0c28ac  jal         func_30A2B0
    SET_GPR_U32(ctx, 31, 0x271690u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271688u;
    // 0x27168c: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 72), bits, 0x27168cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x271690u)) {
        return;
    }
    ctx->pc = 0x271690u;
label_271690:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x271690: 0x8e2200f0  lw          $v0, 0xF0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 240), ctx->pc = 0x271690u)))));
        // 0x271694: 0xc7a10040  lwc1        $f1, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x271694u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x271698: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x271698u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27169c: 0xc7a20048  lwc1        $f2, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27169Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        // 0x2716a0: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x2716a4: 0xe6000000  swc1        $f0, 0x0($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2716A4u); }
        // 0x2716a8: 0x8e2200f0  lw          $v0, 0xF0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 240), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2716A8u)))));
        // 0x2716ac: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2716ACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2716b0: 0x10000025  b           . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x2716b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2716b4: 0x46020000  add.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        if (branch_taken_0x2716b0) {
            ctx->pc = 0x271748u;
            goto label_271748;
        }
    }
    ctx->pc = 0x2716B8u;
label_2716b8:
    {
        uint64_t bb_r1 = 0;
        // 0x2716b8: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x2716bc: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x2716c0: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2716c4: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x2716CCu);
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x2716ccu)) {
        return;
    }
    ctx->pc = 0x2716CCu;
label_2716cc:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x2716cc: 0xc6010000  lwc1        $f1, 0x0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x2716CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2716d0: 0x46140002  mul.s       $f0, $f0, $f20
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[20]);
        // 0x2716d4: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2716d8: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x2716E0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2716D8u;
    // 0x2716dc: 0xe6010000  swc1        $f1, 0x0($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), bits, 0x2716dcu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x2716e0u)) {
        return;
    }
    ctx->pc = 0x2716E0u;
label_2716e0:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x2716e0: 0x46140002  mul.s       $f0, $f0, $f20
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[20]);
        // 0x2716e4: 0xc6010004  lwc1        $f1, 0x4($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), ctx->f[0] = bb_f0; ctx->pc = 0x2716E4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2716e8: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2716ec: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x2716F4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2716ECu;
    // 0x2716f0: 0xe6010004  swc1        $f1, 0x4($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), bits, 0x2716f0u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x2716f4u)) {
        return;
    }
    ctx->pc = 0x2716F4u;
label_2716f4:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x2716f4: 0x46140002  mul.s       $f0, $f0, $f20
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[20]);
        // 0x2716f8: 0xc6010008  lwc1        $f1, 0x8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->f[0] = bb_f0; ctx->pc = 0x2716F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2716fc: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x271700: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x271700u;
    {
        const bool branch_taken_0x271700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271700u;
        // 0x271704: 0xe6010008  swc1        $f1, 0x8($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), bits, 0x271704u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x271700) {
            ctx->pc = 0x27174Cu;
            goto label_27174c;
        }
    }
    ctx->pc = 0x271708u;
label_271708:
    {
        uint64_t bb_r2 = 0;
        // 0x271708: 0x24020004  addiu       $v0, $zero, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x27170c: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x271710: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x271710u;
    {
        const bool branch_taken_0x271710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x271714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271710u;
        // 0x271714: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x271714u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x271710) {
            ctx->pc = 0x271724u;
            goto label_271724;
        }
    }
    // 0x271718: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x271718u));
    // 0x27171c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27171cu;
    {
        const bool branch_taken_0x27171c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27171Cu;
        // 0x271720: 0x8c420010  lw          $v0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 16), 0x271720u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27171c) {
            ctx->pc = 0x271728u;
            goto label_271728;
        }
    }
label_271724:
    // 0x271724: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_271728:
    // 0x271728: 0x8c4200f0  lw          $v0, 0xF0($v0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x271728u));
    // 0x27172c: 0x52020008  beql        $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27172cu;
    {
        const bool branch_taken_0x27172c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x27172c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27172Cu;
            // 0x271730: 0x8e220698  lw          $v0, 0x698($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1688), 0x271730u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x271750u;
            goto label_271750;
        }
    }
    ctx->pc = 0x271734u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x271734: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x271734u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x271738: 0xe6000000  swc1        $f0, 0x0($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x271738u); }
        // 0x27173c: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x27173Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x271740: 0xe6010004  swc1        $f1, 0x4($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x271740u); }
        // 0x271744: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x271744u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_271748:
    // 0x271748: 0xe6000008  swc1        $f0, 0x8($s0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), bits, 0x271748u); }
label_27174c:
    // 0x27174c: 0x8e220698  lw          $v0, 0x698($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1688), 0x27174cu));
label_271750:
    // 0x271750: 0x24030021  addiu       $v1, $zero, 0x21
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x271754: 0x84440046  lh          $a0, 0x46($v0)
    ctx->pc = 0x271754u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 70), 0x271754u));
    // 0x271758: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x271758 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        // 0x27175c: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        if (branch_taken_0x271758) {
            ctx->pc = 0x271768u;
            goto label_271768;
        }
    }
    // 0x271760: 0x54820014  bnel        $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x271760u;
    {
        const bool branch_taken_0x271760 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x271760) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x271760u;
            // 0x271764: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x271764u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2717B4u;
            goto label_2717b4;
        }
    }
    ctx->pc = 0x271768u;
label_271768:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x271768: 0x924302b4  lbu         $v1, 0x2B4($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 18), 692), ctx->pc = 0x271768u))));
        // 0x27176c: 0x24020014  addiu       $v0, $zero, 0x14
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 20)))));
        // 0x271770: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x271774: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x271774u;
    {
        const bool branch_taken_0x271774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x271778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271774u;
        // 0x271778: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x271778u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x271774) {
            ctx->pc = 0x271788u;
            goto label_271788;
        }
    }
    // 0x27177c: 0x8e420278  lw          $v0, 0x278($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 632), 0x27177cu));
    // 0x271780: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x271780u;
    {
        const bool branch_taken_0x271780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271780u;
        // 0x271784: 0x8c420050  lw          $v0, 0x50($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 80), 0x271784u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271780) {
            ctx->pc = 0x27178Cu;
            goto label_27178c;
        }
    }
label_271788:
    // 0x271788: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_27178c:
    // 0x27178c: 0x8c4200f0  lw          $v0, 0xF0($v0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x27178cu));
    // 0x271790: 0x52020008  beql        $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x271790u;
    {
        const bool branch_taken_0x271790 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x271790) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x271790u;
            // 0x271794: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x271794u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2717B4u;
            goto label_2717b4;
        }
    }
    ctx->pc = 0x271798u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x271798: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x271798u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27179c: 0xe6000000  swc1        $f0, 0x0($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x27179Cu); }
        // 0x2717a0: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x2717A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2717a4: 0xe6010004  swc1        $f1, 0x4($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2717A4u); }
        // 0x2717a8: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2717A8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2717ac: 0xe6000008  swc1        $f0, 0x8($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2717ACu); }
        // 0x2717b0: 0x7bb000a0  lq          $s0, 0xA0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 160), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2717B0u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2717b4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2717b4: 0x7bb10090  lq          $s1, 0x90($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x2717B4u));
        // 0x2717b8: 0x7bb20080  lq          $s2, 0x80($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x2717B8u));
        // 0x2717bc: 0xdfbf0070  ld          $ra, 0x70($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x2717BCu));
        // 0x2717c0: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), ctx->pc = 0x2717C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x2717c4: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x2717C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2717c8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2717cc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2717C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2717D0u;
}